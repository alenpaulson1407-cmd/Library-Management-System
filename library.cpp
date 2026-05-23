#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

vector<Book> library;

void addBook() {
    int id;
    string title, author;

    cout << "\nEnter Book ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, title);

    cout << "Enter Author Name: ";
    getline(cin, author);

    library.push_back(Book(id, title, author));

    cout << "Book Added Successfully!\n";
}

void displayBooks() {
    if (library.empty()) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\n===== Library Books =====\n";

    for (int i = 0; i < library.size(); i++) {
        cout << "\nBook ID: " << library[i].id;
        cout << "\nTitle: " << library[i].title;
        cout << "\nAuthor: " << library[i].author;
        cout << "\nStatus: ";

        if (library[i].issued)
            cout << "Issued";
        else
            cout << "Available";

        cout << "\n-------------------------";
    }
}

void issueBook() {
    int id;
    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    for (int i = 0; i < library.size(); i++) {
        if (library[i].id == id) {

            if (library[i].issued) {
                cout << "Book already issued.\n";
            } else {
                library[i].issued = true;
                cout << "Book Issued Successfully!\n";
            }

            return;
        }
    }

    cout << "Book not found.\n";
}

void returnBook() {
    int id;
    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    for (int i = 0; i < library.size(); i++) {
        if (library[i].id == id) {

            if (!library[i].issued) {
                cout << "Book was not issued.\n";
            } else {
                library[i].issued = false;
                cout << "Book Returned Successfully!\n";
            }

            return;
        }
    }

    cout << "Book not found.\n";
}

void searchBook() {
    string title;

    cin.ignore();
    cout << "\nEnter Book Title to Search: ";
    getline(cin, title);

    for (int i = 0; i < library.size(); i++) {

        if (library[i].title == title) {

            cout << "\nBook Found!";
            cout << "\nID: " << library[i].id;
            cout << "\nTitle: " << library[i].title;
            cout << "\nAuthor: " << library[i].author;

            return;
        }
    }

    cout << "Book not found.\n";
}

int main() {

    int choice;

    do {
        cout << "\n\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Search Book\n";
        cout << "6. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                issueBook();
                break;

            case 4:
                returnBook();
                break;

            case 5:
                searchBook();
                break;

            case 6:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice.\n";
        }

    } while(choice != 6);

    return 0;
}