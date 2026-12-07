#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141ab5490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1412a85c0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/stats/stats_141ab5690.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_141ab5490(struct s_141ab5490_0 *a1, struct s_141ab5490_1 *a2)
{
    struct s_140739650_0 *v1;
    struct s_141ab5490_32 *v2;
    uint32_t v3, v4, v8;
    uint8_t v5;
    uint64_t v6, v7;
    uint8_t local_40[24];

    sub_141430800(a2, 24, 1, 0);
    if (a1->f0x4_32 != 2) {
        if ((a1->f0x158_8 & 4) != 0) {
            sub_14509ce30(a2, 0, 0, 0);
        }
        v1 = (struct s_140739650_0 *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, a2);
        if (v1 != NULL) {
            sub_1407393d0(v1, 2, 1, 1);
        }
    }
    v2 = (struct s_141ab5490_32 *)sub_140a0aa60(a2->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a2, a2->f0xc0_16, 34, 1, 1, 1, 1, 5);
        v2 = (struct s_141ab5490_32 *)sub_140a0aa60(a2->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = a1->f0xe4_32;
    if (v3 != -1) {
        v2->f0x1f0_32 = v3;
    }
    v4 = v2->f0x180_32;
    v5 = a1->f0xec_8;
    if ((uint8_t)((int8_t)v4 < 0) != v5) {
        v2->f0x180_32 = (v4 & 0xffffff7f) | ((uint32_t)v5 << 7);
        if ((v2->f0x198_64 | v2->f0x188_64) != 0) {
            ((fn_t)v2->f0x1a0_64)((void *)v2 + 392, 7);
        }
    }
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    v6 = *(uint64_u *)local_40;
    v7 = *(uint64_u *)&local_40[16];
    if ((uint8_t)sub_145227dc0(a1->f0x68_64, a1->f0x78_64, v6, v7) == 0) {
        sub_141ab5690(v2, (void *)a1 + 104);
    }
    if ((a1->f0x158_8 & 2) != 0) {
        sub_141430210(a2, a1->f0xe0_16, 0);
        return;
    }
    v8 = v2->f0x180_32;
    if ((v8 >> 9) & 1) {
        return;
    }
    v2->f0x180_32 = v8 | 0x200;
    if ((v2->f0x198_64 | v2->f0x188_64) == 0) {
        return;
    }
    ((fn_t)v2->f0x1a0_64)((void *)v2 + 392, 9, v6, v7);
    return;
}
