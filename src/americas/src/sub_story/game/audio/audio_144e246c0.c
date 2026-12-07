#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e246c0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/peds/peds_140a597a0.h"
#include "americas/src/sub_story/game/scene/scene_1418eca10.h"
#include "americas/src/sub_story/game/system/system_141b58600.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/camera/camera_144e24ec0.h"

void sub_144e246c0(struct s_144e246c0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v8, v10;
    int32_t v5, v7, v9;
    int16_t v6;
    uint128_t v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23;
    float v15, v16;
    uint8_t local_8e8[32];
    uint8_t local_8c8[2108];

    *(uint32_u *)&local_8c8[1072] = 0;
    *(uint32_u *)&local_8c8[2104] = 0;
    *(v256_u *)local_8c8 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)&local_8c8[32] = 0x3f800000;
    *(uint64_u *)&local_8c8[40] = 0x3f800000c1649a78;
    if ((uint32_t)a2 != -1) {
        do {
            v1 = (void *)(*(uint64_u *)*(uint64_u *)&g_149e585c0 + (int64_t)(int32_t)a2 * 156);
            sub_144e249f0(v1);
            v2 = *(int32_u *)v1;
            v3 = (uint64_t)local_8e8 + ((v2 << 10) + (v2 << 3));
            v4 = v3 + 1104;
            v5 = *(uint32_u *)v4;
            if (v5 != 128) {
                *(uint32_u *)v4 = v5 + 1;
                *(ptr_u *)(v3 + 80 + ((int64_t)v5 << 3)) = v1;
            }
            v6 = *(uint16_u *)(v1 + 144);
            a2 = (uint32_t)v6;
        } while (v6 != -1);
        v7 = *(uint32_u *)&local_8c8[1072];
        if (v7 >= 1) {
            v8 = 0;
            do {
                sub_144e24cb0(*(uint64_u *)(local_8e8 + (v8 << 3) + 80), local_8c8);
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
        v9 = *(uint32_u *)&local_8c8[2104];
        if (v9 >= 1) {
            v10 = 0;
            do {
                sub_144e24cb0(*(uint64_u *)(local_8e8 + (v10 << 3) + 1112), local_8c8);
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v11 = *(uint128_t *)local_8c8;
    v12 = (v11 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_u *)a1 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v11)), v_fmul32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d), v_sitof32x4(v_add32x4(v_lshr32x4(v11, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v13 = *(uint64_u *)&local_8c8[16];
    v14 = (v13 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x10_64 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v13)), v_fmul32x4(v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d), v_sitof32x4(v_add32x4(v_lshr32x4(v13, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    a1->f0x20_32 = *(uint32_u *)&local_8c8[44];
    a1->f0x18_64 = *(uint64_u *)&local_8c8[24];
    a1->f0x24_16 = f32_to_i32_trunc(f32_min_x86(32767.0f, f32_max_x86(-32768.0f, as_f32((uint32_t)as_u128(log10f(*(uint32_u *)&local_8c8[32]))) * 3986.3137f)));
    v15 = *(float_u *)&local_8c8[36];
    v16 = *(float_u *)&local_8c8[40];
    if (-7.643857f >= v15) {
        v17 = 0x42c80000;
    } else {
        v18 = exp2f(v15);
        v17 = insert128(v18, as_u32(as_f32((uint32_t)v18) * 20000.0f), 0, 32);
    }
    v19 = (uint128_t)as_u32(v16 + 14.287711f);
    v20 = exp2f(v16);
    v21 = insert128(v20, as_u32(as_f32((uint32_t)v20) * 23900.0f), 0, 32);
    v22 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
    v23 = v_ftosi_rtz32x4(v_select32x4(v_fcmp_ole32x4(v22, v_shuffle32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v19, 0, 4, 2, 3)), v_shuffle32x4(v21, v21, -1, 4, -1, -1), v22));
    a1->f0x26_32 = v_shuffle16x8(v23, v23, 0, 2, 2, 3, 4, 5, 6, 7);
    return;
}

void sub_144e249f0(struct s_144e249f0_0 *a1)
{
    uint64_t v1;
    float v2;
    int8_t v3;
    struct s_144e249f0_32 *v4;

    v1 = (uint64_t)a1->f0x98_32 << 5;
    if (*(uint8_t *)(g_14aa31a80 + v1) != 0) {
        v2 = 0.0f;
    } else {
        v2 = *(float_u *)(g_14aa31a70 + v1);
        v3 = a1->f0x94_8;
        if (__builtin_expect(!!(v3 != -1 && *(uint8_t *)(*(uint64_u *)&g_14a924088 + v3 + 0x3ce10) == 1), 0)) {
            v2 = 0.0f;
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)f32_to_i64_trunc(v2);
    v4 = (struct s_144e249f0_32 *)sub_144e24ec0(a1->f0x8c_16);
    if (v4 != NULL) {
        sub_144e24ba0((void *)v4 + 4, a1->f0x5c_32, a1->f0x60_32, 1.0f, v2);
        sub_144e24ba0((void *)v4 + 8, a1->f0x84_32, a1->f0x88_32, 1.0f, v2);
        sub_144e24ba0((void *)v4 + 12, a1->f0x6c_32, a1->f0x70_32, 1.0f, v2);
        sub_144e24ba0((void *)v4 + 16, a1->f0x74_32, a1->f0x78_32, 7.643857f, v2);
        sub_144e24ba0((void *)v4 + 20, a1->f0x7c_32, a1->f0x80_32, 14.287712f, v2);
        sub_144e24ba0((void *)v4 + 32, a1->f0x64_32, a1->f0x68_32, 1.0f, v2);
        sub_144e24bf0((void *)a1 + 8, a1->f0x4_32);
        v4->f0x0_32 = a1->f0x8_32;
        sub_144e24bf0((void *)a1 + 36, a1->f0x4_32);
        v4->f0x18_32 = a1->f0x24_32;
        sub_144e24bf0((void *)a1 + 64, a1->f0x4_32);
        v4->f0x1c_32 = a1->f0x40_32;
    }
    return;
}

void sub_144e24ba0(void *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v6, v7;
    bool v4, v5;

    v1 = as_f32(a5);
    v2 = *(float_u *)a1;
    v3 = a2 - v2;
    v4 = f32_unordered(v3, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v3, 0.0f) && !v4), 1)) {
        return;
    }
    v5 = f32_unordered(a3, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(a3, 0.0f) || v5), 0)) {
        v6 = a4 * v1 / a3;
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), (uint128_t)as_u32(f32_min_x86(v2 + v6, a2)), (uint128_t)as_u32(f32_max_x86(v2 - v6, a2))));
    } else {
        v7 = a2;
    }
    *(float_u *)a1 = v7;
    return;
}

