/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        if(head==NULL || head->next ==NULL)return head;
        ListNode* p;
        ListNode* q;
        p=head;
        q=head->next;
        vector<int>divs;
        while(q!=NULL){
           
            divs.push_back(gcd(p->val,q->val));

           p=q;
           q=q->next;
        }
      ListNode* t=head;
      ListNode* a;
      for(int i=0;i<divs.size();i++){
        if(t==NULL)return NULL;
        a=t->next;
        t->next=new ListNode(divs[i]);
        t->next->next=a;
        t=t->next->next;
      }
      return head;

    }
};