#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <array>
#include <string>
#include <algorithm>
#include <map>
#include <queue>
#include <deque>
#include <stack>

/**
 * 1929. Concatenation of Array.
 */
std::vector<int> getConcatenation(std::vector<int> &nums)
{
    std::vector<int> res(nums);
    for (auto num : nums)
    {
        res.push_back(num);
    }
    return res;
}

/**
 * 217. Contains Duplicate
 */
bool containsDuplicate(std::vector<int> &nums)
{
    std::unordered_set<int> set;
    for (auto num : nums)
    {
        if (set.find(num) != set.end())
        {
            return true;
        }
        set.insert(num);
    }
    return false;
}

/**
 * 242. Valid Anagram
 */

bool isAnagram(std::string s, std::string t)
{
    if (s.length() != t.length())
    {
        return false;
    }

    std::unordered_map<char, int> map;

    for (int i = 0; i < s.length(); i++)
    {
        map[s[i]] += 1;
        map[t[i]] -= 1;
    }

    for (auto pair : map)
    {
        if (pair.second != 0)
        {
            return false;
        }
    }
    return true;
}

bool isAnagram2(std::string s, std::string t)
{
    if (s.length() != t.length())
    {
        return false;
    }

    std::vector<int> count(26, 0);
    for (int i = 0; i < s.length(); i++)
    {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    for (auto val : count)
    {
        if (val != 0)
        {
            return false;
        }
    }

    return true;
}

/**
 * 1299. Replace Elements with Greatest Element on Right Side
 */
std::vector<int> replaceElements(std::vector<int> &arr)
{
    int max = -1;
    for (int i = arr.size() - 1; i >= 0; i--)
    {
        int temp = arr[i];
        arr[i] = max;
        max = std::max(temp, max);
    }

    return arr;
}

/**
 * 392. Is Subsequence
 */
bool isSubsequence(std::string s, std::string t)
{
    int i = 0, j = 0;
    while (i < s.length() && j < t.length())
    {
        if (s[i] == t[j])
        {
            i++;
            j++;
        }
        else
        {
            j++;
        }
    }

    return i == s.length();
}

/**
 * 422. Valid Word Square
 */
bool validWordSquare(std::vector<std::string> &words)
{
    // for (int i = 0; i < words.size(); i++) {
    //     std::string col = "";
    //     for (int j = 0; j < words.size(); j++) {
    //         if (j < words[i].length()) {
    //             col.push_back(words[j][i]);
    //         } else {
    //             break;
    //         }
    //     }
    //     if (words[i] != col) {
    //         return false;
    //     }
    // }

    // return true;

    for (int i = 0; i < words.size(); i++)
    {
        for (int j = 0; j < words[i].size(); j++)
        {
            if (j >= words.size() || i >= words[j].size() ||
                words[i][j] != words[j][i])
            {
                return false;
            }
        }
    }

    return true;
}

/**
 * 1056. Confusing Number
 */
bool confusingNumber(int n)
{
    std::unordered_map<int, int> map{{0, 0}, {1, 1}, {6, 9}, {8, 8}, {9, 6}};
    int rN = 0, num = n;
    while (n > 0)
    {
        int digit = n % 10;
        if (map.find(digit) == map.end())
        {
            return false;
        }

        digit = map[digit];
        rN = rN * 10 + digit;
        n = n / 10;
    }

    return num != rN;
}

/**
 * 760. Find Anagram Mappings
 */
std::vector<int> anagramMappings(std::vector<int> &nums1, std::vector<int> &nums2)
{
    std::unordered_map<int, int> map;
    std::vector<int> res;

    for (int i = 0; i < nums2.size(); i++)
    {
        map[nums2[i]] = i;
    }

    for (int i = 0; i < nums1.size(); i++)
    {
        res.push_back(map[nums1[i]]);
    }

    return res;
}

/**
 * 734. Sentence Similarity
 */
bool areSentencesSimilar(std::vector<std::string> &sentence1, std::vector<std::string> &sentence2, std::vector<std::vector<std::string>> &similarPairs)
{

    if (sentence1.size() != sentence2.size())
    {
        return false;
    }

    std::unordered_map<std::string, std::unordered_set<std::string>> similar;
    for (auto &pair : similarPairs)
    {
        similar[pair[0]].insert(pair[1]);
        similar[pair[1]].insert(pair[0]);
    }

    for (int i = 0; i < sentence1.size(); i++)
    {
        if (sentence1[i] != sentence2[i] &&
            similar[sentence1[i]].count(sentence2[i]) == 0)
        {
            return false;
        }
    }

    return true;
}

/**
 * 1133. Largest Unique Number
 */
int largestUniqueNumber(std::vector<int> &nums)
{
    std::unordered_map<int, int> map;

    for (auto &num : nums)
    {
        map[num] += 1;
    }

    int res = -1;
    for (auto &pair : map)
    {
        if (pair.second == 1)
        {
            res = std::max(res, pair.first);
        }
    }

    return res;
}

/**
 * 1165. Single-Row Keyboard
 */
int calculateTime(std::string keyboard, std::string word)
{
    std::unordered_map<char, int> map;
    for (int i = 0; i < keyboard.length(); i++)
    {
        map[keyboard[i]] = i;
    }

    int time = 0, preIndex = 0;
    for (auto &ch : word)
    {
        time += std::abs(map[ch] - preIndex);
        preIndex = map[ch];
    }

    return time;
}

/**
 * 266. Palindrome Permutation
 */
bool canPermutePalindrome(std::string s)
{
    std::unordered_map<char, int> map;
    for (auto &ch : s)
    {
        map[ch] += 1;
    }

    bool singleOdd = false;
    for (auto &pair : map)
    {
        if (pair.second % 2 == 0)
        {
            continue;
        }

        if (pair.second % 2 == 1 && !singleOdd)
        {
            singleOdd = true;
        }
        else
        {
            return false;
        }
    }

    return true;
}

/**
 * 1426. Counting Elements
 */
int countElements(std::vector<int> &arr)
{
    std::unordered_set<int> set;
    for (auto &num : arr)
    {
        set.insert(num);
    }

    int count = 0;
    for (auto &num : arr)
    {
        if (set.find(num + 1) != set.end())
        {
            count++;
        }
    }

    return count;
}

/**
 * 1427. Perform String Shifts
 */
std::string stringShift(std::string s, std::vector<std::vector<int>> &shift)
{
    int count = 0;
    for (int i = 0; i < shift.size(); i++)
    {
        if (shift[i][0] == 0)
        {
            count -= shift[i][1];
        }
        else
        {
            count += shift[i][1];
        }
    }

    if (count == 0)
    {
        return s;
    }

    if (count > 0)
    {
        int l = s.length();
        int k = std::abs(count) % l;
        std::string s1 = s.substr(0, l - k);
        std::string s2 = s.substr(l - k);

        return s2 + s1;
    }
    else
    {
        int l = s.length();
        int k = std::abs(count) % l;
        std::string s1 = s.substr(0, k);
        std::string s2 = s.substr(k);

        return s2 + s1;
    }
}

/**
 * 604. Design Compressed String Iterator
 */
class StringIterator
{
    int l = 0;
    int count = 0;
    char ch = '\0';
    std::string s;

public:
    StringIterator(std::string compressedString)
    {
        s = compressedString;
    }

    char next()
    {
        if (!hasNext())
        {
            return ' ';
        }
        if (count == 0)
        {
            ch = s[l++];

            std::string len;
            while (l < s.size() && std::isdigit(s[l]))
            {
                len += s[l++];
            }
            count = std::stoi(len);
        }

        count--;
        return ch;
    }

    bool hasNext()
    {
        return count > 0 || l < s.size();
    }
};

/**
 * 359. Logger Rate Limiter
 */
class Logger
{
    std::unordered_map<std::string, int> map;

public:
    Logger()
    {
    }

    bool shouldPrintMessage(int timestamp, std::string message)
    {
        if (map.find(message) != map.end() && timestamp - map[message] <= 10)
        {
            return false;
        }

        map[message] = timestamp;
        return true;
    }
};

/**
 * 249. Group Shifted Strings
 */
std::vector<std::vector<std::string>> groupStrings(std::vector<std::string> &strings)
{
    std::unordered_map<std::string, std::vector<std::string>> shiftMap;
    std::vector<std::vector<std::string>> result;
    for (auto &str : strings)
    {
        std::string shiftedStr = "a";
        int shiftValue = str[0] - 'a';
        for (int i = 1; i < str.length(); i++)
        {
            char shiftedChar =
                ((str[i] - 'a' - shiftValue) % 26 + 26) % 26 + 'a';
            shiftedStr += shiftedChar;
        }
        shiftMap[shiftedStr].push_back(str);
    }

    for (auto &mapPair : shiftMap)
    {
        result.push_back(mapPair.second);
    }
    return result;
}

/**
 * 346. Moving Average from Data Stream
 */
class MovingAverage
{
    std::queue<int> q;
    int k, sum = 0;

public:
    MovingAverage(int size)
    {
        k = size;
    }

    double next(int val)
    {
        if (q.size() < k)
        {
            sum += val;
        }
        else
        {
            sum -= q.front();
            sum += val;
            q.pop();
        }

        q.push(val);
        return sum / q.size();
    }
};

/**
 * 624. Maximum Distance in Arrays
 */
int maxDistance(std::vector<std::vector<int>> &arrays)
{
    int min = arrays[0].front(), max = arrays[0].back();
    int res = 0;
    for (int i = 1; i < arrays.size(); i++)
    {
        res = std::max({res,
                        arrays[i].back() - min,
                        max - arrays[i].front()});

        min = std::min(min, arrays[i].front());
        max = std::max(max, arrays[i].back());
    }
    return res;
}

/**
 * 531. Lonely Pixel I
 */
int findLonelyPixel(std::vector<std::vector<char>> &picture)
{
    // std::unordered_map<int, int> imap;
    // std::unordered_map<int, int> jmap;

    // for (int i = 0; i < picture.size(); i++)
    // {
    //     for (int j = 0; j < picture[i].size(); j++)
    //     {
    //         if (picture[i][j] == 'B')
    //         {
    //             imap[i] += 1;
    //             jmap[j] += 1;
    //         }
    //     }
    // }

    // int count = 0;
    // for (int i = 0; i < picture.size(); i++)
    // {
    //     for (int j = 0; j < picture[i].size(); j++)
    //     {
    //         if (picture[i][j] == 'B' && imap[i] == 1 && jmap[j] == 1)
    //         {
    //             count++;
    //         }
    //     }
    // }

    // return count;

    int rows = picture.size();
    int cols = picture[0].size();

    std::vector<int> rowCount(rows, 0);
    std::vector<int> colCount(cols, 0);
    std::vector<std::pair<int, int>> blackPixels;

    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < cols; col++)
        {
            if (picture[row][col] == 'B')
            {
                rowCount[row]++;
                colCount[col]++;
                blackPixels.push_back({row, col});
            }
        }
    }

    int res = 0;
    for (const auto &[row, col] : blackPixels)
    {
        if (rowCount[row] == 1 && colCount[col] == 1)
        {
            res++;
        }
    }

    return res;
}

