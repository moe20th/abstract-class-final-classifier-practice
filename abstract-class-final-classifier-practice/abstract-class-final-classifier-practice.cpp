#include <iostream>
#include <string>
using namespace std;


class Shape {
protected:
	string color;
public:
	Shape() :color("No color") {}
	Shape(string c) : color(c) {}


	virtual ~Shape() = 0;


	virtual void draw() = 0;
	virtual void area() = 0;
	virtual void erase() = 0;
	void test() {
		cout << "Test\n";
	}
	
	virtual void credit() final {
		cout << "Eng. Moe\n";
	}
	


};

	//or
	Shape::~Shape() { cout << "Parent class destructor\n"; }



/////////////////////////////////////////////
class Rectangle : public Shape {
private:
	int length;
	int width;
public:
	Rectangle() : length(0), width(0) {};
	Rectangle(string c, int l, int w) :Shape(c) {
		length = l;
		width = w;
	}
	~Rectangle() {
		cout << "Destructor of Rectangle\n";
	}

	void draw() override {
		cout << "Rectangle class draw with color " << color << endl;
	}


	void erase() override {
		cout << "Rectangle class erase\n";
	}
	void area() override {
		cout << "Rectangle class area with length " << length << " and width " << width << endl;
	}

	


};


/////////////////////////////////////////////


class Circle : public Shape {
private:
	int radius;
public:
	Circle() :radius(0) {}
	Circle(string color, int radius) :Shape(color) {
		this->radius = radius;
	}
	~Circle() {
		cout << "Destructor of Rectangle\n";
	}
	void draw() {
		cout << "Circle class draw with color " << color << endl;
	}
	void erase() {
		cout << "Circle class erase\n";
	}
	void area() {
		cout << "Circle class area with radius " << radius << endl;
	}

};
class Student {
protected:
	string name;
	int age;
	float gpa;
public:
	Student() :name("Unknown"), age(0), gpa(0.0f) {}
	Student(string name, int age, float gpa) {
		this->name = name;
		this->age = age;
		this->gpa = gpa;
	}
	//or
	//Student(string name, int age, float gpa) :name(name), age(age), gpa(gpa) {}
	void setName(string name) { this->name = name; }
	void setAge(int age) { this->age = age; }
	void setGpa(float gpa) { this->gpa = gpa; }
	void print() {
		cout << "Name: " << name << "\t" << "Age: " << age << "  \t" << "GPA: " << gpa << endl;
	}

};


int main() {

	//Shape* ptr;
	//ptr = new Rectangle();
	//ptr->area();
	//ptr->draw();

	Shape* ptr;
	ptr = new Rectangle("Blue", 5, 10);
	ptr->credit();





	//ptr->area();
	//ptr->draw();
	//ptr->erase();
	//ptr->test();





	//delete ptr;





	//cout << "==================================\n";

	//ptr = new Circle;
	//ptr->area();
	//ptr->draw();
	//delete ptr;



	//Student s1("Bond", 40, 4.0f);
	//s1.print();

	//s1.setName("Bond");
	//s1.setAge(40);
	//s1.setGpa(4.0f);

	//s1.print();




}