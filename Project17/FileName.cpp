#include <iostream>
#include <vector>
using namespace std;

int main()
{
    srand(time(0));

    vector<int> vec{ 1,2,3,4,5 };

    for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
        cout << *ptr << "\t";

    vec.push_back(100);

    cout << endl;
    for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
        cout << *ptr << "\t";

    vec.insert(vec.begin(), 200);
    cout << endl << endl;
    for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
        cout << *ptr << "\t";

    for (int i = 0; i < 5; i++)
    {
        vec.insert(vec.begin(), (i + 1) * 10);
    }

    cout << endl << endl;
    for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
        cout << *ptr << "\t";
}

