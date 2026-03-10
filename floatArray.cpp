#include <iostream>   // for input and output
using namespace std;

int main()
{
    const int SIZE = 10;     // size of the array
    float numbers[SIZE];     // array to store float values

    float total = 0;         // variable to store the sum
    float average;           // variable to store the average

    cout << "Float Array Program" << endl;
    cout << "Enter 10 decimal numbers." << endl << endl;

    // loop to get numbers from the user
    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];           // store value in array
    }

    // loop to calculate the total
    for (int i = 0; i < SIZE; i++)
    {
        total = total + numbers[i];  // add each number to total
    }

    // calculate average
    average = total / SIZE;

    cout << endl;
    cout << "Numbers entered:" << endl;

    // display all numbers
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;
    cout << "Total: " << total << endl;
    cout << "Average: " << average << endl;

    return 0;
}