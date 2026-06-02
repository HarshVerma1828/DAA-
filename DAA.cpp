// linear search and comparision count
/*#include <iostream>
using namespace std;
int main() {
    int n, key;  
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> key;
    int comparisons = 0;
    bool found = false;
    for(int i = 0; i < n; i++) {
        comparisons++;
        if(arr[i] == key) {
            found = true;
            break;
        }
    }
    if(found)
        cout << "Present " << comparisons << endl;
    else
        cout << "NotPresent " << comparisons << endl;
    return 0;
}*/

// Binary Search with Comparison Count
#include <iostream>
using namespace std;
int main() {
    int n, key; 
    cin >> n;
    int arr[n]; 
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    } 
    cin >> key; 
    int left = 0, right = n - 1;
    int comparisons = 0;
    bool found = false; 
    while(left <= right) {
        int mid = left + (right - left) / 2;
        comparisons++;     
        if(arr[mid] == key) {
            found = true;
            break;
        }
        else if(arr[mid] < key) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }  
    if(found)
        cout << "Present " << comparisons << endl;
    else
        cout << "NotPresent " << comparisons << endl;

    return 0;
}

// Jump Search with Comparison Count
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n, key;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> key;
    int step = sqrt(n);   // jump size
    int prev = 0;
    int comparisons = 0;
    bool found = false;
    while(prev < n && arr[min(step, n) - 1] < key) {
        comparisons++;
        prev = step;
        step += sqrt(n);
        if(prev >= n) break;
    }
    for(int i = prev; i < min(step, n); i++) {
        comparisons++;
        if(arr[i] == key) {
            found = true;
            break;
        }
    }
    if(found)
        cout << "Present " << comparisons << endl;
    else
        cout << "NotPresent " << comparisons << endl;
    return 0;
}

