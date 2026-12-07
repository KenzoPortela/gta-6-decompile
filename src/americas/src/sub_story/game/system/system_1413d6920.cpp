#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1413d6920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"

void sub_1413d6920(struct s_1413d6920_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6;
    struct s_1413d6920_32 *v2;
    uint32_t v3, v4, v5;
    struct s_1413d6920_33 *v7;

    if (a1->f0x8_64 == 0) {
        return;
    }
    if (a1->f0x10_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_1413d6920_32 *)(*(ptr_u *)(a1->f0x8_64 + (v1 << 3))));
        if (v2 == NULL) goto continue_b11;
        VCALL(v2, 14)(v2, 28, a2, 0);
        v3 = v2->f0xa4_32;
        if ((~v3 & 0x7ffe) != 0) {
            v4 = (v3 >> 1) & 0x3fff;
            v5 = (uint32_t)1 << ((uint8_t)(v3 >> 1) & 7);
            v6 = v4 >> 3;
            if (((uint8_t)v3 & 1) == 0) {
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1498e6400));
            } else {
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1498e6408));
            }
            if ((v5 & *(uint8_t *)(v7->f0x28_64 + v6)) != 0 && v4 * v7->f0x8_32 + v7->f0x0_64 != 0) {
                sub_1413d6a20(((struct s_1413d6a20_0 *)(v2)));
            }
        }
        if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
            v2->f0x94_8 = v2->f0x94_8 | 0x80;
            v2->f0x90_8 = 255;
        }
    continue_b11:
        v1 = v1 + 1;
    } while (v1 < a1->f0x10_32);
    return;
}

uint64_t class_1462e68f0::vf14()
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;

    return this->vt->vf60(this, rdx, r8, r9);
}

void sub_1413d6a20(struct s_1413d6a20_0 *a1)
{
    sub_140068c00(((struct s_1400016d0_33 *)(a1)), a1->f0xa6_16);
    sub_1404fa330(((struct s_1400716e0_0 *)(&g_149a2eed0)), 0); return;
}
