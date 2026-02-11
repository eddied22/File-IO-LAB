#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

int main()
{
    ifstream file("data.csv");

    if (!file.is_open())
    {
        cout << "Error opening file." << endl;
        return 1;
    }

    string line;

    while (getline(file, line))
    {
        stringstream ss(line);

        string temp1, temp2, text;
        int num1, num2;

        getline(ss, temp1, ',');
        getline(ss, temp2, ',');
        getline(ss, text);

        stringstream convert1(temp1);
        convert1 >> num1;

        stringstream convert2(temp2);
        convert2 >> num2;

        int sum = num1 + num2;
        for (int i = 0; i < sum; i++)
        {
            cout << text << " ";
        }

        cout << endl;
    }
    file.close();
    return 0;
}
