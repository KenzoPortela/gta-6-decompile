#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6dcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4c30.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

uint64_t sub_145b6dcc0(struct class_146660100 *a1)
{
    void *v1, *v5;
    struct s_145b6dcc0_32 *v2;
    struct s_145b6dcc0_33 *v3;
    uint32_t v4;
    uint64_t v6, v7;

    v1 = (void *)a1->f0x5c0_64;
    if ((*(uint8_t *)(v1 + 187) & 0x20) != 0) {
        v2 = (struct s_145b6dcc0_32 *)sub_144de7c70(a1->f0x1a0_32);
        if (v2 != NULL && v2->f0x30_8 == 3) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            a1->f0x650_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
    }
    sub_1413c4c30(a1, (void *)a1 + 1632);
    v5 = (void *)a1->f0x8a0_64;
    if (v5 != NULL && *(uint8_t *)v5 != 0) {
        v6 = 10;
    } else if ((*(uint8_t *)(v1 + 176) & 0x40) != 0) {
        v6 = 16;
    } else {
        if ((*(uint8_t *)(v1 + 123) & 2) != 0) {
            v7 = sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
            v6 = 8;
        } else {
            if ((*(uint8_t *)(v1 + 124) & 0x40) == 0) {
                return ((uint64_t)((*(uint8_t *)(v1 + 186) & 0x20) >> 5) << 1) + 11;
            }
            v7 = sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
            v6 = 9;
        }
        if (v7 == 0) {
            v6 = (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
        }
    }
    return v6;
}
