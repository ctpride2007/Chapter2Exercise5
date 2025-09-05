/*
*File Name: Chapter2Exercise5
*Programmer: Carter Pride
*Date: 09/25
*/
//Function: To get the average of a series of values, you add the values up then divide the sum by the number of values. Write a program that stores the following values in five different variables: 28, 32, 37, 24, and 33. The program should first calculate the sum of these five variables and store the result in a separate variable named sum. Then, the program should divide the sum variable by 5 to get the average. Display the average on the screen.


#include <iostream>
using namespace std;

void main()
{
	int number1 = 28;
	int number2 = 32;
	int number3 = 37;
	int number4 = 24;
	int number5 = 33;

	int sum = number1 + number2 + number3 + number4 + number5;

	int average = sum / 5;

	cout << "The average is..." << average << endl;
}
