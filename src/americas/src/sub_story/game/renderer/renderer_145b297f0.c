#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b297f0.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc60.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_145b297f0(struct s_145b297f0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = (uint16_t)sub_141d5cc60(a2);
    v2 = a1->f0x1c_32;
    v3 = (uint32_t)v1 - 1000;
    if (v2 < v3) {
        if (a1->f0x18_32 >= v3) {
            v4 = v2;
        } else {
            sub_145791040((void *)a1 + 24, v3);
            v4 = a1->f0x1c_32;
        }
        if (v4 != v3) {
            v5 = (uint64_t)v4 << 3;
            memset(a1->f0x20_64 + v5, 0, ((uint64_t)v3 << 3) - v5);
        }
    }
    a1->f0x1c_32 = v3;
    a1->f0x0_16 = v1;
    a1->f0x28_8 = 1;
    return;
}
