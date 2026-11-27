#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
#include <algorithm>
#include <stdexcept>
#include <utility>
#include <cstddef>

using namespace std;

class MiniVector {
private:
    unordered_map<int, vector<float>> vectorStore;
    float calculateL2Distance(const vector<float>& a, const vector<float>& b) {
        float sum = 0.0f;
        for (size_t i = 0; i < a.size(); i++) {
            float diff = a[i] - b[i];
            sum += diff * diff;
        }
        return sum;
    }

public:
    void insert(int vectorId, const vector<float>& vectorData) {
        vectorStore[vectorId] = vectorData;
    }
    vector<int> searchTopK(const vector<float>& query, int k) {
        if (k <= 0) return {};
        priority_queue<pair<float, int>> maxHeap;
        for (const auto& [vectorId, vectorData] : vectorStore) {
            if (vectorData.size() != query.size()) {
                throw invalid_argument("Dimension Mismatch");
            }
            float distance = calculateL2Distance(query, vecorData);
            maxHeap.push({distance, vectorId});
            if (maxHeap.size() > static_cast<size_t>(k)) {
                maxHeap.pop();
            }
        }
        vector<int> result;
        while (!maxHeap.empty()) {
            result.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return result;
    }
}