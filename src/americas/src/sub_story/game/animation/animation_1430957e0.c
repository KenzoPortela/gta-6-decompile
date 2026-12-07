#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1430957e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430957e0(uint64_t a1, struct s_1430957e0_1 *a2)
{
    uint64_t v1;

    a2->f0x44_32 = 0;
    v1 = a2->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    return;
}
