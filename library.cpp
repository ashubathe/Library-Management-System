#include <iostream>
#include <fstream>
#include <string>
#include <vector>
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

class Library {
    vector<Book> books;

public:
    void addBook(int id, string title, string author) {
        books.push_back(Book(id, title, author));
        cout << "Book added successfully!\n";
    }

    void issueBook(int id) {
        for (auto &b : books) {
            if (b.id == id) {
                if (!b.issued) {
                    b.issued = true;
                    cout << "Book issued successfully!\n";
                } else {
                    cout << "Book already issued!\n";
                }
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void returnBook(int id) {
        for (auto &b : books) {
            if (b.id == id) {
                if (b.issued) {
                    b.issued = false;
                    cout << "Book returned successfully!\n";
                } else {
                    cout << "Book was not issued!\n";
                }
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void searchByTitle(string title) {
        for (auto &b : books) {
            if (b.title == title) {
                cout << "Found: " << b.title << " by " << b.author 
                     << (b.issued ? " [Issued]\n" : " [Available]\n");
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void searchByAuthor(string author) {
        for (auto &b : books) {
            if (b.author == author) {
                cout << "Found: " << b.title << " by " << b.author 
                     << (b.issued ? " [Issued]\n" : " [Available]\n");
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void displayBooks() {
        cout << "\n--- Library Books ---\n";
        for (auto &b : books) {
            cout << "ID: " << b.id << " | " << b.title << " | " << b.author 
                 << (b.issued ? " [Issued]\n" : " [Available]\n");
        }
    }
};

int main() {
    Library lib;
    int choice;

    do {
        cout << "\nLibrary Management System\n";
        cout << "1. Add Book\n2. Issue Book\n3. Return Book\n";
        cout << "4. Search by Title\n5. Search by Author\n6. Display Books\n7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id; string title, author;
            cout << "Enter Book ID: "; cin >> id;
            cin.ignore();
            cout << "Enter Title: "; getline(cin, title);
            cout << "Enter Author: "; getline(cin, author);
            lib.addBook(id, title, author);
        } else if (choice == 2) {
            int id; cout << "Enter Book ID to issue: "; cin >> id;
            lib.issueBook(id);
        } else if (choice == 3) {
            int id; cout << "Enter Book ID to return: "; cin >> id;
            lib.returnBook(id);
        } else if (choice == 4) {
            string title; cin.ignore();
            cout << "Enter Title: "; getline(cin, title);
            lib.searchByTitle(title);
        } else if (choice == 5) {
            string author; cin.ignore();
            cout << "Enter Author: "; getline(cin, author);
            lib.searchByAuthor(author);
        } else if (choice == 6) {
            lib.displayBooks();
        }
    } while (choice != 7);

    return 0;
}
