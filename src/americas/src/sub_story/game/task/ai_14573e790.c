#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14573e790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140fded90.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/audio/audio_141157ec0.h"
#include "americas/src/sub_story/game/network/network_1449951d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

void sub_14573e790(struct class_1466b03a0 *a1, struct s_14573e790_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13;
    void *v6;
    uint64_t v14;
    struct s_14573e790_32 *v15;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((a2->f0xfa_8 & 0xfe) != 10), 0)) {
        a1->f0xca_8 = a1->f0xca_8 | 4;
        VCALL(a2, 138)(a2, &local_68, (a1->f0x140_32 >> 10) & 1);
        v1 = *(uint128_t *)((void *)a2 + 64);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        sub_1452fe1d0(a1, &local_78);
        v6 = (void *)a1 + 648;
        v7 = v_shuffle32x4(v_fsub32x4(local_78, local_68), 0, 0, 1, 6, 3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f800000)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f) * 3 + 4;
        sub_14573e950(v6, a2);
        sub_14573ece0(v6, 2, v14);
        v15 = (struct s_14573e790_32 *)sub_144e98ba0(a2->f0x9c_32);
        if (v15 != NULL) {
            a1->f0x260_8 = (v15->f0x10_8 >> 3) & 1;
            v15->f0x10_8 = v15->f0x10_8 & 0xf7;
        }
    } else {
        a1->f0x25c_32 = a1->f0x1d4_32;
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 4;
        }
    }
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_32 = 0;
    return;
}

void sub_14573e950(struct s_14573e950_0 *a1, struct s_14573e950_1 *a2)
{
    struct s_14573e950_32 *v1;
    uint32_t v2;
    uint16_t v3;
    struct s_14573e950_34 *v4;
    uint64_t v5, v7, v8;
    void *v6;
    struct s_14573e950_33 *v9;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = *(uint16_u *)&g_14a01b328;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_14573e950_34 *)a2->f0x20_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 5;
        v6 = *(ptr_u *)&g_14a01b320;
        v7 = 0;
        for (;;) {
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v8 = 0;
            } else {
                v8 = v4->f0x60_64;
            }
            v9 = v6 + v7;
            if (v8 == *(uint64_u *)v9) break;
            v7 = v7 + 40;
            if (__builtin_expect(!!(v5 == v7), 1)) {
                v9 = (struct s_14573e950_33 *)&g_14a01b330;
                break;
            }
        }
    } else {
        v9 = (struct s_14573e950_33 *)&g_14a01b330;
    }
    a1->f0x28_64 = v9->f0x20_64;
    *(v256_u *)((void *)a1 + 8) = *(v256_u *)v9;
    return;
}

void sub_14573e9f0(struct class_1466b03a0 *a1, struct s_14573e9f0_1 *a2)
{
    struct s_14573e9f0_34 *v1;
    struct s_14573e9f0_32 *v2;
    struct s_14573e9f0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v18, v19;
    float v13, v15, v17;
    uint128_t local_88;
    uint128_t local_78;

    sub_144ecf9d0(a1);
    if (__builtin_expect(!!((a2->f0xfa_8 & 0xfe) != 10), 0)) {
        v1 = (struct s_14573e9f0_34 *)sub_144e98ba0(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x10_8 = (v1->f0x10_8 & 0xf7) | (a1->f0x260_8 << 3);
        }
    } else {
        sub_1453e5ef0(a1, a1->f0x25c_32);
    }
    v2 = (struct s_14573e9f0_32 *)sub_144dc4490(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14573e9f0_33 *)v2->f0x3e80_64;
        if (v3 != NULL) {
            sub_14573ec00(v3);
            v3->f0x30f_8 = 1;
            VCALL(a2, 138)(a2, &local_78, (a1->f0x140_32 >> 10) & 1);
            sub_1452fe1d0(a1, &local_88);
            v4 = v_shuffle32x4(v_fsub32x4(local_88, local_78), 0, 0, 1, 6, 3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (as_f32((uint32_t)v7) > 0.0f) {
                v8 = rsqrtps(v7);
                v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
                v10 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
                v11 = atan2f(v10, v9);
                v12 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)) & 0x40c90fdb;
                v13 = as_f32((uint32_t)v12) + as_f32((uint32_t)v11);
                v14 = insert128(v12, as_u32(v13), 0, 32);
                v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v16 = fmodf(v15 + v13, 6.2831855f);
                v17 = as_f32((uint32_t)v16) - v15;
                v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
                v19 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v13), v14, v18), v18);
                sub_14573ec30(v3, v19);
                sub_141157ec0(v3, v19);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_14573ec00(struct s_14573ec00_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x310_8 != 0), 0)) {
        sub_1452fb3c0(a1);
        a1->f0x310_8 = 0;
    }
    return;
}

void sub_14573ec30(struct s_14573ec30_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2, v4;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a2), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    a1->f0x2e4_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a2)), a2, v4), v4);
    return;
}

void sub_14573ece0(struct s_14573ece0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v3, v4, v15;
    struct s_14573ece0_32 *v2;
    void *v5, *v6, *v7;
    struct s_145415650_0 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v16, v17, v19;
    uint64_t v18;
    uint128_t local_78;

    a1->f0x30_32 = a2;
    a1->f0x34_32 = a3;
    a1->f0x38_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x3c_8 = 1;
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        v7 = v6 + 156;
        v8 = (struct s_145415650_0 *)sub_144ec2d10(*(uint32_u *)v7);
        ((void (*)(FD_ANYARGS))sub_141157d00)(a1,   &v9);
        sub_145415650(v8, v9, 0);
        v10 = *(uint128_t *)(v6 + 80);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        sub_144e40a00(sub_1450bb780(*(uint32_u *)v7), &local_78);
        v15 = a1->f0x34_32;
        v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, local_78)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v9) ^ (uint32_t)v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) & 1) != 0) {
            v18 = v15;
        } else {
            v18 = (uint32_t)sub_141157cb0(v15);
        }
        ((void (*)(FD_ANYARGS))sub_141157d40)(a1->f0x0_32, v18,   &v19);
        sub_145415720(v8, v19);
    }
    return;
}
