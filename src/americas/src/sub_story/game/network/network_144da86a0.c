#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da86a0.h"
#include "americas/src/sub_story/game/network/network_144da86d0.h"

void sub_144da86a0(uint64_t a1)
{
    for (;;) {
        if (sub_144da86d0() >= a1) break;
        pause();
    }
    return;
}
