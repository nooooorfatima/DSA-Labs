
#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int value;
    int low = 0, high = 4, mid;
    bool found = false;

    cout << "Enter value to search: ";
    cin >> value;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == value)
        {
            cout << "Element found at index: " << mid;
            found = true;
            break;
        }
        else if(arr[mid] < value)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(!found)
        cout << "Element not found!";

    return 0;
}

