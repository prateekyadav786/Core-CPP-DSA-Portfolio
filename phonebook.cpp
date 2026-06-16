#include <iostream>
#include <string>

using namespace std;

struct Contact {
    string name;
    string phone;
    Contact* next;
};

class Phonebook {
private:
    Contact* head;

public:
    Phonebook() { head = nullptr; }

    // DESTRUCTOR: Memory Leak se bachne ke liye saare nodes ko delete karega
    ~Phonebook() {
        Contact* temp = head;
        while (temp != nullptr) {
            Contact* nextContact = temp->next;
            delete temp; // Memory free ki ja rahi hai
            temp = nextContact;
        }
        head = nullptr;
    }

    void addContact(string name, string phone) {
        Contact* newContact = new Contact();
        newContact->name = name;
        newContact->phone = phone;
        newContact->next = head;
        head = newContact;
        cout << "[✔] Contact Added Successfully: " << name << endl;
    }

    void searchContact(string name) {
        Contact* temp = head;
        while (temp != nullptr) {
            if (temp->name == name) {
                cout << "\n[+] Contact Found!" << endl;
                cout << "    Name: " << temp->name << endl;
                cout << "    Phone: " << temp->phone << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "[!] Contact Not Found: " << name << endl;
    }

    void displayAll() {
        if (head == nullptr) {
            cout << "[!] Phonebook is empty!" << endl;
            return;
        }
        Contact* temp = head;
        cout << "\n--- PRATEEK'S PHONEBOOK DIRECTORY ---" << endl;
        while (temp != nullptr) {
            cout << "👤 Name: " << temp->name << " | 📞 Phone: " << temp->phone << endl;
            temp = temp->next;
        }
        cout << "-------------------------------------" << endl;
    }
};

int main() {
    Phonebook myBook;
    int choice;
    string name, phone;

    while (true) {
        cout << "\n=====================================" << endl;
        cout << "      SMART PHONEBOOK (LINKED LIST)  " << endl;
        cout << "=====================================" << endl;
        cout << "1. Add Contact" << endl;
        cout << "2. Search Contact" << endl;
        cout << "3. Display All Contacts" << endl;
        cout << "4. Exit" << endl;
        cout << "-------------------------------------" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        // Choice input ke baad buffer clear karne ke liye
        cin.ignore(); 

        if (choice == 1) {
            cout << "Enter Name: "; 
            getline(cin, name); // Spaces handle karne ke liye
            
            cout << "Enter Phone Number: "; 
            getline(cin, phone); // Taaki gap ya strings sahi se handle ho ske
            
            myBook.addContact(name, phone);
        } else if (choice == 2) {
            cout << "Enter Name to Search: "; 
            getline(cin, name);
            
            myBook.searchContact(name);
        } else if (choice == 3) {
            myBook.displayAll();
        } else if (choice == 4) {
            cout << "Exiting Phonebook. Goodbye!" << endl;
            break;
        } else {
            cout << "[!] Invalid Choice." << endl;
        }
    }
    return 0;
}
