#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be0900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144be0900(struct s_144be0900_0 *a1, struct s_144be0950_1 *a2)
{
    uint64_t v1, v2;
    struct s_144be0a00_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be0a00_0 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            sub_144be0950(v3, a2, 1); return;
        }
    }
    return;
}

void sub_144be0950(struct s_144be0a00_0 *a1, struct s_144be0950_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6;
    uint8_t local_48[40];
    uint64_t local_20;

    if (a2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_20 = 0;
    }
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = a2->f0x10_32;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint32_u *)((void *)a2 + v3 + 40);
            v6 = (uint64_t)local_48 + ((uint64_t)(v5 >> 5) << 2) + 40;
            *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
            v3 = v3 + v2;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    sub_144be0a00(a1, &local_20, a3);
    return;
}

void sub_144be0a00(struct s_144be0a00_0 *a1, struct s_144be0a00_1 *a2, uint64_t a3)
{
    bool v1;
    struct s_144be0a00_32 *v2;
    uint32_t v3, v4, v6, v7, v8, v9;
    uint64_t v5;

    v1 = (uint8_t)a3 == 0;
    if (!v1) {
        v2 = (struct s_144be0a00_32 *)sub_144eda700(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = a2->f0x0_32;
            if ((a2->f0x4_32 | v3) == 0) {
                v4 = v2->f0x610_32;
                if (v4 != 0) {
                    v5 = (a3 & 0xffffffffffffff00) | 1;
                } else {
                    v5 = (a3 & 0xffffffffffffff00) | (uint8_t)(v2->f0x614_32 != 0);
                }
                sub_140a7c530(v2, 15, v5); return;
            }
            v6 = v3;
            goto L_b10;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
        a3 = __clobbered_r8;
    }
    v2 = (struct s_144be0a00_32 *)sub_144eda700(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v7 = a2->f0x0_32;
    if ((a2->f0x4_32 | v7) == 0) {
        v4 = v2->f0x610_32;
        if (v4 != 0) {
            v5 = (a3 & 0xffffffffffffff00) | 1;
        } else {
            v5 = (a3 & 0xffffffffffffff00) | (uint8_t)(v2->f0x614_32 != 0);
        }
        sub_140a7c530(v2, 15, v5); return;
    }
    if (v1) {
        v8 = ~v7 & v2->f0x610_32;
        v2->f0x610_32 = v8;
        v2->f0x614_32 = v2->f0x614_32 & ~a2->f0x4_32;
        v4 = v8;
        if (v4 != 0) {
            v5 = (a3 & 0xffffffffffffff00) | 1;
        } else {
            v5 = (a3 & 0xffffffffffffff00) | (uint8_t)(v2->f0x614_32 != 0);
        }
        sub_140a7c530(v2, 15, v5); return;
    }
    v6 = v7;
L_b10:
    v9 = v6 | v2->f0x610_32;
    v2->f0x610_32 = v9;
    v2->f0x614_32 = v2->f0x614_32 | a2->f0x4_32;
    v4 = v9;
    if (v4 != 0) {
        v5 = (a3 & 0xffffffffffffff00) | 1;
    } else {
        v5 = (a3 & 0xffffffffffffff00) | (uint8_t)(v2->f0x614_32 != 0);
    }
    sub_140a7c530(v2, 15, v5); return;
}
