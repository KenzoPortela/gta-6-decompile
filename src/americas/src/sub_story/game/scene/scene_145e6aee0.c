#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e6aee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_141b820e0.h"

void sub_145e6aee0(struct class_1466605f0 *a1)
{
    uint32_t v1, v4, v7, v8;
    struct s_145e6aee0_32 *v2;
    uint8_t v3, v6;
    uint16_t v5;
    uint32_t local_34;

    v1 = a1->f0x500_32;
    if (a1->f0x408_32 != v1) {
        a1->f0x408_32 = v1;
    }
    v2 = (struct s_145e6aee0_32 *)a1->f0x128_64;
    v3 = a1->f0xa9d_8;
    v4 = v2->f0x60_32;
    v5 = (uint16_t)v4 < 3 ? v4 : 3;
    v6 = v3 & 0xf7;
    a1->f0xa9d_8 = v6;
    if ((uint16_t)v4 == 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    a1->f0xa9d_8 = v3 | 8;
    v7 = 0;
    for (;;) {
        sub_141b820e0(v2->f0x58_64, v2->f0x60_16, &local_34, v7);
        if (local_34 == 0) break;
        v8 = v7 + 1;
        if (v5 == v8) {
            return;
        }
        v7 = v8;
    }
    a1->f0xa9d_8 = v6;
    return;
}
