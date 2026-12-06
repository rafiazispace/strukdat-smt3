#include "multilist.h"

int main() {
    listinduk L;
    listanak LA;
    address P, Q;
    address_anak A, B;

    cout << "=== 1. Create list & cek kosong ===" << endl;
    CreateList(L);
    CreateListAnak(LA);
    cout << "ListEmpty induk : " << ListEmpty(L) << endl;
    cout << "ListEmpty anak  : " << ListEmptyAnak(LA) << endl;

    cout << endl << "=== 2. Alokasi & dealokasi ===" << endl;
    P = alokasi(99);
    A = alokasiAnak(999);
    cout << "Induk " << P->info << " dan anak " << A->info << " dialokasi" << endl;
    dealokasiAnak(A);
    dealokasi(P);
    cout << "Keduanya sudah didealokasi" << endl;

    cout << endl << "=== 3. Insert induk (First, Last, After) ===" << endl;
    insertFirst(L, alokasi(2));                      
    insertFirst(L, alokasi(1));                       
    insertLast(L, alokasi(5));                         
    insertAfter(L, alokasi(3), findElm(L, 2));       
    insertAfter(L, alokasi(4), findElm(L, 3));      
    printInfo(L);
    cout << "Jumlah pegawai: " << nbList(L) << endl;

    cout << endl << "=== 4. Pencarian induk ===" << endl;
    P = findElm(L, 3);
    cout << "findElm(3) ketemu       : " << (P != Nil) << endl;
    cout << "fFindElm(P)             : " << fFindElm(L, P) << endl;
    Q = findBefore(L, P);
    cout << "findBefore pegawai 3    : " << Q->info << endl;

    cout << endl << "=== 5. Insert anak (First, Last, After) ===" << endl;
    P = findElm(L, 1);
    insertLastAnak(P->lanak, alokasiAnak(12));       
    insertFirstAnak(P->lanak, alokasiAnak(11));    
    insertLastAnak(P->lanak, alokasiAnak(15));       
    insertAfterAnak(P->lanak, alokasiAnak(13), findElm(P->lanak, 12));   // 11 12 13 15
    insertAfterAnak(P->lanak, alokasiAnak(14), findElm(P->lanak, 13));   // 11 12 13 14 15
    P = findElm(L, 3);
    insertLastAnak(P->lanak, alokasiAnak(31));
    insertLastAnak(P->lanak, alokasiAnak(32));
    printInfo(L);

    cout << endl << "=== 6. Pencarian anak & jumlah anak ===" << endl;
    P = findElm(L, 1);
    A = findElm(P->lanak, 13);
    cout << "findElm anak 13 ketemu  : " << (A != Nil) << endl;
    cout << "fFindElmanak(A)         : " << fFindElmanak(P->lanak, A) << endl;
    B = findBeforeAnak(P->lanak, P->info, A);
    cout << "findBeforeAnak anak 13  : " << B->info << endl;
    cout << "Jumlah anak pegawai 1   : " << nbListAnak(P->lanak) << endl;
    cout << "Anak pegawai 1          : ";
    printInfoAnak(P->lanak);

    cout << endl << "=== 7. Delete anak pegawai 1 ===" << endl;
    delFirstAnak(P->lanak, A);                       
    cout << "delFirstAnak : " << A->info << endl;
    dealokasiAnak(A);
    delLastAnak(P->lanak, A);                        
    cout << "delLastAnak  : " << A->info << endl;
    dealokasiAnak(A);
    delAfterAnak(P->lanak, A, findElm(P->lanak, 12));   
    cout << "delAfterAnak : " << A->info << endl;
    dealokasiAnak(A);
    delPAnak(P->lanak, 14);                         
    delPAnak(P->lanak, 77);                       
    printInfo(L);

    cout << endl << "=== 8. Delete induk ===" << endl;
    delFirst(L, P);                                 
    cout << "delFirst : " << P->info << endl;
    dealokasi(P);                                    
    delLast(L, P);                                   
    cout << "delLast  : " << P->info << endl;
    dealokasi(P);
    delAfter(L, P, findElm(L, 2));                  
    cout << "delAfter : " << P->info << endl;
    dealokasi(P);
    delP(L, 4);
    delP(L, 88);                                     
    printInfo(L);

    cout << endl << "=== 9. Delete semua ===" << endl;
    insertLast(L, alokasi(6));
    insertLast(L, alokasi(7));
    insertLastAnak(findElm(L, 7)->lanak, alokasiAnak(71));
    printInfo(L);
    delAll(L);
    printInfo(L);

    return 0;
}