#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a10c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14005b720.h"
#include "unsorted/140066af0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140398d30.h"
#include "unsorted/140a11b80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71070.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecebe0.h"
#include "unsorted/144ed28b0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450efd40.h"

uint64_t sub_140a10c00(struct class_14653e240 *a1, uint128_t a2)
{
    uint32_t v1, v30, v32;
    struct s_140a10c00_32 *v2;
    bool v3;
    uint64_t v4, v7;
    struct s_140a10c00_33 *v5;
    uint8_t v6, v31, v33;
    struct class_14651c380 *v8, *v16;
    float v9;
    struct s_140a10c00_34 *v10;
    void *v11, *v15;
    uint128_t v12, v13, v14, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_140a10c00_38 *v18;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140a10c00_32 *)sub_1450f21c0(v1);
    v3 = v2 == NULL;
    if (!v3) {
        v4 = sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
        if ((uint8_t)v4 != 0) {
            return v4;
        }
    }
    v5 = (struct s_140a10c00_33 *)sub_144dd1230(v1);
    if (__builtin_expect(!!(((v5 == NULL) | ((uint8_t)sub_144e71070(v1) ^ 1)) == 0), 0)) {
        v6 = v5->f0x10_8;
        if ((v6 & 2) != 0 || (v6 & 1) != 0) {
            v7 = sub_1403802d0(v1);
            if (!v3 && v7 == 0) {
                v4 = sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
                if ((uint8_t)v4 != 0) {
                    return v4;
                }
            }
        }
    }
    v8 = (struct class_14651c380 *)a1->f0x860_64;
    v9 = a1->f0x8c0_f32;
    v10 = (struct s_140a10c00_34 *)v8->f0x8_64;
    VCALL(v10, 19)(v10, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v9), u128(0x41c90fdb41c90fdb, 0x41c90fdb41c90fdb), (uint128_t)as_u32(v9)), u128(0x41c90fdb41c90fdb, 0x41c90fdb41c90fdb));
    if (__builtin_expect(!!(!v3 && (v2->f0x4ac_32 & 0xf) == 3), 0)) {
        v11 = *(ptr_u *)(v2->f0x28_64 + 8);
        VCALL(v11, 19)(v11, 50.0f);
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1568);
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 1584);
    sub_140a11600(a1, &local_58);
    a1->f0x940_32 = 0xbf800000;
    sub_140a11290(a1, a2, &local_58);
    sub_140a10ed0(a1, &local_58);
    v13 = v_fsub32x4(v12, *(uint128_u *)(((char *)((void *)a1)) + 2112));
    v14 = local_58;
    v15 = (void *)v8->f0x20_64;
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        if ((v8->f0x1c_8 & 8) == 0) {
            v16 = v8;
        } else {
            v16 = ((struct class_14651c380 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x38_64 + 168) + 128)));
        }
        v17 = *(uint128_t *)(((char *)((void *)v16)) + 128);
        v18 = ((struct class_14667ad00 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
        v19 = v18->f0x54_32;
        v20 = v18->f0x58_32;
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v18->f0x50_32;
        v23 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v16)) + 112), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v16)) + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v16)) + 80), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v17))));
    } else {
        v24 = *(uint128_t *)(((char *)(v15)) + 192);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    }
    v26 = *(uint128_t *)(((char *)((void *)v8)) + 128);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26), v23);
    v29 = v_fadd32x4(v14, v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7)))));
    v30 = movemask32x4(v_fcmp_olt32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v31 = ~(uint8_t)v30;
    if ((v31 & 7) != 0) {
        return ((uint64_t)v30 & 0xffffffffffffff00) | v31;
    }
    v32 = movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v33 = ~(uint8_t)v32;
    if ((v33 & 7) != 0) {
        return ((uint64_t)v32 & 0xffffffffffffff00) | v33;
    }
    local_68 = v12;
    local_78 = v29;
    v4 = sub_140398ed0(((struct s_14002cd70_0 *)(v8)), &local_78, &local_68);
    return v4;
}

void class_1466227b0::vf19(float a2)
{
    this->f0x68_32 = as_u32(a2);
    return;
}

