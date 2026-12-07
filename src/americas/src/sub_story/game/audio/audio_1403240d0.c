#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403240d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1403240d0(struct class_1465f8d40 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3;
    uint8_t v4, v7, v8;
    int32_t v5, v6;
    uint64_t v9, v10;
    uint8_t local_c0[44];
    uint8_t local_94[80];
    uint8_t local_44[21];

    v1 = a1->f0x1a4_32;
    if (a4 != 0) {
        v2 = a1->f0x1a8_32;
        if (v2 + 2 >= 3) {
            v1 = v2;
        }
        a1->f0x202_8 = a1->f0x202_8 | 4;
    } else {
        v3 = a1->f0x1ac_32;
        if (v3 + 2 > 2) {
            v4 = a1->f0x202_8;
            if ((v4 & 8) == 0) {
                a1->f0x202_8 = v4 | 8;
                v1 = v3;
            }
        }
    }
    v5 = a1->f0x128_32;
    *(uint32_u *)&local_c0[40] = v5;
    if (v5 != 0) {
        memcpy(local_c0, (void *)a1 + 256, (int64_t)v5 << 2);
    }
    v6 = a1->f0x144_32;
    *(uint32_u *)&local_94[24] = v6;
    if (v6 != 0) {
        memcpy(local_94, (void *)a1 + 300, (int64_t)v6 << 2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_94[28] = a1->f0x148_64;
        if (v7 != 0) {
            *(uint64_u *)&local_94[36] = a1->f0x150_64;
        } else {
            sub_1455db994();
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_94[36] = a1->f0x150_64;
            if (v8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_94[28] = a1->f0x148_64;
        *(uint64_u *)&local_94[36] = a1->f0x150_64;
    }
    *(uint8_t *)&local_94[44] = a1->f0x158_8;
    *(v256_u *)&local_94[48] = *(v256_u *)((void *)a1 + 348);
    sub_14520fcb0(local_44, (void *)a1 + 380);
    *(uint128_u *)&local_44[2] = *(uint128_u *)((void *)a1 + 382);
    *(uint32_u *)&local_44[17] = a1->f0x18d_32;
    v9 = sub_14528e0b0(v1, a1, (void *)a1 + 120, local_c0, 0);
    sub_144ed3190(a1, a2, v9);
    *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a2 << 2) + 448) = a3;
    v10 = (uint64_t)a1 + ((uint64_t)(a2 >> 4) << 1) + 512;
    *(uint16_u *)v10 = *(uint16_u *)v10 | (uint16_t)((uint32_t)1 << ((uint8_t)a2 & 0xf));
    sub_144de1380(local_44);
    return;
}
