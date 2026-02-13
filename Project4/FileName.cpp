#include <iostream>
using namespace std;

int main()
{
    int arr[10][10];

    for (int i = 0; i < 10; i++)
        for (int j = 0; j < 10; j++)
            arr[i][j] = rand() % 10;

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
            cout << arr[i][j] << " ";
        cout << endl;
    }

    cout << endl;

    for (int i = 0; i < 10; i++)
    {
        int even = 0;
        int mult5 = 0;

        for (int j = 0; j < 10; j++)
        {
            if (arr[i][j] % 2 == 0) even++;
            if (arr[i][j] % 5 == 0) mult5++;
        }

        cout << "Row " << i + 1
            << ": even = " << even
            << ", mult5 = " << mult5 << endl;
    }
}