void sub_144e24bf0(struct s_144e24bf0_0 *a1, uint32_t a2)
{
    uint128_t v1, v3;
    uint32_t v2, v4;
    float v5, v6, v7;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144e24c80(a1->f0x0_32, v1) != 0), 1)) {
        return;
    }
    v2 = a1->f0x10_32;
    v3 = sub_1425a1750(a1->f0xc_32, v2, a2);
    v4 = a1->f0x18_32;
    if (v4 == 0) {
        v5 = as_f32((uint32_t)v3);
    } else {
        v5 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(g_14764e830 + ((uint64_t)v4 << 3))))(g_14764e830, v2));
        v1 = a1->f0x8_32;
    }
    v6 = a1->f0x4_f32;
    v7 = f32_fma(v5, as_f32((uint32_t)v1) - v6, v6);
    if ((uint8_t)sub_144e24c80(insert128(v1, as_u32(v7), 0, 32), v1) != 0) {
        v7 = as_f32((uint32_t)v1);
    }
    a1->f0x0_f32 = v7;
    return;
}

uint64_t sub_144e24c80(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(insert128(a2, as_u32(as_f32((uint32_t)a2) + -0.0001f), 0, 32), a1) & v_fcmp_olt32x4(a1, insert128(a2, as_u32(as_f32((uint32_t)a2) + 0.0001f), 0, 32));
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_144e24cb0(struct s_144e24cb0_0 *a1, struct s_144e24cb0_1 *a2)
{
    uint32_t v1;
    uint16_t v2, v3, v20;
    uint64_t v4, v21;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v28;
    struct s_144e24cb0_43 *v14;
    struct s_144e24cb0_44 *v15;
    struct s_144e24cb0_32 *v22;
    struct s_144e24cb0_33 *v23;
    struct s_144e24cb0_34 *v24;
    struct s_144e24cb0_35 *v25;
    struct s_144e24cb0_36 *v26;
    struct s_144e24cb0_37 *v27;
    struct s_144e24cb0_38 *v29;
    struct s_144e24cb0_39 *v30;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            v2 = a1->f0x8c_16;
        } else {
            v3 = a1->f0x8c_16;
            v4 = sub_144e24ec0(v3);
            a2->f0x4_f32 = f32_min_x86(*(float_u *)v4, a2->f0x4_f32);
            v5 = a2->f0x18_f32;
            v6 = *(float_u *)(sub_144e24ec0(v3) + 4);
            if (__builtin_expect(!!(!(1.0f >= v5)), 0)) {
                v7 = v6 * v5;
            } else {
                v7 = f32_min_x86(v6, v5);
            }
            a2->f0x18_f32 = v7;
            v8 = a2->f0x1c_f32;
            v9 = *(float_u *)(sub_144e24ec0(v3) + 8);
            if (__builtin_expect(!!(!(1.0f >= v8)), 0)) {
                v10 = v9 * v8;
            } else {
                v10 = f32_min_x86(v9, v8);
            }
            a2->f0x1c_f32 = v10;
            v11 = a2->f0x20_f32;
            v12 = *(float_u *)(sub_144e24ec0(v3) + 12);
            if (__builtin_expect(!!(!(1.0f >= v11)), 0)) {
                v13 = v12 * v11;
            } else {
                v13 = f32_min_x86(v12, v11);
            }
            a2->f0x20_f32 = v13;
            v14 = (struct s_144e24cb0_43 *)sub_144e24ec0(v3);
            a2->f0xc_f32 = f32_min_x86(v14->f0x18_f32, a2->f0xc_f32);
            v15 = (struct s_144e24cb0_44 *)sub_144e24ec0(v3);
            a2->f0x14_f32 = f32_min_x86(v15->f0x1c_f32, a2->f0x14_f32);
            v16 = a2->f0x2c_f32;
            v17 = *(float_u *)(sub_144e24ec0(v3) + 32);
            if (!(1.0f >= v16)) {
                v18 = v17 * v16;
                v2 = v3;
                a2->f0x2c_f32 = v18;
            } else {
                v19 = f32_min_x86(v17, v16);
                v2 = v3;
                a2->f0x2c_f32 = v19;
            }
        }
    } else {
        v20 = a1->f0x8c_16;
        v21 = sub_144e24ec0(v20);
        a2->f0x0_f32 = a2->f0x0_f32 * *(float_u *)v21;
        v22 = (struct s_144e24cb0_32 *)sub_144e24ec0(v20);
        a2->f0x18_f32 = a2->f0x18_f32 * v22->f0x4_f32;
        v23 = (struct s_144e24cb0_33 *)sub_144e24ec0(v20);
        a2->f0x1c_f32 = a2->f0x1c_f32 * v23->f0x8_f32;
        v24 = (struct s_144e24cb0_34 *)sub_144e24ec0(v20);
        a2->f0x20_f32 = a2->f0x20_f32 * v24->f0xc_f32;
        v25 = (struct s_144e24cb0_35 *)sub_144e24ec0(v20);
        a2->f0x8_f32 = a2->f0x8_f32 * v25->f0x18_f32;
        v26 = (struct s_144e24cb0_36 *)sub_144e24ec0(v20);
        a2->f0x10_f32 = a2->f0x10_f32 * v26->f0x1c_f32;
        v27 = (struct s_144e24cb0_37 *)sub_144e24ec0(v20);
        v28 = a2->f0x2c_f32 * v27->f0x20_f32;
        v2 = v20;
        a2->f0x2c_f32 = v28;
    }
    v29 = (struct s_144e24cb0_38 *)sub_144e24ec0(v2);
    a2->f0x24_f32 = f32_min_x86(a2->f0x24_f32, v29->f0x10_f32);
    v30 = (struct s_144e24cb0_39 *)sub_144e24ec0(v2);
    a2->f0x28_f32 = f32_max_x86(a2->f0x28_f32, v30->f0x14_f32);
    return;
}
