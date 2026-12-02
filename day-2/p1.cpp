#include<bits/stdc++.h>
using namespace std;

int main() {
  ifstream file("input.txt");

  if (!file.is_open()) {
    std::cerr << "Error: Could not open the file.\n";
    return 1;
  }
  
  string content;
  getline(file, content);

  unordered_map<char, int> pos = {{'r', 1}, {'o', 2}, {'y',  3}, {'g',  4}, {'b', 5}, {'v',6}};

  char curr = 'r';
  int res = 0;

  for (char ch: content) {
    if (pos[curr] < pos[ch]) {
      res += pos[ch] - pos[curr];
    } else {
      res += 6 - pos[curr] + pos[ch];
    }
    curr = ch;
  }
  cout << res << endl;
  return 0;
}
