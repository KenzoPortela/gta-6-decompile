#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408031d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1408031d0(struct class_1465f8980 *a1)
{
    uint8_t v1, v4, v5, v7;
    int32_t v2, v3, v8, v10, v11;
    uint64_t v6, v9;
    uint8_t local_a8[44];
    uint8_t local_7c[80];
    uint8_t local_2c[21];

    v1 = a1->f0x226_8;
    if (*(uint16_u *)((void *)a1 + ((uint64_t)v1 << 1) + 180) != 0xffff) {
        return;
    }
    if (((uint32_t)*(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)v1 >> 4) << 1) + 544) >> ((uint32_t)v1 & 0xf)) & 1) {
        return;
    }
    v2 = a1->f0x198_32;
    *(uint32_u *)&local_a8[40] = v2;
    if (v2 != 0) {
        memcpy(local_a8, (void *)a1 + 368, (int64_t)v2 << 2);
    }
    v3 = a1->f0x1b4_32;
    *(uint32_u *)&local_7c[24] = v3;
    if (v3 != 0) {
        memcpy(local_7c, (void *)a1 + 412, (int64_t)v3 << 2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_7c[28] = a1->f0x1b8_64;
        if (v4 != 0) {
            *(uint64_u *)&local_7c[36] = a1->f0x1c0_64;
        } else {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_7c[36] = a1->f0x1c0_64;
            if (v5 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_7c[28] = a1->f0x1b8_64;
        *(uint64_u *)&local_7c[36] = a1->f0x1c0_64;
    }
    *(uint8_t *)&local_7c[44] = a1->f0x1c8_8;
    *(v256_u *)&local_7c[48] = *(v256_u *)((void *)a1 + 460);
    sub_14520fcb0(local_2c, (void *)a1 + 492);
    *(uint128_u *)&local_2c[2] = *(uint128_u *)((void *)a1 + 494);
    *(uint32_u *)&local_2c[17] = a1->f0x1fd_32;
    v6 = sub_14528e0b0(a1->f0x21c_32, a1, (void *)a1 + 120, local_a8, 0);
    sub_144ed3190(a1, a1->f0x226_8, v6);
    v7 = a1->f0x226_8;
    v8 = (uint32_t)v7 + 1;
    v9 = (uint64_t)a1 + ((uint64_t)((uint32_t)v7 >> 4) << 1) + 544;
    *(uint16_u *)v9 = *(uint16_u *)v9 | (uint16_t)((uint32_t)1 << (v7 & 0xf));
    v10 = (int8_t)a1->f0x224_8;
    v11 = v8 / v10;
    if ((int16_t)v11 != v11) __trap("de");
    a1->f0x226_8 = v8 % v10;
    ((void (*)(FD_ANYARGS))sub_144de1380)(local_2c, __noarg);
    return;
}
