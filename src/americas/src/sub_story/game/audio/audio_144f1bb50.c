#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_144f1bb50(void *a1)
{
    sub_144f1bb60(a1 + 16); return;
}

void sub_144f1bb60(struct s_144f1bb60_0 *a1)
{
    uint64_t v1, v4, v13;
    struct s_144f1bb60_32 *v2;
    uint8_t v3, v12;
    uint128_t v5, v7, v9, v11, v14, v15, v16, v17, v18;
    float v6, v8, v10;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_144f1bdd0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_140bb1480(a1); return;
    }
    v2 = (struct s_144f1bb60_32 *)a1->f0x450_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (int32_t)a1->f0x134_32 > 0;
    }
    if (v3 == 0) {
        return;
    }
    local_68 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_68, &local_78);
    v4 = *(uint64_u *)atan2f;
    v5 = ((fn_t)v4)(&local_68, &local_78);
    v6 = as_f32((uint32_t)v5) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(a1->f0x464_32, a1->f0x474_32));
    v7 = insert128(v5, as_u32(v6), 0, 32);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v6, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = insert128(v9, as_u32(v10), 0, 32);
    v12 = (uint32_t)v_fcmp_ole32x4(v7, 0x40490fdb) & (uint32_t)v_fcmp_ole32x4(0, insert128(0x40490fdb, as_u32(3.1415927f + v6), 0, 32));
    if ((-3.1415927f >= v10 || (v12 & 1) == 0) && (v12 & 1) == 0) {
        v7 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)!(v10 <= -3.1415927f), 0, 32), v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    }
    if (v2->f0x30_8 != 2) {
        if (as_f32((uint32_t)v7 & 0x7fffffff) > 0.05f) {
            sub_144f1bf60(a1, v7);
            return;
        }
    } else if ((uint8_t)sub_144f1bdb0(v2->f0x48_32) == 0) {
        v13 = sub_144f1bda0(v2->f0x68_32);
        if (as_f32((uint32_t)v7 & 0x7fffffff) > 0.05f && (uint8_t)v13 == 0) {
            sub_144f1bf60(a1, v7);
            return;
        }
    }
    v14 = *(uint128_t *)((void *)a1 + 1168);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), local_78);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || a1->f0x4b8_8 != 0) {
        sub_144f1bf60(a1, v7);
    }
    return;
}

int8_t sub_144f1bda0(float a1)
{
    return -0.9f >= a1;
}

int8_t sub_144f1bdb0(uint128_t a1)
{
    return as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.8f;
}

int8_t sub_144f1bdd0(struct s_144f1bdd0_0 *a1)
{
    struct s_144f1bdd0_32 *v1;
    struct s_144f1bdd0_33 *v2;
    int32_t v3;
    void *v4;
    uint32_t v5;
    uint64_t v6, v7, v11, v12, v14, v20;
    uint8_t v8;
    float v9, v16, v17, v18;
    bool v10, v19;
    struct s_144f1bdd0_34 *v13;
    struct s_144f1bdd0_35 *v15;

    v1 = (struct s_144f1bdd0_32 *)a1->f0x450_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    v2 = (struct s_144f1bdd0_33 *)sub_144f1bf10(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0x24_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)v2->f0x30_64;
    v5 = v3 - 1;
    if (v4 == NULL) {
        v6 = v5 < 5 ? (uint64_t)v5 : 5;
        v7 = 0;
        v8 = v5;
        for (;;) {
            v9 = *(float_u *)((void *)a1 + (v7 << 2) + 1184);
            v10 = !(0.15f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9));
            v8 = v10;
            if (v10) {
                return v8;
            }
            v11 = v7 + 1;
            if (__builtin_expect(!!(v6 == v7), 1)) {
                return v8;
            }
            v7 = v11;
        }
    }
    v12 = v5 < 5 ? (uint64_t)v5 : 5;
    v13 = v4 + 8;
    v14 = 0;
    for (;;) {
        v15 = (struct s_144f1bdd0_35 *)v13->f0x0_64;
        if ((v15->f0x18_8 & 1) != 0 || (v13->f0x50_32 & 0x40000) != 0) {
            v16 = 0.0f;
        } else {
            v17 = v15->f0x8_f32;
            v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
        }
        v18 = *(float_u *)((void *)a1 + (v14 << 2) + 1184) - v16;
        v19 = !(0.15f >= f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18));
        v8 = v19;
        if (v19) {
            return v8;
        }
        v20 = v14 + 1;
        v13 = (void *)v13 + 192;
        if (v12 == v14) {
            return v8;
        }
        v14 = v20;
    }
}

void *sub_144f1bf10(uint32_t a1)
{
    uint16_t v1;
    struct s_144f1bf10_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 15) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0xf8_64 + v2->f0xf0_64);
        }
    }
    return NULL;
}

