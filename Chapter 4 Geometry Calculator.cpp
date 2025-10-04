/* Program File Name: Chapter4. Geometry Calculator
Programmer: Autayshia Jones-Meekins
Date: 10/04/2025
Requirements:
Write a program that displays the following menu:

Geometry Calculator
1. Calculate the Area of a Circle
2. Calculate the Area of a Rectangle
3. Calculate the Area of a Triangle
4. Quit

Enter your choice (1-4):

If the user enters 1, the program should ask for the
radius of the circle then display its area. Use the
following formula: area = pie*r squared. Use 3.14159
for pie and the radius of the cirlce "r." 

If the user enters 2, the program should ask for the 
length and width of the rectangle, then display the
rectangle's area. Use the following formula: area = length*width.

If the user enters 3, the program should ask for the length of the
triangle's base and its height, then display its area. Use the
following formula: area = base*height*0.5

If the user enters 4, the program should end.

Input Validation: Display an error message if the user enters a number
outside the range of 1 through 4 when selecting an item from the menu.
Do not accept negative values for the circle's radius, the rectangle's length
or width, or the triangle's base or height.
*/

#include <iostream>
#include <iomanip> // for std::setprecision

int main()
{
	const double PI = 3.14159;
	int choice; // Variable to hold user's menu choice

	// Display menu
		std::cout << "Geometry Calculator\n";
		std::cout << "___________________\n";
		std::cout << "1. Calculate the Area of a CIRCLE\n";
		std::cout << "2. Calculate the Area of a RECTANGLE\n";
		std::cout << "3. Calculate the Area of a TRIANGLE\n";
		std::cout << "4. Quit Menu\n";
		std::cout << "\nEnter your selection (1-4): ";
		std::cin >> choice;

	// Display results with 2 decimal places
		std::cout << std::fixed << std::setprecision(2);

	// Handle user choice

	double area = 0.0;

	switch (choice)
	{
	case 1: 
	{ 
		double circleradius;
		std::cout << "Enter the radius of the circle: ";
		std::cin >> circleradius;

		if (circleradius < 0)
		{
			std::cout << "Error: Radius can not be negative.\n";
			return 1;
		}

		area = PI * circleradius * circleradius;
		std::cout << "The area of the circle is: " << area;
		break;
	}

	case 2: 
	{
		double rectanglelength, rectanglewidth;
		std::cout << "Enter the length of the rectangle: ";
		std::cin >> rectanglelength;
		std::cout << "Enter the width of the rectangle: ";
		std::cin >> rectanglewidth;

		if (rectanglelength < 0 || rectanglewidth < 0)
		{
			std::cout << "Error: Rectangle Length and Width can not be negative.\n";
			return 1;
		}

		area = rectanglelength * rectanglewidth;
		std::cout << "The area of the rectangle is: " << area;
		break;
	}

	case 3:
	{
		double trianglebase, triangleheight;
		std::cout << "Enter the base of the triangle: ";
		std::cin >> trianglebase;
		std::cout << "Enter the height of the triangle: ";
		std::cin >> triangleheight;

		if (trianglebase < 0 || triangleheight < 0)
		{
			std::cout << "Error: Triangle Base and Height can not be negative.\n";
			return 1;
		}

		area = trianglebase * triangleheight * 0.5;
		std::cout << "The area of the triangle is: " << area;
		break;
	}

	case 4:
		std::cout << "Exiting Program.\n";
		break;
	}

	return 0;
}
