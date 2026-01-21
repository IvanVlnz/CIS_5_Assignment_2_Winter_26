#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

int main()
{
	string name;
	int age;
	double height;
	double weight;
	int score;

	cout << "\nEnter your name:";
	cin >> name;
	cout << "\nEnter your age:";
	cin >> age;
	cout << "\nEnter your height in meters:";
	cin >> height;
	cout << "\nEnter your weight in kilograms:";
	cin >> weight;
	cout << "\nEnter your test score:";
	cin >> score;
	// BMI CALCULATION 
	double bmi = weight / (height * height);
	//grade
	char grade;
	if (score >= 90 && score <= 100)
	{
		grade = 'A';
	}
	else if (score >= 80)
	{
		grade = 'B';
	}
	else if (score >= 70)
	{
		grade = 'C';
	}
	else if (score >= 60)
	{
		grade = 'D';
	}
	else
	{
		grade = 'F';
	}
	
	cout << "Hey " << name << " you are " << age << " years old and have a BMI of " << bmi << " and your letter grade is a " << grade << "! \n Best of luck on your next scores.";
	return 0;
}