void sub_144f1bf60(struct s_144f1bf60_0 *a1, uint128_t a2)
{
    void *v1, *v4, *v10, *v26;
    uint128_t v2, v3, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    struct s_144f1bf60_32 *v8;
    float v9;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_f8 = *(uint128_t *)(a1->f0x450_64 + 112);
    sub_144dc3790(&local_f8, &local_a8);
    v1 = (void *)a1 + 1168;
    v2 = *(uint128_t *)v1;
    v3 = local_a8;
    v4 = (void *)a1 + 176;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2);
    v7 = v_fadd32x4(v_fsub32x4(v3, v6), *(uint128_u *)v4);
    local_b8 = v3;
    local_108 = v6;
    sub_144f1c370((void *)a1 + 304, a2, &local_108, &local_b8);
    if (__builtin_expect(!!(as_f32((uint32_t)a2 & 0x7fffffff) > 0.05f || a1->f0x4b8_8 == 1), 0)) {
        v8 = (struct s_144f1bf60_32 *)a1->f0x450_64;
        v9 = as_f32((uint32_t)as_u128(atan2f(v8->f0x44_32, v8->f0x54_32)));
        v10 = (void *)a1 + 1152;
        v11 = *(uint128_t *)v10;
        v12 = (uint128_t)as_u32(v9 * 0.63661975f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v20 = v15 & u128(0x100000001, 0x100000001);
        v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
        v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
        v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)((void *)a1 + 1120) = v_shuffle32x4(v_shuffle32x4(0, v25, 4, 1, 2, 3), v24, 0, 4, 1, 5);
        v26 = (void *)a1 + 1136;
        *(uint128_t *)v26 = v_shuffle32x4(v_shuffle32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 4, -1, -1), *(uint128_u *)v26, 0, 1, 2, 7);
        *(uint128_t *)v10 = v_shuffle32x4(v11, 0x3f800000, -1, -1, 4, 3);
        v27 = sinf(a2);
        v28 = cosf(a2);
        v29 = v_fsub32x4(v7, v3);
        sub_144f1c4a0(&local_c8, v29, v_shuffle32x4(v29, v29, 1, 1, 3, 3), v28, (uint32_t)v27);
        v7 = v_fadd32x4(v3, local_c8);
        sub_144f1c4a0(&local_d8, a1->f0xd0_32, a1->f0xd4_32, v28, (uint32_t)v27);
        *(uint128_t *)&a1->f0xd0_32 = local_d8;
        sub_144f1c4a0(&local_e8, a1->f0xc0_32, a1->f0xc4_32, v28, (uint32_t)v27);
        *(uint128_t *)&a1->f0xc0_32 = local_e8;
    }
    *(uint128_t *)v4 = v7;
    sub_144f1c300(v4);
    *(uint128_t *)v1 = *(uint128_t *)(a1->f0x450_64 + 112);
    return;
}

void sub_144f1c300(struct s_144f1c310_0 *a1)
{
    sub_144f1c310(a1, (void *)a1 + 64); return;
}

void sub_144f1c310(struct s_144f1c310_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;

    v1 = a1->f0x30_64;
    v2 = (uint32_t)v1;
    v3 = v_fmul32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 32));
    v4 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16));
    v5 = v_fadd32x4(v4, v3);
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a1, v5);
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v_fsub32x4(*(uint128_t *)a1, v3), v4);
    *(uint128_t *)(a2 + 32) = v_fadd32x4(v5, *(uint128_u *)a1);
    *(uint128_t *)(a2 + 48) = v_fadd32x4(v_fsub32x4(v3, v4), *(uint128_u *)a1);
    return;
}

void sub_144f1c370(struct s_144f1c370_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v9, v10, v11;
    void *v2;
    uint32_t v5, v12;
    uint64_t v6, v7, v8, v13, v14, v15;
    uint128_t local_78;

    v1 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v2 = (void *)a1 + 784;
    *(uint128_t *)v2 = v_fadd32x4(v1, *(uint128_u *)v2);
    if (__builtin_expect(!!(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.05f), 0)) {
        v3 = sinf(a2);
        v4 = cosf(a2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 4;
            v7 = 0;
            do {
                v8 = (uint64_t)a1 + v7 + 16;
                v9 = v_fadd32x4(v1, *(uint128_u *)v8);
                *(uint128_t *)v8 = v9;
                v10 = *(uint128_t *)a4;
                v11 = v_fsub32x4(v9, v10);
                sub_144f1c4a0(&local_78, v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3), v4, (uint32_t)v3);
                *(uint128_t *)v8 = v_fadd32x4(v10, local_78);
                v7 = v7 + 16;
            } while (v6 != v7);
        }
    } else {
        v12 = a1->f0x4_32;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 4;
            v14 = 0;
            do {
                v15 = (uint64_t)a1 + v14 + 16;
                *(uint128_t *)v15 = v_fadd32x4(v1, *(uint128_u *)v15);
                v14 = v14 + 16;
            } while (v13 != v14);
        }
    }
    return;
}

void sub_144f1c4a0(struct s_144f1c4a0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1;

    v1 = as_f32(a5);
    a1->f0x0_f32 = f32_fma(a2, a4, -(a3 * v1));
    a1->f0x4_f32 = f32_fma(a3, a4, a2 * v1);
    return;
}