/**
 * 311. Sparse Matrix Multiplication
 */
std::vector<std::vector<int>> multiply(std::vector<std::vector<int>> &mat1, std::vector<std::vector<int>> &mat2)
{
    int rows = mat1.size();
    int cols = mat2[0].size();
    std::vector<std::vector<int>> res(rows, std::vector<int>(cols, 0));

    for (int i = 0; i < mat1.size(); i++)
    {
        for (int k = 0; k < mat2.size(); k++)
        {
            if (mat1[i][k] == 0)
            {
                continue;
            }

            for (int j = 0; j < mat2[0].size(); j++)
            {
                if (mat2[k][j] != 0)
                {
                    res[i][j] += mat1[i][k] * mat2[k][j];
                }
            }
        }
    }

    return res;
}

/**
 * 723. Candy Crush
 */

class CandyCrush
{
public:
    bool checkBoard(std::vector<std::vector<int>> &board, std::vector<std::vector<int>> &crush)
    {
        // check for Rows to crush
        int needCrush = false;
        for (int i = 0; i < board.size(); i++)
        {
            int count = 1;
            int startj = 0, endj = 0;
            for (int j = 1; j < board[0].size(); j++)
            {
                if (board[i][j - 1] == 0)
                {
                    continue;
                }
                if (board[i][j - 1] == board[i][j])
                {
                    if (count == 1)
                    {
                        startj = j - 1;
                    }
                    endj = j;
                    count++;
                }
                else
                {
                    if (count >= 3)
                    {
                        for (int k = startj; k <= endj; k++)
                        {
                            crush[i][k] = 1;
                        }
                        needCrush = true;
                    }
                    count = 1;
                    startj = j;
                    endj = j;
                }
            }

            // check for last matching sequence.
            if (count >= 3)
            {
                for (int k = startj; k <= endj; k++)
                {
                    crush[i][k] = 1;
                }
                needCrush = true;
            }
        }

        // check for Columns to crush
        for (int i = 0; i < board[0].size(); i++)
        {
            int count = 1;
            int starti = 0, endi = 0;
            for (int j = 1; j < board.size(); j++)
            {
                if (board[j - 1][i] == 0)
                {
                    continue;
                }
                if (board[j - 1][i] == board[j][i])
                {
                    if (count == 1)
                    {
                        starti = j - 1;
                    }
                    endi = j;
                    count++;
                }
                else
                {
                    if (count >= 3)
                    {
                        for (int k = starti; k <= endi; k++)
                        {
                            crush[k][i] = 1;
                        }
                        needCrush = true;
                    }
                    count = 1;
                    starti = j;
                    endi = j;
                }
            }

            // check for last matching sequence.
            if (count >= 3)
            {
                for (int k = starti; k <= endi; k++)
                {
                    crush[k][i] = 1;
                }
                needCrush = true;
            }
        }

        return needCrush;
    }

    void crushOp(std::vector<std::vector<int>> &board, std::vector<std::vector<int>> &crush)
    {
        // check for columns crushes.
        for (int i = 0; i < board[0].size(); i++)
        {
            int count = 0;
            for (int j = board.size() - 1; j >= 0; j--)
            {
                bool isCrushed = crush[j][i] == 1;
                if (isCrushed)
                {
                    count++;
                }
                crush[j][i] = isCrushed ? -count : count;
            }
        }

        // crush the colums.
        for (int i = 0; i < board[0].size(); i++)
        {
            int maxCount = 0;
            for (int j = board.size() - 1; j >= 0; j--)
            {
                int dropCount = std::abs(crush[j][i]);
                maxCount = std::max(maxCount, dropCount);

                if (crush[j][i] < 0)
                {
                    continue;
                }

                board[j + dropCount][i] = board[j][i];
            }

            // adjust Zeros
            for (int j = 0; j < maxCount; j++)
            {
                board[j][i] = 0;
            }
        }

        // clean crush board
        for (int i = 0; i < board.size(); i++)
        {
            for (int j = 0; j < board[0].size(); j++)
            {
                crush[i][j] = 0;
            }
        }

        return;
    }

    std::vector<std::vector<int>> candyCrush(std::vector<std::vector<int>> &board)
    {
        std::vector<std::vector<int>> crush(board.size(), std::vector<int>(board[0].size(), 0));

        while (checkBoard(board, crush))
        {
            crushOp(board, crush);
        }

        return board;
    }
};

/**
 * 1. Two Sum
 */

std::vector<int> twoSum(std::vector<int> &nums, int target)
{
    std::unordered_map<int, int> map;
    std::vector<int> res;

    for (int i = 0; i < nums.size(); i++)
    {
        if (map.find(target - nums[i]) != map.end())
        {
            res.push_back(map[target - nums[i]]);
            res.push_back(i);
            return res;
        }
        map.insert(std::make_pair(nums[i], i));
    }

    return res;
}

/**
 * 14. Longest Common Prefix
 */
std::string longestCommonPrefix(std::vector<std::string> &strs)
{
    std::string minStr = strs[0];
    int minLen = minStr.length();

    for (int i = 1; i < strs.size(); i++)
    {
        int count = 0;
        for (int j = 0; j < strs[i].length() && j < minStr.length(); j++)
        {
            if (strs[i][j] == minStr[j])
            {
                count++;
            }
            else
            {
                break;
            }
        }
        minLen = std::min(minLen, count);
        minStr = minStr.substr(0, minLen);
    }
    return minStr;
}

/**
 * 49. Group Anagrams
 */
std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string> &strs)
{
    std::unordered_map<std::string, std::vector<std::string>> map;
    std::vector<std::vector<std::string>> res;

    for (int i = 0; i < strs.size(); i++)
    {
        std::array<int, 26> chars = {0};
        for (const auto &ch : strs[i])
        {
            chars[ch - 'a']++;
        }

        std::string str;
        for (const auto &val : chars)
        {
            str += "#";
            str += std::to_string(val);
        }
        map[str].push_back(strs[i]);
    }

    for (auto &pair : map)
    {
        res.push_back(pair.second);
    }
    return res;
}

/**
 * 27. Remove Element
 */
int removeElement(std::vector<int> &nums, int val)
{
    int i = 0;
    for (int j = 0; j < nums.size(); j++)
    {
        if (nums[j] != val)
        {
            std::swap(nums[i], nums[j]);
            i++;
        }
    }
    return i;
}

/**
 * 169. Majority Element
 */
int majorityElement(std::vector<int> &nums)
{
    int count = 0, res = -1;
    for (auto &num : nums)
    {
        if (count == 0)
        {
            res = num;
        }
        count += (num == res) ? 1 : -1;
    }
    return res;
}

/**
 * 705. Design HashSet
 */
class MyHashSet
{
private:
    std::array<std::vector<int>, 10000> arr;

public:
    MyHashSet() {}

    void add(int key)
    {
        auto &vec = arr[key % 10000];
        if (std::find(vec.begin(), vec.end(), key) == vec.end())
        {
            arr[key % 10000].push_back(key);
        }
    }

    void remove(int key)
    {
        auto &vec = arr[key % 10000];
        vec.erase(std::remove(vec.begin(), vec.end(), key), vec.end());
    }

    bool contains(int key)
    {
        const auto &vec = arr[key % 10000];
        return std::find(vec.begin(), vec.end(), key) != vec.end();
    }
};

struct ListNode
{
    int val;
    ListNode *next;

    ListNode(int val, ListNode *next)
    {
        this->val = val;
        this->next = next;
    }

    ListNode()
    {
        this->val = 0;
        this->next = nullptr;
    }
};

class MyHashSetLL
{
private:
    std::vector<ListNode *> set;

public:
    MyHashSetLL()
    {
        set.resize(10000);
        for (auto &node : set)
        {
            node = new ListNode(0, nullptr);
        }
    }

    void add(int key)
    {
        auto curr = set[key % 10000];
        while (curr->next)
        {
            if (curr->next->val == key)
            {
                return;
            }
            curr = curr->next;
        }
        curr->next = new ListNode(key, nullptr);
    }

    void remove(int key)
    {
        auto first = set[key % 10000];
        ListNode *prev = first, *curr = first->next;
        while (curr)
        {
            if (curr->val == key)
            {
                prev->next = curr->next;
                delete curr;
                return;
            }
            prev = curr;
            curr = curr->next;
        }
    }

