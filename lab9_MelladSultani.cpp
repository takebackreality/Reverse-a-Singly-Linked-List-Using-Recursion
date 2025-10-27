#include <iostream>

using namespace std;

struct NODE 
{
    int value;
    NODE* link;
};

void Build_link(NODE*& Ohead);
void Print_link(NODE* head);
void Traverse(NODE* Current, NODE*& Nhead, NODE*& Ntail);

void Build_link(NODE*& Ohead) {
    int data[] = {23, 56, 12, 88, 103, 11, 33};
    int n = sizeof(data) / sizeof(data[0]);

    Ohead = nullptr;
    NODE* tail = nullptr; 

    for (int i = 0; i < n; i++) {
        NODE* newNode = new NODE;
        newNode->value = data[i];
        newNode->link = nullptr;

        if (Ohead == nullptr) {
            Ohead = newNode;
            tail = newNode;
        } else {
            tail->link = newNode;
            tail = newNode;
        }
    }
}

void Print_link(NODE* head) {
    NODE* current = head;
    while (current != nullptr) {
        cout << current->value << " ";
        current = current->link;
    }
    cout << endl;
}

void Traverse(NODE* Current, NODE*& Nhead, NODE*& Ntail) {
    if (Current->link == nullptr) {
        Nhead = Current;
        Ntail = Current;
        return;
    }

    Traverse(Current->link, Nhead, Ntail);

    Ntail->link = Current;
    Ntail = Current;
    Ntail->link = nullptr; 
}

int main() {
    NODE* Ohead = nullptr;
    NODE* Nhead = nullptr;
    NODE* Ntail = nullptr;

    Build_link(Ohead);
    cout << "Original list: ";
    Print_link(Ohead);

    Traverse(Ohead, Nhead, Ntail);

    cout << "Reversed list: ";
    Print_link(Nhead);

    return 0;
}
