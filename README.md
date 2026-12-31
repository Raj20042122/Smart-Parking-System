# Smart Parking System (C++)

A lightweight C++ parking slot allocation implementation that always assigns the **nearest available slot** (lowest slot number) using a **min-heap** (`std::priority_queue`) and tracks occupancy with `std::map`.

## How It Works

| Function | Description | Time Complexity |
|---|---|---|
| `initializeSlots(int n)` | Clears any prior state and initializes slots `1..n` as free | `O(n log n)` |
| `assignSlot()` | Assigns and returns the lowest-numbered free slot, or `-1` if full | `O(log n)` |
| `releaseSlot(int slot)` | Marks an occupied slot as free and pushes it back into the min-heap | `O(log n)` |

## Run Locally

```bash
g++ -std=c++17 Smart-Parking-System.cpp -o smart_parking
./smart_parking
```

### Sample Output

```text
Assigned: 1
Assigned: 2
Assigned: 1
```
