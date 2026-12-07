#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144668650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140fcc180.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144668650(struct class_14665cbc0 *a1)
{
    struct s_144668650_33 *v1;
    uint32_t v2, v6;
    uint64_t v3, v10, v12, v13;
    struct s_144668650_34 *v4;
    bool v5;
    uint128_t v7, v9, v11;
    struct s_144e43940_1 *v8;
    uint8_t v14;
    uint8_t local_90[32];
    uint8_t local_68[60];

    if ((int8_t)a1->f0x133_8 < 0) {
        return;
    }
    v1 = (struct s_144668650_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144e58980(v2);
    v4 = (struct s_144668650_34 *)sub_140fcc180(v2);
    v5 = v3 != 0;
    v6 = v5 ? (uint32_t)23 : 8;
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (((v3 == 0) & (v4 != NULL)) != 0) {
        v7 = *(uint128_u *)&g_14ab767a0;
        v8 = (struct s_144e43940_1 *)v4->f0x38_64;
        *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_90[8] = v7;
        if (v8 == NULL) {
            *(uint64_u *)local_90 = 0xffffffff00000000;
        } else {
            sub_144e43930(v8, local_90);
        }
    } else {
        v9 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_90[8] = v9;
        *(uint64_u *)local_90 = 0xffffffff00000000;
    }
    v10 = *(uint64_u *)local_90;
    v11 = *(uint128_t *)&local_90[8];
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = v6;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = v10;
    v12 = *(uint64_u *)&local_90[24];
    *(uint128_u *)&local_68[32] = v11;
    *(uint64_u *)&local_68[48] = v12;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(local_68);
    if ((uint8_t)sub_140332520(v1, local_68) == 0) {
        return;
    }
    v13 = a1->f0x130_64;
    v14 = !((v13 >> 30) & 1) & v5;
    if ((int32_t)v13 > -1 || v14 != 0) {
        a1->f0x130_64 = v13 | (v14 == 0 ? (uint64_t)0x80000000 : 0xc0000000);
    }
    *(uint8_t *)(sub_144e371c0(v1->f0x9c_32) + 98) = 1;
    return;
}
