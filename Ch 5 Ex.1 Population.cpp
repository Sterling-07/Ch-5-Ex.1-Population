/* File Name: Chapter 5 - Population
* Programmer: Philip Rodgers
Date: November 2025
Requirements: Create a program that will predict the size of a population of organisms. Ask the user
*/

#include <iostream>
using namespace std;


int main()
{
	double startnumber, avgdailypop, min_number = 2;
	int days, num = min_number;

	cout << "What's the starting number of organims: ";
	cin >> startnumber;
	cout << "What's the average daily population increase (as a percentage): ";
	cin >> avgdailypop;
	cout << "How many days will this population multiply: ";
	cin >> days;

	if (startnumber < 2 || days < 1 || avgdailypop < 0)
	{
		cout << "Please enter a starting number of organims that is equal to or greater than 2. ";
		cout << "Please make sure the number of days this population will multiply by is greater than or equal to 1.";
		cout << "Please make sure the average daily population increase is a positive number.";
	}
	else 
	{
		cout << "Population Growth";
		cout << "------------------";
		for (num; num < ; num++)
		{

		}
	}

	
}