    bool contains(int key)
    {
        auto curr = set[key % 10000];
        while (curr->next)
        {
            if (curr->next->val == key)
            {
                return true;
            }
            curr = curr->next;
        }
        return false;
    }
};

/**
 * 706. Design HashMap
 */

struct MapListNode
{
    int key;
    int val;
    MapListNode *next;

    MapListNode(int key, int val, MapListNode *next)
    {
        this->key = key;
        this->val = val;
        this->next = next;
    }
};

class MyHashMap
{
private:
    std::vector<MapListNode *> map;

public:
    MyHashMap()
    {
        map.resize(10000);
        for (auto &node : map)
        {
            node = new MapListNode(0, 0, nullptr);
        }
    }

    void put(int key, int value)
    {
        auto curr = map[key % 10000];
        while (curr->next)
        {
            if (curr->next->key == key)
            {
                curr->next->val = value;
                return;
            }
            curr = curr->next;
        }
        curr->next = new MapListNode(key, value, nullptr);
    }

    int get(int key)
    {
        auto curr = map[key % 10000];
        while (curr->next)
        {
            if (curr->next->key == key)
            {
                return curr->next->val;
            }
            curr = curr->next;
        }
        return -1;
    }

    void remove(int key)
    {
        auto first = map[key % 10000];
        MapListNode *prev = first, *curr = first->next;
        while (curr)
        {
            if (curr->key == key)
            {
                prev->next = curr->next;
                delete curr;
                return;
            }
            prev = curr;
            curr = curr->next;
        }
    }
};

class MyHashMap
{
private:
    std::array<std::vector<std::pair<int, int>>, 10000> arr;

public:
    void put(int key, int value)
    {
        auto &vec = arr[key % 10000];
        auto it = std::find_if(
            vec.begin(), vec.end(),
            [key](const std::pair<int, int> &p)
            { return p.first == key; });
        if (it == vec.end())
        {
            vec.push_back({key, value});
        }
        else
        {
            *it = {key, value};
        }
    }

    int get(int key)
    {
        auto &vec = arr[key % 10000];
        auto it = std::find_if(
            vec.begin(), vec.end(),
            [key](const std::pair<int, int> &p)
            { return p.first == key; });
        return it == vec.end() ? -1 : it->second;
    }

    void remove(int key)
    {
        auto &vec = arr[key % 10000];
        auto it = std::remove_if(
            vec.begin(), vec.end(),
            [key](const std::pair<int, int> &p)
            { return p.first == key; });
        vec.erase(it, vec.end());
    }
};

/**
 * 912. Sort an Array
 */
void merge(std::vector<int> &arr, int l, int m, int r)
{
    int i = l, j = m + 1, k = 0;
    std::vector<int> temp(r - l + 1);
    while (i <= m && j <= r)
    {
        if (arr[i] < arr[j])
        {
            temp[k] = arr[i];
            i++;
            k++;
        }
        else
        {
            temp[k] = arr[j];
            j++;
            k++;
        }
    }

    while (i <= m)
    {
        temp[k] = arr[i];
        i++;
        k++;
    }

    while (j <= r)
    {
        temp[k] = arr[j];
        j++;
        k++;
    }

    for (int i = l; i <= r; i++)
    {
        arr[i] = temp[i - l];
    }
}

void mergeSort(std::vector<int> &arr, int l, int r)
{
    if (l >= r)
    {
        return;
    }

    int m = (l + r) / 2;
    mergeSort(arr, l, m);
    mergeSort(arr, m + 1, r);
    merge(arr, l, m, r);
}

std::vector<int> sortArray(std::vector<int> &nums)
{
    if (!nums.empty())
    {
        mergeSort(nums, 0, nums.size() - 1);
    }
    return nums;
}

void heapify(std::vector<int> &arr, int n, int i)
{
    int l = (i << 1) + 1;
    int r = (i << 1) + 2;
    int largestNode = i;

    if (l < n && arr[l] > arr[largestNode])
    {
        largestNode = l;
    }

    if (r < n && arr[r] > arr[largestNode])
    {
        largestNode = r;
    }

    if (largestNode != i)
    {
        std::swap(arr[i], arr[largestNode]);
        heapify(arr, n, largestNode);
    }
}

void heapSort(std::vector<int> &arr)
{
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i);
    }

    for (int i = n - 1; i > 0; i--)
    {
        std::swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

/**
 * 75. Sort Colors
 */
void sortColors(std::vector<int> &nums)
{
    int l = 0, r = nums.size() - 1;
    int i = 0;

    while (i <= r)
    {
        if (nums[i] == 0)
        {
            std::swap(nums[i], nums[l]);
            i++;
            l++;
        }
        else if (nums[i] == 2)
        {
            std::swap(nums[i], nums[r]);
            r--;
        }
        else
        {
            i++;
        }
    }
}

/**
 * 347. Top K Frequent Elements
 */
std::vector<int> topKFrequent(std::vector<int> &nums, int k)
{
    if (nums.size() == k)
    {
        return nums;
    }

    std::map<int, int> freqMap;
    std::vector<int> result;

    for (int i = 0; i < nums.size(); i++)
    {
        freqMap[nums[i]] += 1;
    }

    auto comp = [&freqMap](int below, int above)
    {
        return freqMap[below] > freqMap[above];
    };
    std::priority_queue<int, std::vector<int>, decltype(comp)> pq(comp);

    for (auto freq : freqMap)
    {
        pq.push(freq.first);
        if (pq.size() > k)
        {
            pq.pop();
        }
    }

    while (!pq.empty())
    {
        result.push_back(pq.top());
        pq.pop();
    }
    return result;
}

// using priority queue
std::vector<int> topKFrequentPairs(std::vector<int> &nums, int k)
{
    std::unordered_map<int, int> frequency;

    for (int num : nums)
    {
        frequency[num]++;
    }

    auto comp = [](const auto &a, const auto &b)
    {
        return a.second > b.second;
    };

    std::priority_queue<
        std::pair<int, int>,
        std::vector<std::pair<int, int>>,
        decltype(comp)>
        pq(comp);

    for (const auto &pair : frequency)
    {
        pq.push(pair);
        if (pq.size() > k)
        {
            pq.pop();
        }
    }

    std::vector<int> result;
    while (!pq.empty())
    {
        result.push_back(pq.top().first);
        pq.pop();
    }

    return result;
}

std::string encode(std::vector<std::string> &strs)
{
    std::string ans;
    for (std::string &str : strs)
    {
        ans += std::to_string(str.length());
        ans += "#";
        ans += str;
    }
    return ans;
}

std::vector<std::string> decode(std::string s)
{
    std::vector<std::string> res;
    int i = 0;
    while (i < s.size())
    {
        int j = i;
        while (s[j] != '#')
        {
            j++;
        }
        int length = std::stoi(s.substr(i, j - i));
        i = j + 1;
        j = i + length;
        res.push_back(s.substr(i, length));
        i = j;
    }
    return res;
}

/**
 * 304. Range Sum Query 2D - Immutable
 */
class NumMatrix
{
    std::vector<std::vector<int>> sum;

public:
    NumMatrix(std::vector<std::vector<int>> &matrix)
    {
        int ROWS = matrix.size(), COLS = matrix[0].size();
        sum = std::vector<std::vector<int>>(ROWS + 1, std::vector<int>(COLS + 1, 0));

        for (int r = 0; r < ROWS; r++)
        {
            int preSum = 0;
            for (int c = 0; c < COLS; c++)
            {
                preSum += matrix[r][c];
                int above = sum[r][c + 1];
                sum[r + 1][c + 1] = preSum + above;
            }
        }
    }

    int sumRegion(int row1, int col1, int row2, int col2)
    {
        row1++;
        col1++;
        row2++;
        col2++;
        int bottomRight = sum[row2][col2];
        int above = sum[row1 - 1][col2];
        int left = sum[row2][col1 - 1];
        int topLeft = sum[row1 - 1][col1 - 1];
        return bottomRight - above - left + topLeft;
    }
};

/**
 * 122. Best Time to Buy and Sell Stock II
 */
int maxProfit(std::vector<int> &prices)
{
    int profit = 0;
    for (int i = 1; i < prices.size(); i++)
    {
        if (prices[i] > prices[i - 1])
        {
            profit += prices[i] - prices[i - 1];
        }
    }
    return profit;
}

/**
 * 229. Majority Element II
 */
std::vector<int> majorityElementII(std::vector<int> &nums)
{
    std::unordered_map<int, int> map;
    for (int i = 0; i < nums.size(); i++)
    {
        map[nums[i]] += 1;
        if (map.size() > 2)
        {
            for (auto it = map.begin(); it != map.end();)
            {
                it->second--;

                if (it->second == 0)
                {
                    it = map.erase(it);
                }
                else
                {
                    ++it;
                }
            }
        }
    }

    std::vector<int> res;
    for (auto &pair : map)
    {
        int frequency = 0;
        for (int num : nums)
        {
            if (num == pair.first)
                frequency++;
        }

        if (frequency > nums.size() / 3)
        {
            res.push_back(pair.first);
        }
    }

    return res;
}

/**
 * 560. Subarray Sum Equals K
 */
int subarraySum(std::vector<int> &nums, int k)
{
    std::unordered_map<int, int> map = {{0, 1}};
    int pSum = 0, res = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        pSum += nums[i];
        if (map.find(pSum - k) != map.end())
        {
            res += map[pSum - k];
        }
        map[pSum] += 1;
    }
    return res;
}

/**
 * 41. First Missing Positive
 */
int firstMissingPositive(std::vector<int> &nums)
{
    for (auto &num : nums)
    {
        if (num < 0)
        {
            num = 0;
        }
    }

    for (int i = 0; i < nums.size(); i++)
    {
        int pos = std::abs(nums[i]) - 1;
        if (pos >= 0 && pos < nums.size())
        {
            nums[pos] = nums[pos] == 0 ? -1 * (nums.size() + 1) : std::abs(nums[pos]) * -1;
        }
    }

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] >= 0)
        {
            return i + 1;
        }
    }
    return nums.size() + 1;
}