// Binary Search + Count Occurrences
#include <iostream>
using namespace std;
int firstOccurrence(int arr[], int n, int key) {
    int left = 0, right = n - 1, result = -1;
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(arr[mid] == key) {
            result = mid;
            right = mid - 1; 
        }
        else if(arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return result;
}
int lastOccurrence(int arr[], int n, int key) {
    int left = 0, right = n - 1, result = -1;
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(arr[mid] == key) {
            result = mid;
            left = mid + 1;
        }
        else if(arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return result;
}
int main() {
    int T;
    cin >> T;
    while(T--) {
        int n, key;
        cin >> n;
        int arr[n];
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        cin >> key;
        int first = firstOccurrence(arr, n, key);
        if(first == -1) {
            cout << "Key not present" << endl;
        } else {
            int last = lastOccurrence(arr, n, key);
            int count = last - first + 1;
            cout << key << " " << count << endl;
        }
    }
    return 0;
}

// two pointer approach
#include <iostream>
using namespace std;
int main() {
    int T;
    cin >> T;
    while(T--) {
        int n;
        cin >> n;
        int arr[n];
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        bool found = false;
        for(int k = n - 1; k >= 0; k--) {
            int i = 0, j = k - 1;
            while(i < j) {
                if(arr[i] + arr[j] == arr[k]) {
                    cout << i << "," << j << "," << k << endl;
                    found = true;
                    break;
                }
                else if(arr[i] + arr[j] < arr[k]) {
                    i++;
                }
                else {
                    j--;
                }
            }
            if(found) break;
        }
        if(!found) {
            cout << "No sequence found" << endl;
        }
    }
    return 0;
}

// count pairs with given difference 
#include <iostream>
#include <unordered_set>
using namespace std;
int main() {
    int n, k;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> k;
    unordered_set<int> s;
    int count = 0;
    for(int i = 0; i < n; i++) {
        s.insert(arr[i]);
    }
    for(int i = 0; i < n; i++) {
        if(s.find(arr[i] + k) != s.end()) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}

// insertion sort with comparisions and shifts
#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int comparisons = 0;
    int shifts = 0;
    for(int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while(j >= 0) {
            comparisons++;
            if(arr[j] > key) {
                arr[j + 1] = arr[j];
                shifts++;
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
    }
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Comparisons: " << comparisons << endl;
    cout << "Shifts: " << shifts << endl;
    return 0;
}

// selection sort with comparision and swaps
#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int comparisons = 0;
    int swaps = 0;
    for(int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for(int j = i + 1; j < n; j++) {
            comparisons++;
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if(minIndex != i) {
            swap(arr[i], arr[minIndex]);
            swaps++;
        }
    }
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
    return 0;
}

// check duplicate using sorting
#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    bool found = false;
    for(int i = 1; i < n; i++) {
        if(arr[i] == arr[i - 1]) {
            found = true;
            break;
        }
    }
    if(found)
        cout << "Duplicate elements found" << endl;
    else
        cout << "No duplicate elements" << endl;

    return 0;
}

// merge sort with comaprision and inversion
#include <iostream>
using namespace std;
long long comparisons = 0;
long long inversions = 0;
void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int L[n1], R[n2];
    for(int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for(int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];
    int i = 0, j = 0, k = left;
    while(i < n1 && j < n2) {
        comparisons++;
        if(L[i] <= R[j]) {
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
            inversions += (n1 - i); // count inversions
        }
    }
    while(i < n1) {
        arr[k++] = L[i++];
    }
    while(j < n2) {
        arr[k++] = R[j++];
    }
}
void mergeSort(int arr[], int left, int right) {
    if(left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    mergeSort(arr, 0, n - 1);
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Comparisons: " << comparisons << endl;
    cout << "Inversions: " << inversions << endl;
    return 0;
}

// randomize quick sort with comparision and swaps
#include <iostream>
#include <cstdlib>
using namespace std;
long long comparisons = 0;
long long swaps = 0;
void swapCount(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
    swaps++;
}
int partition(int arr[], int low, int high) {
    int pivotIndex = low + rand() % (high - low + 1);
    swapCount(arr[pivotIndex], arr[high]);
    int pivot = arr[high];
    int i = low - 1;
    for(int j = low; j < high; j++) {
        comparisons++;
        if(arr[j] < pivot) {
            i++;
            swapCount(arr[i], arr[j]);
        }
    }
    swapCount(arr[i + 1], arr[high]);
    return i + 1;
}
void quickSort(int arr[], int low, int high) {
    if(low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    quickSort(arr, 0, n - 1);
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
    return 0;
}

// kth smallest/lagest using quicksort
#include <iostream>
using namespace std;
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low;
    for(int j = low; j < high; j++) {
        if(arr[j] <= pivot) {
            swap(arr[i], arr[j]);
            i++;
        }
    }
    swap(arr[i], arr[high]);
    return i;
}
int quickSelect(int arr[], int low, int high, int k) {
    if(low <= high) {
        int pi = partition(arr, low, high);
        if(pi == k)
            return arr[pi];
        else if(pi > k)
            return quickSelect(arr, low, pi - 1, k);
        else
            return quickSelect(arr, pi + 1, high, k);
    }
    return -1;
}
int main() {
    int n, k;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> k;
    int kthSmallest = quickSelect(arr, 0, n - 1, k - 1);
    cout << "Kth Smallest: " << kthSmallest << endl;
    return 0;
}

// maximum occuring alphabet using counting
#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    char arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int count[26] = {0};
    for(int i = 0; i < n; i++) {
        count[arr[i] - 'a']++;
    }
    int maxFreq = 0;
    char result;
    for(int i = 0; i < 26; i++) {
        if(count[i] > maxFreq) {
            maxFreq = count[i];
            result = char(i + 'a');
        }
    }
    cout << result << " " << maxFreq << endl;
    return 0;
}

// pair sum using sorting+two pointer
#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int n, key;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> key;
    sort(arr, arr + n);
    int left = 0, right = n - 1;
    bool found = false;
    while(left < right) {
        int sum = arr[left] + arr[right];
        if(sum == key) {
            found = true;
            break;
        }
        else if(sum < key) {
            left++;
        }
        else {
            right--;
        }
    }
    if(found)
        cout << "Pair found" << endl;
    else
        cout << "No pair found" << endl;

    return 0;
}

// common elements in tow sorted arrays
#include <iostream>
using namespace std;
int main() {
    int m, n;
    cin >> m;
    int arr1[m];
    for(int i = 0; i < m; i++) {
        cin >> arr1[i];
    }
    cin >> n;
    int arr2[n];
    for(int i = 0; i < n; i++) {
        cin >> arr2[i];
    }
    int i = 0, j = 0;
    bool found = false;
    while(i < m && j < n) {
        if(arr1[i] == arr2[j]) {
            cout << arr1[i] << " ";
            found = true;
            i++;
            j++;
        }
        else if(arr1[i] < arr2[j]) {
            i++;
        }
        else {
            j++;
        }
    }
    if(!found) {
        cout << "No common elements";
    }
    cout << endl;
    return 0;
}

// check path is DFS
#include <iostream>
#include <vector>
using namespace std;
void dfs(int node, vector<vector<int>> &adj, vector<bool> &visited) {
    visited[node] = true;
    for(int neighbor : adj[node]) {
        if(!visited[neighbor]) {
            dfs(neighbor, adj, visited);
        }
    }
}
int main() {
    int V, E;
    cin >> V >> E;
    vector<vector<int>> adj(V);
    for(int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int start, end;
    cin >> start >> end;
    vector<bool> visited(V, false);
    dfs(start, adj, visited);
    if(visited[end])
        cout << "Path exists" << endl;
    else
        cout << "No path exists" << endl;
    return 0;
}

// check bipartite graph using BFS
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main() {
    int V, E;
    cin >> V >> E;
    vector<vector<int>> adj(V);
    for(int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); 
    }
    vector<int> color(V, -1); 
    bool isBipartite = true;
    for(int i = 0; i < V; i++) {
        if(color[i] == -1) {
            queue<int> q;
            q.push(i);
            color[i] = 0;
            while(!q.empty()) {
                int node = q.front();
                q.pop();
                for(int neighbor : adj[node]) {
                    if(color[neighbor] == -1) {
                        color[neighbor] = 1 - color[node];
                        q.push(neighbor);
                    }
                    else if(color[neighbor] == color[node]) {
                        isBipartite = false;
                        break;
                    }
                }

                if(!isBipartite) break;
            }
        }
        if(!isBipartite) break;
    }
    if(isBipartite)
        cout << "Graph is Bipartite" << endl;
    else
        cout << "Graph is Not Bipartite" << endl;
    return 0;
}

// detect cycle in directed graph using DFS
#include <iostream>
#include <vector>
using namespace std;
bool dfs(int node, vector<vector<int>> &adj, vector<bool> &visited, vector<bool> &recStack) {
    visited[node] = true;
    recStack[node] = true;
    for(int neighbor : adj[node]) {
        if(!visited[neighbor]) {
            if(dfs(neighbor, adj, visited, recStack))
                return true;
        }
        else if(recStack[neighbor]) {
            return true; // cycle found
        }
    }
    recStack[node] = false;
    return false;
}
int main() {
    int V, E;
    cin >> V >> E;
    vector<vector<int>> adj(V);
    for(int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }
    vector<bool> visited(V, false);
    vector<bool> recStack(V, false);
    bool hasCycle = false;
    for(int i = 0; i < V; i++) {
        if(!visited[i]) {
            if(dfs(i, adj, visited, recStack)) {
                hasCycle = true;
                break;
            }
        }
    }
    if(hasCycle)
        cout << "Cycle exists" << endl;
    else
        cout << "No cycle exists" << endl;
    return 0;
}

// dijikstra's algoritthm
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
typedef pair<int, int> pii;
int main() {
    int V, E;
    cin >> V >> E;
    vector<vector<pii>> adj(V);
    for(int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); 
    }
    int source;
    cin >> source;
    vector<int> dist(V, INT_MAX);
    vector<int> parent(V, -1);
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    dist[source] = 0;
    pq.push({0, source});
    while(!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        for(auto edge : adj[u]) {
            int v = edge.first;
            int weight = edge.second;
            if(dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                parent[v] = u;
                pq.push({dist[v], v});
            }
        }
    }
    for(int i = 0; i < V; i++) {
        cout << "Node " << i << " Distance: " << dist[i] << " Path: ";
        vector<int> path;
        int temp = i;
        while(temp != -1) {
            path.push_back(temp);
            temp = parent[temp];
        }
        for(int j = path.size() - 1; j >= 0; j--) {
            cout << path[j] << " ";
        }
        cout << endl;
    }
    return 0;
}

// bellmon ford algorithm 
#include <iostream>
#include <vector>
#include <climits>
using namespace std;
struct Edge {
    int u, v, w;
};
int main() {
    int V, E;
    cin >> V >> E;
    vector<Edge> edges(E);
    for(int i = 0; i < E; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }
    int source;
    cin >> source;
    vector<int> dist(V, INT_MAX);
    vector<int> parent(V, -1);
    dist[source] = 0;
    for(int i = 0; i < V - 1; i++) {
        for(int j = 0; j < E; j++) {
            int u = edges[j].u;
            int v = edges[j].v;
            int w = edges[j].w;
            if(dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                parent[v] = u;
            }
        }
    }
    bool hasCycle = false;
    for(int i = 0; i < E; i++) {
        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;
        if(dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            hasCycle = true;
            break;
        }
    }
    if(hasCycle) {
        cout << "Negative weight cycle exists" << endl;
        return 0;
    }
    for(int i = 0; i < V; i++) {
        cout << "Node " << i << " Distance: " << dist[i] << " Path: ";
        vector<int> path;
        int temp = i;
        while(temp != -1) {
            path.push_back(temp);
            temp = parent[temp];
        }
        for(int j = path.size() - 1; j >= 0; j--) {
            cout << path[j] << " ";
        }
        cout << endl;
    }
    return 0;
}

// shortest path with exactly k edges
#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main() {
    int V, E;
    cin >> V >> E;
    vector<vector<int>> graph(V, vector<int>(V, INT_MAX));
    for(int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w; 
    }
    int source, dest, k;
    cin >> source >> dest >> k;
    vector<vector<vector<int>>> dp(V, vector<vector<int>>(V, vector<int>(k + 1, INT_MAX)));
    for(int i = 0; i < V; i++) {
        dp[i][i][0] = 0;
    }
    for(int e = 1; e <= k; e++) {
        for(int i = 0; i < V; i++) {
            for(int j = 0; j < V; j++) {
                for(int a = 0; a < V; a++) {
                    if(graph[i][a] != INT_MAX && dp[a][j][e - 1] != INT_MAX) {
                        dp[i][j][e] = min(dp[i][j][e], graph[i][a] + dp[a][j][e - 1]);
                    }
                }
            }
        }
    }
    if(dp[source][dest][k] == INT_MAX)
        cout << "No path exists" << endl;
    else
        cout << dp[source][dest][k] << endl;
    return 0;
}

