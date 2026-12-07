#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9980.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141ac9770(struct s_141ac9770_0 *a1, struct s_141ac9770_1 *a2, uint8_t a3)
{
    struct s_141ac9770_36 *v1;
    uint32_t v2;
    struct s_141ac9770_35 *v3;
    uint128_t v4, v6, v8;
    struct s_144e43940_1 *v5;
    uint64_t v7, v9;
    uint8_t local_90[32];
    uint8_t local_68[60];

    if ((a2->f0x1e8_8 & 4) == 0 || (a3 & 0x22) != 0) {
        if ((uint8_t)sub_141ac9980(a2->f0x228_64) != 0) {
            v1 = (struct s_141ac9770_36 *)sub_144efd450(*(uint32_u *)(a2->f0x228_64 + 156));
            if (v1 != NULL) {
                v1->f0x150_8 = v1->f0x150_8 | 0x40;
            }
        }
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(&g_14ab767a8, 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v2 = a2->f0x1fc_32;
        v3 = (struct s_141ac9770_35 *)a2->f0x40_64;
        if (v3 != NULL) {
            v4 = *(uint128_u *)&g_14ab767a0;
            v5 = (struct s_144e43940_1 *)v3->f0x38_64;
            *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)&local_90[8] = v4;
            if (v5 == NULL) {
                *(uint64_u *)local_90 = 0xffffffff00000000;
            } else {
                sub_144e43930(v5, local_90);
            }
        } else {
            v6 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)&local_90[8] = v6;
            *(uint64_u *)local_90 = 0xffffffff00000000;
        }
        v7 = *(uint64_u *)local_90;
        v8 = *(uint128_t *)&local_90[8];
        *(ptr_u *)local_68 = local_68;
        *(uint32_u *)&local_68[8] = 3;
        *(uint32_u *)&local_68[24] = v2;
        *(uint8_t *)&local_68[28] = 0;
        *(uint64_u *)&local_68[16] = v7;
        v9 = *(uint64_u *)&local_90[24];
        *(uint128_u *)&local_68[32] = v8;
        *(uint64_u *)&local_68[48] = v9;
        *(uint32_u *)&local_68[56] = 0;
        sub_1451eda70(local_68);
        if ((uint8_t)sub_140332520(a2->f0x228_64, local_68) != 0) {
            *(v256_u *)&a1->f0xb0_64 = *(v256_u *)local_68;
            *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)&local_68[32];
            a1->f0xe0_64 = *(uint64_u *)&local_68[48];
            a1->f0xe8_32 = *(uint32_u *)&local_68[56];
            a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
            a1->f0xf0_32 = a2->f0x1fc_32;
        }
    }
    return;
}
