// my_first_1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

struct rectangle {
	int length;
	int width;
	int area() { return length * width; }
};
struct circle {
	double radius;
	double area() { return 3.14 * radius * radius; }
};

int main()
{
	rectangle r;
	circle c;
	std::cout << "Enter length of Rectangle \n";
	std::cin >> r.length;
	std::cout << "Enter width of Rectangle \n";
	std::cin >> r.width;
	std::cout << "Area of Rectangle \n"<< r.area() << std::endl;
	std::cout << "Enter the radius of circle \n";
	std::cin >> c.radius;
	std::cout << "Area of Circle \n" << c.area();
	return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
