class Solution {
public:
    string frequencySort(string s) 
    {
      unordered_map<char,int> freq;

      for(int i=0;i<s.length();i++)
      {
        freq[s[i]]++;
      }   

      vector<pair<char,int>> freqvec(freq.begin(),freq.end());

      sort(freqvec.begin(),freqvec.end(),[](pair<char,int> &a,pair<char,int> &b)
      {
        return a.second>b.second;
      });

      string N;

      for(auto p:freqvec)
      {
        N+=string(p.second,p.first);
      }

      return N;


    }
};