/**
 * 344. Reverse String
 */
void reverseString(std::vector<char> &s)
{
    int l = 0, r = s.size() - 1;
    while (l < r)
    {
        std::swap(s[l], s[r]);
        l++;
        r--;
    }
}

/**
 * 125. Valid Palindrome
 */
bool isPalindrome(std::string s)
{
    int l = 0, r = s.length() - 1;
    while (l < r)
    {
        while (l < r && !std::isalnum(s[l]))
        {
            l++;
        }
        while (l < r && !std::isalnum(s[r]))
        {
            r--;
        }
        if (std::tolower(s[l]) == std::tolower(s[r]))
        {
            l++;
            r--;
        }
        else
        {
            return false;
        }
    }
    return true;
}

/**
 * 680. Valid Palindrome II
 */
bool ispalindrome(std::string &s, int l, int r)
{
    while (l < r)
    {
        if (s[l] != s[r])
        {
            return false;
        }
        l++;
        r--;
    }
    return true;
}
bool validPalindrome(std::string s)
{
    int l = 0, r = s.length() - 1;
    while (l < r && s[l] == s[r])
    {
        l++;
        r--;
    }
    return ispalindrome(s, l + 1, r) || ispalindrome(s, l, r - 1);
}

/**
 * 1768. Merge Strings Alternately
 */
std::string mergeAlternately(std::string word1, std::string word2)
{
    int l = 0, r = 0;
    std::string res;
    while (l < word1.length() && r < word2.length())
    {
        res += word1[l++];
        res += word2[r++];
    }
    while (l < word1.length())
    {
        res += word1[l++];
    }
    while (r < word2.length())
    {
        res += word2[r++];
    }
    return res;
}

/**
 * 26. Remove Duplicates from Sorted Array
 */
int removeDuplicates(std::vector<int> &nums)
{
    int l = 1, r = 1;
    while (r < nums.size())
    {
        if (nums[r - 1] == nums[r])
        {
            r++;
            continue;
        }
        nums[l++] = nums[r++];
    }
    return l;
}

/**
 * 18. 4Sum
 */
void kSum(std::vector<int> &nums, std::vector<int> &quad, std::vector<std::vector<int>> &res, int k, int start, int target)
{
    if (k == 2)
    {
        int l = start, r = nums.size() - 1;
        while (l < r)
        {
            int sum = nums[l] + nums[r];
            if (sum == target)
            {
                quad.push_back(nums[l]);
                quad.push_back(nums[r]);
                res.push_back(quad);
                quad.pop_back();
                quad.pop_back();
                l++;
                r--;
                while (l < r && nums[l] == nums[l - 1])
                    l++;
                while (l < r && nums[r] == nums[r + 1])
                    r--;
            }
            else if (sum > target)
            {
                r--;
            }
            else
            {
                l++;
            }
        }
        return;
    }

    for (int i = start; i < nums.size() - k + 1; i++)
    {
        if (i > start && nums[i] == nums[i - 1])
        {
            continue;
        }
        quad.push_back(nums[i]);
        kSum(nums, quad, res, k - 1, i + 1, target - nums[i]);
        quad.pop_back();
    }
}

std::vector<std::vector<int>> nSum(std::vector<int> &nums, int target)
{
    std::vector<std::vector<int>> res;
    std::vector<int> quad;
    if (nums.size() < 4)
    {
        return {};
    }

    std::sort(nums.begin(), nums.end());
    kSum(nums, quad, res, 4, 0, target);
    return res;
}

/**
 * 39. Combination Sum
 */
void combinationSumUtil(std::vector<int> &candidates, std::vector<std::vector<int>> &res, std::vector<int> &path, int i, int sum, int target)
{
    if (sum == target)
    {
        res.push_back(path);
        return;
    }

    if (i >= candidates.size() || sum > target)
    {
        return;
    }

    path.push_back(candidates[i]);
    combinationSumUtil(candidates, res, path, i, sum + candidates[i], target);
    path.pop_back();

    combinationSumUtil(candidates, res, path, i + 1, sum, target);
}

std::vector<std::vector<int>> combinationSum(std::vector<int> &candidates, int target)
{
    std::vector<std::vector<int>> res;
    std::vector<int> path;

    combinationSumUtil(candidates, res, path, 0, 0, target);
    return res;
}

/**
 * 79. Word Search
 */
bool dfsexist(std::vector<std::vector<char>> &board, std::vector<std::vector<bool>> &visit, std::string &word, int l, int i, int j)
{
    if (l == word.length())
    {
        return true;
    }

    int n = board.size();
    int m = board[0].size();
    if (i >= n || i < 0 || j < 0 || j >= m || visit[i][j] == true || board[i][j] != word[l])
    {
        return false;
    }

    visit[i][j] = true;

    bool res = dfsexist(board, visit, word, l + 1, i + 1, j) ||
               dfsexist(board, visit, word, l + 1, i - 1, j) ||
               dfsexist(board, visit, word, l + 1, i, j - 1) ||
               dfsexist(board, visit, word, l + 1, i, j + 1);

    visit[i][j] = false;

    return res;
}
bool exist(std::vector<std::vector<char>> &board, std::string word)
{
    if (board.empty() || board[0].empty())
    {
        return false;
    }

    std::vector<std::vector<bool>> visit(board.size(), std::vector<bool>(board[0].size(), false));

    for (int i = 0; i < board.size(); i++)
    {
        for (int j = 0; j < board[0].size(); j++)
        {
            bool res = dfsexist(board, visit, word, 0, i, j);

            if (res)
            {
                return true;
            }
        }
    }

    return false;
}

/**
 * 189. Rotate Array
 */
void reverse(std::vector<int> &nums, int l, int r)
{
    while (l < r)
    {
        std::swap(nums[l], nums[r]);
        l++;
        r--;
    }
}

void rotate(std::vector<int> &nums, int k)
{
    int n = nums.size();
    k %= n;

    reverse(nums, 0, k - 1);
    reverse(nums, k, n - 1);
    reverse(nums, 0, n - 1);
}

/**
 * 881. Boats to Save People
 */
int numRescueBoats(std::vector<int> &people, int limit)
{
    int l = 0, r = people.size() - 1;
    int boats = 0;
    std::sort(people.begin(), people.end());

    while (l < r)
    {
        if (people[l] + people[r] <= limit)
        {
            l++;
            r--;
        }
        else if (people[l] > people[r])
        {
            l++;
        }
        else
        {
            r--;
        }
        boats++;
    }
    return boats;
}

/**
 * 42. Trapping Rain Water
 */
int trap(std::vector<int> &height)
{
    if (height.empty())
    {
        return 0;
    }

    int l = 0, r = height.size() - 1;
    int leftMax = height[l], rightMax = height[r];
    int res = 0;
    while (l < r)
    {
        if (leftMax < rightMax)
        {
            l++;
            leftMax = std::max(leftMax, height[l]);
            res += leftMax - height[l];
        }
        else
        {
            r--;
            rightMax = std::max(rightMax, height[r]);
            res += rightMax - height[r];
        }
    }
    return res;
}

/**
 * 567. Permutation in String
 */
bool isValidIncl(std::array<int, 26> &s1map, std::array<int, 26> &s2map)
{
    for (int i = 0; i <= 26; i++)
    {
        if (s1map[i] < s2map[i])
        {
            return false;
        }
    }
    return true;
}

bool checkInclusion(std::string s1, std::string s2)
{
    // std::array<int, 26> s1map = {0};
    // std::array<int, 26> s2map = {0};
    // int l = 0, r = 0;

    // for (int i = 0; i < s1.length(); i++)
    // {
    //     s1map[s1[i] - 'a'] += 1;
    // }

    // while (r < s2.length())
    // {
    //     s2map[s2[r] - 'a'] += 1;
    //     while (isValidIncl(s1map, s2map))
    //     {
    //         if (r - l + 1 == s1.size())
    //         {
    //             return true;
    //         }
    //         s2map[s2[l] - 'a'] -= 1;
    //         l++;
    //     }
    //     r++;
    // }

    // return false;

    if (s1.length() > s2.length())
    {
        return false;
    }

    std::vector<int> s1Count(26, 0);
    std::vector<int> s2Count(26, 0);
    for (int i = 0; i < s1.length(); i++)
    {
        s1Count[s1[i] - 'a']++;
        s2Count[s2[i] - 'a']++;
    }

    int matches = 0;
    for (int i = 0; i < 26; i++)
    {
        if (s1Count[i] == s2Count[i])
        {
            matches++;
        }
    }

    int l = 0;
    for (int r = s1.length(); r < s2.length(); r++)
    {
        if (matches == 26)
        {
            return true;
        }

        int index = s2[r] - 'a';
        s2Count[index]++;
        if (s1Count[index] == s2Count[index])
        {
            matches++;
        }
        else if (s1Count[index] + 1 == s2Count[index])
        {
            matches--;
        }

        index = s2[l] - 'a';
        s2Count[index]--;
        if (s1Count[index] == s2Count[index])
        {
            matches++;
        }
        else if (s1Count[index] - 1 == s2Count[index])
        {
            matches--;
        }
        l++;
    }

    return matches == 26;
}

/**
 * 209. Minimum Size Subarray Sum
 */
int minSubArrayLen(int target, std::vector<int> &nums)
{
    int l = 0, r = 0, sum = 0;
    int minLen = INT_MAX;
    while (r < nums.size())
    {
        sum += nums[r];
        while (sum >= target)
        {
            minLen = std::min(minLen, r - l + 1);
            sum -= nums[l];
            l++;
        }
        r++;
    }

    return minLen == INT_MAX ? 0 : minLen;
}

