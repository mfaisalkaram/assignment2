#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    
      Node(int val)
      {
        data=val;
        next=NULL;
      }
};
class Queue{
      public:
      Node*head;
      Node*tail;

      Queue()
      {
        head=tail=NULL;
      }

      void enqueue(int val)
      {
         Node* newNode=new Node(val);
         if(empty())
         {
            head=tail=newNode;
         }
         else
         {
            tail->next=newNode;
            tail=newNode;
         }
      }
      void dequeue()
      {
         Node* temp=head;
         head=head->next;
         delete temp;
      }
      int getvalue()
      {
        if(empty())
        {
            cout<<"The queue is empty:"<<endl;
            return -1;
        }
        return head->data;
      }
      bool empty()
      {
        return head==NULL;
      }
};
int main()
{
    Queue q1;
    q1.enqueue(1);
    q1.enqueue(2);
    q1.enqueue(3);
    q1.enqueue(4);

    while(!q1.empty())
    {
        cout<<q1.getvalue()<<" ";
        q1.dequeue();
    }
    return 0;
}