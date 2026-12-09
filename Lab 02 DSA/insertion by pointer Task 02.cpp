
#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {10, 20, 30, 40, 50};
    int n = 5;
    int pos, value;

    int *ptr = arr;

    cout << "Enter position: ";
    cin >> pos;

    cout << "Enter value: ";
    cin >> value;

    for(int i = n; i >= pos; i--)
    {
        *(ptr + i) = *(ptr + i - 1);
    }

    *(ptr + pos - 1) = value;
    n++;

    cout << "Array after insertion: ";

    for(int i = 0; i < n; i++)
    {
        cout << *(ptr + i) << " ";
    }

    return 0;
}

