#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

// Insert di akhir list
void insertEnd(int nilai) {
    Node* baru = new Node();
    baru->data = nilai;
    baru->prev = NULL;
    baru->next = NULL;

    if (head == NULL) { 
        head = tail = baru;
    } else {
        tail->next = baru;
        baru->prev = tail;
        tail = baru;
    }
}

// Delete node terakhir
void deleteLast() {
    if (tail == NULL) {
        cout << "List kosong.\n";
        return;
    }
    if (head == tail) { 
        delete head;
        head = tail = NULL;
    } else {
        Node* hapus = tail;
        tail = tail->prev;
        tail->next = NULL;
        delete hapus;
    }
}

// View dari depan ke belakang
void viewForward() {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Reverse list TANPA node baru
void reverseList() {
    Node* curr = head;
    Node* temp = NULL;

    while (curr != NULL) {
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;
        curr = curr->prev;
    }

    if (temp != NULL)
        head = temp->prev;

    // Setelah reverse, tukar head dan tail
    Node* swapTemp = head;
    head = tail;
    tail = swapTemp;
}

int main() {
    int menu, nilai;

    do {
        cout << "Menu: 1 insert (end), 2 delete (last), 3 view (depan), 4 reverse & view (depan), 0 exit\n";
        cin >> menu;

        switch (menu) {
            case 1:
                cout << "Masukkan nilai: ";
                cin >> nilai;
                insertEnd(nilai);
                break;

            case 2:
                deleteLast();
                break;

            case 3:
                viewForward();
                break;

            case 4:
                reverseList();
                cout << "List setelah di-reverse: ";
                viewForward();
                break;

            case 0:
                break;

            default:
                cout << "Menu tidak valid.\n";
        }

    } while (menu != 0);

    return 0;
}
