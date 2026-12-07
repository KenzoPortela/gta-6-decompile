#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/vfx/vfx_140518ef0.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/network/network_1407dda30.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/task/ai_142839330.h"
#include "americas/src/sub_story/game/task/ai_142839a90.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_14347eb00.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14097cf10(void *a1)
{
    sub_14097cf20(a1 + 160); return;
}

void sub_14097cf20(struct s_14097cf20_0 *a1)
{
    struct s_14097cf20_32 *v1;
    uint8_t v2;

    v1 = (struct s_14097cf20_32 *)a1->f0x268_64;
    v2 = *(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 43);
    if ((((v2 & 2) >> 1) & v2) != 0) {
        return;
    }
    if (sub_1450718b0(v1, 1) != 0) {
        sub_14097d830(a1);
        a1->f0xbf8_32 = 0;
        sub_14097cff0(a1);
        sub_14097cfe0(a1);
        sub_14097d130(a1->f0x268_64);
        sub_14097d2d0(a1);
        sub_14097d1a0(a1);
        sub_14097d690(a1);
        sub_14097d080(*(uint32_u *)(a1->f0x268_64 + 156));
    }
    if ((uint8_t)sub_144e23920(v1->f0x9c_32) == 0) {
        sub_14097d030(a1); return;
    }
    return;
}

void sub_14097cfe0(struct s_14097cfe0_0 *a1)
{
    a1->f0xc08_32 = 0;
    return;
}

void sub_14097cff0(struct s_14097cff0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14097d0d0(a1->f0x268_64) != 0), 0)) {
        sub_142839a90(a1); return;
    }
    a1->f0xc0c_32 = *(uint32_u *)&g_14a9ada98;
    return;
}

void sub_14097d030(struct s_14097d030_0 *a1)
{
    int32_t v1, v2;
    uint8_t v3;
    struct s_14097d030_32 *v4;

    v1 = a1->f0x148_32;
    if (__builtin_expect(!!(v1 <= 0), 0)) {
        return;
    }
    v2 = v1 - *(uint32_u *)&g_14abbef50;
    a1->f0x148_32 = v2;
    v3 = a1->f0xf68_8;
    if (v2 < 1) {
        a1->f0xf68_8 = v3 & 0xfd;
    } else {
        a1->f0xf68_8 = v3 | 2;
        v4 = (struct s_14097d030_32 *)a1->f0x268_64;
        if (v4 != NULL) {
            sub_142b81210(v4->f0x9c_32); return;
        }
    }
    return;
}

void sub_14097d080(uint32_t a1)
{
    uint64_t v1;
    struct s_14097d080_32 *v2;

    v1 = sub_1450dbe50(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_14097d080_32 *)sub_144df8430(v1);
        if (v2->f0x38_f32 > v2->f0x40_f32) {
            sub_14097da40(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1584), v1); return;
        }
    }
    return;
}

uint64_t sub_14097d0d0(void *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint8_t *)&g_14a9adb08 != 1) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_28, &local_18);
        v2 = local_18;
        v3 = movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)&g_149e24f40) & v_fcmp_ole32x4(*(uint128_t *)&g_149e24f30, v2));
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 3) != 0);
    }
    return v1;
}

void sub_14097d130(struct s_14097d130_0 *a1)
{
    struct s_14097d130_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14097d130_32 *)sub_144f68b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x5dcc_32 & 7) != 1), 1)) {
        sub_140addfd0(*(uint64_u *)&g_14a9b3e18, 8, 0x57164eb9); return;
    }
    sub_14156df90(*(uint64_u *)&g_14a9b3e18, 8, 0x57164eb9); return;
}

void sub_14097d1a0(struct s_14097d1a0_0 *a1)
{
    struct s_14097d1a0_32 *v1;
    float v2, v5, v6;
    uint128_t v3, v4;
    uint32_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14097d1a0_32 *)a1->f0x268_64;
    if (__builtin_expect(!!((uint8_t)sub_14097d290(v1->f0x9c_32) != 0), 0)) {
        v2 = a1->f0xf7c_f32;
        if (v2 != -1.0f) {
            local_48 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_48, &local_38);
            v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 3968), local_38);
            v4 = v_fmul32x4(v3, v3);
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        } else {
            local_58 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_58, &local_28);
            *(uint128_t *)((void *)a1 + 3968) = local_28;
            v7 = 0;
        }
    } else {
        v7 = 0xbf800000;
    }
    a1->f0xf7c_32 = v7;
    return;
}

