/*
 Project Name : Chapter 4 Exercise 1 Minimum Maximum
 File Name : Chapter4Exercise1MinimumMaximum.cpp
 Programmer : Gabriel Cabral
 Date : 10/02/25
 Requirements:
 -Use conditional operator to pick which number is larger between the two user entered numbers

*/

#include <iostream>
using namespace std;

int main()
{
    //variables
    double Num1, Num2;
    double max, min;

    //questions
    cout << "Enter your first number " ;
    cin >> Num1;

    cout << "Enter your second number ";
    cin >> Num2;

    //conditional operator
    max = (Num1 > Num2) ? Num1 : Num2;
    min = (Num1 < Num2) ? Num1 : Num2;

    //results
    cout << max << " is the bigger number." << endl;
    cout << min << " is the smaller number." << endl;

    return 0;
}
