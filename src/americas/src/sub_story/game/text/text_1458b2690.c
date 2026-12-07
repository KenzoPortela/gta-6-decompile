#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b2690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458b2620.h"

void sub_1458b2690(struct s_1458b2690_0 *a1)
{
    uint32_t v1, v2, v5, v7;
    uint8_t v3;
    void *v4;
    uint64_t v6, v8;

    v1 = a1->f0x14_32;
    if (v1 > 31) {
        v2 = 880;
    } else {
        v3 = 32 / (uint16_t)(uint8_t)v1;
        v2 = -(uint32_t)v3 & (uint32_t)((uint64_t)v3 + 879);
    }
    v4 = (void *)sub_144d9c140(a1->f0x10_32, v2 * (uint64_t)v1);
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        memcpy(v4, a1->f0x8_64, a1->f0x14_32 * (uint64_t)v5);
    }
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v2;
    v7 = a1->f0x4_32;
    v8 = a1->f0x14_32;
    memset(v4 + v8 * v7, 0, (v2 - v7) * v8); return;
}
