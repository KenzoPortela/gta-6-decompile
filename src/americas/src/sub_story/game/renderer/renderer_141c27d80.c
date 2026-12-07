#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c27d80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38e10.h"
#include "americas/src/sub_story/game/frontend/frontend_141c7f0e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d87e50.h"

int32_t class_1465eafb0__vf11(uint64_t a1, struct s_141c27d80_1 *a2)
{
    uint64_t rbx;
    uint128_t xmm0;
    struct s_141c27d80_32 *v1;
    struct s_141c27d80_33 *v2;
    struct s_141c27d80_34 *v3;
    int32_t v4, v5, v7, v8, v14, v31, v39;
    bool v6;
    int8_t v9, v49;
    uint64_t v10, v34, v35, v36, v37, v38, v51;
    void *v11, *v33;
    float v12, v15, v41, v47, v48, v52;
    uint128_t v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v40, v42,
        v43, v44, v45, v46;
    struct s_141c27d80_36 *v30;
    struct s_141c27d80_38 *v50;
    uint8_t local_1f8[12];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[180];

    v1 = (struct s_141c27d80_32 *)a2->f0x10_64;
    v2 = (struct s_141c27d80_33 *)a2->f0x20_64;
    v3 = (struct s_141c27d80_34 *)a2->f0x40_64;
    v4 = v2->f0x18_32;
    v5 = v2->f0x1c_32;
    v6 = (v1->f0x274_32 & 0xa) == 8;
    v7 = (rbx & 0xffffffffffffff00) | (uint8_t)v6;
    if (__builtin_expect(!!(v3->f0x8_32 != v4 || v3->f0xc_32 != v5), 0)) {
        v3->f0x10_32 = 0xffffffff;
        v3->f0x8_32 = v4;
        v3->f0xc_32 = v5;
    }
    v8 = v2->f0xc_32;
    v9 = (uint8_t)sub_141c28340(v1->f0x78_32, v8, v3);
    if (__builtin_expect(!!(v9 != 0 || v3->f0x31_8 == 0), 1)) {
        if ((~v9 & !(0.6f > v1->f0x26c_f32)) != 0) {
            return v7;
        }
        sub_141623d50(local_188, 0);
        v10 = v2->f0xc_32 - 1;
        v11 = (void *)(v2->f0x10_64 + ((v10 << 5) + (v10 << 1)));
        v12 = f32_fma((float)(int32_t)(uint32_t)v2->f0x20_16, 0.00015259022f, (float)(int32_t)(uint32_t)*(uint16_u *)(v11 + 4) * -0.00030518044f);
        *(uint64_u *)local_1f8 = v2->f0x18_64;
        *(float_u *)&local_1f8[8] = v12;
        sub_141c28360(v11, local_188, local_1f8);
        local_1b8 = 0;
        local_1a8 = 0;
        local_1c8 = u128(0x4120000041200000, 0x4120000041200000);
        local_1d8 = 0;
        sub_140a59550(local_1f8, &local_1a8, &local_1b8, &local_1c8, &local_1d8);
        *(uint64_u *)&local_188[56] = *(uint64_u *)local_1f8;
        v13 = *(uint64_u *)&local_188[172];
        *(uint64_u *)&local_188[172] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v13, v13, 0, 1, 4, 4)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v2->f0xc_32;
        sub_141c28800(v1->f0x78_32, v3, v14, v2->f0x10_64, *(uint32_u *)(a2->f0x28_64 + 152), v14 - 1, *(uint32_u *)&local_188[92], local_188);
        if (__builtin_expect(!!(!v6), 1)) {
            v16 = *(uint32_u *)&local_188[92];
            v15 = *(float_u *)&local_188[92];
            local_198 = 0;
            v17 = (uint128_t)as_u32(v15 * 0.63661975f);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
            v21 = v_sitof32x4(v20);
            v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
            v26 = v20 & u128(0x100000001, 0x100000001);
            v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
            v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
            local_1e8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            if (__builtin_expect(!!((uint8_t)sub_141c7f0e0(a2, local_188, &local_1e8, &local_198, 0, 0) == 0), 1)) {
                v7 = 0;
                goto L_b8;
            }
        }
        v7 = ((uint64_t)local_188 & 0xffffffffffffff00) | 1;
        if (a2->f0x58_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_14169f830)(v1, v1->f0x258_32,   &v29);
            v3->f0x1c_32 = v29;
        }
    L_b8:
        v30 = *(ptr_u *)&local_188[16];
        if (__builtin_expect(!!(v30 != NULL), 0)) {
            v31 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v30, 0)(v30, 1);
            }
        }
    } else {
        v7 = (rbx & 0xffffffffffffff00) | 1;
        if (a2->f0x58_8 != 1) {
            return v7;
        }
        if (__builtin_expect(!!(v3->f0x33_8 == 1), 0)) {
            *(uint32_u *)a2->f0x48_64 = 0;
            if (v8 == 0) {
                v32 = 0;
            } else {
                v33 = (void *)v2->f0x10_64;
                v34 = v8 < 2 ? v8 : 2;
                v35 = (v34 << 5) + (v34 << 1);
                v36 = 0;
                v32 = 0;
                do {
                    v37 = v36 + 34;
                    v32 = insert128(v32, as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v33 + v36 + 20), 0.003529412f, as_f32((uint32_t)v32) + 0.1f)), 0, 32);
                    v36 = v37;
                } while (v35 != v36);
            }
            v3->f0x20_32 = v32;
            v38 = 1;
            v39 = 2;
        } else {
            v40 = *(uint128_t *)a2;
            v41 = (float)(int32_t)(uint32_t)v2->f0x24_8 * 0.0058823535f;
            v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45);
            v47 = f32_min_x86(f32_max_x86(v41, 0.05f), f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & (uint32_t)v_fmul32x4(v44, v_fadd32x4(v46, v46))), 0.0f), 1.0f), -0.10000001f, 0.15f));
            v48 = v41 - v47;
            *(float_u *)a2->f0x48_64 = v47;
            v3->f0x20_f32 = v48;
            if (!(v48 > 0.0f)) {
                v49 = 0;
                goto L_b16;
            }
            v38 = 0;
            v32 = insert128(xmm0, as_u32(v48), 0, 32);
            v39 = 1;
        }
        sub_141d87e50(v38, v8, v2->f0x10_64, v32, a2->f0x30_64);
        sub_141d87e50(v39, v2->f0xc_32, v2->f0x10_64, v3->f0x20_32, a2->f0x38_64);
        v49 = v3->f0x33_8;
    L_b16:
        v50 = (struct s_141c27d80_38 *)a2->f0x38_64;
        v51 = a2->f0x30_64 + 200;
        v52 = f32_min_x86(f32_max_x86(*(float_u *)v51, 0.0f), 1.0f);
        *(float_u *)v51 = v52;
        v50->f0xc8_f32 = f32_min_x86(f32_max_x86(v52, 0.0f), 1.0f);
        *(uint8_t *)a2->f0x60_64 = (v49 ^ v2->f0x25_8) & 1;
    }
    return v7;
}

