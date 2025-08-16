// BIM_PROJECT.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    cout << " if you want know your BMI inter your tall in Meters first .... " << endl;
    double tall;
    cin >> tall;
    cout << " second, inter your weight " << endl;
    double Weight;
    cin >> Weight;
    double BMI = Weight / (tall * tall);
    cout << " now your BMI is: " << BMI<<  endl;

    
    if (BMI < 18.5)
        cout << "you are underweight" << endl;
    else if (BMI > 18.5 && BMI < 24.9)
        cout << " Your weight is normal" << endl; 

    else if (BMI > 24.9 && BMI < 29.9)
        cout << " You are overweight" << endl;
    else 
        cout << "You are obese" << endl;
    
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
