#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    // Array size: 10 elements (works for any size of 1 or more)
    const int SIZE = 10;
    // Random values range from 1 to 100 inclusive (the exercise gives no range)
    const int MAX_VALUE = 100;

    int numbers[SIZE];

    // Seed the generator so each run produces a different array
    srand(time(0));

    // Populate the array with random values
    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = rand() % MAX_VALUE + 1;
    }

    // Display the original array
    cout << "Original array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // Stop at the midpoint; going further would swap every pair back again.
    // For odd sizes the middle element stays where it is.
    const int MIDPOINT = SIZE / 2;

    // Reverse in place: swap each left index with its mirror on the right
    for (int left = 0; left < MIDPOINT; left++)
    {
        int right = SIZE - 1 - left;

        int temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;
    }

    // Display the reversed array
    cout << "Reversed array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