void sub_140a10ed0(struct class_14653e240 *a1, void *a2)
{
    struct s_140a10ed0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v36;
    float v9, v15, v18, v32, v33, v35;
    uint32_t v20;
    struct s_140a10ed0_33 *v34;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_140a10ed0_32 *)sub_140a111f0(a1->f0x14c_32, ((void *)(a1->f0x150_64)), 0x448e27f4);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 2096);
    v3 = *(uint128_t *)a2;
    local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_c8, &local_a8);
    local_d8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_d8, &local_b8);
    v4 = v_fsub32x4(local_a8, local_b8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7));
    if (!(v9 > 0.0f)) {
        return;
    }
    v10 = v_fsub32x4(v3, v2);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13));
    if (!(v15 > 0.0f)) {
        return;
    }
    v16 = v_shuffle32x4(v_fmul32x4(v4, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (!(v18 > 0.0f)) {
        return;
    }
    v19 = v_fmul32x4(v4, u128(0x3f80000000000000, 0x3f8000003f800000));
    v20 = v1->f0x9c_32;
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v19);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v10), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), 0.0f));
    v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
    v30 = v_shuffle64x2(v29, v29, 1, 2);
    v31 = (uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) == 0.0f), 0, 32) & 0x3f800000);
    if ((uint8_t)sub_144ed28b0(v20) == 0) {
        v32 = a1->f0xa48_f32;
        v33 = v32 / f32_max_x86(v32, v9);
    } else {
        v34 = (struct s_140a10ed0_33 *)sub_144e63d10(v20);
        v33 = v34->f0xa48_f32 - v9 + a1->f0xa48_f32;
    }
    v35 = v18 * v33 / (v15 * v9);
    v36 = (uint128_t)as_u32(1.0f - v35);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v10), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v10, v10, 1, 1, 3, 3), v10 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5)), v10, 0, 1, 6, 6), v2));
    return;
}

void *sub_140a111f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7;
    struct s_140a111f0_32 *v5;

    if (__builtin_expect(!!(((a3 == 0) | (a1 == 0)) != 0), 1)) {
        return NULL;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    while (*(uint32_u *)(((char *)(a2)) + 4) != a3) {
        if (v2 == 12) {
            return NULL;
        }
        a2 = ((char *)(a2)) + 12;
        v2 = v2 - 12;
    }
    v3 = *(uint32_u *)a2;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            return (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    }
    return NULL;
}

void sub_140a11290(struct class_14653e240 *a1, float a2, void *a3)
{
    void *v1, *v32;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    float v17, v20;
    struct class_14651c380 *v18;
    uint8_t v19;

    v1 = ((char *)((void *)a1)) + 2272;
    v2 = *(uint128_t *)v1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0), 0)) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
        } else {
            v4 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = (uint128_t)as_u32(a2 * *(float_u *)&g_1492de9d4);
            v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
            v10 = rsqrtps(v9);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
            v12 = v_fmul32x4(v7, v7);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v12), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v14 = v_select32x4(v7, v_fmuladd32x4(v_fneg32x4(v13), v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v11));
            v15 = rcpps(v14);
            *(uint128_t *)v1 = v_fmuladd32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v_shuffle32x4(v6, v6, 0, 0, 0, 0))), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v3, v2), v2);
        }
    } else {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x928_64 + 12) != 4), 0)) {
        v16 = a1->f0x8f4_32;
        v17 = a1->f0x8f0_f32;
        v18 = (struct class_14651c380 *)a1->f0x860_64;
        v19 = a1->f0xb7a_8;
        if ((v19 & 0x40) != 0) {
            a1->f0xb7a_8 = v19 & 0xbf;
            a1->f0x8f4_32 = *(uint32_u *)&g_1492de9d0;
            v20 = f32_max_x86(v17, 0.0f) + a2;
        } else {
            v20 = f32_min_x86(v17, 0.0f) - a2;
        }
        a1->f0x8f0_f32 = v20;
        if (v18 == NULL || v18->f0x10_32 == 0 || v18->f0x156_8 != 1) {
            return;
        }
        v21 = *(uint32_u *)&g_1492de9cc;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = a1->f0x8f0_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v_fcmp_olt32x4(v25, v24) != 0) {
            v26 = *(uint128_t *)v1;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0) {
                v27 = *(uint128_t *)a3;
                v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v27, *(uint128_u *)(((char *)((void *)a1)) + 2096)), v26), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                if (v_fcmp_olt32x4(v30, 0) == 0) {
                    return;
                }
                v31 = rcpps(v22);
                *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v22, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v31, v25, u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), v_fadd32x4(v22, v24))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmul32x4(v_fmul32x4(v26, v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v30), v27), v27, 0, 1, 6, 6);
                return;
            }
        }
    }
    v32 = ((char *)((void *)a1)) + 2256;
    *(uint128_t *)v32 = 0;
    *(uint128_t *)v1 = *(uint128_t *)v32;
    return;
}

