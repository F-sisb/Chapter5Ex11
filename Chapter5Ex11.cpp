/*
Programmer: Frank Sisbarro
Filename: Chapter5Ex11.cpp
Date: April 3rd 2026
Requirements:
Write a program to predict the size of a population of organisms
ask the user for starting population
    define variable for starting pop
    prompt user for input for starting pop
their average daily increase as a  percentage
    define variable for average daily increase percentage
    prompt user for daily average increase percentage
and the number of the days they will multiply
    define variable for days they will multiply
    prompt use for the number of days they will multiply
a loop should display the size of the population for each day
    create "for loop" using days given
    display  population for each day

do not accept a number less than 2 for the starting size
do not accept a negative enumber for the average daily increase
do not accept a number less than 1 for the days they will multiply


*/
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{

    double popstart, poprate, days, pop;
    
    starting:
    cout << "What is the starting population?\n";
    cin >> popstart;
    if (popstart < 2) {
        cout << "Invalid range\n";
        goto starting;
    }
    rate:
    cout << "What is the average daily population growth rate given as a percent?\n";
    cin >> poprate;
    if (poprate < 0) {
        cout << "Invalid range\n";
        goto rate;
    }
    
    poprate = poprate / 100.0;

    days:
    cout << "How many days will they have to multiply?\n";
    cin >> days;
    if (days < 1) {
        cout << "Invalid range\n";
        goto days;
    }
    cout << "----------------------------\n";

    for (double d = 1; d <= days;)
    {
        pop = popstart * (pow((1.0 + poprate),d));
        cout <<"Day " <<setprecision(2)<< d << ": " << pop << "\n";
        d += 1;
    }

}

