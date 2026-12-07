#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93750.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_143a937c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143a93750(uint64_t a1, struct s_143a93750_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x8_64;
    v4 = (uint64_t)v2 * 0xffffffffffffffc8;
    v5 = 8;
    for (;;) {
        sub_143a937c0(v3 + v5);
        if (v4 + v5 != -48) {
            v5 = v5 + 56;
        } else {
            break;
        }
    }
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}