int8_t sub_141c28340(uint32_t a1, uint32_t a2, struct s_141c28340_2 *a3)
{
    if (__builtin_expect(!!(a3->f0x31_8 != 0), 0)) {
        return a2 < 3;
    }
    return a1 - a3->f0x10_32 + a3->f0x14_32 >= a2;
}

void sub_141c28360(struct s_141c28360_0 *a1, struct s_141c28360_1 *a2, struct s_141c28360_2 *a3)
{
    uint128_t xmm9;
    uint128_t v1, v2, v3, v4;
    float v5, v11, v12, v13, v16, v19, v22, v25;
    uint8_t v6, v9, v14, v17, v18, v20, v23;
    bool v7;
    uint32_t v8, v10, v15, v21, v24;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    sub_141623de0(a2);
    a2->f0xd4_32 = (a2->f0xd4_32 & 0xfffffffd) + ((uint64_t)(((uint32_t)a1->f0x21_8 >> 2) & 1) << 1);
    a2->f0x28_32 = a3->f0x0_32;
    a2->f0x2c_32 = a3->f0x4_32;
    a2->f0x30_f32 = (float)(int32_t)(uint32_t)a1->f0x4_16 * 0.00030518044f;
    a2->f0x34_32 = a3->f0x8_32;
    a2->f0x18_32 = a2->f0x28_32;
    a2->f0x1c_32 = a2->f0x2c_32;
    a2->f0x20_64 = a2->f0x30_64;
    v1 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)a1->f0x0_32)), u128(0x39a000a039a000a0, 0x39a000a039a000a0), u128(0xc1200000c1200000, 0xc1200000c1200000));
    local_78 = 0;
    local_88 = u128(0x4120000041200000, 0x4120000041200000);
    local_98 = 0;
    local_68 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    sub_140a59550(&local_58, &local_68, &local_78, &local_88, &local_98);
    a2->f0x38_64 = local_58;
    a2->f0x5c_f32 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)a1->f0x6_16, -3.1415927f);
    a2->f0x64_64 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)a1->f0x8_32)), u128(0x38c910a438c910a4, 0x38c910a438c910a4), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    a2->f0x6c_f32 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)a1->f0xc_16, -3.1415927f);
    v2 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)a1->f0xe_8 * 0.003921569f), 0, 32);
    a2->f0x90_f32 = f32_min_x86(f32_max_x86((float)(int32_t)(uint32_t)a1->f0xf_8 * 0.003921569f, 0.0f), 1.0f);
    v3 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a1->f0x11_16)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v4 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)a1->f0x10_8 * 0.003921569f), 0, 32), (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), insert128(xmm9, as_u32(f32_max_x86((float)(int32_t)(uint32_t)a1->f0x13_8 * 0.003921569f, 0.1f)), 0, 32), 0, 1, 2, 4);
    v5 = f32_min_x86(f32_max_x86((float)(int32_t)(uint32_t)a1->f0x14_8 * 0.003921569f, 0.1f), 1.0f);
    a2->f0xa8_f32 = v5;
    *(uint128_u *)((void *)a2 + 152) = v_fmin_x86_32x4(v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3f80000000000000, 0x0), v4), v_fcmp_olt32x4(v4, u128(0x3f80000000000000, 0x0)), 0, 1, 2, 7), v4, u128(0x3f80000000000000, 0x0)), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(xmm9, as_u32(v5), 0, 32), 0, 1, 2, 4));
    a2->f0x78_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, insert128(xmm9, as_u32(f32_fma(0.012319972f, (float)(int32_t)(uint32_t)a1->f0x15_8, -1.5707964f)), 0, 32), 0, 4, 2, 3), 0xbf860a923dcccccd), 0x3fc90fdb3f800000);
    a2->f0xd0_f32 = f32_fma(0.012319972f, (float)(int32_t)(uint32_t)a1->f0x16_8, -1.5707964f);
    a2->f0xd5_8 = a2->f0xd5_8 | 0x20;
    a2->f0x88_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a1->f0x17_16)), 0x3c0080813c60e0e2, u128(0xbf800000bfc00000, 0xbf800000bfc00000)), u128(0xbf800000bfc00000, 0xbf800000bfc00000)), 0x3f80000040000000);
    a2->f0x48_64 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a1->f0x19_16)), u128(0x3c0080813c008081, 0x3c0080813c008081), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v6 = a1->f0x1b_8;
    v7 = v6 == 1;
    if (__builtin_expect(!!(v6 == 3), 0)) {
        v8 = 0x3e99999a;
    } else {
        v8 = *(uint32_u *)(g_146178a40 + ((uint64_t)v7 << 2));
    }
    a2->f0x94_32 = v8;
    v9 = a1->f0x1c_8;
    v10 = v9 == 0 ? 2 : (uint32_t)(uint8_t)(v9 - 1);
    if ((uint8_t)v10 > 2) {
        v11 = 0.0f;
        v12 = 0.0f;
    } else {
        v11 = *(float_u *)(g_1465ec478 + ((uint64_t)v10 << 2));
        v12 = 0.8f;
    }
    v13 = f32_min_x86(f32_max_x86(v11, 0.0f), 1.0f);
    a2->f0xb8_f32 = v13;
    a2->f0xbc_f32 = f32_max_x86(v12, 0.0f);
    a2->f0xc0_f32 = v13;
    v14 = a1->f0x1d_8;
    v15 = v14 == 0 ? 2 : (uint32_t)(uint8_t)((((uint64_t)v10 & 0xffffffffffffff00) | v14) - 2);
    if ((uint8_t)v15 > 2) {
        v16 = 0.0f;
    } else {
        v16 = *(float_u *)(g_1465ec484 + ((uint64_t)v15 << 2));
    }
    a2->f0xb4_f32 = f32_min_x86(f32_max_x86(v16, 0.0f), 1.0f);
    v17 = a1->f0x1e_8;
    v18 = (uint8_t)(v17 + (uint32_t)(v17 == 0)) - 2;
    if (v18 > 2) {
        v19 = 0.0f;
    } else {
        v19 = *(float_u *)(g_1465ec484 + ((uint64_t)v18 << 2));
    }
    a2->f0xc8_f32 = f32_min_x86(f32_max_x86(v19, 0.0f), 1.0f);
    v20 = a1->f0x1f_8;
    v21 = v20 == 0 ? 2 : (uint32_t)(uint8_t)((((uint64_t)g_1465ec484 & 0xffffffffffffff00) | v20) - 2);
    if ((uint8_t)v21 > 2) {
        v22 = 0.0f;
    } else {
        v22 = *(float_u *)(g_1465ec490 + ((uint64_t)v21 << 2));
    }
    a2->f0xb0_f32 = f32_min_x86(f32_max_x86(v22, 0.0f), 1.0f);
    v23 = a1->f0x20_8;
    v24 = v23 == 0 ? 2 : (uint32_t)(uint8_t)((((uint64_t)v21 & 0xffffffffffffff00) | v23) - 2);
    if ((uint8_t)v24 > 2) {
        v25 = 0.0f;
    } else {
        v25 = *(float_u *)(g_1465ec490 + ((uint64_t)v24 << 2));
    }
    a2->f0xac_f32 = f32_min_x86(f32_max_x86(v25, 0.0f), 1.0f);
    return;
}

