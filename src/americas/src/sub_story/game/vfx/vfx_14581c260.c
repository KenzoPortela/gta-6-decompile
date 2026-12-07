#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14581c260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/control/control_140a16190.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/vfx/vfx_141b69e70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14581c260(struct class_1466a8e70 *a1, struct s_14581c260_1 *a2)
{
    struct s_14581c260_33 *v1;
    uint8_t v2, v16, v20;
    uint64_t v3, v12;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v13;
    uint32_t v11, v14, v18, v19, v22;
    void *v15;
    struct s_14581c260_37 *v17;
    struct s_14581c260_38 *v21;
    uint8_t local_398[48];
    uint8_t local_368[8];
    uint8_t local_35f[15];
    uint32_t local_350;
    uint32_t local_34c;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[184];
    uint8_t local_208[384];

    if ((uint8_t)sub_1414aca00(a1) == 0) {
        a1->f0x910_8 = 4;
    } else {
        a1->f0x910_8 = 2;
        VCALL(a2, 138)(a2, &local_338, 0);
        v1 = (struct s_14581c260_33 *)sub_140177fa0(a1->f0x1f0_32);
        if ((uint8_t)sub_141a7e360(a1->f0x10_64, a1->f0x90e_16) == 0 || v1 == NULL) {
            local_348 = *(uint128_t *)((void *)a1 + 528);
        } else {
            local_328 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_328, &local_348);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_35f[11] = 0;
            *(uint64_u *)&local_35f[3] = 0;
        }
        *(uint8_t *)&local_35f[13] = 64;
        *(uint8_t *)local_35f = 22;
        v2 = 144;
        if (a2->f0xfa_8 != 8) {
            if ((uint8_t)sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92)) == 0) {
                v3 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
                v2 = (((uint8_t)v3 ^ 1) << 2) | 0x90;
            }
        }
        *(uint8_t *)&local_35f[2] = ((uint8_t)sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2) ^ 1) << 5;
        *(uint8_t *)&local_35f[12] = 8;
        *(uint8_t *)&local_35f[1] = v2;
        *(uint16_u *)&local_35f[5] = 4160;
        sub_144fe3300(a2, &local_34c, &local_350);
        *(uint32_u *)&local_2c8[176] = 4;
        sub_140a16190(local_2c8, a2);
        v4 = as_f32(local_34c);
        v5 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)local_350, 0, 4, 2, 3);
        v6 = v_fadd32x4(v5, v5);
        v7 = (uint128_t)as_u32(v4 + v4);
        v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64));
        v9 = v_shuffle32x4(v6, v6, 0, 1, 5, 4);
        v10 = atan2f(a2->f0x44_32, a2->f0x54_32);
        *(uint32_u *)&local_2c8[180] = 1;
        sub_1454cd600(local_208);
        v11 = *(uint32_u *)&local_2c8[180];
        *(uint32_u *)&local_2c8[180] = v11 + 1;
        v12 = (uint64_t)local_398 + (uint64_t)v11 * 96 + 400;
        sub_1454cd600(v12);
        v13 = *(uint128_t *)local_2c8;
        local_2d8 = v9;
        local_2e8 = v_fsub32x4(v13, v8);
        sub_141b6a730(v12, &local_2e8, &local_2d8, v10, 0x43fa0000, 0x42c80000);
        local_2f8 = v9;
        local_308 = v_fadd32x4(v8, v13);
        sub_141b6a730(local_208, &local_308, &local_2f8, v10, 0x43fa0000, 0x42c80000);
        a1->f0x840_f32 = v4 + 1.0f;
        local_318 = local_338;
        sub_140eda650(local_2c8, 0, &local_318, &local_348);
        *(ptr_u *)&local_2c8[56] = local_35f;
        v14 = *(uint32_u *)&local_2c8[180];
        *(uint32_u *)&local_2c8[48] = 0x40a00000;
        if (v14 != 0) {
            *(uint32_u *)&local_2c8[64] = v14;
            *(ptr_u *)&local_2c8[72] = local_208;
        }
        *(uint32_u *)&local_2c8[80] = 0;
        v15 = (void *)a1 + 2088;
        *(uint32_u *)&local_368[4] = 0x1ffff;
        v16 = a2->f0x30_8;
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
        v18 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_368 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        if (v1 == NULL) {
            v19 = 1;
        } else {
            v20 = v1->f0x30_8;
            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
            v22 = (uint32_t)(((uint64_t)v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_368[4] = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
            v19 = 2;
        }
        *(ptr_u *)&local_2c8[104] = local_368;
        *(uint32_u *)&local_2c8[112] = v19;
        a1->f0x834_64 = 0x3e860a923f32b8c2;
        sub_140edb250(v15, local_2c8);
    }
    return;
}
