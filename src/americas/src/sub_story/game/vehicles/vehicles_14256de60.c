#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256de60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/animation/animation_14256ded0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14256de60(uint64_t a1, struct s_14256de60_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        if (a2->f0xa_16 != 0) {
            v2 = a2->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = a2->f0x10_64;
    v4 = (uint64_t)v1 * 104;
    v5 = 0;
    do {
        sub_14256ded0(v3 + v5);
        v5 = v5 + 104;
    } while (v4 != v5);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    if (a2->f0xa_16 != 0) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
