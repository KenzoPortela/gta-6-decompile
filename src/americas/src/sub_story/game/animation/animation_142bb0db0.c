#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0db0.h"
#include "americas/src/sub_story/game/network/network_14256d3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ab1ce0.h"

void sub_142bb0db0(uint64_t a1, struct s_142bb0db0_1 *a2)
{
    uint64_t v1;

    sub_145ab1ce0(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
