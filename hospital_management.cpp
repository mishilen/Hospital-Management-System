#include <iostream>
#include <string>
using namespace std;

#define CAPACITY 3

typedef struct
{
    string person[CAPACITY];
    int front;
    int size;
}
queue;

void enqueue(queue* q);
void dequeue(queue* q);
string peek(queue* q);
bool isEmpty(queue* q);
bool isFull(queue* q);

int main() {
    int option;
    queue q;
    q.front = 0;
    q.size = 0; 

    cout<<"Capacity of the queue is "<<CAPACITY<<endl;

    while (true) {
        cout<<"0. Quit\n1. Enqueue\n2. Dequeue\n3. Peek\n";
        cin>>option;
        switch (option) {
            case 0:
                return 0;
            case 1:
                enqueue(&q);
                break;
            case 2:
                dequeue(&q);
                break;
            case 3:
                cout<<"Patient up next is: "<<peek(&q)<<endl;
                break;
            default:
                cout<<"Invalid Usage."<<endl;
        }
    }
}

void enqueue(queue* q) {
    if (isFull(q)) {
        return;
    }

    string value;
    cout<<"Enter name of patient: ";
    cin>>value;
    
    if (q->size + q->front == CAPACITY) {
        q->person[q->size + --q->front] = value;
    } else {
        q->person[q->size + q->front] = value;
        q->size++;
    }

    cout<<value<<" added to the queue.\n";
}

void dequeue(queue* q) {
    if (isEmpty(q)) {
        return;
    }

    cout<<q->person[q->front]<<" has been removed from queue.\n";
    q->front++;
    q->size--;
}

string peek(queue* q) {
    if (isEmpty(q)) {
        return "Queue is empty";
    }
    
    return q->person[q->front];
}

bool isEmpty(queue* q) {
    if (q->size > 0) {
        return false;
    }

    cout<<"Queue is empty.\n";
    return true;
}

bool isFull(queue* q) {
    if (q->size < CAPACITY) {
        return false;
    }

    cout<<"Queue is full.\n";
    return true;
}