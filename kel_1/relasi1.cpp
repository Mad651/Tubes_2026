#include "relasi1.h"
#include <iostream>
using namespace std;

void create_list_rel1(List_rel1 &L) {
  L.first = nullptr;
}

adr_rel1 alokasi_rel1(adr_child1 child) {
  adr_rel1 P = new elm_rel1;
  P->child = child;
  P->next = nullptr;
  return P;
}

void insert_first_rel1(List_rel1 &L, adr_rel1 P) {
  if (L.first == nullptr) {
      L.first = P;
  } else {
      P->next = L.first;
      L.first = p;
  }
}

void insert_last_rel1(List_rel1 &L, adr_rel1 P) {
  if (L.first == nullptr) {
      L.first = P;
  } else {
      adr_rel1 Q = L.first;
      while (Q->next != nullptr) {
          Q = Q->next;
      }
    Q->next = P;
  }
}

void delete_first_rel1(List_rel1 &L, adr_rel1 &P) {
  if (L.first != nullptr) {
      P = L.first;
      L.first = L.first->next;
      P->next = nullptr;
  } else {
      P = nullptr;
  }
}

void delete_last_rel1(List_rel1 &L, adr_crel1 &P) {
  if (L.first != nullptr) {
    if (L.first->next == nullptr) {
        P = L.first;
        L.first = nullptr;
    } else {
        adr_rel1 Q = L.first;
        while (Q->next->next != nullptr) {
            Q = Q->next;
        }
        P = Q->next;
        Q->next = nullptr;
    }
  } else {
      P = nullptr;
  }
}

void delete_rel1(List_rel1 &L, adr_rel1 &P) {
  if (P != nullptr && L.first != nullptr) {
    if (P == L.first) {
        delete_first_rel1(L, P);
    } else {
        adr_rel1 Q = L.first;
        while (Q->next != nullptr && Q->next != P) {
              Q = Q->next;
        }
        if (Q->next == P) {
            Q->next = P->next;
            P->next = nullptr;
        }
    }
  }
}

void print_list_rel1(List_rel1 L, bool all) {
  adr_rel1 P = L.first;
  while (P != nullptr) {
      cout << P->child << endl;
      if (all) {
          P = P->next;
      } else {
          P = nullptr;
      }
  }
}

adr_rel1 find_element_rel1(List_rel1 L, adr_child1 child) {
  adr_rel1 P = L.first;
  while (P != nullptr) {
      if (P->child == child) {
          return P;
      }
      P = P->next;
  }
return nullptr;
}
