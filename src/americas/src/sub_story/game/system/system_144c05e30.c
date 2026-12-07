#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c05e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/peds/peds_1418f1140.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144c05e30(struct s_144c05e30_0 *a1)
{
    struct class_14665a330 *v1;
    uint128_t local_28;

    if ((uint8_t)sub_144c05ea0(a1) == 0) {
        return;
    }
    local_28 = 0x3f800000;
    v1 = (struct class_14665a330 *)sub_143baf540(a1, sub_144e58980(a1->f0x9c_32), &local_28, 0);
    sub_1417880e0(a1, v1);
    v1->vt->vf0(v1, 1); return;
}

int32_t sub_144c05ea0(struct s_144c05ea0_0 *a1)
{
    uint32_t v1, v8;
    struct s_144c05ea0_33 *v2;
    uint128_t v3, v6;
    struct s_144e43940_1 *v4;
    uint64_t v5, v7;
    uint8_t local_70[32];
    uint8_t local_50[60];

    if ((uint8_t)sub_140b436b0(a1, 2) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return 0;
    }
    if (sub_144dd7540(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1405607d0(a1, 0) != 0) {
        return 0;
    }
    v2 = (struct s_144c05ea0_33 *)sub_144e58980(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 == 2) {
        if ((uint8_t)sub_1403311a0(v2->f0x20_64, v2->f0xfa_8) == 0) {
            return 0;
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
    v3 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_70[24] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)&local_70[8] = v3;
    v4 = (struct s_144e43940_1 *)v2->f0x38_64;
    if (v4 == NULL) {
        *(uint64_u *)local_70 = 0xffffffff00000000;
    } else {
        sub_144e43930(v4, local_70);
    }
    v5 = *(uint64_u *)local_70;
    v6 = *(uint128_t *)&local_70[8];
    *(ptr_u *)local_50 = local_50;
    *(uint32_u *)&local_50[8] = 28;
    *(uint32_u *)&local_50[24] = 0x447a0000;
    *(uint8_t *)&local_50[28] = 0;
    *(uint64_u *)&local_50[16] = v5;
    v7 = *(uint64_u *)&local_70[24];
    *(uint128_u *)&local_50[32] = v6;
    *(uint64_u *)&local_50[48] = v7;
    *(uint32_u *)&local_50[56] = 0;
    sub_1451eda70(local_50);
    v8 = (uint32_t)sub_140332520(a1, local_50);
    return v8;
}
