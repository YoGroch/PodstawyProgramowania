#include <vector>

int arrayPlusArray(std::vector<int> a, std::vector<int> b) {
    int total = 0;
    for (int num : a) {
        total += num;
    }
    for (int num : b) {
        total += num;
    }
    return total;
}
