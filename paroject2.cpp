#include <iostream>
using namespace std;

class Book
{
public:
    int id;
    string name;
    bool issued;
    Book()
    {
        issued = false;
    }
    void addBook()
    {
        cout << "Enter Book ID: ";
        cin >> id;
        cout << "Enter Book Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Book added successfully!\n";
    }
    void issueBook()
    {
        if (!issued)
        {
            issued = true;
            cout << "Book issued successfully.\n";
        }
        else
            cout << "Book already issued.\n";
    }
    void returnBook()
    {
        if (issued)
        {
            issued = false;
            cout << "Book returned successfully.\n";
        }
        else
            cout << "Book was not issued.\n";
    }
    void display()
    {
        cout << "\nBook ID : " << id;
        cout << "\nName    : " << name;
        cout << "\nStatus  : " << endl;
    }
};
int main()
{
    Book book[10];
    int count = 0;
    int choice;
    do
    {
        cout << "\n==== LIBRARY MANAGEMENT SYSTEM ====\n";
        cout << "1. Add Book\n";
        cout << "2. Issue Book\n";
        cout << "3. Return Book\n";
        cout << "4. Display Books\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch(choice)
        {
            case 1:
                book[count].addBook();
                count++;
                break;
            case 2:
            {
                int id;
                cout << "Enter Book ID to issue: ";
                cin >> id;
                for(int i = 0; i < count; i++)
                {
                    if(book[i].id == id)
                        book[i].issueBook();
                }
                break;
            }
            case 3:
            {
                int id;
                cout << "Enter Book ID to return: ";
                cin >> id;
                for(int i = 0; i < count; i++)
                {
                    if(book[i].id == id)
                        book[i].returnBook();
                }
                break;
            }
            case 4:
                for(int i = 0; i < count; i++)
                    book[i].display();
                break;

            case 5:
                cout << "Exit program...\n";
                break;
             default:
                cout << "Invalid choice!\n";
        }
    }
    while(choice != 5);
    return 0;
}
