#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/control/control_140755860.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140755130(void)
{
    v256_t v1;
    uint8_t local_48[16];
    uint8_t local_38[40];

    sub_1407551b0(local_48);
    v1 = *(v256_u *)&g_147b9a750;
    *(uint64_u *)&local_38[32] = *(uint64_u *)&g_147b9a770;
    *(v256_u *)local_38 = v1;
    sub_140755270(local_48, -10.0f, 100.0f, &g_147b9a7a8, 3, sub_142914e10, local_38);
    return;
}

void sub_1407551b0(struct s_1407551e0_0 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(*(uint64_u *)&g_147b9a790 + 144);
    sub_1407551e0(a1, &local_18);
    return;
}

void sub_1407551e0(struct s_1407551e0_0 *a1, struct s_1407551e0_1 *a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = sub_1453b60e0(insert128(0xc2000000, as_u32(-32.0f + a2->f0x4_f32), 0, 32), 0.25f);
    a1->f0x0_32 = (uint32_t)sub_1453b60e0(insert128(0xc2000000, as_u32(-32.0f + a2->f0x0_f32), 0, 32), 0.25f);
    a1->f0x4_32 = v1;
    v2 = *(uint64_u *)&g_147b9a7a8;
    a1->f0x8_32 = 0x3c800000;
    a1->f0xc_32 = v2 != 0;
    return;
}

void sub_140755270(struct s_140755270_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v13, *v16, *v29;
    uint64_t v2, v5, v6, v8, v9, v11, v12, v14, v15, v20, v27, v30, v32;
    uint16_t v3, v10;
    struct s_140755270_35 *v4;
    uint8_t v7;
    float v17, v18, v19;
    struct s_140755270_43 *v21, *v28;
    uint128_t v22, v23;
    struct s_140755270_44 *v24;
    struct s_140755270_45 *v25;
    uint32_t v26, v31;
    uint8_t local_828[32];
    uint8_t local_808[64];
    uint8_t local_7c8[1840];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(*(uint64_u *)v2, 22);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_147b9a71e;
    v4 = *(ptr_u *)v2;
    if (v4->f0x1236e_16 != v3) {
        v4->f0x1236e_16 = v3;
        v5 = v4->f0x12520_64;
        if (__builtin_expect(!!(v4->f0x123ee_16 == v3), 0)) {
            v6 = v5 & 0xffffffffffefffff;
        } else {
            v6 = v5 | 0x100000;
        }
        v4->f0x12520_64 = v6;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(ptr_u *)v2;
    }
    v7 = *(uint8_t *)&g_147b9a720;
    if (v4->f0x1236c_8 != v7) {
        v4->f0x1236c_8 = v7;
        v8 = v4->f0x12520_64;
        if (__builtin_expect(!!(v4->f0x123ec_8 == v7), 0)) {
            v9 = v8 & 0xfffffffffff7ffff;
        } else {
            v9 = v8 | 0x80000;
        }
        v4->f0x12520_64 = v9;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(ptr_u *)v2;
    }
    v10 = *(uint16_u *)&g_147b9a71c;
    if (v4->f0x12378_16 != v10) {
        v4->f0x12378_16 = v10;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(ptr_u *)v2;
    }
    if (v4->f0x12368_32 != 255) {
        v4->f0x12368_32 = 255;
        v11 = v4->f0x12520_64;
        if (__builtin_expect(!!(v4->f0x123e8_32 == 255), 0)) {
            v12 = v11 & 0xfffffffffdffffff;
        } else {
            v12 = v11 | 0x2000000;
        }
        v4->f0x12520_64 = v12;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(ptr_u *)v2;
    }
    v13 = (void *)v4 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v13 = 0x3f8000003f800000;
        *(uint64_u *)(v13 + 8) = 0x3f8000003f800000;
        v14 = v4->f0x12520_64;
        if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v4 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v15 = v14 & 0xfffffffffbffffff;
        } else {
            v15 = v14 | 0x4000000;
        }
        v4->f0x12520_64 = v15;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(ptr_u *)v2;
    }
    if (__builtin_expect(!!(v4->f0x12360_64 != -1), 0)) {
        v4->f0x12360_64 = 0xffffffffffffffff;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v16 = (void *)*(uint64_t __seg_gs *)0x58;
    v17 = a1->f0x0_f32;
    v18 = a1->f0x4_f32;
    v19 = 1.0f / a1->f0x8_f32;
    v20 = *(uint64_u *)v16 + 4792;
    v21 = *(ptr_u *)v20;
    v22 = (uint128_t)as_u32(v18 + v19);
    v23 = (uint128_t)as_u32(v17 + v19);
    sub_1451d17a0(local_7c8);
    sub_145432060(local_7c8, v17, v23, v22, v18, (uint32_t)a2, (uint32_t)a3);
    v24 = *(ptr_u *)a4;
    v25 = (struct s_140755270_45 *)v24->f0x8_64;
    v26 = ((uint32_t)v24->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)local_808 = 0;
    *(uint128_u *)&local_808[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v25->f0x38_32, (uint64_t)v26), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
    sub_1451d1b40(local_7c8, local_808);
    v27 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145003f30(local_7c8, v27);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v28 = *(ptr_u *)v20;
    if (v28->f0x715_8 == 0) {
        *(uint64_u *)local_808 = 0x3f800000;
        *(uint64_u *)&local_808[8] = 0;
        *(uint64_u *)&local_808[24] = 0;
        *(uint64_u *)&local_808[16] = 0x3f80000000000000;
        *(uint64_u *)&local_808[32] = 0;
        *(uint64_u *)&local_808[40] = 0x3f800000;
        *(uint128_t *)&local_808[48] = 0;
        sub_144e3d5c0(v28, local_808, 0);
    }
    v28->f0x715_8 = 1;
    v29 = (void *)a7;
    v30 = a6;
    v31 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1453b60f0(*(uint64_u *)v2, 1, a4, 0, 1, 0, 0);
    *(v256_u *)local_828 = *(v256_u *)(v29 + 8);
    sub_140755860(v31, v27, v30, *(uint64_u *)v29, local_828);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v32 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v32 == 1) {
        *(uint8_t *)v32 = 0;
    }
    sub_145003f30(v21, v27);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    return;
}
