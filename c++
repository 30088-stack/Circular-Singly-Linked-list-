#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertFront(int value) {
    Node* newNode = new Node();
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }

    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}

void insertBack(int value) {
    Node* newNode = new Node();
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->next = head;
}

void deleteNode(int value) {
    if (head == NULL) return;

    Node* curr = head;
    Node* prev = NULL;

    if (head->data == value) {
        Node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }

        if (head->next == head) {
            delete head;
            head = NULL;
            return;
        }

        temp->next = head->next;
        head = head->next;
        delete curr;
        return;
    }

   
    do {
        prev = curr;
        curr = curr->next;

        if (curr->data == value) {
            prev->next = curr->next;
            delete curr;
            return;
        }

    } while (curr != head);
}


void printList() {
    if (head == NULL) {
        cout << "List kosong\n";
        return;
    }

    Node* temp = head;
    cout << "Circular Linked List: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

int main() {
    insertFront(30);
    insertFront(20);
    insertFront(10);

    insertBack(40);
    insertBack(50);

    printList();

    cout << "Hapus node 30...\n";
    deleteNode(30);
    printList();

    cout << "Hapus node 10 (head)...\n";
    deleteNode(10);
    printList();

  return 0;
}
