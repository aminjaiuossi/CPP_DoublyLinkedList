
#include <iostream>
#include "clsDblLinkedList.h"

using namespace std;


int main()
{

    clsDblLinkedList <int> MydblLinkedList;

    if (MydblLinkedList.IsEmpty())
    {
        cout << "The linked list is empty :( \n";
    }
    else
        cout << "The linked list is not empty :) \n";

    MydblLinkedList.InsertAtBeginning(5);
    MydblLinkedList.InsertAtBeginning(4);
    MydblLinkedList.InsertAtBeginning(3);
    MydblLinkedList.InsertAtBeginning(2);
    MydblLinkedList.InsertAtBeginning(1);

   


    cout << "\nLinked List Contenet:\n";
    MydblLinkedList.PrintList();

    cout << "Linked List Size = " << MydblLinkedList.Size() << endl;

    MydblLinkedList.InsertAfter(1, 500);
    MydblLinkedList.PrintList();
   
   

    system("pause>0");

}