// Prims algorithm 
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
typedef pair<int, int> pii;
int main() {
    int V, E;
    cin >> V >> E;
    vector<vector<pii>> adj(V);
    for(int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); 
    }
    vector<bool> visited(V, false);
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    int totalCost = 0;
    pq.push({0, 0});
    while(!pq.empty()) {
        int weight = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if(visited[u]) continue;
        visited[u] = true;
        totalCost += weight;
        for(auto edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            if(!visited[v]) {
                pq.push({w, v});
            }
        }
    }
    cout << "Minimum Cost: " << totalCost << endl;
    return 0;
}

// impliment previous using kruskal algorithm
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Edge {
    int u, v, w;
};
vector<int> parent, rankArr;
int find(int x) {
    if(parent[x] != x)
        parent[x] = find(parent[x]); // path compression
    return parent[x];
}
void unionSet(int a, int b) {
    int rootA = find(a);
    int rootB = find(b);
    if(rootA != rootB) {
        if(rankArr[rootA] < rankArr[rootB]) {
            parent[rootA] = rootB;
        } else if(rankArr[rootA] > rankArr[rootB]) {
            parent[rootB] = rootA;
        } else {
            parent[rootB] = rootA;
            rankArr[rootA]++;
        }
    }
}
int main() {
    int V, E;
    cin >> V >> E;
    vector<Edge> edges(E);
    for(int i = 0; i < E; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) {
        return a.w < b.w;
    });
    parent.resize(V);
    rankArr.resize(V, 0);
    for(int i = 0; i < V; i++) {
        parent[i] = i;
    }
    int totalCost = 0;
    int edgeCount = 0;
    for(auto edge : edges) {
        if(find(edge.u) != find(edge.v)) {
            unionSet(edge.u, edge.v);
            totalCost += edge.w;
            edgeCount++;
            if(edgeCount == V - 1) break;
        }
    }
    cout << "Minimum Cost: " << totalCost << endl;
    return 0;
}

