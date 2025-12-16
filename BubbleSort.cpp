#include <iostream>
using namespace std;

int main()
{
    int num[5];
    int len=5;
    int temp = 0;
    cout << "Enter Numbers:";
    for(int i = 0; i < 5; i++)
    {
        cin >> num[i];
    }

    // مرتب‌سازی حبابی
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5 - i - 1; j++)
        {
            if(num[j] > num[j + 1])
            {
                temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
        }
    }

    cout << "Ascending: ";
    for(int i = 0; i < 5; i++)
    {
        cout << num[i] << " ";
    }
    cout << endl;

    cout << "Descending: ";
    for(int i = 4; i >= 0; i--)
    {
        cout << num[i] << " ";
    }
    cout << endl;

    int num2;
    cout << "Enter num2: ";
    cin >> num2;

    int s = 0;
    int e = 4;
    int m = 0;
    bool found = false;

    while(s <= e)
    {
        m = (s + e) / 2;
        if(num[m] == num2)
        {
            cout << "Found at index: " << m;
            found = true;
            break;
        }
        else if(num[m] < num2)
        {
            s = m + 1;
        }
        else
        {
            e = m - 1;
        }
    }

    if(!found)
    {
        cout << "Not found";
    }


    return 0;

}
