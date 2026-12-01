#include<bits/stdc++.h>
using namespace std;

int main() {
  ifstream file("input.txt");

  if (!file.is_open()) {
    cerr << "Error opening file.\n";
    return 1;
  }
  
  string line;
  unordered_map<int, int> freq;

  while (getline(file, line)) {
    int num = stoi(line);
    freq[num]++;
  }
  
  priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

  for (const auto& pair: freq) {
    pq.push({pair.second, pair.first});
  }

  int k = 3;
  int prod = 1;
  while (k--) {
    auto [freq, num] = pq.top();
    prod *= num;
    pq.pop();
  }

  cout << prod << endl;

  file.close();
  return 0;
}