/**
 * 658. Find K Closest Elements
 */
std::vector<int> findClosestElements(std::vector<int> &arr, int k, int x)
{
    // int l = 0, r = arr.size() - 1;
    // while (l < r)
    // {
    //     int mid = (l + r) / 2;
    //     if (arr[mid] < x)
    //     {
    //         l = mid + 1;
    //     }
    //     else
    //     {
    //         r = mid;
    //     }
    // }

    // l = l - 1;
    // r = l + 1;
    // while (r - l - 1 < k)
    // {
    //     if (l < 0)
    //     {
    //         r++;
    //     }
    //     else if (r >= arr.size())
    //     {
    //         l--;
    //     }
    //     else if (abs(arr[l] - x) <= abs(arr[r] - x))
    //     {
    //         l--;
    //     }
    //     else
    //     {
    //         r++;
    //     }
    // }

    // return std::vector<int>(arr.begin() + l + 1, arr.begin() + r);

    int l = 0, r = arr.size() - k;
    while (l < r)
    {
        int mid = (l + r) / 2;
        if (x - arr[mid] > arr[mid + k] - x)
        {
            l = mid + 1;
        }
        else
        {
            r = mid;
        }
    }
    return std::vector<int>(arr.begin() + l, arr.begin() + l + k);
}

/**
 * 239. Sliding Window Maximum
 */
std::vector<int> maxSlidingWindow(std::vector<int> &nums, int k)
{
    std::deque<int> queue;
    std::vector<int> res;
    int l = 0;

    for (int r = 0; r < nums.size(); r++)
    {
        while (queue.size() > 0 && nums[queue.back()] < nums[r])
        {
            queue.pop_back();
        }

        queue.push_back(r);

        if (l > queue.front())
        {
            queue.pop_front();
        }

        if (r >= k - 1)
        {
            res.push_back(nums[queue.front()]);
            l++;
        }
    }
    return res;
}

/**
 * 136. Single Number
 */
int singleNumber(std::vector<int> &nums)
{
    int res = 0;
    for (auto num : nums)
    {
        res = res ^ num;
    }
    return res;
}

/**
 * 191. Number of 1 Bits
 */
int hammingWeight(int n)
{
    int count = 0;
    while (n)
    {
        count += n & 1;
        n = n >> 1;
    }
    return count;
}

/**
 * 338. Counting Bits
 */
std::vector<int> countBits(int n)
{
    std::vector<int> result(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        result[i] = result[i >> 1] + (i & 1);
    }
    return result;
}

/**
 * 67. Add Binary
 */
std::string addBinary(std::string a, std::string b)
{
    // std::reverse(a.begin(), a.end());
    // std::reverse(b.begin(), b.end());

    // int i = 0, carry = 0;
    // std::string res;
    // while (i < std::max(a.size(), b.size()))
    // {
    //     int abit = i < a.size() ? a[i] - '0' : 0;
    //     int bbit = i < b.size() ? b[i] - '0' : 0;
    //     int sum = abit + bbit + carry;
    //     res = std::to_string(sum % 2) + res;
    //     carry = sum / 2;
    //     i++;
    // }

    // if (carry != 0)
    // {
    //     res = std::to_string(1) + res;
    // }
    // return res;

    std::string res = "";
    int carry = 0;

    int i = a.size() - 1, j = b.size() - 1;
    while (i >= 0 || j >= 0 || carry > 0)
    {
        int digitA = i >= 0 ? a[i] - '0' : 0;
        int digitB = j >= 0 ? b[j] - '0' : 0;

        int sum = digitA + digitB + carry;
        res = std::to_string(sum % 2) + res;
        carry = sum / 2;

        i--;
        j--;
    }

    return res;
}

/**
 * 7. Reverse Integer
 */
int reverse(int x)
{
    // [-2^31, 2^31 - 1]
    // [-2147483648, 2147483647]
    int min = INT32_MIN, max = INT32_MAX;
    int sum = 0;
    while (x != 0)
    {
        int digit = x % 10;
        if (sum > max / 10 || (sum == max / 10 && digit > max % 10))
        {
            return 0;
        }
        if (sum < min / 10 || (sum == min / 10 && digit < min % 10))
        {
            return 0;
        }
        sum = sum * 10 + digit;
        x = x / 10;
    }
    return sum;
}

/**
 * 201. Bitwise AND of Numbers Range
 */
int rangeBitwiseAnd(int left, int right)
{
    int count = 0;
    while (left != right)
    {
        left >>= 1;
        right >>= 1;
        count++;
    }
    return left << count;
}

/**
 * 3133. Minimum Array End
 */
long long minEnd(int n, int x)
{
    long long res = x;
    long long x_i = 1, n_i = 1;

    while (n_i <= n - 1)
    {
        if ((x_i & x) == 0)
        {
            if ((n_i & n) == 1)
            {
                res = res | x_i;
            }
            n_i = n_i << 1;
        }
        x_i = x_i << 1;
    }
    return res;
}

/**
 * 208. Implement Trie (Prefix Tree)
 */

struct TrieNode
{
    std::unordered_map<char, TrieNode *> map;
    bool isEndNode = false;

    TrieNode()
    {
    }
};

class Trie
{

    TrieNode *root;

public:
    Trie()
    {
        root = new TrieNode();
    }

    void insert(std::string word)
    {
        TrieNode *curr = root;
        for (int i = 0; i < word.length(); i++)
        {
            if (curr->map.find(word[i]) == curr->map.end())
            {
                curr->map[word[i]] = new TrieNode();
            }
            curr = curr->map[word[i]];
        }

        curr->isEndNode = true;
    }

    bool search(std::string word)
    {
        TrieNode *curr = root;
        for (int i = 0; i < word.length(); i++)
        {
            if (curr->map.find(word[i]) == curr->map.end())
            {
                return false;
            }
            curr = curr->map[word[i]];
        }

        return curr->isEndNode;
    }

    bool startsWith(std::string prefix)
    {
        TrieNode *curr = root;
        for (int i = 0; i < prefix.length(); i++)
        {
            if (curr->map.find(prefix[i]) == curr->map.end())
            {
                return false;
            }
            curr = curr->map[prefix[i]];
        }

        return true;
    }
};

class WordDictionary
{
private:
    TrieNode *root;

public:
    WordDictionary()
    {
        root = new TrieNode();
    }

    void addWord(std::string word)
    {
        TrieNode *curr = root;
        for (int i = 0; i < word.length(); i++)
        {
            if (curr->map.find(word[i]) == curr->map.end())
            {
                curr->map[word[i]] = new TrieNode();
            }
            curr = curr->map[word[i]];
        }

        curr->isEndNode = true;
    }

    bool searchDfs(TrieNode *root, std::string &word, int l)
    {
        if (l == word.length())
        {
            return root->isEndNode;
        }

        if (word[l] == '.')
        {
            for (auto &pair : root->map)
            {
                if (searchDfs(pair.second, word, l + 1))
                {
                    return true;
                }
            }
        }
        else
        {
            if (root->map.find(word[l]) == root->map.end())
            {
                return false;
            }
            return searchDfs(root->map[word[l]], word, l + 1);
        }

        return false;
    }

    bool search(std::string word)
    {
        return searchDfs(root, word, 0);
    }
};

/**
 * 207. Course Schedule
 */

bool canFinishDfs(std::unordered_map<int, std::vector<int>> &map, std::unordered_set<int> &visit, std::unordered_set<int> &cycle, int i)
{
    if (visit.find(i) != visit.end())
    {
        return true;
    }

    if (cycle.find(i) != cycle.end())
    {
        return false;
    }

    cycle.insert(i);

    for (auto &nei : map[i])
    {
        if (!canFinishDfs(map, visit, cycle, nei))
        {
            return false;
        }
    }

    cycle.erase(i);
    visit.insert(i);

    return true;
}
bool canFinish(int numCourses, std::vector<std::vector<int>> &prerequisites)
{
    std::unordered_map<int, std::vector<int>> map;
    for (auto &pre : prerequisites)
    {
        map[pre[0]].push_back(pre[1]);
    }

    std::unordered_set<int> visit;
    std::unordered_set<int> cycle;

    for (int i = 0; i < numCourses; i++)
    {
        if (!canFinishDfs(map, visit, cycle, i))
        {
            return false;
        }
    }

    return true;
}

/**
 * 269. Alien Dictionary
 */
bool dfsAlienOrder(std::unordered_map<char, std::unordered_set<char>> &map, std::unordered_set<char> &visited, std::unordered_set<char> &cycle, std::vector<char> &res, char ch)
{
    if (visited.find(ch) != visited.end())
    {
        return true;
    }

    if (cycle.find(ch) != cycle.end())
    {
        return false;
    }

    cycle.insert(ch);

    for (auto &nei : map[ch])
    {
        if (!dfsAlienOrder(map, visited, cycle, res, nei))
        {
            return false;
        }
    }

    cycle.erase(ch);
    visited.insert(ch);

    res.push_back(ch);

    return true;
}

std::string alienOrder(std::vector<std::string> &words)
{
    std::unordered_map<char, std::unordered_set<char>> map;

    for (const auto &word : words)
    {
        for (char ch : word)
        {
            map[ch];
        }
    }

    for (int i = 0; i < words.size() - 1; i++)
    {
        const std::string &word1 = words[i];
        const std::string &word2 = words[i + 1];

        if (word2.length() < word1.length() && word1.substr(0, word2.length()) == word2)
        {
            return "";
        }

        for (int j = 0; j < std::min(word1.length(), word2.length()); j++)
        {
            if (word1[j] == word2[j])
            {
                continue;
            }
            map[word1[j]].insert(word2[j]);
            break;
        }
    }

    std::vector<char> res;
    std::unordered_set<char> visited;
    std::unordered_set<char> cycle;

    for (auto &pair : map)
    {
        if (!dfsAlienOrder(map, visited, cycle, res, pair.first))
        {
            return "";
        }
    }

    std::reverse(res.begin(), res.end());
    return std::string(res.begin(), res.end());
}

