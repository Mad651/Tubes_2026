#include "relasi1.h"
#include <iostream>
using namespace std;

void create_list_rel1(List_rel1_ &L) {
  L.first = nullptr;
  L.last = nullptr;
}

adr_rel1 alokasi_rel1(adr_Child1 child) {
  adr_rel1 P = new elm_rel1;
  P->child = child;
  P->next = nullptr;
  P->prev = nullptr;
  return P;
}

void insert_last_rel1(List_rel1 &L, adr_rel1 P) {
  if (L.first == nullptr) {
  L.last = P;
  } else {
    P->prev = L.last;
    L.last->next = P;
    L.last = P;
  }
}

void delete_first_rel1(List_rel1 &L, adr_rel1 &P) {
  if (L.first != nullptr) {
      P = L.first;
      if (L.first == L.last) {
          L.first = nullptr;
          L.last = nullptr;
      } else {
          L.first = L.first->next;
          L.first->prev = nullptr;
          P->next = nullptr;
        }
    }
  } else {
    P = nullptr;
  }
}

void delete_last_rel1(List_rel1 &L, adr_rel1 &P) {
  if (L.first != nullptr) {
      P = L.last;
      if (L.first == L.last) {
          L.first = nullptr;
          L.last = nullptr;
      } else {
          L.last = L.last->prev;
          L.last->next = nullptr;
          P->prev = nullptr;
      }
  } else {
      P = nullptr;
  }
}

void delete_rel1(List_rel1 &L, adr_rel1 &P) {
  if (P != nullptr && L.first != nullptr) {
      if (P == L.first) {
          delete_first_rel1(L, P);
      } else if (P == L.Last) {
          delete_last_rel1(L, P);
      } else {
          P->prev->next = P->next;
          P->next->prev = P->prev;
          P->next = nullptr;
          P->prev = nullptr;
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
