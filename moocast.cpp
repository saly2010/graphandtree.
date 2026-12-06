#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

struct Cow {
    long long x, y, p;
};

int main() {

    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<Cow> cows(n);
    for (int i = 0; i < n; i++) {
        cin >> cows[i].x >> cows[i].y >> cows[i].p;
    }

    // Build directed adjacency list
    vector<vector<int>> adj(n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) continue;
            long long dx = cows[i].x - cows[j].x;
            long long dy = cows[i].y - cows[j].y;
            if (dx * dx + dy * dy <= cows[i].p * cows[i].p) {
                adj[i].push_back(j);
            }
        }
    }

    int max_reached = 0;

    // Run BFS from each cow to count reachable cows
    for (int start = 0; start < n; start++) {
        vector<bool> visited(n, false);
        queue<int> q;

        q.push(start);
        visited[start] = true;
        int count = 0;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            count++;

            for (int next : adj[curr]) {
                if (!visited[next]) {
                    visited[next] = true;
                    q.push(next);
                }
            }
        }

        max_reached = max(max_reached, count);
    }

    cout << max_reached << "\n";

    return 0;
}