/**
 * 91. Decode Ways
 */
// int numDecodsUtil(std::string &s, int i, std::unordered_map<int, int> &map)
// {
//     if (i == s.length())
//     {
//         return 1;
//     }

//     if (s[i] == '0')
//     {
//         return 0;
//     }

//     if (map.find(i) != map.end())
//     {
//         return map[i];
//     }

//     int res = numDecodsUtil(s, i + 1, map);

//     if (i + 1 < s.length() &&
//         (s[i] == '1' || (s[i] == '2' && s[i + 1] <= '6')))
//     {
//         res += numDecodsUtil(s, i + 2, map);
//     }

//     return map[i] = res;
// }

// int numDecodings(std::string s)
// {
//     std::unordered_map<int, int> map;
//     return numDecodsUtil(s, 0, map);
// }

int decode(std::string s, int i, std::vector<int> &dp)
{
    if (i == s.length())
    {
        return 1;
    }

    if (i > s.length() || s[i] == '0')
    {
        return 0;
    }

    if (dp[i] != -1)
    {
        return dp[i];
    }

    int count = decode(s, i + 1, dp);

    if (i + 1 < s.length() && (s[i] == '1' || (s[i] == '2' && s[i + 1] <= '6')))
    {
        count += decode(s, i + 2, dp);
    }

    return dp[i] = count;
}

int numDecodings(std::string s)
{
    std::vector<int> dp(s.length(), -1);

    return decode(s, 0, dp);
}

int numDecodingsItr(std::string s)
{
    std::vector<int> dp(s.length() + 1, 0);
    dp[s.length()] = 1;

    for (int i = s.length() - 1; i >= 0; i--)
    {
        if (s[i] != '0')
        {
            dp[i] += dp[i + 1];
        }

        if (i + 1 < s.length() && (s[i] == '1' || (s[i] == '2' && s[i + 1] <= '6')))
        {
            dp[i] += dp[i + 2];
        }
    }

    return dp[0];
}

int coinChange(std::vector<int> &coins, int amount)
{
    std::vector<int> dp(amount + 1, INT_MAX);
    dp[0] = 0;

    for (int i = 1; i <= amount; i++)
    {
        for (int j = 0; j < coins.size(); j++)
        {
            if (i - coins[j] >= 0 && dp[i - coins[j]] != INT_MAX)
            {
                dp[i] = std::min(dp[i], 1 + dp[i - coins[j]]);
            }
        }
    }

    return dp[amount] == INT_MAX ? -1 : dp[amount];
}

bool wordBreak(std::string s, std::vector<std::string> &wordDict)
{
    std::vector<bool> dp(s.length() + 1, false);
    dp[s.length()] = true;

    for (int i = s.length() - 1; i >= 0; i--)
    {
        for (int j = 0; j < wordDict.size(); j++)
        {
            int jLen = wordDict[j].length();
            if (i + jLen <= s.length() && s.substr(i, jLen) == wordDict[j] && dp[i + jLen])
            {
                dp[i] = true;
                break;
            }
        }
    }

    return dp[0];
}

int lengthOfLIS(std::vector<int> &nums)
{
    std::vector<int> dp(nums.size(), 1);

    for (int i = 0; i < nums.size(); i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (nums[i] > nums[j])
            {
                dp[i] = std::max(dp[i], 1 + dp[j]);
            }
        }
    }

    return *std::max_element(dp.begin(), dp.end());
}

int uniquePaths(int m, int n)
{
    std::vector<std::vector<int>> dp(m, std::vector<int>(n, 0));
    for (int i = 0; i < n; i++)
    {
        dp[0][i] = 1;
    }
    for (int i = 0; i < m; i++)
    {
        dp[i][0] = 1;
    }

    for (int i = 1; i < m; i++)
    {
        for (int j = 1; j < n; j++)
        {
            dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
    }

    return dp[m - 1][n - 1];
}

int longestCommonSubsequence(std::string text1, std::string text2)
{
    // std::vector<std::vector<int>> dp(text1.length() + 1, std::vector<int>(text2.length() + 1, 0));
    // for (int i = 1; i <= text1.length(); i++)
    // {
    //     for (int j = 1; j <= text2.length(); j++)
    //     {
    //         if (text1[i-1] == text2[j-1])
    //         {
    //             dp[i][j] = 1 + dp[i - 1][j - 1];
    //         }
    //         else
    //         {
    //             dp[i][j] = std::max(dp[i - 1][j], dp[i][j - 1]);
    //         }
    //     }
    // }

    // return dp[text1.length()][text2.length()];

    if (text1.size() < text2.size())
    {
        std::swap(text1, text2);
    }

    std::vector<int> dp(text2.size() + 1, 0);
    for (int i = 1; i <= text1.size(); i++)
    {
        int prev = 0;
        for (int j = 1; j <= text2.size(); j++)
        {
            int temp = dp[j];
            if (text1[i - 1] == text2[j - 1])
            {
                dp[j] = 1 + prev;
            }
            else
            {
                dp[j] = std::max(dp[j], dp[j - 1]);
            }
            prev = temp;
        }
    }
    return dp[text2.size()];
}

bool canJump(std::vector<int> &nums)
{
    int goal = nums.size() - 1;

    for (int i = nums.size() - 2; i >= 0; i--)
    {
        if (i + nums[i] >= goal)
        {
            goal = i;
        }
    }

    return goal == 0;
}

std::vector<std::vector<int>> insert(std::vector<std::vector<int>> &intervals, std::vector<int> &newInterval)
{
    std::vector<std::vector<int>> result;
    int i = 0;

    while (i < intervals.size() &&
           intervals[i][1] < newInterval[0])
    {
        result.push_back(intervals[i++]);
    }

    while (i < intervals.size() &&
           intervals[i][0] <= newInterval[1])
    {
        newInterval[0] = std::min(newInterval[0], intervals[i][0]);
        newInterval[1] = std::max(newInterval[1], intervals[i][1]);
        ++i;
    }

    result.push_back(newInterval);

    while (i < intervals.size())
    {
        result.push_back(intervals[i++]);
    }

    return result;
}

#include <iostream>

class SegmentTree
{
private:
    std::vector<int> nums;
    std::vector<int> seg;
    std::vector<int> lazy;

public:
    SegmentTree(std::vector<int> &values) : nums(values)
    {
        int x = (int)(std::ceil(std::log2(nums.size())));
        int max_size = 2 * (int)std::pow(2, x) - 1;
        seg.resize(max_size);
        lazy.resize(max_size);
        construct(0, nums.size() - 1, 0);
    }

    void construct(int l, int r, int pos)
    {
        if (l > r)
        {
            return;
        }

        if (l == r)
        {
            seg[pos] = nums[l];
            return;
        }

        int mid = (l + r) / 2;
        construct(l, mid, 2 * pos + 1);
        construct(mid + 1, r, 2 * pos + 2);

        seg[pos] = std::min(seg[2 * pos + 1], seg[2 * pos + 2]);
    }

    void updateRange(int ul, int ur, int l, int r, int pos, int delta)
    {
        if (l > r)
        {
            return;
        }

        if (lazy[pos] != 0)
        {
            seg[pos] += lazy[pos];
            if (l != r)
            {
                lazy[2 * pos + 1] += lazy[pos];
                lazy[2 * pos + 2] += lazy[pos];
            }
            lazy[pos] = 0;
        }

        if (r < ul || l > ur)
        {
            return;
        }

        if (ul <= l && ur >= r)
        {
            seg[pos] += delta;
            if (l != r)
            {
                lazy[2 * pos + 1] += delta;
                lazy[2 * pos + 2] += delta;
            }
            return;
        }

        int mid = (l + r) / 2;

        updateRange(ul, ur, l, mid, 2 * pos + 1, delta);
        updateRange(ul, ur, mid + 1, r, 2 * pos + 2, delta);

        seg[pos] = std::min(seg[2 * pos + 1], seg[2 * pos + 2]);
    }

    int rangeQuery(int ql, int qr, int l, int r, int pos)
    {
        if (lazy[pos] != 0)
        {
            seg[pos] += lazy[pos];
            if (l != r)
            {
                lazy[2 * pos + 1] += lazy[pos];
                lazy[2 * pos + 2] += lazy[pos];
            }
            lazy[pos] = 0;
        }

        if (ql <= l && qr >= r)
        {
            return seg[pos];
        }

        if (r < ql || l > qr)
        {
            return INT_MAX;
        }

        int mid = (l + r) / 2;

        return std::min(rangeQuery(ql, qr, l, mid, 2 * pos + 1), rangeQuery(ql, qr, mid + 1, r, 2 * pos + 2));
    }
};

class FenwickTree
{
private:
    std::vector<int> nums;
    std::vector<int> fen;

public:
    FenwickTree(std::vector<int> &values) : nums(values)
    {
        fen.resize(nums.size() + 1, 0);
        createTree();
    }

    int getParent(int index)
    {
        return index - (index & -index);
    }

    int getNext(int index)
    {
        return index + (index & -index);
    }

    void createTree()
    {
        for (int i = 1; i <= nums.size(); i++)
        {
            int j = i;
            while (j <= nums.size())
            {
                fen[j] += nums[i - 1];
                j = getNext(j);
            }
        }
    }

    int getSum(int index)
    {
        index = index + 1;
        int sum = 0;
        while (index > 0)
        {
            sum += fen[index];
            index = getParent(index);
        }

        return sum;
    }
};

std::vector<std::vector<int>> merge(std::vector<std::vector<int>> &intervals)
{
    if (intervals.size() == 0)
    {
        return {};
    }

    std::vector<std::vector<int>> res;
    auto comp = [](const std::vector<int> &a, const std::vector<int> &b)
    {
        return a[0] < b[0];
    };
    std::sort(intervals.begin(), intervals.end(), comp);

    int start = intervals[0][0];
    int end = intervals[0][1];

    for (int i = 1; i < intervals.size(); i++)
    {
        // merge.
        if (intervals[i][0] <= end)
        {
            start = std::min(start, intervals[i][0]);
            end = std::max(end, intervals[i][1]);
        }
        else
        {
            res.push_back({start, end});
            start = intervals[i][0];
            end = intervals[i][1];
        }
    }

    res.push_back({start, end});
    return res;
}

int eraseOverlapIntervals(std::vector<std::vector<int>> &intervals)
{
    if (intervals.empty())
    {
        return 0;
    }

    auto comp = [](const std::vector<int> &a, const std::vector<int> &b)
    {
        return a[0] < b[0];
    };

    std::sort(intervals.begin(), intervals.end());
    int removals = 0;
    int end = intervals[0][1];

    for (int i = 1; i < intervals.size(); ++i)
    {
        if (intervals[i][0] >= end)
        {
            end = intervals[i][1];
        }
        else
        {
            end = std::min(end, intervals[i][1]);
            removals++;
        }
    }

    return removals;
}

bool canAttendMeetings(std::vector<std::vector<int>> &intervals)
{
    if (intervals.empty())
    {
        return true;
    }

    auto comp = [](const std::vector<int> &a, const std::vector<int> &b)
    {
        return a[0] < b[0];
    };
    std::sort(intervals.begin(), intervals.end(), comp);

    int preEnd = intervals[0][1];

    for (int i = 1; i < intervals.size(); i++)
    {
        if (preEnd > intervals[i][0])
        {
            return false;
        }

        preEnd = intervals[i][1];
    }

    return true;
}

int minMeetingRooms(std::vector<std::vector<int>> &intervals)
{

    std::vector<std::pair<int, int>> time;
    for (auto &interval : intervals)
    {
        time.push_back({interval[0], 1});
        time.push_back({interval[1], -1});
    }
    std::sort(time.begin(), time.end());

    int res = 0, count = 0;

    for (auto &[first, second] : time)
    {
        count += second;
        res = std::max(res, count);
    }

    return res;
}

std::vector<int> countBits(int n)
{
    std::vector<int> dp(n + 1);
    for (int i = 1; i <= n; i++)
    {
        dp[i] = dp[i >> 1] + (i & 1);
    }
    return dp;
}

void setZeroes(std::vector<std::vector<int>> &matrix)
{
    int ROWS = matrix.size(), COLS = matrix[0].size();

    bool zeroFirstRow = false;
    bool zeroFirstCol = false;

    for (int i = 0; i < COLS; i++)
    {
        zeroFirstRow |= matrix[0][i] == 0;
    }

    for (int i = 0; i < ROWS; i++)
    {
        zeroFirstCol |= matrix[i][0] == 0;
    }

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            if (matrix[i][j] == 0)
            {
                matrix[i][0] = 0;
                matrix[0][j] = 0;
            }
        }
    }

    for (int i = 1; i < ROWS; i++)
    {
        for (int j = 1; j < COLS; j++)
        {
            if (matrix[i][0] == 0 || matrix[0][j] == 0)
            {
                matrix[i][j] = 0;
            }
        }
    }

    if (zeroFirstRow)
    {
        for (int i = 0; i < COLS; i++)
        {
            matrix[0][i] = 0;
        }
    }

    if (zeroFirstCol)
    {
        for (int i = 0; i < ROWS; i++)
        {
            matrix[i][0] = 0;
        }
    }
}

