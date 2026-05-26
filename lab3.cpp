#include <iostream>
#include <cmath>
#include <string>
using namespace std;

//Exercise 1
double pow(double base, int exp)
{
	if (exp == 0)
	{
		return 1.0;
	}

	if (base == 0 && exp > 0)
	{
		return 0.0;
	}

	if (base == 0 && exp < 0)
	{
		return HUGE_VAL;
	}


	double result = 1.0;


	if (exp > 0)
	{
		for (int i = 0; i < exp; i++)
		{
			result = result * base;
		}
	}

	if (exp < 0)
	{
		for (int i = 0; i < -exp; i++)
		{
			result = result * base;
		}
		result = 1.0 / result;
	}

	return result;
}


//Exercise 2
const string key = "abcdeabcdeabcdeabcde";

void grading(string name, string answers, int& score, char& grade)
{
	score = 0;

	for (int i = 0; i < 20; i++)
	{
		if (i < answers.length())
		{
			if (answers[i] == key[i])
			{
				score++;
			}
		}
	}

	double percent = (score / 20.0) * 100;

	if (percent >= 90)
		grade = 'A';
	else if (percent >= 80)
		grade = 'B';
	else if (percent >= 70)
		grade = 'C';
	else if (percent >= 60)
		grade = 'D';
	else
		grade = 'F';
}

int main()
{
	//Exercise 1 output
	cout << "Exercise 1:" << endl;
	cout << "pow (2.5, 3):" << pow(2.5, 3) << endl;
	cout << "pow (2, -2):" << pow(2, -2) << endl;
	cout << "pow (5, 0):" << pow(5, 0) << endl;
	cout << "pow (0, 4):" << pow(0, 4) << endl;
	cout << "pow (0, -3):" << pow(0, -3) << endl;

	cout << endl;
	
	//Exercise 2 output
	string name;
	string answers;
	int score;
	char grade;


	cout << "Exercise 2:" << endl;
	cout << "Enter student name:";
	cin >> name;

	cout << "Enter students answers:";
	cin >> answers;

	grading(name, answers, score, grade);

	cout << "Student:" << name << endl;
	cout << "Score:" << score << "out of 20" << endl;
	cout << "Grade:" << grade << endl;
	
	return 0;
}