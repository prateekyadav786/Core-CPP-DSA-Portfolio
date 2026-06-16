#include <iostream>
#include <string>
#include <queue>

using namespace std;

int main() {
    queue<string> bankQueue;
    int choice;
    string customerName;
    int tokenNumber = 100; // Pehla token 101 se start hoga

    while (true) {
        cout << "\n=====================================" << endl;
        cout << "   BANK TOKEN MANAGEMENT SYSTEM (QUEUE)" << endl;
        cout << "=====================================" << endl;
        cout << "1. Issue New Token (Enqueue)" << endl;
        cout << "2. Serve Next Customer (Dequeue)" << endl;
        cout << "3. View Next in Line (Peek)" << endl;
        cout << "4. Total Customers Waiting (Size)" << endl;
        cout << "5. Exit" << endl;
        cout << "-------------------------------------" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        // Choice ke baad buffer clear karne ke liye taaki getline sahi chale
        cin.ignore(); 

        if (choice == 1) {
            cout << "Enter Customer Name: ";
            getline(cin, customerName); // Ab spaces wale naam (e.g., "Prateek Yadav") bhi chalenge
            
            tokenNumber++;
            bankQueue.push(customerName + " (Token #" + to_string(tokenNumber) + ")");
            cout << "[✔] Token Issued for " << customerName << " | Ticket: #" << tokenNumber << endl;
            
        } else if (choice == 2) {
            if (!bankQueue.empty()) {
                cout << "\n[📢 NOW SERVING]: " << bankQueue.front() << endl;
                bankQueue.pop();
            } else {
                cout << "[!] No customers in the queue!" << endl;
            }
        } else if (choice == 3) {
            if (!bankQueue.empty()) {
                cout << "[ℹ] Next up for service: " << bankQueue.front() << endl;
            } else {
                cout << "[!] Queue is empty." << endl;
            }
        } else if (choice == 4) {
            cout << "[ℹ] Total customers waiting in line: " << bankQueue.size() << endl;
        } else if (choice == 5) {
            cout << "Exiting System. Have a great day!" << endl;
            break;
        } else {
            cout << "[!] Invalid Choice. Please enter a number between 1 and 5." << endl;
        }
    }
    return 0;
}
