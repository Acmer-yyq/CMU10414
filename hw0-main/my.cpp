#include <iostream>
#include <memory>
#include <utility>

class LRUNode {
public:
    LRUNode(int value, int key) {
        this->pre = nullptr;
        this->nxt = nullptr;
        this->val = value;
        this->key = key;
    }

    void erase() {
        if (nxt) {
            nxt->pre = pre;
        }
        if (pre) {
            pre->nxt = std::move(nxt);
        }
    }

    LRUNode* pre;
    std::unique_ptr<LRUNode> nxt;
    int val;
    int key;
};

int main() {
    LRUNode* p = new LRUNode(1, 1);
    std::unique_ptr<LRUNode> p1 = std::unique_ptr<LRUNode>(p);
    std::unique_ptr<LRUNode> p2 = std::move(p1);
    std::unique_ptr<LRUNode> p3 = std::move(p1);
    std::cout << p2.get() << ' ' << p3.get() << '\n';
    if (p3 == p2) std::cout << "yes\n";
    std::cout << "代码运行成功！" << std::endl;
}