#include <iostream>
#include <string>
//#include <utility>

using namespace std;

// Data class to store a string and an integer
class MonopolyBoard {
public:
    string propertyName;
    string propertyColor;
    int value;
    int rent;


    MonopolyBoard(string propertyName,string propertyColor,int value, int rent){
        this->propertyName = propertyName;
        this->propertyColor = propertyColor;
        this->value = value;
        this->rent = rent;
    }


    bool isEqual(MonopolyBoard other) {
        return(this->propertyName == other.propertyName && this->propertyColor == other.propertyColor && this->value == other.value && this->rent == other.rent);
    }


    void print() {
        cout << "Property: " << propertyName << endl;
        cout << "Color: " << propertyColor << endl;
        cout << "Value: " << value << endl;
        cout << "Rent: " << rent << endl;
    }
};

// Template Node class
template <typename T> class Node {
public:
    T data;
    Node* nextNode;

    Node(T value) : data(value), nextNode(nullptr) {
        // No need for code here
    }
};

// Template LinkedList class
template <typename T> class CircularLinkedList {
private:
    Node<T>* headNode;

public:
    CircularLinkedList() {
        headNode = nullptr;
    }

// Mandatory Tasks
    void insertAtHead(T value) {
        Node<T>* newNode = new Node<T>(value);
        if(headNode == nullptr) {
            headNode = newNode;
            headNode->nextNode = headNode;   // for circular list the tail node must always be the head node
        } else {   //there is already a head node
            Node<T>* temp = headNode;
            // go thru to last to last node
            while(temp->nextNode != headNode) {
                temp = temp->nextNode;
            }
            newNode->nextNode = headNode;
            headNode = newNode;
            temp->nextNode = headNode;
        }
        cout<<"Insert at head"<<endl;
    }


    void insertAtTail(T value) {
        Node<T>* newNode = new Node<T>(value);
        if (headNode == nullptr) {
            headNode = newNode;
            headNode->nextNode = headNode;
        } else {
            Node<T>* temp = headNode;

            while(temp->nextNode != headNode) {
                temp = temp->nextNode;
            }
            temp->nextNode = newNode;
            newNode->nextNode = headNode;
        }

        cout<<"Insert at Tail"<<endl;
    }

    void insertAtPosition(T value, int position) {
        if (position == 1) {
            insertAtHead(value);
            return;
        }

        Node<T>* newNode = new Node<T>(value);
        Node<T>* temp = headNode;

        // go to the position

        for(int i = 1; i < position - 1 && temp->nextNode != headNode; i++) {
            temp = temp->nextNode;
        }

        newNode->nextNode = temp->nextNode;
        temp->nextNode = newNode;

        cout<<"Insert at Position"<<endl;


    }
    void deleteAtHead() {
        if (headNode == nullptr) {
            cout << "List is empty" << endl;
            return;
        }

        Node<T>* temp = headNode;
        if(headNode->nextNode == headNode) {
            headNode = nullptr;
        } else {
            Node<T>* tail = headNode;

            while( tail->nextNode != headNode) {
                tail = tail->nextNode;
            }
            headNode = headNode->nextNode;
            tail->nextNode = headNode;
        }

        delete temp;
        cout<<"Deleted at head"<<endl;
    }


    void deleteAtTail() {
        if (headNode == nullptr) {
            cout << "List is empty" << endl;
            return;
        }

        Node<T>* temp = headNode;
        Node<T>* prev = nullptr;

        while (temp->nextNode != headNode) {
            prev = temp;
            temp = temp->nextNode;
        }

        if (prev == nullptr) {
            headNode = nullptr;
        } else {
            prev->nextNode = headNode;
        }

        delete temp;

        cout<<"Deleted at Tail"<<endl;
    }

    void deleteAtPosition(int position) {
        if(headNode == nullptr) {
            cout << "List is empty" << endl;
            return;
        }

        if (position == 1) {
            deleteAtHead();
            return;
        }

        Node<T>* temp = headNode;
        Node<T>* prev = nullptr;

        for(int i = 1; i < position && temp->nextNode != headNode; i++) {
            prev = temp;
            temp = temp->nextNode;
        }

        if (temp == headNode) {
            cout << "Position is not in the bounds" << endl;
            return;
        }

        prev->nextNode = temp->nextNode;
        delete temp;

        cout<<"Deleted at Position"<<endl;
    }


    void search(T value) {
        if (headNode == nullptr) {
            cout << "List is empty" << endl;
            return;
        }

        Node<T>* temp = headNode;
        int position = 1;
        do {
            if (temp->data.isEqual(value)) {
                cout << "Element was found at position " << position << endl;
                return;
            }
            temp = temp->nextNode;
            position++;
        } while (temp != headNode);

        cout << "Element is not found in the list" << endl;
    }
    void printList() {
        if (headNode == nullptr) {
            cout << "List is empty" << endl;
            return;
        }
        Node<T>* temp = headNode;
        do {
            temp->data.print();
            temp = temp->nextNode;
        } while (temp != headNode);
    }

    //Optional Tasks
    //Basic Funtions
    void reverseCLList() {
        if (headNode == nullptr || headNode->nextNode == headNode) { // to see if the list has one or no nodes
            cout << "List reversed" << endl;
            return;
        }

        Node<T>* prev = headNode;
        Node<T>* curr = headNode->nextNode;
        Node<T>* next;

        while (curr != headNode) {
            next = curr->nextNode;
            curr->nextNode = prev;
            prev = curr;
            curr = next;
        }

        curr->nextNode = prev;  // change last node

        headNode = prev;

        cout << "List reversed" << endl;


    }
    void sortCLList() {
        if (headNode == nullptr || headNode->nextNode == headNode) {
            cout << "List has been sorted by value" << endl;
            return;
        }

        int n = countNodes();
        Node<T>* curr;
        Node<T>* nextNode;

        for (int i = 0; i < n - 1; i++) {
            curr = headNode;
            for (int j = 0; j < n - 1; j++) {
                nextNode = curr->nextNode;
                if (curr->data.value > nextNode->data.value) {
                    // Swap data
                    std::swap(curr->data, nextNode->data);


                }
                curr = curr->nextNode;
            }
        }
        cout << "List has been sorted" << endl;

    }

    void printHeadNode() {
        if (headNode == nullptr) {
            cout << "List is empty" << endl;
            return;
        }
        cout << "Head Node:" << endl;
        headNode->data.print();
    }

    void printLastNode() {
        if (headNode == nullptr) {
            cout << "The List is empty" << endl;
            return;
        }
        Node<T>* temp = headNode;
        while (temp->nextNode != headNode) {
            temp = temp->nextNode;
        }
        cout << "Last Node:" << endl;
        temp->data.print();
    }

    void isListEmpty() {
        if (headNode == nullptr) {
            cout << "The List is empty" << endl;
        } else {
            cout << "There are items in the list" << endl;
        }
    }
    int countNodes() {
        if (headNode == nullptr) {
            return 0;
        }
        int count = 1;
        Node<T>* temp = headNode;
        while (temp->nextNode != headNode) {
            temp = temp->nextNode;
            count++;
        }
        return count;
    }

    //Optional Tasks
    // Advanced Functions
    void convertCLList() {
        if (headNode == nullptr || headNode->nextNode == headNode) {
            cout << "List is now a singly Linked List" << endl;
            return;
        }

        Node<T>* temp = headNode;
        while (temp->nextNode != headNode) {
            temp = temp->nextNode;
        }

        // to change to singly linked list we change next ptr to null instead of head
        temp->nextNode = nullptr;
        cout << "List is now a singly linked list" << endl;
    }
    void updateNodeValue(int pos, T newValue) {
        if (headNode == nullptr) {
            cout << "The List is empty" << endl;
            return;
        }

        if (pos < 1) {
            cout << "This position is not a valid entry" << endl;
            return;
        }

        Node<T>* temp = headNode;
        int index = 1;
        do {
            if (index == pos) {
                temp->data = newValue;
                cout << "The Node at position " << pos << " has been updated" << endl;
                return;
            }
            temp = temp->nextNode;
            index++;
        } while (temp != headNode);

        cout << "The position is not in the list" << endl;
    }

    void displaySpecificColorNode(string color) {
        if (headNode == nullptr) {
            cout << "The List is empty" << endl;
            return;
        }

        Node<T>* temp = headNode;
        bool isFound = false;
        do {
            if (temp->data.propertyColor == color) {
                temp->data.print();
                isFound = true;
            }
            temp = temp->nextNode;
        } while (temp != headNode);

        if (!isFound) {
            cout << "There are no nodes with the color: " << color << "." << endl;
        }
    }

    void mergeCLList(CircularLinkedList<T>& anotherList) {
        if (anotherList.headNode == nullptr) {
            cout << "There is nothing to merge because the 2nd list is empty" << endl;
            return;
        }

        if (headNode == nullptr) {
            // if main list is empty
            headNode = anotherList.headNode;
            cout << "The two lists have been merged together" << endl;
            return;
        }

        // get the tail of last
        Node<T>* tail1 = headNode;
        while (tail1->nextNode != headNode) {
            tail1 = tail1->nextNode;
        }

        // Find the tail of the other list
        Node<T>* tail2 = anotherList.headNode;
        while (tail2->nextNode != anotherList.headNode) {
            tail2 = tail2->nextNode;
        }

        // Merge the two lists
        tail1->nextNode = anotherList.headNode;
        tail2->nextNode = headNode;

        cout << "The two lists have been merged together" << endl;
    }

};

