#include <iostream>
using namespace std;

struct Node
{
    int info;
    Node* link;
};

Node* CreateNode(int value)
{
    Node* tmp = new Node;
    tmp->info = value;
    tmp->link = nullptr;
    return tmp;
}

void Append(Node*& first, Node*& last, int value)
{
    Node* tmp = CreateNode(value);

    if (first == nullptr)
    {
        first = tmp;
        last = tmp;
    }
    else
    {
        last->link = tmp;
        last = tmp;
    }
}

void BuildList(Node*& first, Node*& last, const int a[], int n)
{
    for (int i = 0; i < n; i++)
        Append(first, last, a[i]);
}

void PrintList(Node* first)
{
    Node* p = first;
    while (p != nullptr)
    {
        cout << p->info;
        if (p->link != nullptr)
            cout << " -> ";
        p = p->link;
    }
    cout << endl;
}

// РЕКУРСІЯ
int SumPositiveRec(Node* first)
{
    if (first == nullptr)
        return 0;

    if (first->info > 0)
        return first->info + SumPositiveRec(first->link);

    return SumPositiveRec(first->link);
}

void DestroyList(Node*& first)
{
    while (first != nullptr)
    {
        Node* tmp = first->link;
        delete first;
        first = tmp;
    }
}

int main()
{
    Node* first = nullptr;
    Node* last = nullptr;

    int a[] = { 7, -3, 0, 12, -8, 5, -1, 9 };
    int n = sizeof(a) / sizeof(a[0]);

    BuildList(first, last, a, n);

    cout << "Список: ";
    PrintList(first);

    int sum = SumPositiveRec(first);
    cout << "Сума додатних елементів (рекурсія): " << sum << endl;

    DestroyList(first);
    last = nullptr;

    return 0;
}