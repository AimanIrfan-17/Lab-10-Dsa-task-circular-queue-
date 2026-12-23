#include <iostream>
using namespace std;

const int MAX = 5;

class CircularQueue {
    int items[MAX];
    int front = 0, count = 0;
public:
    bool isEmpty() const { return count == 0; }
    bool isFull() const { return count == MAX; }

    void enqueue(int value) {
        if (isFull()) { cout << "Queue overflow\n"; return; }
        items[(front + count) % MAX] = value;
        count++;
    }

    void dequeue() {
        if (isEmpty()) { cout << "Queue underflow\n"; return; }
        cout << "Removed " << items[front] << "\n";
        front = (front + 1) % MAX;
        count--;
    }

    void display() const {
        for (int i = 0; i < count; i++) cout << items[(front + i) % MAX] << " ";
        cout << "\n";
    }
};

int main() {
    CircularQueue q;
    for (int i = 1; i <= 5; i++) q.enqueue(i * 10);
    q.dequeue();
    q.enqueue(60);
    q.display();
}

