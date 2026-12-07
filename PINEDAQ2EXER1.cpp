// Erinn Aemery A. Pineda
// 8 - Adelfa
// Exercise 1

#include <iostream>
using namespace std;

int main ()
{
	char sex;
	cout << "Type 'F' if you're a female. Type 'M' if you're a male: ";
	cin >> sex;
	float weight, bmr;
	if (sex == 'F'){
		cout << "Weight in kg: ";
		cin >> weight;
		bmr = weight * 0.9 * 24;
		cout << bmr;
	}
	else if (sex == 'M'){
		cout << "Weight in kg: ";
		cin >> weight;
		bmr = weight * 1.0 * 24;
		cout << bmr;
	}
	else
		cout << "Your input is invalid.";
	return 0;
}
