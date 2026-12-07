#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f75c00.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"

struct class_1461ecda0 *sub_141f75c00(struct s_141f75c00_0 *a1, struct s_141f75c00_1 *a2)
{
    struct class_1461ecda0 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t local_20;

    if (a1 == NULL) {
        __trap("bp");
    }
    local_20 = 0;
    sub_140f7d460(&local_20);
    v1 = (struct class_1461ecda0 *)local_20;
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x10_8 = 20;
    v1->f0x12_32 = 0xffffffff;
    v1->f0x16_16 = 0xffff;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        v3 = (a1->f0x10_32 >> 7) & 0x3f;
        if (v3 > 45) {
            v4 = (uint32_t)sub_144d9f3c0((uint8_t)v2) >> 3;
        } else if (lshr64(0x308000080000, (uint64_t)v3) & 1) {
            v4 = v2;
        } else {
            v4 = (uint32_t)sub_144d9f3c0((uint8_t)v2) >> 3;
        }
    } else {
        v4 = (uint32_t)a1->f0xc_16 & 0xfff;
    }
    v5 = a2->f0x0_32;
    v6 = a1->f0x8_32;
    v7 = ((uint32_t)a1->f0xc_16 & 0xfff) * v6;
    if (v5 * v4 >= v7) {
        v8 = v7 / v4 - 1;
        a2->f0x0_32 = v8;
        v9 = v8;
        v10 = v6 * ((uint32_t)a1->f0xc_16 & 0xfff);
    } else {
        v9 = v5;
        v10 = v7;
    }
    if ((a2->f0x4_32 + v9) * v4 > v10) {
        a2->f0x4_32 = v10 / v4 - v9;
    }
    v1->f0x12_32 = 0xffffffff;
    v1->f0x16_16 = 0xffff;
    sub_144ec5a70(v1, a1, a2->f0x0_32, a2->f0x4_32);
    return v1;
}
