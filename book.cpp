#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// ---------- FUNCTIONS ----------

// Function to display history chapters
void historyOfCpp()
{
    int choice;

    do
    {
        cout << "\n========== HISTORY OF C++ ==========\n";
        cout << "1. Origin of C++\n";
        cout << "2. Evolution of C++\n";
        cout << "3. Relationship Between Languages\n";
        cout << "4. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "\n--- Chapter 1: Origin of C++ ---\n";
                cout << "C++ was developed by Bjarne Stroustrup in 1979.\n";
                cout << "It was created at Bell Laboratories.\n";
                cout << "C++ was an extension of the C programming language.\n";
                break;

            case 2:
                cout << "\n--- Chapter 2: Evolution of C++ ---\n";
                cout << "C++ evolved from several languages such as:\n";
                cout << "FORTRAN -> ALGOL -> C -> C++\n";
                cout << "It introduced object-oriented programming concepts.\n";
                break;

            case 3:
                cout << "\n--- Chapter 3: Relationship Between Languages ---\n";
                cout << "The development of C++ was influenced by:\n";
                cout << "- C Language\n";
                cout << "- Simula 67\n";
                cout << "- Algol\n";
                cout << "- BCPL\n";
                cout << "- ML and Ada\n";
                cout << "The diagram provided shows the evolution path.\n";
                break;

            case 4:
                cout << "\nReturning to Main Menu...\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
        }

    } while(choice != 4);
}

// Function to display learning chapters
void learnCpp()
{
    int choice;

    do
    {
        cout << "\n========== LEARN C++ ==========\n";
        cout << "1. Data Types\n";
        cout << "2. Control Flow\n";
        cout << "3. Loops\n";
        cout << "4. Arrays\n";
        cout << "5. File Streams\n";
        cout << "6. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "\n--- DATA TYPES ---\n";
                cout << "Common data types in C++:\n";
                cout << "int, float, double, char, string, bool\n";
                break;

            case 2:
                cout << "\n--- CONTROL FLOW ---\n";
                cout << "Control flow statements include:\n";
                cout << "if, if-else, switch-case\n";
                break;

            case 3:
                cout << "\n--- LOOPS ---\n";
                cout << "Loops are used for repetition.\n";
                cout << "Types of loops:\n";
                cout << "for loop, while loop, do-while loop\n";
                break;

            case 4:
                cout << "\n--- ARRAYS ---\n";
                cout << "Arrays store multiple values of the same type.\n";
                cout << "Example:\n";
                cout << "int numbers[5];\n";
                break;

            case 5:
            {
                cout << "\n--- FILE STREAMS ---\n";

                ifstream file("filestream.txt");

                if(file.is_open())
                {
                    string line;

                    while(getline(file, line))
                    {
                        cout << line << endl;
                    }

                    file.close();
                }
                else
                {
                    cout << "Could not open file!\n";
                    cout << "Example of file handling using ifstream.\n";
                }

                break;
            }

            case 6:
                cout << "\nReturning to Main Menu...\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
        }

    } while(choice != 6);
}

// ---------- MAIN FUNCTION ----------

int main()
{
    int choice;

    do
    {
        cout << "\n=========================================\n";
        cout << " FOUNDATIONS AND HISTORY OF C++\n";
        cout << "=========================================\n";
        cout << "1. View History of C++\n";
        cout << "2. Learn About C++\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                historyOfCpp();
                break;

            case 2:
                learnCpp();
                break;

            case 3:
                cout << "\nThank you for using the system!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while(choice != 3);

    return 0;
}