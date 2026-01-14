// intlist.cpp
// Implements class IntList
// DYLAN LEE, 1/13/26

#include "intlist.h"

#include <iostream>
using std::cout;

// copy constructor
IntList::IntList(const IntList& source) {
    Node* currCopy = nullptr;
    Node* copyHead = source.head;

    if(copyHead){
        Node* newNode = new Node();
        newNode -> info = copyHead -> info;
        head = newNode;
        currCopy = head;
    }
    if(copyHead && copyHead -> next){
        copyHead = copyHead -> next;
        while(copyHead){
            Node* newNode = new Node();
            newNode -> info = copyHead -> info;
            currCopy -> next = newNode;
            currCopy = currCopy -> next;
            copyHead = copyHead -> next;
        }
    }
}

// destructor deletes all nodes
IntList::~IntList() {
    Node* curr = head;
    while(curr){
        //while curr exists (length isnt length 0),
        //should set temp to the next one and delete
        //what is in curr variable and advance
        Node* temp = curr->next;
        delete curr;
        curr = temp;
    }
    //finishes up here yo
    head = nullptr;
}

// return sum of values in list
int IntList::sum() const {
    Node* curr = head;
    int sum = 0;
    while(curr){
        //increases sum by number in curr while curr
        //exists and then advances
        sum += curr->info; 
        curr = curr -> next;
    }
    return sum;
}

// returns true if value is in the list; false if not
bool IntList::contains(int value) const {
    Node* curr = head;
    while(curr){
        //iterates through list and if it exists return true
        if(curr -> info == value){
            return true;
        }
        curr = curr -> next;
    }
    return false;
}

// returns maximum value in list, or 0 if empty list
int IntList::max() const {
    Node* curr = head;
    int head = 0;
    while(curr){
        if(curr -> info > head){
            head = curr -> info;
        }
        curr = curr -> next;
    }
    return head;
}

// returns average (arithmetic mean) of all values, or
// 0 if list is empty
double IntList::average() const {
    Node* curr = head;
    if(!curr){
        return 0;
    }

    int num = 0;
    int sum = 0;

    while(curr){
        sum += curr -> info;
        num++;
        curr = curr -> next;
    }
    return (sum * 1.0)/num;
}

// inserts value as new node at beginning of list
void IntList::push_front(int value) {
    Node* temp = new Node();
    temp -> info = value;
    temp -> next = head;
    head = temp;
}

// append value at end of list
void IntList::push_back(int value) {
    Node* temp = new Node();
    temp -> info = value;
    Node* curr = head;
    if(!curr){
        head = temp;
        return;
    }
    while(curr -> next){
        curr = curr -> next;
    }
    curr -> next = temp;
}

// return count of values
int IntList::count() const {
    Node* curr = head;
    int ct = 0;
    while(curr){
        ct++;
        curr = curr -> next;
    }
    return ct;
}


//Assignment operator should copy the list from the source
//to this list, deleting/replacing any existing nodes
IntList& IntList::operator=(const IntList& source){
    if (this == &source){
        return *this;
    }

    Node* curr = head;
    while(curr){
        Node* temp = curr -> next;
        delete curr;
        curr = temp;
    }
    head = nullptr;

    Node* currCopy = nullptr;
    Node* copyHead = source.head;

    if(copyHead){
        Node* newNode = new Node();
        newNode -> info = copyHead -> info;
        head = newNode;
        currCopy = head;
    }
    if(copyHead && copyHead -> next){
        copyHead = copyHead -> next;
        while(copyHead){
            Node* newNode = new Node();
            newNode -> info = copyHead -> info;
            currCopy -> next = newNode;
            currCopy = currCopy -> next;
            copyHead = copyHead -> next;
        }
    }

    return *this;
}

// constructor sets up empty list
IntList::IntList(){ 
    head = nullptr;
    tail = nullptr;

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