// maximum spanning tree
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Edge {
    int u, v, w;
};
vector<int> parent, rankArr;
int find(int x) {
    if(parent[x] != x)
        parent[x] = find(parent[x]);
    return parent[x];
}
void unionSet(int a, int b) {
    int rootA = find(a);
    int rootB = find(b);
    if(rootA != rootB) {
        if(rankArr[rootA] < rankArr[rootB])
            parent[rootA] = rootB;
        else if(rankArr[rootA] > rankArr[rootB])
            parent[rootB] = rootA;
        else {
            parent[rootB] = rootA;
            rankArr[rootA]++;
        }
    }
}
int main() {
    int V, E;
    cin >> V >> E;
    vector<Edge> edges(E);
    for(int i = 0; i < E; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) {
        return a.w > b.w;
    });
    parent.resize(V);
    rankArr.resize(V, 0);
    for(int i = 0; i < V; i++) {
        parent[i] = i;
    }
    int totalCost = 0;
    int edgeCount = 0;
    for(auto edge : edges) {
        if(find(edge.u) != find(edge.v)) {
            unionSet(edge.u, edge.v);
            totalCost += edge.w;
            edgeCount++;
            if(edgeCount == V - 1) break;
        }
    }
    cout << "Maximum Cost: " << totalCost << endl;
    return 0;
}


