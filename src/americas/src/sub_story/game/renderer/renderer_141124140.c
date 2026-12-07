#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_141124c20.h"
#include "americas/src/sub_story/game/animation/animation_141124d40.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_141124140(struct s_141124140_0 *a1, struct s_1411242c0_0 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12;
    float v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x7c_8 & 1) == 0) {
        if ((uint8_t)sub_140c82fd0(a1->f0x71_8, 0) == 0) {
            return;
        }
    }
    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1411242c0(a2, v1) == 0) {
        return;
    }
    VCALL(v1, 18)(v1, &local_68, 1);
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, &local_78);
    v2 = v_fsub32x4(local_78, local_68);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 19))(v1, &local_78)   != 0) {
        sub_141124290(a1, v5);
    } else {
        sub_141124640(&local_78, a2);
        v6 = *(float_u *)&g_149a62fb0;
        v7 = v_fsub32x4(local_78, local_68);
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v5)), 0, 32), v10, v5);
        sub_141124290(a1, v11);
        if (!(v6 * v6 > as_f32((uint32_t)v11))) {
            return;
        }
    }
    v12 = sub_1411248d0(a2, v1, __noarg);
    sub_141124490(a1, v12);
    return;
}

void sub_141124290(struct s_141124290_0 *a1, float a2)
{
    sub_140004b40(a1);
    a1->f0x78_32 = as_u32(a2);
    sub_144d9dab0(a1); return;
}

int32_t sub_1411242c0(struct s_1411242c0_0 *a1, void *a2)
{
    struct s_1411242c0_32 *v1;
    uint128_t v2, v8;
    struct s_1411242c0_33 *v3;
    float v4;
    struct s_1411242c0_34 *v5;
    uint32_t v6;
    struct s_1411242c0_35 *v7;
    uint128_t local_78;
    uint8_t local_68[60];

    v1 = (struct s_1411242c0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v3 = (struct s_1411242c0_33 *)v1->f0x928_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x28_32;
        }
    }
    VCALL(a2, 3)(a2, local_68);
    v4 = as_f32((uint32_t)v2) + *(float_u *)&local_68[56];
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_68);
    if (!(as_f32((uint32_t)(insert128(v2, as_u32(v4 - *(float_u *)&local_68[8]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_149a6300c)) {
        v5 = (struct s_1411242c0_34 *)VCALL(a2, 1)(a2, local_68);
        v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return v6;
        }
        v7 = (struct s_1411242c0_35 *)sub_144fbbe70(v5->f0x9c_32);
        if (v7 == NULL) {
            return v6;
        }
        v8 = sub_1411243c0(v7->f0x8_64);
        if (!(*(float_u *)&g_149a63010 > as_f32((uint32_t)v8))) {
            return v6;
        }
    }
    return 0;
}

float sub_1411243c0(uint64_t a1)
{
    float v1;
    uint8_t local_28[28];

    sub_140686e30(a1, local_28);
    v1 = *(float_u *)&local_28[24] - *(float_u *)&local_28[8];
    return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
}

void *sub_141124400(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 80);
    *(v256_u *)(a2 + 32) = *(v256_u *)(a1 + 112);
    *(v256_u *)a2 = v1;
    return a2;
}

struct s_1411244c0_1 *sub_141124420(struct s_141124420_0 *a1, struct s_1411244c0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141124420_32 *v2;
    void *v5;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return a2;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_1411244c0(v5 + v3 * v2->f0x8_32, a2);
            }
        }
    }
    return a2;
}

void sub_141124490(struct s_141124490_0 *a1, float a2)
{
    sub_140004b40(a1);
    a1->f0x74_32 = as_u32(a2);
    sub_144d9dab0(a1); return;
}

