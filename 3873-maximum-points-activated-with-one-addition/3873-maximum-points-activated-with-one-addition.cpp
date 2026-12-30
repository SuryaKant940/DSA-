class Solution {
public:
    unordered_map<long long, long long> parent;
    unordered_map<long long, int> sz;

    long long find(long long x) {
        if (!parent.count(x)) {
            parent[x] = x;
            sz[x] = 1;
        }

        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }

        return parent[x];
    }

    void unite(long long a, long long b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b]) {
            swap(a, b);
        }

        parent[b] = a;
        sz[a] += sz[b];
    }

    int maxActivated(vector<vector<int>>& points) {
        long long offset = 3000000000LL;

        for (auto& p : points) {
            unite(p[0], p[1] + offset);
        }

        unordered_map<long long, int> cnt;

        for (auto& p : points) {
            cnt[find(p[0])]++;
        }

        int first = 0, second = 0;

        for (auto& p : cnt) {
            int x = p.second;

            if (x > first) {
                second = first;
                first = x;
            }
            else if (x > second) {
                second = x;
            }
        }

        return first + second + 1;
    }
};