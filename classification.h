#pragma once

enum class LinkState { Open, Correct, Cross, Short };

inline int oneBased(int bank, int channel) {
    return bank * 16 + channel + 1;
}

inline LinkState classifyLink(int source, int hits, int destination) {
    if (hits == 0) return LinkState::Open;
    if (hits > 1) return LinkState::Short;
    return source == destination ? LinkState::Correct : LinkState::Cross;
}