void sub_141c28800(uint32_t a1, struct s_141c28800_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    float v1, v2, v5, v7, v8, v10, v11, v13, v14, v15, v17, v18, v22, v24, v25, v26, v28, v29, v30, v31,
        v32, v34, v36, v37, v38, v40, v42, v43, v44, v46;
    struct s_141c28800_32 *v3;
    uint32_t v4, v19, v23;
    uint64_t v6;
    uint128_t v9, v12, v16, v20, v27, v33, v35, v39, v41, v45;
    void *v21;

    v1 = as_f32(a5);
    v2 = as_f32(a7);
    v3 = (struct s_141c28800_32 *)a8;
    v4 = a6;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = a2->f0x18_f32 + v3->f0x5c_f32;
    } else {
        v6 = v4 - 1;
        v7 = ((float)(int32_t)(uint32_t)*(uint16_u *)(a4 + (((uint64_t)v4 << 5) + ((uint64_t)v4 << 1)) + 6) - (float)(int32_t)(uint32_t)*(uint16_u *)(a4 + ((v6 << 5) + (v6 << 1)) + 6)) * 9.5875264e-5f;
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v7, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v5 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32))) + v2;
    }
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v5, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32)));
    if (__builtin_expect(!!(a2->f0x10_32 == a1 || a2->f0x32_8 == 0), 1)) {
        v3->f0x5c_f32 = v14;
        return;
    }
    if (v1 == 3.4028235e38f) {
        v3->f0x5c_f32 = v14;
        return;
    }
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v1, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = a2->f0x28_f32;
    v19 = v4 + 1;
    v20 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    if (v19 < a3) {
        v21 = (void *)(a4 + (((uint64_t)v19 << 5) + ((uint64_t)v19 << 1)) + 6);
        v22 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(a4 + (((uint64_t)v4 << 5) + ((uint64_t)v4 << 1)) + 6), -3.1415927f);
        v23 = ~v4 + a3;
        for (;;) {
            v24 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)v21, -3.1415927f);
            if (v23 != 1) {
                v21 = v21 + 34;
                v22 = v24;
                v23 = v23 - 1;
            } else {
                break;
            }
        }
        v25 = v24 - v22;
        v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v27 = fmodf(v26 + v25, 6.2831855f);
        v28 = as_f32((uint32_t)v27) - v26;
        v29 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32)));
    } else {
        v29 = 0.0f;
    }
    v30 = v29 + v18;
    v31 = v14 - as_f32((uint32_t)v20);
    if (v30 > 1.5707964f) {
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v33 = fmodf(v32 + v31, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
        v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v35)), v35, insert128(v35, as_u32(as_f32((uint32_t)v35) + 6.2831855f), 0, 32)));
        v37 = f32_min_x86(v36, 1.5707964f);
    } else {
        v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v39 = fmodf(v38 + v31, 6.2831855f);
        v40 = as_f32((uint32_t)v39) - v38;
        v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
        if (-1.5707964f > v30) {
            v37 = f32_max_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), insert128(v41, as_u32(as_f32((uint32_t)v41) + -6.2831855f), 0, 32), v41)), -1.5707964f);
        } else {
            v42 = f32_max_x86(as_f32((uint32_t)v41), -1.5707964f);
            v37 = f32_min_x86(v42, 1.5707964f);
        }
    }
    v43 = as_f32((uint32_t)v20) + v37;
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v45 = fmodf(v44 + v43, 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    v14 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32)));
    v3->f0x5c_f32 = v14;
    return;
}
