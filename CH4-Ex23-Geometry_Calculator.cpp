/* File Name: CH4-Ex23-Geometry_Calculator.cpp
Programmer: Sean G
Requirements: Write a program that displays the following menu:

Geometry Calculator
1. Calculate the Area of a Circle
2. Calculate the Area of a Rectangle
3. Calculate the Area of a Triangle
4. Quit
Enter your choice (1-4):

If the user enters 1, the program should ask for the radius of the circle then display its area. Use the
following formula:

area = Tr2

Use 3.14159 for n and the radius of the circle for r. If the user enters 2, the program should ask for
the length and width of the rectangle, then display the rectangle's area. Use the following formula:

area = length * width

If the user enters 3, the program should ask for the length of the triangle's base and its height, then
display its area. Use the following formula:

area = base * height * .5

If the user enters 4, the program should end.

Input Validation: Display an error message if the user enters a number outside the range of 1 through 4 when
selecting an item from the menu. Do not accept negative values for the circle's radius, the rectangle's length
or width, or the triangle's base or height.
*/

#include <iostream>
using namespace std;

int main()
{
	const double PI = 3.14159;
	int choice;
	
	do {
		cout << "Geometry Calculator\n";
		cout << "1. Calculate the Area of a Circle\n";
		cout << "2. Calculate the Area of a Rectangle\n";
		cout << "3. Calculate the Area of a Triangle\n";
		cout << "4. Quit\n";
		cout << "Enter your choice (1-4): ";
		cin >> choice;

		if (choice == 1) {
			double radius;
			cout << "Enter the radius of the circle: ";
			cin >> radius;
			if (radius < 0) {
				cout << "Error: Radius cannot be negative.\n";
			} else {
				double area = PI * radius * radius;
				cout << "The area of the circle is: " << area << endl;
			}
		} else if (choice == 2) {
			double length, width;
			cout << "Enter the length of the rectangle: ";
			cin >> length;
			cout << "Enter the width of the rectangle: ";
			cin >> width;

			if (length < 0 || width < 0) {
				cout << "Error: Length and width cannot be negative.\n";
			}
			
			else {
				double area = length * width;
				cout << "The area of the rectangle is: " << area << endl;
			}
		} else if (choice == 3) {
			double base, height;
			cout << "Enter the base of the triangle: ";
			cin >> base;
			cout << "Enter the height of the triangle: ";
			cin >> height;
			if (base < 0 || height < 0) {
				cout << "Error: Base and height cannot be negative.\n";
			} else {
				double area = 0.5 * base * height;
				cout << "The area of the triangle is: " << area << endl;
			}
		} else if (choice == 4) {
			cout << "Exiting program.\n";
		} else {
			cout << "Error: Invalid choice. Please enter a number between 1 and 4.\n";
		}
		
	} while (choice != 4);
	
}
