#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414af1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1414af1d0(struct s_1414af1d0_0 *a1)
{
    sub_1414af1f0((void *)a1 + 0x55d0, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_1414af1f0(struct s_1414af1f0_0 *a1, void *a2)
{
    struct s_1414af1f0_33 *v1;
    uint16_t v2, v9;
    void *v3, *v5, *v8;
    uint64_t v4, v7, v10, v11, v12, v14;
    struct class_146600350 *v6;
    struct s_1414af1f0_35 *v13;
    uint8_t local_380[20];
    uint128_t local_368;
    uint8_t local_350[258];
    uint8_t local_248[32];
    uint8_t local_228[72];

    a1->f0x38_64 = 0;
    *(uint16_u *)local_350 = 0;
    *(uint8_t *)&local_350[2] = 1;
    *(v256_u *)&local_350[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_350[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_350[72] = 0;
    *(v256_u *)&local_350[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_350[112] = 0;
    *(v256_u *)&local_350[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_350[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_350[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_350[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_350[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_350, 0, a2);
    v1 = *(ptr_u *)&g_1498f7fb8;
    v2 = v1->f0x40_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x38_64;
        v4 = (uint32_t)v2 << 4;
        do {
            v5 = v3 + 8;
            if (*(uint64_u *)v5 == 0) goto continue_b5;
            v6 = *(ptr_u *)v3;
            if (v6 == NULL) goto continue_b5;
            if ((uint8_t)sub_14519fae0(v6, local_350) != 0) {
                a1->f0x38_64 = *(uint64_u *)v5;
                break;
            }
        continue_b5:
            v3 = v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    local_368 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_368, local_228);
    *(uint64_u *)&local_380[8] = 0;
    *(uint32_u *)&local_380[16] = 0;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0x142480000;
    *(ptr_u *)local_380 = (void *)&g_1466630b0;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)&g_14ab76f8c;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[32] = 0x20000;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_228[64] = v7;
    sub_145024b40(local_248, local_380);
    a1->f0x4_32 = 0;
    v8 = *(ptr_u *)&local_380[8];
    v9 = *(uint16_u *)&local_380[16];
    if (v9 != 0) {
        v10 = a1->f0x0_32;
        v11 = 0;
        v12 = (uint32_t)v9 << 3;
        while (v10 != v11) {
            v13 = *(ptr_u *)(v8 + (v11 << 3));
            v14 = v11 + 1;
            a1->f0x4_32 = v14;
            *(uint32_u *)((void *)a1 + (v11 << 2) + 8) = v13->f0x14_32;
            if (v12 == 8) break;
            v11 = v14;
            v12 = v12 - 8;
        }
    }
    if (v8 != NULL && *(uint16_u *)&local_380[18] != 0) {
        sub_144d9c130(v8);
    }
    return;
}
