# Hospital Management System

## Introduction

- Uses **queue** data structure.

-   Hospitals play a vital role in our lives by offering the greatest
    medical care to those with a variety of illnesses. The purpose of
    this digitalized hospital management system is to make the task of
    dealing with patients more easier and efficient. This system keeps
    track of all the patients waiting to be called.

-   This project aims to solve a real-world problem which is hospital
    queues. The hospital management system replicates the *queues* that
    you see in hospitals. When a patient enters the hospital, they are
    sent to wait in a line, also called a queue.

-   This follows the *FIFO* (First-in-First-Out) property. The patient who
    came first, will be called first. Any new patient will be sent at
    the end of the queue.

## Methodology

-   Tools and technologies used:

    -   C++

    -   String library

    -   Structs in C++

## Project Design

-   The code works by using an infinite loop that only stops when the
    user enters the option to quit. It uses a "switch" conditional to
    match options with the input.

-   The size of the queue is finalized at compile-time.

-   It implements the default queue operations; enqueue(), dequeue(),
    peek(), isFull(), and isEmpty()

-   It has 4 options:

    1.  Enter a patient into the queue, if queue is not overflown.

    2.  Remove a patient from the queue, if the queue isn't under-flown.

    3.  Check the current patient.

    4.  Quit the program.

## Implementation

-   Before the main function, a couple of things are initialized:

    -   A struct named "queue" which has 3 properties:

        -   A string for the patients name

        -   An integer to keep track of the front of the queue, which is
            initially 0.

        -   An integer for the current size of the queue.

-   A global variable for statically setting the size of the queue.

-   The queue operations are implemented to do the following tasks:

    -   **`void enqueue(queue\* q);`** adds a patient to the queue is the
        queue is not overflown.

    -   **`void dequeue(queue\* q);`** removes a patient from the queue if
        the queue is not empty.

    -   **`string peek(queue\* q);`** returns the current patient at the
        front of the queue.

    -   **`bool isEmpty(queue\* q);`** checks the condition for underflow.

    -   **`bool isFull(queue\* q);`** checks the condition for overflow.

-   With every addition of a patient, the size increases.

-   With every removal of a patient, the size decreases and the "front"
    of the queue points at the next element.

## Conclusion

-   The source code for the hospital management system fulfills all the
    necessary tasks, without any errors. The queue is properly
    implemented and all the operations have separate function calls.