void rotate(std::vector<std::vector<int>> &matrix)
{
    int top = 0, bottom = matrix.size() - 1, left = 0, right = matrix[0].size() - 1;

    while (top < bottom)
    {
        for (int offset = 0; offset < right - left; offset++)
        {
            int savedTop = matrix[top][left + offset];

            matrix[top][left + offset] =
                matrix[bottom - offset][left];

            matrix[bottom - offset][left] =
                matrix[bottom][right - offset];

            matrix[bottom][right - offset] =
                matrix[top + offset][right];

            matrix[top + offset][right] = savedTop;
        }

        top++;
        bottom--;
        right--;
        left++;
    }
}

std::vector<int> spiralOrder(std::vector<std::vector<int>> &matrix)
{
    int top = 0, bottom = matrix.size() - 1, left = 0, right = matrix[0].size() - 1;

    std::vector<int> res;
    while (top <= bottom && left <= right)
    {
        for (int i = left; i <= right; i++)
        {
            res.push_back(matrix[top][i]);
        }
        top++;

        for (int i = top; i <= bottom; i++)
        {
            res.push_back(matrix[i][right]);
        }
        right--;

        if (top <= bottom)
        {
            for (int i = right; i >= left; i--)
            {
                res.push_back(matrix[bottom][i]);
            }
            bottom--;
        }

        if (left <= right)
        {
            for (int i = bottom; i >= top; i--)
            {
                res.push_back(matrix[i][left]);
            }
            left++;
        }
    }

    return res;
}

class MinStack
{
private:
    std::stack<int> stack;
    std::stack<int> minStack;

public:
    MinStack()
    {
    }

    void push(int value)
    {
        stack.push(value);
        int minTop = minStack.empty() ? INT_MAX : minStack.top();
        minStack.push(std::min(minTop, value));
    }

    void pop()
    {
        stack.pop();
        minStack.pop();
    }

    int top()
    {
        return stack.top();
    }

    int getMin()
    {
        return minStack.top();
    }
};

int evalRPN(std::vector<std::string> &tokens)
{
    std::stack<int> stack;
    for (auto &token : tokens)
    {
        if (token == "+")
        {
            int b = stack.top();
            stack.pop();
            int a = stack.top();
            stack.pop();
            stack.push(a + b);
        }
        else if (token == "-")
        {
            int b = stack.top();
            stack.pop();
            int a = stack.top();
            stack.pop();
            stack.push(a - b);
        }
        else if (token == "*")
        {
            int b = stack.top();
            stack.pop();
            int a = stack.top();
            stack.pop();
            stack.push(a * b);
        }
        else if (token == "/")
        {
            int b = stack.top();
            stack.pop();
            int a = stack.top();
            stack.pop();
            stack.push(a / b);
        }
        else
        {
            stack.push(std::stoi(token));
        }
    }

    return stack.top();
}

std::vector<int> dailyTemperatures(std::vector<int> &temperatures)
{
    std::vector<int> res(temperatures.size(), 0);
    std::stack<std::pair<int, int>> stack;

    for (int i = 0; i < temperatures.size(); i++)
    {
        while (!stack.empty() && stack.top().first < temperatures[i])
        {
            auto pair = stack.top();
            stack.pop();

            res[pair.second] = i - pair.second;
        }
        stack.push({temperatures[i], i});
    }

    return res;
}

std::vector<int> dailyTemperaturesDp(std::vector<int> &temperatures)
{
    int n = temperatures.size();
    std::vector<int> res(n, 0);

    for (int i = n - 2; i >= 0; i--)
    {
        int j = i + 1;
        while (j < n && temperatures[j] <= temperatures[i])
        {
            if (res[j] == 0)
            {
                j = n;
                break;
            }
            j += res[j];
        }

        if (j < n)
        {
            res[i] = j - i;
        }
    }
    return res;
}

