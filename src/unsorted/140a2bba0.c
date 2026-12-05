#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a2bba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/1403495d0.h"
#include "unsorted/14037cee0.h"
#include "unsorted/1413746c0.h"
#include "unsorted/142237ec0.h"
#include "unsorted/1422380a0.h"
#include "unsorted/1422380c0.h"
#include "unsorted/142238180.h"
#include "unsorted/145073ad0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1453153b0.h"

int32_t sub_140a2bba0(struct s_140a2bba0_0 *a1, struct s_14037cfd0_1 *a2, struct s_140a2bba0_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    bool v1;
    uint128_t v2, v5, v8, v10, v11, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v3, v13, v29, v39;
    void *v4, *v7;
    uint64_t v6, v17;
    uint32_t v9, v12;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a6 != 0;
    if (v1) {
        v2 = 0x3d4ccccd;
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v3 = 1.1f;
    } else {
        v3 = 1.0f;
    }
    v4 = (void *)a3->f0x50_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        local_b8 = *(uint128_t *)((void *)a1 + 32);
        if ((uint8_t)VCALL(v4, 22)(v4, &local_b8)   == 0) {
            if (a1->f0x40_8 != 1) {
                return 17;
            }
            local_c8 = *(uint128_t *)((void *)a1 + 48);
            if ((uint8_t)VCALL(v4, 22)(v4, &local_c8)   == 0) {
                return 17;
            }
        }
    } else if ((int8_t)a3->f0x71_8 > -1) {
        v5 = insert128(v2, as_u32(as_f32((uint32_t)v2) + as_f32(a5)), 0, 32);
        local_d8 = *(uint128_t *)a4;
        v6 = sub_142237ec0(a2, &local_d8, v5, (void *)a3 + 112);
        if ((uint32_t)v6 != 0) {
            return v6;
        }
    }
    v7 = (void *)a1 + 32;
    v8 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)a4);
    if (__builtin_expect(!!(a3->f0x88_8 == 1), 0)) {
        if ((uint8_t)sub_1422380a0(a3->f0x0_64, &local_128)   != 0) {
            v9 = local_12c;
            v10 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)a4);
            local_e8 = local_128;
            local_f8 = v10;
            if ((uint8_t)sub_1422380c0(&local_f8, &local_e8, v9) == 0) {
                return 20;
            }
        }
    }
    if (__builtin_expect(!!(a3->f0x89_8 == 1), 0)) {
        if ((uint8_t)sub_1422380a0(a3->f0x0_64, &local_128)   != 0) {
            v11 = *(uint128_t *)((void *)a1 + 16);
            v12 = local_12c;
            local_108 = local_128;
            local_118 = v11;
            if ((uint8_t)sub_1422380c0(&local_118, &local_108, v12) == 0) {
                return 21;
            }
        }
    }
    v13 = as_f32((uint32_t)sub_140a2c090(a3));
    if (v13 == 0.0f) {
        v6 = (uint8_t)sub_140a2c0d0(a3, a2) != 0 ? (uint32_t)0 : 23;
        return v6;
    }
    v14 = *(uint128_t *)(sub_145073c10() + 432);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    v17 = sub_145073c10();
    v18 = v_fsub32x4(*(uint128_t *)a4, v16);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, *(uint128_u *)(v17 + 400)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (__builtin_expect(!!((uint8_t)sub_145073ad0(1, 1, 0) != 0), 0)) {
        v26 = v_fsub32x4(*(uint128_t *)a4, v16);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), 1.3333334f, -1.0f);
        v13 = v13 * as_f32((uint32_t)v_select32x4(insert128(0x3faaaaab, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), u128(0x3fe666663fe66666, 0x3fe666663fe66666), insert128(0xbf4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v29), -0.79999995f, 1.8f)), 0, 32)));
    }
    v30 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
    v32 = rsqrtps(v31);
    v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
    v34 = v_fmul32x4(v25, v25);
    v35 = v_fmuladd32x4(v_fmul32x4(v34, v34), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if (!(as_f32((uint32_t)v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v35), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v35, v33))) / (v13 * v3) >= 1.0f)) {
        v6 = (uint8_t)sub_140a2c0d0(a3, a2) != 0 ? (uint32_t)0 : 23;
        return v6;
    }
    v36 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = sub_140a2c2b0(a3);
    if (v1) {
        v39 = 1.21f;
    } else {
        v39 = 1.0f;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > as_f32((uint32_t)v38) * as_f32((uint32_t)v38) * v39), 0)) {
        return 22;
    }
    v6 = (uint8_t)sub_140a2c0d0(a3, a2) != 0 ? (uint32_t)0 : 23;
    return v6;
}

