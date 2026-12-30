#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

class LinkedList
{
private:
    Node *head;

public:
    LinkedList()
    {
        head = nullptr;
    }

    bool isEmpty()
    {
        return head == nullptr;
    }

    void insertAtBeginning(int value)
    {
        Node *newNode = new Node(value);

        newNode->next = head;
        head = newNode;
    }

    void insertAtEnd(int value)
    {
        Node *newNode = new Node(value);

        if (isEmpty())
        {
            head = newNode;
            return;
        }

        Node *temp = head;

        while (temp->next != nullptr)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    void insertAtPosition(int value, int position)
    {
        if (position < 1)
        {
            cout << "Invalid Position!" << endl;
            return;
        }

        if (position == 1)
        {
            insertAtBeginning(value);
            return;
        }

        Node *temp = head;

        for (int i = 1; i < position - 1 && temp != nullptr; i++)
        {
            temp = temp->next;
        }

        if (temp == nullptr)
        {
            cout << "Invalid Position!" << endl;
            return;
        }

        Node *newNode = new Node(value);

        newNode->next = temp->next;
        temp->next = newNode;
    }

    void deleteFromBeginning()
    {
        if (isEmpty())
        {
            cout << "List is Empty!" << endl;
            return;
        }

        Node *temp = head;

        head = head->next;

        delete temp;
    }

    void deleteFromEnd()
    {
        if (isEmpty())
        {
            cout << "List is Empty!" << endl;
            return;
        }

        if (head->next == nullptr)
        {
            delete head;
            head = nullptr;
            return;
        }

        Node *temp = head;

        while (temp->next->next != nullptr)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = nullptr;
    }

    void deleteByValue(int value)
    {
        if (isEmpty())
        {
            cout << "List is Empty!" << endl;
            return;
        }

        if (head->data == value)
        {
            deleteFromBeginning();
            return;
        }

        Node *temp = head;

        while (temp->next != nullptr && temp->next->data != value)
        {
            temp = temp->next;
        }

        if (temp->next == nullptr)
        {
            cout << "Value Not Found!" << endl;
            return;
        }

        Node *delNode = temp->next;

        temp->next = delNode->next;

        delete delNode;
    }

    bool search(int value)
    {
        Node *temp = head;

        while (temp != nullptr)
        {
            if (temp->data == value)
            {
                return true;
            }

            temp = temp->next;
        }

        return false;
    }

    int size()
    {
        int count = 0;

        Node *temp = head;

        while (temp != nullptr)
        {
            count++;
            temp = temp->next;
        }

        return count;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "List is Empty!" << endl;
            return;
        }

        Node *temp = head;

        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    ~LinkedList()
    {
        while (!isEmpty())
        {
            deleteFromBeginning();
        }
    }
};

int main()
{
    LinkedList list;

    list.insertAtBeginning(10);
    list.insertAtBeginning(20);

    list.insertAtEnd(30);
    list.insertAtEnd(40);

    cout << "Linked List: ";
    list.display();

    list.insertAtPosition(25, 3);

    cout << "After Insert: ";
    list.display();

    list.deleteFromBeginning();

    cout << "After Delete Beginning: ";
    list.display();

    list.deleteFromEnd();

    cout << "After Delete End: ";
    list.display();

    list.deleteByValue(25);

    cout << "After Delete By Value: ";
    list.display();

    cout << "Size: " << list.size() << endl;

    if (list.search(30))
        cout << "Value Found!" << endl;
    else
        cout << "Value Not Found!" << endl;

    return 0;
}