// Main function to demonstrate the LinkedList class
int main() {
    // Create a LinkedList of Data objects
    CircularLinkedList<MonopolyBoard> list;
    MonopolyBoard item1("House", "Brown", 5000, 750);
    MonopolyBoard item2("Car", "Red", 1000, 150);
    MonopolyBoard item3("Boat", "White", 3500, 300);
    MonopolyBoard item4("Pool", "Blue", 1150, 50);
    MonopolyBoard item5("Dog", "Black", 50, 10);
    MonopolyBoard item6("Lambo", "Yellow", 1500, 500);
    MonopolyBoard item7("Mansion", "White", 10000, 1500);

    MonopolyBoard item8("Pencil", "Yellow", 2, 1);

// Insert elements at the end
    list.insertAtHead(item1);
    list.insertAtTail(item2);
    list.insertAtTail(item4);
    list.insertAtTail(item5);
    list.insertAtPosition(item6, 2);
    list.printList();

    cout << "New Segment" << endl;
    list.deleteAtHead();
    list.deleteAtTail();
    list.printList();

    list.deleteAtPosition(2);
    list.printList();
    list.search(item4);

//Optional Basic Tasks

    list.insertAtHead(item7);
    list.printList();
    list.reverseCLList();
    list.printList();

    list.insertAtPosition(item8, 2);
    list.sortCLList();
    list.printList();
    list.printHeadNode();
    list.printLastNode();
    list.isListEmpty();
    cout << list.countNodes() << " nodes." << endl;

//Optional Advanced Tasks
    list.printList();
    //list.convertCLList();
    MonopolyBoard item10("pen", "Black", 5, 1);
    list.updateNodeValue(1, item10);
    list.printList();
    cout << endl;
    list.displaySpecificColorNode("Black");
    cout << endl;

    CircularLinkedList<MonopolyBoard> list2;
    MonopolyBoard item12("Shoe", "Red", 10, 1);
    MonopolyBoard item13("Honda", "Blue", 500, 25);
    MonopolyBoard item14("Ferarri", "Red", 10000, 250);
    list2.insertAtHead(item12);
    list2.insertAtTail(item13);
    list2.insertAtTail(item14);
    list.mergeCLList(list2);
    list.printList();
    cout << endl;
    list.sortCLList();
    list.printList();
    return 0;
}