int32_t sub_14097d290(uint32_t a1)
{
    struct s_14097d290_32 *v1;

    v1 = (struct s_14097d290_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14097d2c0(v1->f0xf04_32);
}

int8_t sub_14097d2c0(float a1)
{
    return a1 >= 1.001f;
}

void sub_14097d2d0(struct s_14097d2d0_0 *a1)
{
    struct s_14097d2d0_32 *v1;
    struct s_14097d2d0_33 *v2;
    uint8_t v3, v4;
    struct s_14097d2d0_34 *v5;
    uint32_t v6, v8, v9, v10;
    uint64_t v7;
    uint64_t local_28;

    v1 = (struct s_14097d2d0_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14097d2d0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0xfa_8 & 0xfe;
        v4 = v3 == 10;
        v5 = (struct s_14097d2d0_34 *)sub_1450718b0(v1, 1);
        if (v5 == NULL) goto L_b5;
        if (v3 == 10) {
            sub_1422340e0(v5, &local_28);
            v6 = *(uint32_u *)&g_14a9b3f50;
            v7 = sub_1452d2920(sub_14501bc50(local_28), 0, 0.5f, v6);
            v8 = ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
            v4 = 1;
            goto L_b4;
        }
    } else {
        v5 = (struct s_14097d2d0_34 *)sub_1450718b0(v1, 1);
        if (v5 == NULL) {
            v4 = 0;
            goto L_b5;
        }
    }
    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_28, v5->f0x2b10_16, v5->f0x2b12_8);
    v9 = *(uint32_u *)&g_14a9b3f50;
    v7 = sub_1452d2920(sub_14501bc50(local_28), 0, 0.5f, v9);
    v8 = 0;
    v4 = 0;
L_b4:
    if ((uint8_t)v7 != 0) {
        a1->f0x19c_32 = *(uint32_u *)&g_14abbef40;
        v4 = v8;
    }
L_b5:
    if ((uint8_t)sub_14097d480(a1->f0x268_64) == 0) {
        v10 = *(uint32_u *)(g_14a9ad760 + ((uint8_t)sub_144ed25d0(*(uint32_u *)(a1->f0x268_64 + 156)) == 0 ? ((uint64_t)v4 << 3) + 408 : 412));
        sub_14097d460(a1, v10); return;
    }
    return;
}

void sub_14097d460(struct s_14097d460_0 *a1, uint32_t a2)
{
    a1->f0x1a0_32 = a2;
    a1->f0x1a4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_14097d480(struct s_14097d480_0 *a1)
{
    uint32_t v1;
    struct s_14097d480_32 *v2;
    uint16_t v3;
    struct s_14097d480_33 *v4;
    struct s_14097d480_38 *v5;
    struct s_1440f7b60_0 *v6;
    struct s_14097d480_36 *v7;
    struct s_14097d480_37 *v8;
    float v9, v11, v12;
    struct s_14470e230_0 *v10;
    uint64_t v13;
    struct s_14097d480_35 *v14, *v15;
    uint8_t v16;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14097d480_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        v4 = (struct s_14097d480_33 *)v2->f0x898_64;
        if ((((uint8_t)v3 >> 5) & (v4 != NULL)) != 0) {
            if ((v4->f0xfa_8 & 0xfe) == 10) {
                v5 = (struct s_14097d480_38 *)sub_144da6540(v1);
                if (__builtin_expect(!!(v5 == NULL), 0)) {
                    return 0;
                }
                v6 = (struct s_1440f7b60_0 *)v5->f0x10b8_64;
                if (v6 == NULL) {
                    return 0;
                }
                return sub_1440f7b60(v6, *(uint32_u *)&g_14a02e1d4, 0xffffffff);
            }
        } else if (!((v3 >> 11) & 1) || v2->f0x8e8_64 == 0) goto L_b4;
        v7 = (struct s_14097d480_36 *)sub_144da6540(v1);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_14097d480_37 *)v7->f0x2f8_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0xfc_f32;
        v10 = (struct s_14470e230_0 *)v8->f0x18_64;
        v11 = as_f32((uint32_t)sub_14470e230(v10));
        if (!(v9 > v11)) {
            v12 = v9 - v11;
            if (!(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12))) {
                return 0;
            }
        }
        v13 = sub_14470ecc0(v8);
        if ((uint8_t)v13 != 0) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
        return sub_144711de0(v10);
    }
L_b4:
    v14 = (struct s_14097d480_35 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1) + 1632), 14);
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = v14;
        v16 = __clobbered_rcx;
    } else {
        if (__builtin_expect(!!(((uint8_t)sub_1404d85c0(a1) & 2) != 0), 0)) {
            v15 = (struct s_14097d480_35 *)sub_14347eb00(a1, v14->f0x5f0_32);
        } else {
            v15 = (struct s_14097d480_35 *)sub_14097d600(a1);
        }
        v16 = (uint8_t)(uint64_t)v15;
    }
    return ((uint64_t)v15 & 0xffffffffffffff00) | ((v14 != NULL) & v16);
}