void sub_1411244c0(struct s_1411244c0_0 *a1, struct s_1411244c0_1 *a2)
{
    struct s_1411244c0_32 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    v256_t v4, v14;
    void *v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_1411244c0_32 *)sub_144fbbe70(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = *(uint128_t *)((void *)a1 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)((void *)a1 + 64);
        a2->f0x20_64 = a1->f0x60_64;
        a2->f0x28_64 = a1->f0x68_64;
        *(v256_u *)a2 = v4;
        v5 = (void *)a2 + 48;
        *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        class_1462e68f0__vf65((struct class_1462e68f0 *)a1, &local_78);
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)((void *)a2 + 16);
        v8 = local_78;
        local_98 = v6;
        local_88 = v8;
        local_a8 = v7;
        sub_143093780(local_68, &local_88, &local_98, &local_a8);
        v9 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_68, v6), 0, 0, 1, 6, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(rsqrtps(v12), v9);
    } else {
        sub_144fbdf60(v1, local_68);
        v14 = *(v256_u *)&local_68[32];
        *(v256_u *)a2 = *(v256_u *)local_68;
        *(v256_u *)&a2->f0x20_64 = v14;
        v13 = *(uint128_t *)a2;
        if ((v1->f0x96_8 & 0x40) != 0) {
            v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    *(uint128_t *)a2 = v13;
    v15 = v_fmul32x4(v13, 0x3f800000);
    *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7));
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0x3f800000;
    return;
}

void sub_141124640(void *a1, struct s_141124640_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    struct s_141124640_32 *v4;
    uint32_t v5;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, &local_98);
    v1 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        *(uint128_t *)a1 = local_98;
    } else {
        ((void (*)(FD_ANYARGS))sub_141124880)(sub_144e2d5a0(v1 + 5264, a2, local_9c, 2, 0),   &v2);
        v3 = v_shuffle32x4(v2, v2, -1, 4, -1, -1);
        v4 = (struct s_141124640_32 *)sub_144edcb10(v1);
        v5 = v4->f0x10_32;
        local_88 = *(uint128_t *)v4;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v5, 1,   &v6);
        v7 = (uint32_t)v6;
        v8 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.63661975f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
        v12 = v_sitof32x4(v11);
        v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
        v16 = v11 & u128(0x100000001, 0x100000001);
        v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
        v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
        v20 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v3);
        v21 = v_fmul32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v3);
        v22 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
        v23 = v_fadd32x4(v21, v22);
        *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 6, 5), v_fsub32x4(v22, v21), 5, 1, -1, 3), local_98);
    }
    return;
}

void sub_141124880(uint128_t a1)
{
    sub_145210d50(*(uint32_u *)&g_149a63000, a1, *(uint32_u *)&g_149a62ff0, *(uint32_u *)&g_149a62ff4, *(uint32_u *)&g_149a62ff8, *(uint32_u *)&g_149a62ffc);
    return;
}

float sub_1411248d0(struct s_1411248d0_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v6, v7, v9, v10, v29;
    uint128_t v3, v4, v5, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    void *v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    VCALL(a2, 18)(a2, &local_88, 1);
    v1 = *(float_u *)&g_149a62fb0;
    local_b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_b8, &local_98);
    v2 = v1 * v1;
    v3 = v_fsub32x4(local_88, local_98);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(v2 >= 1e-6f)) {
        v6 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v2 <= as_f32((uint32_t)v5)) & 0x41200000));
    } else {
        v7 = as_f32((uint32_t)v5) / v2;
        v6 = as_f32((uint32_t)(~insert128(v5, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7) * 10.0f), 0, 32)));
    }
    sub_141124c20(&local_a8, a1);
    v8 = local_a8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
        v9 = 0.0f;
        v10 = f32_fma(v6, -0.75f, 7.5f) + v9;
        VCALL(a2, 22)(a2, 0);
        return v10;
    }
    v11 = (void *)sub_144d9f7c0(a1->f0x9c_32);
    if (v11 != NULL) {
        if ((uint8_t)sub_141124d40(a1, v11, a2, 0, 0, v1, 1, 1) != 0) {
            v9 = 10.0f;
            v10 = f32_fma(v6, -0.75f, 7.5f) + v9;
            VCALL(a2, 22)(a2, 0);
            return v10;
        }
    }
    v12 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(rsqrtps(v14), v3);
    v16 = v_fmul32x4(v8, v15);
    v17 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7))));
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
    v22 = rsqrtps(v21);
    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
    v24 = v_fmul32x4(v19, v19);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v26 = v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v23));
    v27 = v_select32x4(v_shuffle64x2(v17, v17, 1, 3), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = f32_max_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v27)) * 0.63661975f;
    v9 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), insert128(0x41200000, as_u32(f32_fma(-f32_min_x86(1.0f, v29), 10.0f, 10.0f)), 0, 32)));
    v10 = f32_fma(v6, -0.75f, 7.5f) + v9;
    VCALL(a2, 22)(a2, 0);
    return v10;
}
