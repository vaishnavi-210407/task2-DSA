
#include <iostream>
#include <vector>
using namespace std;


template <class T>
class MemoryCalculate
{
public:
    T id;
    string name;

    MemoryCalculate(T i, string n)
    {
        id = i;
        name = n;
    }

    void display()
    {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
    }
};

int main() {
    vector<MemoryCalculate<int>> students;

    int choice, id;
    string name;

    do
    {
        cout << "\n================================" << endl;
        cout << "       MEMORY CALCULATE" << endl;
        cout << "================================" << endl;

        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Remove Student By ID" << endl;
        cout << "4. Search Student By ID" << endl;
        cout << "5. Exit" << endl;

        cout << "================================" << endl;
        cout << "Enter Your Choice: ";
        cin >> choice;

        // Add Student
        if (choice == 1)
        {
            cout << "\nEnter Student ID: ";
            cin >> id;

            cout << "Enter Student Name: ";
            cin >> name;

            students.push_back(MemoryCalculate<int>(id, name));

            cout << "\nStudent Added Successfully!" << endl;
        }

        else if (choice == 2)
        {
            if (students.empty())
            {
                cout << "\nNo Student Found!" << endl;
            }
            else
            {
                cout << "\n===== Student List =====" << endl;

                for (int i = 0; i < students.size(); i++)
                {
                    cout << "\nStudent " << i + 1 << endl;
                    students[i].display();
                }
            }
        }

        else if (choice == 3)
        {
            cout << "\nEnter Student ID to Remove: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < students.size(); i++)
            {
                if (students[i].id == id)
                {
                    students.erase(students.begin() + i);

                    cout << "\nStudent Removed Successfully!" << endl;

                    found = true;
                    break;
                }
            }

            if (found == false)
            {
                cout << "\nStudent Not Found!" << endl;
            }
        }

        else if (choice == 4)
        {
            cout << "\nEnter Student ID to Search: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < students.size(); i++)
            {
                if (students[i].id == id)
                {
                    cout << "\nStudent Found!" << endl;

                    students[i].display();

                    found = true;
                    break;
                }
            }

            if (found == false)
            {
                cout << "\nStudent Not Found!" << endl;
            }
        }

        else if (choice == 5)
        {
            cout << "\nThank You For Using Memory Calculate!" << endl;
        }

        else
        {
            cout << "\nInvalid Choice! Please Try Again." << endl;
        }

    } while (choice != 5);

    return 0;
}
