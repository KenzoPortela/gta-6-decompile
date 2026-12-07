#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be00d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/network_1458a9110.h"

void sub_144be00d0(struct s_144be00d0_0 *a1, struct s_144be0120_1 *a2)
{
    uint64_t v1, v2;
    struct s_144be0120_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be0120_0 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            sub_144be0120(v3, a2, 1); return;
        }
    }
    return;
}

void sub_144be0120(struct s_144be0120_0 *a1, struct s_144be0120_1 *a2, uint64_t a3)
{
    struct s_144be0120_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9;
    uint64_t v6, v10, v11;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)a3 == 0) {
        v1 = (struct s_144be0120_32 *)sub_144eda700(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
        if (a2->f0x8_32 != 0) {
            v2 = 0;
            do {
                v3 = v2 + 1;
                v4 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v2 + 40);
                v5 = rol32(0xfffffffe, (uint8_t)v4 & 0x1f);
                v6 = (uint64_t)v1 + ((uint64_t)(v4 >> 5) << 2) + 1568;
                *(uint32_u *)v6 = *(uint32_u *)v6 & v5;
                v2 = v3;
            } while (v2 < a2->f0x8_32);
            a3 = v5;
        }
    } else {
        v1 = (struct s_144be0120_32 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 == NULL) {
            return;
        }
        if (a2->f0x8_32 == 0) {
            a3 = __clobbered_r8;
        } else {
            v7 = 0;
            do {
                v8 = v7 + 1;
                v9 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v7 + 40);
                a3 = v9 >> 5;
                v10 = (uint64_t)v1 + (a3 << 2) + 1568;
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                v7 = v8;
            } while (v7 < a2->f0x8_32);
        }
    }
    if (v1->f0x620_32 != 0) {
        v11 = (a3 & 0xffffffffffffff00) | 1;
    } else {
        v11 = (a3 & 0xffffffffffffff00) | (uint8_t)(v1->f0x624_32 != 0);
    }
    sub_140a7c530(v1, 18, v11); return;
}
