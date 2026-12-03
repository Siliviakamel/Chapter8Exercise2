#include <iostream>
using namespace std;

void displayLargerThanN(const int arr[], int size, int n)
{
    cout << "Numbers greater than " << n << ":" << endl;

    bool found = false;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > n)
        {
            cout << arr[i] << " ";
            found = true;
        }
    }

    if (!found)
    {
        cout << "(none)";
    }
    cout << endl;
}

int main()
{
    const int SIZE = 10;
    int numbers[SIZE] = { 12, 5, 38, 21, 7, 45, 19, 3, 30, 16 };
    int n;

    cout << "Array contents: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    cout << "Enter a number n: ";
    cin >> n;

    displayLargerThanN(numbers, SIZE, n);

    return 0;
}