int search(std::vector<int> &nums, int target)
{
    int l = 0, r = nums.size() - 1;
    while (l <= r)
    {
        int mid = (l + r) / 2;

        if (nums[mid] == target)
        {
            return mid;
        }
        else if (nums[mid] > target)
        {
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }

    return -1;
}

bool searchMatrix(std::vector<std::vector<int>> &matrix, int target)
{
    int top = 0, bottom = matrix.size() - 1;
    int l = 0, r = matrix[0].size() - 1;
    while (top <= bottom)
    {
        int mid = (top + bottom) / 2;

        if (matrix[mid][0] > target)
        {
            bottom = mid - 1;
        }
        else if (matrix[mid][r] < target)
        {
            top = mid + 1;
        }
        else
        {
            top = mid;
            break;
        }
    }

    if (top > bottom)
    {
        return false;
    }

    while (l <= r)
    {
        int mid = (l + r) / 2;

        if (matrix[top][mid] > target)
        {
            r = mid - 1;
        }
        else if (matrix[top][mid] < target)
        {
            l = mid + 1;
        }
        else
        {
            return true;
        }
    }

    return false;
}

int minEatingSpeed(std::vector<int> &piles, int h)
{
    int min = 1;
    int max = *std::max_element(piles.begin(), piles.end());

    int l = min, r = max;
    while (l <= r)
    {
        int mid = (l + r) / 2;

        long long time = 0;
        for (auto &pile : piles)
        {
            time += (static_cast<long long>(pile) / mid) + (pile % mid != 0);
        }

        if (time > h)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }

    return l;
}

class TimeMap
{
private:
    std::unordered_map<std::string, std::vector<std::pair<std::string, int>>> map;

public:
    TimeMap()
    {
    }

    void set(std::string key, std::string value, int timestamp)
    {
        map[key].push_back({value, timestamp});
    }

    std::string get(std::string key, int timestamp)
    {
        auto &values = map[key];

        int l = 0, r = values.size() - 1;

        while (l <= r)
        {
            int mid = (l + r) / 2;

            if (values[mid].second > timestamp)
            {
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }

        return l == 0 ? "" : values[l - 1].first;
    }
};

double findMedianSortedArrays(std::vector<int> &nums1, std::vector<int> &nums2)
{
    int n1 = nums1.size();
    int n2 = nums2.size();

    if (n1 > n2)
    {
        return findMedianSortedArrays(nums2, nums1);
    }

    int half = (n1 + n2 + 1) / 2;

    int l = 0, r = n1;

    while (l <= r)
    {
        int i = (l + r) / 2;
        int j = half - i;

        int a = i > 0 ? nums1[i - 1] : INT_MIN;
        int b = j > 0 ? nums2[j - 1] : INT_MIN;
        int c = i < n1 ? nums1[i] : INT_MAX;
        int d = j < n2 ? nums2[j] : INT_MAX;

        if (a <= d && b <= c)
        {
            if ((n1 + n2) % 2 == 0)
            {
                return (static_cast<double>(std::max(a, b)) + std::min(c, d)) / 2;
            }
            else
            {
                return std::max(a, b);
            }
        }
        else if (a > d)
        {
            r = i - 1;
        }
        else
        {
            l = i + 1;
        }
    }

    return -1;
}

ListNode *getKthNode(ListNode *curr, int k)
{
    while (curr && k > 0)
    {
        curr = curr->next;
        k--;
    }
    return curr;
}

ListNode *reverseKGroup(ListNode *head, int k)
{
    ListNode *dummy = new ListNode(0, head);
    ListNode *prevGrp = dummy;

    while (true)
    {

        ListNode *kthNode = getKthNode(prevGrp, k);
        if (!kthNode)
        {
            break;
        }

        ListNode *nextGrp = kthNode->next;

        ListNode *prev = kthNode->next;
        ListNode *curr = prevGrp->next;

        while (curr != nextGrp)
        {
            ListNode *temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }

        ListNode *temp = prevGrp->next;
        prevGrp->next = kthNode;
        prevGrp = temp;
    }

    head = dummy->next;
    delete (dummy);

    return head;
}

int carFleet(int target, std::vector<int> &position, std::vector<int> &speed)
{
    // std::stack<double> stack;

    // std::vector<std::pair<int, int>> cars;
    // for(int i=0; i< position.size(); i++){
    //     cars.push_back({position[i], speed[i]});
    // }

    // auto comp = [] (const auto & a, const auto & b){
    //     return a.first < b.first;
    // };
    // std::sort(cars.begin(), cars.end(), comp);

    // for (int i = cars.size() - 1; i >= 0; i--)
    // {
    //     double time = static_cast<double>(target - cars[i].first) / cars[i].second;

    //     if (stack.empty() || stack.top() < time)
    //     {
    //         stack.push(time);
    //     }
    // }

    // return stack.size();

    std::vector<std::pair<int, int>> cars(position.size());
    for (int i = 0; i < position.size(); i++)
    {
        cars[i] = {position[i], speed[i]};
    }

    auto comp = [](const auto &a, const auto &b)
    {
        return a.first < b.first;
    };
    std::sort(cars.rbegin(), cars.rend(), comp);

    int fleets = 1;
    double prevTime = static_cast<double>(target - cars[0].first) / cars[0].second;
    for (int i = 1; i < cars.size(); i++)
    {
        double currTime = static_cast<double>(target - cars[i].first) / cars[i].second;
        if (currTime > prevTime)
        {
            fleets++;
            prevTime = currTime;
        }
    }
    return fleets;
}

int largestRectangleArea(std::vector<int> &heights)
{
    std::stack<std::pair<int, int>> stack;
    int maxArea = 0;
    for (int i = 0; i < heights.size(); i++)
    {
        int pos = i;
        while (!stack.empty() && stack.top().first > heights[i])
        {
            auto pair = stack.top();
            stack.pop();
            pos = pair.second;
            int area = (i - pair.second) * pair.first;
            maxArea = std::max(maxArea, area);
        }

        stack.push({heights[i], pos});
    }

    while (!stack.empty())
    {
        auto pair = stack.top();
        stack.pop();

        int area = (heights.size() - pair.second) * pair.first;
        maxArea = std::max(maxArea, area);
    }

    return maxArea;
}

class KthLargest
{
private:
    std::priority_queue<int, std::vector<int>, std::greater<int>> pq;
    int count = 0;

public:
    KthLargest(int k, std::vector<int> &nums)
    {
        count = k;
        for (auto &num : nums)
        {
            pq.push(num);

            if (pq.size() > k)
            {
                pq.pop();
            }
        }
    }

    int add(int val)
    {
        pq.push(val);

        if (pq.size() > count)
        {
            pq.pop();
        }

        return pq.top();
    }
};

int lastStoneWeight(std::vector<int> &stones)
{
    std::priority_queue<int> pq;

    for (auto &stone : stones)
    {
        pq.push(stone);
    }

    while (pq.size() > 1)
    {
        int a = pq.top();
        pq.pop();

        int b = pq.top();
        pq.pop();

        if (a != b)
        {
            pq.push(a - b);
        }
    }

    return pq.empty() ? 0 : pq.top();
}

std::vector<std::vector<int>> kClosest(std::vector<std::vector<int>> &points, int k)
{
    auto comp = [](auto const &a, auto const &b)
    {
        return a.first < b.first;
    };
    std::priority_queue<std::pair<double, std::vector<int>>, std::vector<std::pair<double, std::vector<int>>>, decltype(comp)>
        pq(comp);

    for (auto &point : points)
    {
        double dist = std::sqrt(point[0] * point[0] + point[1] * point[1]);
        pq.push({dist, point});

        if (pq.size() > k)
        {
            pq.pop();
        }
    }

    std::vector<std::vector<int>> res;
    while (!pq.empty())
    {
        res.push_back(pq.top().second);
        pq.pop();
    }

    return res;
}

int findKthLargest(std::vector<int> &nums, int k)
{
    std::priority_queue<int, std::vector<int>, std::greater<int>> pq;

    for (auto &num : nums)
    {
        pq.push(num);

        if (pq.size() > k)
        {
            pq.pop();
        }
    }

    return pq.top();
}

int quickSelect(std::vector<int> &nums, int l, int r, int k)
{
    int pivot = nums[r];
    int i = l;

    for (int j = l; j < r; j++)
    {
        if (nums[j] <= pivot)
        {
            std::swap(nums[i], nums[j]);
            i++;
        }
    }

    std::swap(nums[i], nums[r]);

    if (i > k)
    {
        return quickSelect(nums, l, i - 1, k);
    }
    else if (i < k)
    {
        return quickSelect(nums, i + 1, r, k);
    }
    else
    {
        return nums[i];
    }
}

int findKthLargest(std::vector<int> &nums, int k)
{
    k = nums.size() - k;
    return quickSelect(nums, 0, nums.size() - 1, k);
}

int leastInterval(std::vector<char> &tasks, int n)
{
    // std::priority_queue<std::pair<int, char>> pq;
    // std::queue<std::tuple<int, int, char>> queue;

    // std::unordered_map<char, int> map;
    // for (auto &task : tasks)
    // {
    //     map[task]++;
    // }

    // for (auto &pair : map)
    // {
    //     pq.push({pair.second, pair.first});
    // }

    // int time = 0;

    // while (!pq.empty() || !queue.empty())
    // {
    //     time += 1;
    //     if (!pq.empty())
    //     {
    //         std::pair<int, char> pair = pq.top();
    //         pq.pop();
    //         if (pair.first - 1 > 0)
    //         {
    //             queue.push({pair.first - 1, time + n, pair.second});
    //         }
    //     }

    //     if (!queue.empty() && std::get<1>(queue.front()) == time)
    //     {
    //         auto tuple = queue.front();
    //         queue.pop();
    //         pq.push({std::get<0>(tuple), std::get<2>(tuple)});
    //     }
    // }

    // return time;

    std::vector<int> count(26, 0);
    for (char task : tasks)
    {
        count[task - 'A']++;
    }

    std::sort(count.begin(), count.end());
    int maxf = count[25];
    int idle = (maxf - 1) * n;

    for (int i = 24; i >= 0; i--)
    {
        idle -= std::min(maxf - 1, count[i]);
    }
    return std::max(0, idle) + tasks.size();
}

class Twitter
{

    std::unordered_map<int, std::vector<std::pair<int, int>>> postMap;
    std::unordered_map<int, std::unordered_set<int>> userMap;
    int time = 0;

public:
    Twitter()
    {
    }

    void postTweet(int userId, int tweetId)
    {
        postMap[userId].push_back({tweetId, time});
        if (postMap[userId].size() > 10) {
            postMap[userId].erase(postMap[userId].begin());
        }
        time++;
    }

    std::vector<int> getNewsFeed(int userId)
    {
        std::priority_queue<std::pair<int, std::tuple<int, int, int>>> pq;
        userMap[userId].insert(userId);

        auto follweeIds = userMap[userId];
        for (auto follweeId : follweeIds)
        {
            auto posts = postMap[follweeId];
            if (posts.empty())
            {
                continue;
            }
            pq.push({posts[posts.size() - 1].second, {follweeId, posts[posts.size() - 1].first, posts.size() - 1}});
        }

        std::vector<int> res;
        while (!pq.empty() && res.size() < 10)
        {
            auto post = pq.top();
            pq.pop();

            auto &[follweeId, tweetId, lastPostIndex] = post.second;
            res.push_back(tweetId);

            if (lastPostIndex > 0)
            {
                auto posts = postMap[follweeId];
                pq.push({posts[lastPostIndex - 1].second, {follweeId, posts[lastPostIndex - 1].first, lastPostIndex - 1}});
            }
        }

        return res;
    }

    void follow(int followerId, int followeeId)
    {
        userMap[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId)
    {
        if (userMap[followerId].count(followeeId))
        {
            userMap[followerId].erase(followeeId);
        }
    }
};

int main()
{
    return 0;
}