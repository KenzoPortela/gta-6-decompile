#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14572da40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_14211f3f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_14572da40(struct s_144dece10_1 *a1, uint32_t a2)
{
    struct s_14572da40_32 *v1;
    uint8_t v2, v3, v4, v6, v8;
    struct s_1451fcd90_0 *v5;
    bool v7;
    struct s_14572da40_33 *v9;
    uint64_t v10;
    uint64_t local_420;
    uint8_t local_418[20];
    uint32_t local_3fc;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[752];
    uint8_t local_4e[38];

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0) {
        return;
    }
    if (a1 == NULL || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    *(uint64_u *)local_418 = 0;
    *(uint64_u *)&local_418[8] = 0xffffffff00000000;
    *(uint32_u *)&local_418[16] = 0;
    v1 = (struct s_14572da40_32 *)sub_144e7de50(a1, 0xffffffff);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e66270(v1->f0x180_32) == 0), 0)) {
        v2 = v1->f0x17c_8;
        v3 = v2;
        if (v2 == 0) {
            return;
        }
        local_420 = 0xffffffffffffffff;
        v4 = 0;
    } else {
        sub_1453c08a0(local_418, v1->f0x180_64);
        v6 = v1->f0x17c_8;
        v5 = *(ptr_u *)local_418;
        v3 = v6;
        v7 = v5 == NULL;
        v8 = v6 == 0;
        v4 = v8;
        if ((v8 & v7) != 0) {
            return;
        }
        local_420 = 0xffffffffffffffff;
        if (!v7) {
            sub_14572dca0(&local_420, v5, *(uint32_u *)&local_418[12], (uint8_t)a2);
        }
    }
    sub_145213ee0(&local_420, local_3c8);
    if (__builtin_expect(!!(v4 == 0 && *(uint32_u *)local_3c8 - 1 > 0xfffffffc), 0)) {
        sub_14132ad80(local_418, *(uint32_u *)(g_149e8c6d0 + ((uint64_t)v3 << 2)));
        sub_14572dca0(&local_420, *(uint64_u *)local_418, *(uint32_u *)&local_418[12], (uint8_t)a2);
    }
    sub_145213ee0(&local_420, local_3c8);
    if (*(uint32_u *)local_3c8 - 1 <= 0xfffffffc) {
        sub_1452b3070(local_3c8);
        local_3e8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_3e8, &local_3f8);
        v9 = (struct s_14572da40_33 *)sub_140221da0();
        if (v9 != NULL) {
            sub_144dece10(&local_3fc, a1);
            sub_140222100(v9, 0, 20.0f, 0, 500);
            local_3d8 = local_3f8;
            sub_1451c5ee0(v9, &local_3d8);
            v9->f0xbd7_8 = v9->f0xbd7_8 | 0xa;
            v9->f0xbd5_8 = 3;
            sub_140221e90(v9, local_3fc);
            *(ptr_u *)&local_3c8[744] = v9;
        }
        v10 = local_420;
        *(uint128_t *)local_3c8 = local_3f8;
        sub_1404a75b0(&g_149e74da0, v10, 0, local_3c8);
        sub_144de1380(local_4e);
    }
    return;
}

void sub_14572dca0(struct s_14572dca0_0 *a1, struct s_1451fcd90_0 *a2, uint32_t a3, uint8_t a4)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    if (a2 == NULL) {
        return;
    }
    sub_1451fcd00(a2, a3, a1, a4 != 0 ? (uint32_t)0x5dca5b2e : 0xf3ab8434); return;
}
