// intlist.cpp
// Implements class IntList
// YOUR NAME(S), AND DATE

#include "intlist.h"

#include <iostream>
using std::cout;

// copy constructor
IntList::IntList(const IntList& source) {
    head = nullptr;

    if (source.head == nullptr) return;

    head = new Node;
    head->info = source.head->info;
    head->next = nullptr;

    Node* src = source.head->next;
    Node* dstTail = head;

    while (src != nullptr) {
        dstTail->next = new Node;
        dstTail = dstTail->next;
        dstTail->info = src->info;
        dstTail->next = nullptr;
        src = src->next;
    }
}

// destructor deletes all nodes
IntList::~IntList() {
    Node* curr = head;
    while (curr != nullptr) {
        Node* next = curr->next;
        delete curr;
        curr = next;
    }
    head = nullptr;
}


// return sum of values in list
int IntList::sum() const {
    int total = 0;
    for (Node* n = head; n != nullptr; n = n->next) {
        total += n->info;
    }
    return total;
}

// returns true if value is in the list; false if not
bool IntList::contains(int value) const {
    for (Node* n = head; n != nullptr; n = n->next) {
        if (n->info == value) return true;
    }
    return false;
}

// returns maximum value in list, or 0 if empty list
int IntList::max() const {
    if (head == nullptr) return 0;

    int m = head->info;
    for (Node* n = head->next; n != nullptr; n = n->next) {
        if (n->info > m) m = n->info;
    }
    return m;
}

// returns average (arithmetic mean) of all values, or
// 0 if list is empty
double IntList::average() const {
    int c = count();
    if (c == 0) return 0.0;
    return static_cast<double>(sum()) / static_cast<double>(c);
}

// inserts value as new node at beginning of list
void IntList::push_front(int value) {
    Node* newNode = new Node;
    newNode->info = value;
    newNode->next = head;
    head = newNode;
}

// append value at end of list
void IntList::push_back(int value) {
    Node* newNode = new Node;
    newNode->info = value;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* n = head;
    while (n->next != nullptr) {
        n = n->next;
    }
    n->next = newNode;
 
}

// return count of values
int IntList::count() const {
   int c = 0;
   for (Node* n = head; n != nullptr; n = n->next) {
       ++c;
   }
   return c;
}


//Assignment operator should copy the list from the source
//to this list, deleting/replacing any existing nodes
IntList& IntList::operator=(const IntList& source){
    if (this == &source) return *this;

    Node* curr = head;
    while (curr != nullptr) {
        Node* next = curr->next;
        delete curr;
        curr = next;
    }
    head = nullptr;

    if (source.head == nullptr) return *this;

    head = new Node;
    head->info = source.head->info;
    head->next = nullptr;

    Node* src = source.head->next;
    Node* dstTail = head;

    while (src != nullptr) {
        dstTail->next = new Node;
        dstTail = dstTail->next;
        dstTail->info = src->info;
        dstTail->next = nullptr;
        src = src->next;
    }

    return *this;
}

// constructor sets up empty list
IntList::IntList(){ 
    head = nullptr;
}


// DO NOT CHANGE ANYTHING BELOW (READ IT THOUGH)

// print values enclose in [], separated by spaces
void IntList::print() const {
    Node *n = head;
    cout << '[';
    while (n) {
        cout << n->info;
        if (n->next)
            cout << " ";
        n = n->next;
    }
    cout << ']';
}
