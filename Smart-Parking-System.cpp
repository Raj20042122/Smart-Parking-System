#include <iostream>
#include <queue>
#include <map>

using namespace std;

priority_queue<int, vector<int>, greater<int>> minHeap;
map<int, bool> slotStatus;

void initializeSlots(int n) {
    while (!minHeap.empty()) minHeap.pop();  // clear heap if reinitializing
    slotStatus.clear();                      // clear slotStatus if reinitializing

    for (int i = 1; i <= n; ++i) {
        minHeap.push(i);
        slotStatus[i] = false;
    }
}

int assignSlot() {
    if (minHeap.empty()) return -1;
    int slot = minHeap.top();
    minHeap.pop();
    slotStatus[slot] = true;
    return slot;
}

void releaseSlot(int slot) {
    if (slotStatus.count(slot) && slotStatus[slot]) {
        minHeap.push(slot);
        slotStatus[slot] = false;
    }
}

// Optional: test code
int main() {
    initializeSlots(5);
    int s1 = assignSlot(); cout << "Assigned: " << s1 << endl;
    int s2 = assignSlot(); cout << "Assigned: " << s2 << endl;

    releaseSlot(s1);
    int s3 = assignSlot(); cout << "Assigned: " << s3 << endl;

    return 0;
}
