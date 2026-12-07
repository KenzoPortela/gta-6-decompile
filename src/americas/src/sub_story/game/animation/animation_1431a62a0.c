#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a62a0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/OutroDuration.h"
#include "americas/src/sub_story/game/animation/animation_1431a51b0.h"

uint64_t sub_1431a62a0(struct s_1431a62a0_0 *a1, struct s_1431a6070_2 *a2, float a3, float a4)
{
    uint64_t v1, v4, v6;
    uint32_t v2, v3, v7, v8;
    void *v5;
    uint8_t local_40[8];

    v1 = sub_1431a6070(a1->f0x20_32, local_40, a2);
    v2 = *(uint32_u *)local_40;
    v3 = *(uint32_u *)&local_40[4];
    if (v3 <= v2) {
        v4 = (v1 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v5 = (void *)((uint64_t)v2 * 56 + a1->f0x18_64 + 40);
    v6 = (uint64_t)v2 + 1;
    v4 = 0;
    v7 = v3 - v2;
    do {
        v8 = *(uint32_u *)(v5 - 16);
        if (v8 != 0 && v8 != 3 && !(a3 > *(float_u *)v5)) {
            if (!(*(float_u *)(v5 - 4) > a4)) break;
        }
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v6 >= v3);
        v5 = v5 + 56;
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
