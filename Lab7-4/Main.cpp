#include <iostream>

using namespace std;

// Function prototypes
bool allTheSame(int x, int y, int z);
bool allDifferent(int x, int y, int z);
bool sorted(int x, int y, int z);

int main()
{
    int x, y, z;

    while (true)
    {
        cout << "Enter three numbers or Q to quit: ";

        if (!(cin >> x))
            break;

        cin >> y >> z;

        if (allTheSame(x, y, z))
            cout << "Numbers are all the same." << endl;
        else
            cout << "Numbers are not all the same." << endl;

        if (allDifferent(x, y, z))
            cout << "Numbers are all different." << endl;
        else
            cout << "Numbers are not all different." << endl;

        if (sorted(x, y, z))
            cout << "Numbers are sorted." << endl;
        else
            cout << "Numbers are not sorted." << endl;

        cout << endl;
    }

    return 0;
}

// Returns true if the arguments are the same
bool allTheSame(int x, int y, int z)
{
    return (x == y && y == z);
}

// Returns true if the arguments are all different
bool allDifferent(int x, int y, int z)
{
    return (x != y && y != z && x != z);
}

// Returns true if the arguments are in ascending order
bool sorted(int x, int y, int z)
{
    return (x <= y && y <= z);
}