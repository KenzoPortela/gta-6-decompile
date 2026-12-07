#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418ad2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1418ad2c0(struct class_1465f8f20 *a1, uint32_t a2)
{
    uint64_t v1, v10;
    int16_t v2;
    uint8_t v3, v8, v9;
    int32_t v4, v5, v6, v7;
    uint8_t local_c8[44];
    uint8_t local_9c[80];
    uint8_t local_4c[21];

    if (a1->f0x1ad_8 != 1) {
        return;
    }
    v1 = ((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64;
    if (a1->f0x1af_8 == 1) {
        v2 = *(uint16_u *)v1;
        if (v2 == -1 || (int32_t)a1->f0x1a8_32 < v2) {
            v3 = *(uint8_t *)(v1 + 2);
            v4 = (int32_t)(a1->f0x1a4_32 + 1) % v3;
            v5 = v3;
        } else {
            v4 = a1->f0x1a4_32 + 1;
            v5 = *(uint8_t *)(v1 + 2);
        }
    } else {
        v4 = a1->f0x1a4_32 + 1;
        v5 = *(uint8_t *)(v1 + 2);
    }
    if (v4 >= v5) {
        return;
    }
    v6 = a1->f0x128_32;
    *(uint32_u *)&local_c8[40] = v6;
    if (v6 != 0) {
        memcpy(local_c8, (void *)a1 + 256, (int64_t)v6 << 2);
    }
    v7 = a1->f0x144_32;
    *(uint32_u *)&local_9c[24] = v7;
    if (v7 != 0) {
        memcpy(local_9c, (void *)a1 + 300, (int64_t)v7 << 2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_9c[28] = a1->f0x148_64;
        if (v8 != 0) {
            *(uint64_u *)&local_9c[36] = a1->f0x150_64;
        } else {
            sub_1455db994();
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_9c[36] = a1->f0x150_64;
            if (v9 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_9c[28] = a1->f0x148_64;
        *(uint64_u *)&local_9c[36] = a1->f0x150_64;
    }
    *(uint8_t *)&local_9c[44] = a1->f0x158_8;
    *(v256_u *)&local_9c[48] = *(v256_u *)((void *)a1 + 348);
    sub_14520fcb0(local_4c, (void *)a1 + 380);
    *(uint128_u *)&local_4c[2] = *(uint128_u *)((void *)a1 + 382);
    *(uint32_u *)&local_4c[17] = a1->f0x18d_32;
    v10 = sub_14528e070((uint8_t)*(uint32_u *)(v1 + ((int64_t)v4 << 2) + 3), a1, (void *)a1 + 120, local_c8, 0);
    if (v10 != 0) {
        sub_144ed3190(a1, a2, v10);
        a1->f0x1ac_8 = a2;
    }
    sub_144de1380(local_4c);
    return;
}
