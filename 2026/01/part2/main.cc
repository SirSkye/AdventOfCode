#include <iostream>
#include <unordered_map>
#include <climits>

int main() {
    std::unordered_map<int, int> counts;

    int id;
    while (std::cin >> id) {
        counts[id]++;
    }
    
    int first = counts.begin()->first;
    int second = counts.begin()->first;
    int third = counts.begin()->first;
    for (const auto& [key, value]: counts) {
        if (value < counts[first]) {
            third = second;
            second = first;
            first = key;
        }
        else if (value < counts[second]) {
            third = second;
            second = key;
        } 
        else if (value < counts[third]) third = key;
    }
    std::cout << first * second * third << std::endl;
}
