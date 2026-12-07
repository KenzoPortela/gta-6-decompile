#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146369840__vf2(uint64_t a1, void *a2)
{
    struct s_1457dd590_33 *v1;
    struct s_1457dd590_34 *v2;
    uint64_t v3, v7, v8;
    struct s_1457dd590_36 *v4;
    bool v5;
    uint32_t v6;
    void *v9;
    uint8_t local_290[8];
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_260[17];
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = *(ptr_u *)a2;
    v2 = (struct s_1457dd590_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) == 0) {
        return 0;
    }
    local_288 = *(uint128_t *)((void *)v1 + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_288, local_228, 4);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0x142480000;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab76e48;
    *(uint64_u *)&local_228[56] = 0x20000006d;
    *(uint128_t *)&local_228[32] = 0;
    *(uint64_u *)&local_228[48] = 0;
    *(uint64_u *)&local_260[8] = 0;
    *(uint32_u *)&local_228[28] = 0x400000;
    *(uint8_t *)&local_260[16] = 1;
    *(ptr_u *)local_260 = (void *)&g_14655d240;
    *(uint64_u *)&local_228[64] = v3;
    sub_145024b40(local_248, local_260);
    v4 = *(ptr_u *)&local_260[8];
    v5 = v4 != NULL;
    v6 = ((uint64_t)local_260 & 0xffffffffffffff00) | (uint8_t)v5;
    if (v5) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        sub_144e523e0(local_290, (uint32_t)v8 & 0x7fff);
        v9 = (void *)v4->f0x18_64;
        VCALL(v9, 17)(v9, &local_278, local_290, 0);
        *(uint128_t *)(a2 + 48) = local_278;
    }
    return v6;
}
