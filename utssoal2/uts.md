UJIAN TENGAH SEMESTER PRAKTIKUM STRUKTUR DATA CLO 3

Identitas Pengumpul

Nama: Arzaqi Fatih Muttaqin

NIM: 103112430092

Kelas: 12-IF-05

1. Kode Program

Berikut adalah kode program untuk mengimplementasikan doubly linked list
(Silakan ganti bahasa dan kode di bawah ini sesuai tugas Anda)

```File: main.cpp
 * Author: Arzaqi Fatih Muttaqin
 * NIM: 103112430092
 * Deskripsi: Program ini mengelola Doubly Linked List dengan menu sederhana yang memungkinkan pengguna menambah data di akhir list, menghapus data terakhir, menampilkan isi list dari depan, serta membalik urutan list tanpa membuat node baru. Semua operasi dijalankan melalui input menu hingga pengguna memilih keluar.
 */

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
```

2. Penjelasan Kode

Berikut adalah penjelasan alur logika dari kode program di atas:

Berikut **penjelasan kode program** dalam bentuk **narasi tanpa menampilkan kode**:

Program ini membuat sebuah doubly linked list yang dapat menyimpan bilangan bulat. Setiap elemen dalam list memiliki dua pointer: satu menunjuk ke elemen sebelumnya dan satu ke elemen berikutnya. Program menyimpan alamat elemen pertama sebagai _head_ dan terakhir sebagai _tail_. Saat pengguna memilih menu “insert”, program membuat node baru berisi angka yang dimasukkan lalu menempelkannya di bagian akhir list. Jika list masih kosong, node tersebut otomatis menjadi head dan tail.

Ketika memilih menu “delete last”, program memeriksa apakah list kosong. Jika ada datanya, program menghapus node paling belakang. Jika hanya ada satu node, head dan tail dikosongkan; jika lebih, tail dipindahkan ke node sebelumnya dan node lama dihapus.

Menu “view” menelusuri list mulai dari head ke tail sambil mencetak setiap nilai yang ditemukan.

Menu “reverse” membalik urutan list dengan menukar arah pointer di setiap node, tanpa membuat node baru. Setelah proses pembalikan selesai, posisi head dan tail juga ditukar agar list benar-benar terbalik. Setelah itu, program menampilkan isi list yang sudah dibalik.

Seluruh proses berjalan dalam loop menu hingga pengguna memilih keluar.

3. Output Program

Berikut adalah hasil eksekusi program (output) ketika dijalankan.

![[OutputSoal2.png]]

4. Penjelasan Lanjutan (Analisis Output)

Output tersebut menunjukkan bahwa program Doubly Linked List bekerja sesuai spesifikasi: pengguna melakukan empat kali operasi insert sehingga list menjadi 5, 10, 15, 20, kemudian ketika menu view dipilih program menampilkan isi list dengan benar. Setelah itu pengguna memilih delete last sehingga nilai terakhir (20) terhapus dan list berubah menjadi 5, 10, 15. Saat menu reverse dijalankan, program membalik urutan list tanpa membuat node baru, menghasilkan urutan 15, 10, 5, dan menampilkannya sebagai hasil reverse. Pada akhirnya pengguna memilih exit, sehingga program berhenti.

5. Kesimpulan

Berdasarkan implementasi dan pengujian kode di atas, dapat disimpulkan bahwa:

Kesimpulan dari program tersebut adalah bahwa program berhasil mengimplementasikan Doubly Linked List dengan benar, di mana seluruh operasi yang diminta insert di akhir list, delete elemen terakhir, menampilkan isi list dari depan, serta membalik urutan list tanpa membuat node barudapat berjalan sesuai fungsinya. Program mampu menerima input dari pengguna, memprosesnya berdasarkan menu yang dipilih, dan menghasilkan output yang tepat, seperti penambahan data 5, 10, 15, 20, penghapusan nilai terakhir (20), serta pembalikan list menjadi 15, 10, 5. Secara keseluruhan, program memenuhi seluruh spesifikasi soal dan menunjukkan bahwa manipulasi struktur data doubly linked list telah dilakukan dengan benar.