#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e21b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1409e21b0(void)
{
    float v1, v6, v8;
    uint128_t v2;
    uint32_t v3, v16, v18;
    bool v4, v12;
    struct s_140b54780_2 *v5;
    struct s_140b54780_2 *v7;
    struct s_140b54780_2 *v9;
    struct s_1409e21b0_32 *v10;
    struct s_1409e21b0_33 *v11, *v13;
    struct s_1409e21b0_34 *v14;
    uint8_t v15;
    struct s_1409e21b0_36 *v17;
    struct s_1409e21b0_35 *v19;
    void *v20;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[24];
    uint64_t local_440;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[764];
    uint8_t local_7e[38];

    v1 = *(float_u *)&g_14ab46204;
    v2 = sub_1409e25b0();
    *(uint32_u *)&g_14a9f3c70 = 0xffffffff;
    v3 = *(uint32_u *)&g_14a9f3c70;
    sub_144ec37c0(&local_478);
    v4 = !(v1 > as_f32((uint32_t)v2));
    if (__builtin_expect(!!(!v4), 0)) {
        v5 = *(ptr_u *)&g_14a9f03d8;
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            local_468 = local_478;
            v6 = as_f32((uint32_t)sub_140b54780(0, &local_468, v5, local_458));
            if (!(100000000.0f > v6)) {
                v6 = 100000000.0f;
            } else {
                *(uint32_u *)&g_14a9f3c70 = 0;
            }
        } else {
            v6 = 100000000.0f;
        }
        v7 = *(ptr_u *)&g_14a9f03e0;
        if (v7 != NULL) {
            local_468 = local_478;
            v8 = as_f32((uint32_t)sub_140b54780(0, &local_468, v7, local_458));
            if (v6 > v8) {
                *(uint32_u *)&g_14a9f3c70 = 1;
                v6 = v8;
            }
        }
        v9 = *(ptr_u *)&g_14a9f03e8;
        if (v9 != NULL) {
            local_468 = local_478;
            if (v6 > as_f32((uint32_t)sub_140b54780(0, &local_468, v9, local_458))) {
                *(uint32_u *)&g_14a9f3c70 = 2;
            }
        }
    }
    v10 = *(ptr_u *)&g_14ab56e38;
    v11 = *(ptr_u *)&g_14ab760c8;
    v12 = v10 == NULL;
    if (v12) {
        v13 = NULL;
    } else {
        v13 = (struct s_1409e21b0_33 *)sub_144dd1230(v10->f0x9c_32);
    }
    if (v11 != NULL) {
        v14 = (struct s_1409e21b0_34 *)sub_144dd1230(v11->f0x9c_32);
        v11 = v13;
    } else {
        v14 = NULL;
    }
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        if ((v13->f0x10_8 & 1) != 0) {
            v15 = 1;
            goto L_b16;
        }
    }
    if (v14 != NULL) {
        v15 = v14->f0x10_8;
    } else {
        v15 = 0;
    }
    if (__builtin_expect(!!((v15 & 1) == 0 && !v4), 0)) {
        v16 = *(uint32_u *)&g_14a9f3c70;
        if (__builtin_expect(!!(v16 != -1), 0)) {
            v17 = (struct s_1409e21b0_36 *)sub_144da31b0(&g_14a9f3688);
            if (v17 == NULL) {
                v18 = v16;
            } else {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0) + v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 300;
                sub_1409519a0(sub_144da31b0(&g_14a9f3688), 1, 0x7585d45d);
                v18 = *(uint32_u *)&g_14a9f3c70;
            }
            if (v18 != v3) {
                sub_1409e2630();
            }
            sub_144878cb0(); return;
        }
    }
L_b16:
    sub_1409e2630();
    v19 = (struct s_1409e21b0_35 *)sub_144da31b0(&g_14a9f3688);
    if (__builtin_expect(!!(!v4 && !v12), 0)) {
        if ((v15 & 1) != 0) {
            if (v19 == NULL) {
                sub_1452b3070(local_3f8);
                *(uint32_u *)&local_3f8[760] = 300;
                local_438 = *(uint128_t *)((void *)v10 + 112);
                sub_144dc3790(&local_438, local_3f8);
                sub_1451fcd00(*(uint64_u *)&g_14a9f3b88, *(uint32_u *)&g_14a9f3b94, &local_440, 0xe90565b0);
                sub_1404a75b0(&g_14a9ecd60, local_440, &g_14a9f3688, local_3f8);
                sub_144de1380(local_7e);
                return;
            }
            local_418 = *(uint128_t *)((void *)v10 + 112);
            sub_144dc3790(&local_418, &local_408);
            v20 = (void *)(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_428 = local_408;
            sub_145020110(v20, &local_428, 1);
            return;
        }
    }
    if (v19 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0) + v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 300;
        sub_1409519a0(sub_144da31b0(&g_14a9f3688), 1, 0x7585d45d);
    }
    *(uint32_u *)&g_14a9f3c70 = 0xffffffff;
    return;
}

float sub_1409e25b0(void)
{
    void *v1;
    uint128_t v2, v3;

    v1 = *(ptr_u *)&g_14ab45eb8;
    ((void (*)(FD_ANYARGS))sub_1409e2610)(*(uint32_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56),   &v2);
    ((void (*)(FD_ANYARGS))sub_1409e2610)(*(uint32_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56),   &v3);
    return f32_fma(as_f32((uint32_t)v3) - as_f32((uint32_t)v2), *(float_u *)&g_14ab46198, as_f32((uint32_t)v2));
}

void sub_1409e2610(uint64_t a1)
{
    return;
}

void sub_1409e2630(void)
{
    struct s_1409e2630_32 *v1;

    v1 = (struct s_1409e2630_32 *)sub_144da31b0(&g_14a9f3688);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 300;
        sub_1409519a0(sub_144da31b0(&g_14a9f3688), 1, 0x7585d45d); return;
    }
    return;
}