void sub_140a11600(struct class_14653e240 *a1, void *a2)
{
    float v1, v2, v8;
    uint64_t v3;
    bool v4, v5;
    uint32_t v6, v36;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x93c_f32;
    v2 = a1->f0x940_f32;
    v3 = a1->f0x680_64;
    v4 = f32_unordered(v1, -1.0f);
    v5 = f32_lessgreater(v1, -1.0f);
    if (!v5 && !v4) {
        if (__builtin_expect(!!(!f32_lessgreater(v2, -1.0f) && !f32_unordered(v2, -1.0f) && !((v3 >> 48) & 1)), 1)) {
            if ((a1->f0x228_32 & 4) == 0) {
                return;
            }
        }
    }
    v6 = a1->f0x234_32;
    if (__builtin_expect(!!(((uint8_t)v6 & 0x20) == 0), 1)) {
        return;
    }
    if ((uint8_t)(*(uint8_t *)(a1->f0x928_64 + 12) - 1) > 1) {
        return;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
    if (*(uint8_t *)&g_1492de908 == 1) {
        v8 = a1->f0x6e8_f32;
        if (v8 != -1000000.0f) {
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 1600);
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
            local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 1760);
            local_c8 = v9;
            local_e8 = v7;
            local_f8 = v10;
            sub_140a11b80(&local_b8, &local_c8, &local_d8, &local_e8, ((uint64_t)(&local_f8)));
            v7 = local_b8;
        }
    }
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v12, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v11, 0x3f80000000000000));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    v19 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v12));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0) {
        return;
    }
    v25 = *(uint128_t *)(((char *)((void *)a1)) + 2096);
    v26 = *(uint128_t *)a2;
    v27 = v_fsub32x4(v26, v25);
    if (__builtin_expect(!!(v5 || v4), 0)) {
        v28 = v_shuffle32x4(v_fmul32x4(v26, v7), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            v30 = (uint128_t)as_u32(v1 * 0.005555555f);
            v31 = (uint128_t)as_u32(v1 * 0.017453292f);
            v32 = v_fround_rdn32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0));
            v33 = v_fmuladd32x4(v_fadd32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v31, v31, 0, 0, 0, 0));
            v34 = v_fmul32x4(v33, v33);
            v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v32) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v33), v35, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v35, v33))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b31;
        }
    }
    if (__builtin_expect(!!((a1->f0x228_8 & 4) == 0 || !((v6 >> 17) & 1)), 1)) {
        if (__builtin_expect(!!((v3 >> 48) & 1), 0)) {
            if (__builtin_expect(!!(0.95f > as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2))), 0)) {
                v36 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
                if ((uint8_t)sub_144ecebe0(v36) == 0) goto L_b31;
                if (*(int8_t *)(sub_144fa1860(v36) + 3672) >= 0) goto L_b31;
            }
        }
        if (v2 == -1.0f) {
            return;
        }
        v37 = v_shuffle32x4(v_fmul32x4(v26, v7), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0f)) {
            return;
        }
        v39 = (uint128_t)as_u32(v2 * 0.005555555f);
        v40 = (uint128_t)as_u32(v2 * 0.017453292f);
        v41 = v_fround_rdn32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0));
        v42 = v_fmuladd32x4(v_fadd32x4(v41, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v41) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v42), v44, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v44, v42))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v45 = v_shuffle32x4(v_fmul32x4(v27, v24), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v47 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 2256)), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if (!(0.707f > f32_max_x86(as_f32((uint32_t)(v49 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v49)))) {
            return;
        }
        v50 = v_shuffle32x4(v_fmul32x4(v27, v18), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        *(uint128_t *)a2 = v_fmuladd32x4(v18, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v25);
        return;
    }
L_b31:
    v52 = v_shuffle32x4(v_fmul32x4(v27, v24), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v50 = v_shuffle32x4(v_fmul32x4(v27, v18), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmuladd32x4(v18, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v25);
    return;
}
