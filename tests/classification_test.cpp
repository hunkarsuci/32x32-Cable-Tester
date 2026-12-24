#include "../classification.h"
#include <cassert>

int main() {
    assert(oneBased(0, 0) == 1);
    assert(oneBased(0, 15) == 16);
    assert(oneBased(1, 0) == 17);
    assert(oneBased(1, 15) == 32);
    for (int source = 1; source <= 32; ++source) {
        assert(classifyLink(source, 0, -1) == LinkState::Open);
        assert(classifyLink(source, 1, source) == LinkState::Correct);
        assert(classifyLink(source, 1, source % 32 + 1) == LinkState::Cross);
        assert(classifyLink(source, 2, -1) == LinkState::Short);
    }
}