float sub_140a2c090(struct s_140a2c090_0 *a1)
{
    void *v1;
    uint32_t local_c;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        local_c = 0;
        if ((uint8_t)VCALL(v1, 7)(v1, &local_c)   != 0) {
            return as_f32(local_c);
        }
    }
    return as_f32(a1->f0x58_32);
}

int8_t sub_140a2c0d0(struct s_140a2c0d0_0 *a1, struct s_14037cfd0_1 *a2)
{
    struct s_140a2c0d0_33 *v1;
    uint64_t v2;
    uint32_t v3, v7, v9;
    struct s_140a2c0d0_34 *v4;
    uint8_t v5, v6, v11;
    struct s_140a2c0d0_32 *v8;
    struct s_1413750e0_0 *v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1->f0x8b_8 != 1), 1)) {
        return a1->f0x8a_8;
    }
    v1 = (struct s_140a2c0d0_33 *)sub_142238180(a1->f0x0_64, a1->f0x38_32);
    v2 = ((uint32_t)(a1->f0x70_64 >> 18) & 0x8000) | a1->f0x90_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v3 = v1->f0x30_32;
        if (__builtin_expect(!!(((uint32_t)28 >> (v3 & 0x1f)) & 1), 1)) {
            v4 = (struct s_140a2c0d0_34 *)sub_1452257a0(a2, v1, v2, 0);
            if (v4 != NULL) {
                if ((uint8_t)sub_145225720(a2, (uint8_t)v3, v1->f0x9c_32, v4) != 0) {
                    v5 = v4->f0x104_8;
                    v6 = v5;
                    if (((v5 == 2) | (v4->f0xfc_32 != 0)) != 0) goto L_b17;
                    v4->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                    goto L_b17;
                }
            }
            v7 = *(uint32_u *)&g_14a952bc8;
            *(uint32_u *)&g_14a952bc8 = v7 + 1;
            if (__builtin_expect(!!(v7 > 255), 1)) {
                *(uint32_u *)&g_14a952bc8 = *(uint32_u *)&g_14a952bc8 - 1;
            } else {
                sub_14037cfd0(g_14a952bd0 + ((uint64_t)v7 << 5), a2, v1, v2);
            }
            return a1->f0x8a_8;
        }
    }
    sub_1453153b0(a1, &local_68);
    local_58 = local_68;
    v8 = (struct s_140a2c0d0_32 *)sub_141375150(a2, &local_58, v2, 0);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = *(uint32_u *)&g_14a952bc8;
        *(uint32_u *)&g_14a952bc8 = v9 + 1;
        if (v9 > 255) {
            *(uint32_u *)&g_14a952bc8 = *(uint32_u *)&g_14a952bc8 - 1;
            v10 = (struct s_1413750e0_0 *)__clobbered_rcx;
        } else {
            v10 = (void *)g_14a952bd0 + ((uint64_t)v9 << 5);
            local_48 = local_68;
            sub_1413750e0(v10, a2, &local_48, v2);
        }
        v6 = 2;
    } else {
        v11 = v8->f0x104_8;
        v6 = v11;
        if (((v11 == 2) | (v8->f0xfc_32 != 0)) == 0) {
            v8->f0xfc_32 = *(uint32_u *)&g_14abbef40;
        }
    }
L_b17:
    if (v6 <= 1) {
        a1->f0x8a_8 = v6 == 1;
    }
    return a1->f0x8a_8;
}

float sub_140a2c2b0(struct s_140a2c2b0_0 *a1)
{
    void *v1;
    uint32_t local_c;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        local_c = 0;
        if ((uint8_t)VCALL(v1, 6)(v1, &local_c)   != 0) {
            return as_f32(local_c);
        }
    }
    return as_f32(a1->f0x60_32);
}