int32_t sub_14097d600(struct s_1450718c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4;
    struct s_14097d600_32 *v2;
    uint64_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_14097d600_32 *)sub_1450718b0(a1, 1);
    if (v2 != NULL) {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_28, v2->f0x2b10_16, v2->f0x2b12_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = *(uint32_u *)&g_14a02e1c4;
        if ((uint8_t)sub_1404b7d40(sub_14501bc50(local_28), 0, v4, 0.5f, v3, 1) != 0) {
            return v1;
        }
    }
    return 0;
}

void sub_14097d690(struct s_14097d690_0 *a1)
{
    uint64_t v1, v2, v3;
    uint128_t local_358;
    uint8_t local_340[17];
    uint8_t local_319[89];
    uint8_t local_2b1[89];
    uint8_t local_258[104];

    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0xf90_32) <= 500), 1)) {
        return;
    }
    a1->f0xf90_32 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)&local_258[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)&local_258[88] = 0x20000006d;
    v1 = *(uint64_u *)&g_14ab76d58;
    *(uint128_t *)&local_258[64] = 0;
    *(uint64_u *)&local_258[80] = 0;
    *(uint32_u *)&local_258[60] = 4;
    *(uint64_u *)&local_258[96] = v1;
    local_358 = *(uint128_t *)(a1->f0x268_64 + 112);
    sub_144dc3790(&local_358, &local_258[32]);
    *(uint64_u *)&local_340[8] = 0;
    *(uint32_u *)&local_258[52] = 0;
    *(ptr_u *)local_340 = (void *)&g_1466d3e00;
    *(uint128_u *)&local_2b1[65] = 0;
    *(uint64_u *)&local_2b1[81] = 0;
    *(uint8_t *)&local_340[16] = 1;
    *(ptr_u *)&local_319[65] = (void *)sub_142839330;
    *(ptr_u *)&local_319[73] = (void *)sub_140004380;
    *(ptr_u *)&local_319[81] = (void *)sub_140004380;
    sub_145024b40(local_258, local_340);
    a1->f0xf94_8 = *(uint64_u *)&local_340[8] != 0;
    *(ptr_u *)local_340 = (void *)&g_1466d3e00;
    v2 = *(uint64_u *)&local_2b1[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_2b1 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_319[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_319 & 0xfffffffffffffff0);
    }
    return;
}

void sub_14097d830(struct s_14097d830_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v7;
    struct s_14097d830_32 *v3;
    int32_t v5;
    uint128_t v6;
    uint64_t v8;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    v1 = a1->f0x3c8_32;
    if (v1 == 3) {
        return;
    }
    v2 = (void *)a1 + 936;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        a1->f0xf69_8 = (a1->f0xf69_8 & 0xf7) | ((a1->f0x3c6_16 != 0) << 3);
        sub_144e710b0(v2); return;
    }
    v3 = (struct s_14097d830_32 *)a1->f0x268_64;
    if ((~v3->f0xa4_32 & 0x7ffe) != 0) {
        v4 = v3->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0), 0)) {
            a1->f0x3a0_32 = 0x2710;
            a1->f0xf69_8 = a1->f0xf69_8 | 8;
            return;
        }
    }
    if (__builtin_expect(!!(!(*(float_u *)&g_14ab46204 >= 0.05f)), 1)) {
        return;
    }
    v5 = a1->f0x3a0_32 - *(uint32_u *)&g_14abbef50;
    a1->f0x3a0_32 = v5;
    if (v5 > 0) {
        return;
    }
    a1->f0x3a0_32 = 0x2710;
    local_8e8 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_8e8, &local_8d8);
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1409893b0(local_8c8);
    sub_144f65410(local_8c8, v2);
    v6 = local_8d8;
    v7 = (void *)sub_144febb80(local_8c8);
    local_908 = v_fadd32x4(v6, u128(0x41f00000, 0x0));
    local_8f8 = v6;
    sub_1451ae4b0(v7, &local_8f8, &local_908);
    *(uint64_u *)&local_8c8[1136] = 4;
    sub_1400d0610(local_8c8, 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v8 = *(uint64_u *)&local_8c8[1576];
    if (__builtin_expect(!!((uint64_t)local_298 != v8 && v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(local_8c8);
    return;
}

void sub_14097da40(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_14097da40_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab208;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    sub_145308500(a1, v3, v2); return;
}
