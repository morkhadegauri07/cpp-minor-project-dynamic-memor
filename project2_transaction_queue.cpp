// Project 2: Transaction Queue Management
#include <iostream>
#include <deque>
#include <string>
using namespace std;

// Display the queue contents after every operation
void display(const deque<int>& q, const string& op) {
    cout << op << " -> ";
    for (int t : q)
        cout << t << " ";
    cout << "(count = " << q.size() << ")" << endl;
}

int main() {
    // 1. Declare an integer queue (deque supports both ends + insert/erase)
    deque<int> q;

    // 2. Insert 5 transactions using push_back()
    for (int i = 1; i <= 5; i++) {
        q.push_back(i * 100);               // 100, 200, 300, 400, 500
        display(q, "push_back(" + to_string(i * 100) + ")");
    }

    // 3. Insert one additional transaction using push_front()
    q.push_front(50);
    display(q, "push_front(50)");

    // 4. Remove one transaction using pop_front()
    q.pop_front();
    display(q, "pop_front()");

    // 5. Insert a transaction at a specified index using insert()
    q.insert(q.begin() + 2, 999);           // index 2
    display(q, "insert(2, 999)");

    // 6. Delete an element (C++ deque's delete operation is erase())
    q.erase(q.begin() + 4);                 // index 4
    display(q, "delete/erase(4)");

    // 7 & 8. Final number of transactions
    cout << "Final number of transactions = " << q.size() << endl;
    return 0;
}
