#pragma once
#include<iostream>

using namespace std;

template <class T>
class clsDblLinkedList
{

protected :
    int _Size = 0;

public :
    class Node
    {
    public:

        T value;
        Node* next;
        Node* prev;
    };
    

    Node* head = NULL;

    void InsertAtBeginning(T value)
    {

        Node* new_node = new Node();

        new_node->value = value;
        new_node->next = head;
        new_node->prev = NULL;

        if (head != NULL)
        {
            head->prev = new_node;
        }

        head = new_node;
        _Size++;
    }

    void PrintList()
    {
        Node* Current = head;
        while (Current != NULL) {
            cout << Current->value << " ";
            Current = Current->next;
        }
        cout << "\n";
        /*delete Current;*/

    }

    Node* Find(T Value)
    {
        Node* Current = head;
        while (Current != NULL)
        {

            if (Current->value == Value)
                return Current;

            Current = Current->next;
        }

        return NULL;

    }

    void InsertAfter(Node* Current, T Value)
    {
        Node* new_node = new Node();
        new_node->value = Value;
        new_node->next = Current->next;
        new_node->prev = Current;

        if (Current->next != NULL)
        {
            Current->next->prev = new_node;
        }
        Current->next = new_node;
        _Size++;
    }

    bool InsertAfter(int Index, T Value)
    {
        Node* Current = GetNode(Index);
        if (Current != NULL)
        {
            InsertAfter(Current, Value);
            return true;
        }
        else
            return false;
    }

    void InsertAtEnd(T Value)
    {
        Node* newnode = new Node();
        newnode->value = Value;
        newnode->next = NULL;

        if (head == NULL)
        {
            newnode->prev = NULL;
            head = newnode;
        }
        else
        {
            Node* Current = head;

            while (Current->next != NULL)
            {
                Current = Current->next;
            }
            Current->next = newnode;
            newnode->prev = Current;
        }
        _Size++;
    }

    void DeleteNode(Node*& NodeToDelete)
    {
        if (head == NULL || NodeToDelete == NULL)
        {
            return;
        }

        if (head == NodeToDelete)
        {
            head = NodeToDelete->next;
        }

        if (NodeToDelete->next != NULL)
        {
            NodeToDelete->next->prev = NodeToDelete->prev;
        }

        if (NodeToDelete->prev != NULL)
        {
            NodeToDelete->prev->next = NodeToDelete->next;
        }

        delete NodeToDelete;
        _Size--;
    }

    void DeleteFirstNode()
    {
        if (head == NULL)
        {
            return;
        }

        Node* temp = head;
        head = head->next;

        if (head != NULL)
        {
            head->prev = NULL;
        }
        delete temp;
        _Size--;
    }

    void DeleteLastNode()
    {
        if (head == NULL)
        {
            return;
        }
        if (head->next == NULL)
        {
            delete head;
            head = NULL;
            return;
        }

        Node* Current = head;
        while (Current->next->next != NULL)
        {
            Current = Current->next;
        }
        Node* temp = Current->next;
        Current->next = NULL;
        delete temp;
        _Size--;
    }

    int Size()
    {
        return _Size;
    }

    bool IsEmpty()
    {
        return _Size == 0;
    }
    
    void Clear()
    {
        while (_Size > 0)
        {
            DeleteFirstNode();
        }
    }

    void Reverse()
    {
        Node* Current = head;
        Node* temp = NULL;

        while (Current != NULL)
        {
            temp = Current->prev;

            Current->prev = Current->next;
            Current->next = temp;

            Current = Current->prev;
        }

        if (temp != NULL)
        {
            head = temp->prev;
        }
    }

    Node* GetNode(int Index)
    {
        if (Index > _Size - 1 || Index < 0)
        {
            return NULL;
        }

        int Counter = 0;
        Node* Current = head;
        while (Current != NULL)
        {
            
            if (Counter == Index)
            {
                return Current;
            }
            
            Counter++;
            Current = Current->next;
        }
        
    }

    T GetItem(int Index)
    {
        Node* ItemNode = GetNode(Index);
        
        if (ItemNode == NULL)
        {
            return NULL;
        }
        else
            return ItemNode->value;

    }

    bool UpdateNodeValue(int Index, T NewValue)
    {
        Node* ItemNode = GetNode(Index);

        if (ItemNode == NULL)
            return false;

        ItemNode->value = NewValue;
        return true;
    }
};

