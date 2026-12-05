#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb5230.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140017050.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14005c700.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140253860.h"
#include "unsorted/140317110.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403979d0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140686490.h"
#include "unsorted/1406b9ef0.h"
#include "unsorted/140835770.h"
#include "unsorted/140890e50.h"
#include "unsorted/140932010.h"
#include "unsorted/14093dd60.h"
#include "unsorted/140aff870.h"
#include "unsorted/140b42600.h"
#include "unsorted/140bb6770.h"
#include "unsorted/140bb6790.h"
#include "unsorted/141af0fe0.h"
#include "unsorted/14241e170.h"
#include "unsorted/1448683e0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144de6410.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e74840.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f22a30.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1451ae700.h"
#include "unsorted/1451fcd00.h"
#include "unsorted/14520a510.h"
#include "unsorted/145211c60.h"
#include "unsorted/145213d30.h"
#include "unsorted/14527b410.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145408670.h"
#include "unsorted/145488dd0.h"
#include "unsorted/145488f90.h"
#include "unsorted/145489280.h"
#include "unsorted/1456f5250.h"
#include "unsorted/1456f5270.h"

void sub_140bb5230(uint32_t a1)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ec37c0(&local_38);
    *(uint128_t *)&g_14a9f4920 = local_38;
    v1 = sub_1451ae700();
    if (__builtin_expect(!!(v1 == 0), 0)) {
        local_38 = 0;
    } else {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, &local_38);
    }
    *(uint128_t *)&g_14a9f4930 = local_38;
    if (__builtin_expect(!!((uint8_t)sub_140bb5430() != 0), 0)) {
        sub_144ec37c0(&local_38);
        *(uint128_t *)&g_14a9f4930 = local_38;
    }
    *(uint32_u *)&g_14a9f49a8 = a1;
    sub_140bb5340();
    sub_140bb53d0();
    sub_140bb5d80();
    sub_140bb5320();
    sub_140bb5490();
    sub_140bb59e0();
    sub_145488dd0();
    sub_140bb5760(&g_14a9ecd60);
    sub_145488f90();
    sub_140bb5bb0();
    sub_140bb6220();
    sub_145489280();
    sub_140bb5500();
    sub_140bb5610(); return;
}

void sub_140bb5320(void)
{
    sub_140bb5fa0();
    sub_140bb5380(); return;
}

void sub_140bb5340(void)
{
    uint128_t v1;

    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(&g_14a9f3ccc, sub_1450da030(*(uint32_u *)&g_14aa48904, *(uint32_u *)&g_14aa48908),   &v1);
    sub_145213d30(0x43667a21, v1, 0); return;
}

void sub_140bb5380(void)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;

    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v1);
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f), 0)) {
        v2 = sub_144f22cb0(0x948ce06c);
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)v2;
        }
    } else {
        v3 = 0;
    }
    *(uint32_u *)&g_14a9f3c6c = v3;
    return;
}

void sub_140bb53d0(void)
{
    uint64_t local_10;

    if (__builtin_expect(!!(sub_144da31b0(&g_14a9f4908) == 0), 0)) {
        sub_1451fcd00(*(uint64_u *)&g_149e71388, *(uint32_u *)&g_149e71394, &local_10, 0x71971443);
        sub_1404a75b0(&g_14a9ecd60, local_10, &g_14a9f4908, 0); return;
    }
    return;
}

int8_t sub_140bb5430(void)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    struct s_140bb5430_32 *v5;
    struct s_140bb5430_33 *v6;

    v1 = sub_144e761d0();
    v2 = sub_14520a510(v1);
    if ((uint8_t)v2 == 0) {
        v3 = sub_144e74840();
        v2 = sub_14520a510(v3);
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    }
    v4 = 1;
    if (__builtin_expect(!!(*(uint64_u *)&g_149e58428 != 0), 1)) {
        return v4;
    }
    v5 = *(ptr_u *)&g_14ab74ce0;
    if (v5 != NULL && v5->f0x24_8 != 0) {
        return v4;
    }
    v6 = *(ptr_u *)&g_14ab75d90;
    if (__builtin_expect(!!(v6 == NULL || v6->f0x24_8 == 0), 0)) {
        return 0;
    }
    return v4;
}

void sub_140bb5490(void)
{
    uint32_t v1, v3, v4;
    struct s_140bb5490_32 *v2;

    v1 = *(uint32_u *)&g_14a9f69a0;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149eddc80;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) <= 0x1ffff && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
        if (v2->f0x0_64 != 0) {
            if (sub_144da31b0(&g_14a9f6990) == 0) {
                sub_140319230(&g_14a9f6998); return;
            }
        }
    }
    return;
}

uint64_t sub_140bb5500(void)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    struct s_140bb5500_32 *v3;
    uint128_t v4, v5, v6, v8, v9, v10;
    struct s_140bb5500_33 *v7;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a9f49d7 == 1), 0)) {
        rax = sub_140b02360();
    }
    v1 = *(uint8_t *)&g_14a9f49d6;
    *(uint8_t *)&g_14a9f49d8 = v1;
    *(uint8_t *)&g_14a9f49d6 = 0;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
        *(uint8_t *)&g_14a9f49d4 = 1;
        return v2;
    }
    v3 = (struct s_140bb5500_32 *)sub_1450c39a0(0);
    if (v3 != NULL) {
        v2 = sub_145211da0(v3->f0x24cc0_32);
        if ((uint8_t)v2 != 0) {
            v4 = v_fsub32x4(*(uint128_t *)((void *)v3 + 0x24cb0), *(uint128_u *)((void *)v3 + 0x24ca0));
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (__builtin_expect(!!(v_fcmp_olt32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) != 0), 0)) {
                *(uint8_t *)&g_14a9f49d8 = 1;
                *(uint8_t *)&g_14a9f49d4 = 1;
                return v2;
            }
        }
    }
    v7 = (struct s_140bb5500_33 *)sub_1450c39a0(1);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v2 = sub_145211da0(v7->f0x24cc0_32);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v8 = v_fsub32x4(*(uint128_t *)((void *)v7 + 0x24cb0), *(uint128_u *)((void *)v7 + 0x24ca0));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (v_fcmp_olt32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) == 0) {
        return v2;
    }
    *(uint8_t *)&g_14a9f49d8 = 1;
    *(uint8_t *)&g_14a9f49d4 = 1;
    return v2;
}

void sub_140bb5610(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e74bb8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e74bb8;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e74bb8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                *(uint32_u *)&g_149e74938 = 0;
                *(uint32_u *)&g_149e74950 = 0;
                *(uint32_u *)&g_149e74968 = 0;
                *(uint32_u *)&g_149e74980 = 0;
                *(uint32_u *)&g_149e74998 = 0;
                *(uint32_u *)&g_149e749b0 = 0;
                *(uint32_u *)&g_149e749c8 = 0;
                *(uint32_u *)&g_149e749e0 = 0;
                *(uint32_u *)&g_149e749f8 = 0;
                *(uint32_u *)&g_149e74a10 = 0;
                sub_140465670(&g_149e74bb8); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = *(uint32_u *)&g_149e74bb8;
            v6 = v1 == v5;
            *(uint32_u *)&g_149e74bb8 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_149e74bc8 >> 7) & 0xffffff;
            v8 = *(uint64_u *)&g_149e74bc8;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_149e74bc8;
                } else {
                    v10 = *(uint64_u *)&g_149e74bc8;
                    v11 = v8 == v10;
                    *(uint64_u *)&g_149e74bc8 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = *(uint64_u *)&g_149e74bc8;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_149e74bc8, 1, &local_30) != 0) goto L_b16;
                }
                v14 = *(uint64_u *)&g_149e74bc8;
                v15 = v13 == v14;
                *(uint64_u *)&g_149e74bc8 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}

int32_t sub_140bb5760(struct s_140bb5760_0 *a1)
{
    *(uint128_t *)((void *)a1 + 0x74f0) = 0;
    a1->f0x7500_64 = 0;
    a1->f0x758c_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x757c) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x7584) = 0x3f8000003f800000;
    a1->f0x7578_32 = 0;
    *(uint128_u *)((void *)a1 + 0x7598) = 0;
    a1->f0x75a8_64 = 0;
    a1->f0x7634_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x7624) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x762c) = 0x3f8000003f800000;
    a1->f0x7620_32 = 0;
    *(uint128_t *)((void *)a1 + 0x7640) = 0;
    a1->f0x7650_64 = 0;
    a1->f0x76dc_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x76cc) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x76d4) = 0x3f8000003f800000;
    a1->f0x76c8_32 = 0;
    *(uint128_u *)((void *)a1 + 0x76e8) = 0;
    a1->f0x76f8_64 = 0;
    a1->f0x7784_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x7774) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x777c) = 0x3f8000003f800000;
    a1->f0x7770_32 = 0;
    a1->f0x77a0_64 = 0;
    *(uint128_t *)((void *)a1 + 0x7790) = 0;
    a1->f0x782c_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x781c) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x7824) = 0x3f8000003f800000;
    a1->f0x7818_32 = 0;
    a1->f0x7848_64 = 0;
    *(uint128_u *)((void *)a1 + 0x7838) = 0;
    a1->f0x78d4_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x78c4) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x78cc) = 0x3f8000003f800000;
    a1->f0x78c0_32 = 0;
    a1->f0x78f0_64 = 0;
    *(uint128_t *)((void *)a1 + 0x78e0) = 0;
    a1->f0x797c_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x796c) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x7974) = 0x3f8000003f800000;
    a1->f0x7968_32 = 0;
    a1->f0x7998_64 = 0;
    *(uint128_u *)((void *)a1 + 0x7988) = 0;
    a1->f0x7a24_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x7a14) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x7a1c) = 0x3f8000003f800000;
    a1->f0x7a10_32 = 0;
    a1->f0x7a40_64 = 0;
    *(uint128_t *)((void *)a1 + 0x7a30) = 0;
    a1->f0x7acc_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x7abc) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x7ac4) = 0x3f8000003f800000;
    a1->f0x7ab8_32 = 0;
    a1->f0x7ae8_64 = 0;
    *(uint128_u *)((void *)a1 + 0x7ad8) = 0;
    a1->f0x7b74_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x7b64) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x7b6c) = 0x3f8000003f800000;
    a1->f0x7b60_32 = 0;
    return 0;
}

uint64_t sub_140bb58e0(uint32_t a1)
{
    return sub_140bb5900(*(uint32_u *)(g_147599d80 + ((uint64_t)a1 << 2)));
}

float sub_140bb5900(uint32_t a1)
{
    int32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147599d70;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147599d78;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 5)) != a1) goto continue_140bb59b8;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0.0f;
                }
                return *(float_u *)(v5 + (uint64_t)(v14 >> 4) * 528 + ((v13 & 0xf) << 5) + 24);
            continue_140bb59b8:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v16 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    return as_f32(v16);
}

void sub_140bb59e0(void)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;

    v1 = *(ptr_u *)&g_14a9f4910;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    v3 = sub_144d9ff70(&g_149e71258, v2);
    v4 = *(uint128_t *)&g_14a9f4950;
    v5 = (uint32_t)v3;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = *(uint128_t *)&g_14a9f4940;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13);
    v16 = *(uint128_t *)&g_14a9f4920;
    v17 = *(uint32_u *)&g_14a9f4924;
    v18 = v_fmul32x4(v_select32x4(v15, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4)), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    v19 = v_fadd32x4(v18, v16);
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v19, v_shuffle32x4(v19, v19, 1, 1, 3, 3), __noarg, v15,   &v20);
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v16, v17, __noarg, __noarg,   &v21);
    *(uint128_t *)&g_14a9f4960 = v_fmuladd32x4(v_shuffle32x4(v18, insert128(v20, as_u32(as_f32((uint32_t)v20) - as_f32((uint32_t)v21)), 0, 32), 0, 1, 4, 3), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fmul32x4(u128(0x3f7333333f733333, 0x3f7333333f733333), *(uint128_u *)&g_14a9f4960));
    *(uint32_u *)&g_14a9f4990 = (uint32_t)sub_144d9ff70(&g_149e712c8, v2);
    *(uint32_u *)&g_14a9f4994 = (uint32_t)sub_144d9ff70(&g_149e71300, v2);
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14a9f3ca8, sub_144d9ff70(&g_149e71290, v2),   &v22);
    *(uint32_u *)&g_14a9f4998 = v22;
    return;
}

void sub_140bb5bb0(void)
{
    uint64_t v1, v3;
    struct s_144da31b0_0 *v2;
    void *v4, *v10, *v11;
    struct s_140bb5bb0_34 *v5;
    uint128_t v6, v7;
    struct s_140bb5bb0_32 *v8;
    uint32_t v9;
    struct s_140bb5bb0_33 *v12;
    uint32_t local_40c;
    uint128_t local_408;
    uint8_t local_3f8[888];
    uint8_t local_7e[30];

    v1 = sub_145110600();
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_144da31b0_0 *)&g_14a9f3ff8;
    v3 = 0;
    v4 = (void *)(v1 + 2800);
    do {
        if (__builtin_expect(!!(sub_144da31b0(v2) == 0), 0)) {
            sub_1452b3070(local_3f8);
            *(uint16_u *)&local_7e[8] = (uint16_t)sub_144de75c0(*(uint16_u *)&g_14aa36928, 0);
            *(uint64_u *)&local_3f8[880] = *(uint64_u *)&local_3f8[880] | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
            *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 3;
            sub_1456f5250(&local_40c, (uint32_t)v3);
            sub_140bb6790(&g_14a9ecd60, local_40c, v2, local_3f8);
            v5 = (struct s_140bb5bb0_34 *)sub_144da31b0(v2);
            if (v5 != NULL) {
                sub_140bb6770(v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
            }
            sub_144de1380(local_7e);
        }
        if (sub_144da31b0(v2) != 0) {
            v6 = *(uint128_t *)v4;
            v7 = *(uint32_u *)(v4 + 68);
            v8 = (struct s_140bb5bb0_32 *)sub_144da31b0(v2);
            v9 = *(uint32_u *)&g_14ab73a8c;
            v10 = *(ptr_u *)&g_14ab73aa0;
            v11 = (void *)(v8->f0xd4_16 * v9 + *(uint64_u *)(v10 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_408 = v6;
            sub_145020110(v11, &local_408, 1);
            v12 = (struct s_140bb5bb0_33 *)sub_144da31b0(v2);
            sub_144e63040(v12->f0xd4_16 * v9 + *(uint64_u *)(v10 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0), v7);
        }
        v2 = (void *)v2 + 8;
        v3 = v3 + 1;
        v4 = v4 + 160;
    } while (v3 != 4);
    return;
}

void sub_140bb5d80(void)
{
    uint32_t v1, v2, v4, v7, v11, v12, v13, v18, v22, v24, v26;
    bool v3, v17, v23, v28, v32;
    int32_t v5;
    int64_t v6, v25, v27, v29, v30, v31;
    uint64_t v8, v14, v15, v16, v20, v21;
    struct s_140bb5d80_32 *v9;
    struct s_140bb5d80_33 *v10;
    void *v19;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149e71c70;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e71c70;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e71c70 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e71c64;
            v5 = v4 - 1;
            if (v5 < 0) {
                sub_140465670(&g_149e71c70); return;
            }
            v6 = (uint32_t)v5;
            v7 = v4;
            for (;;) {
                v8 = v6 << 3;
                sub_141af0fe0(*(uint64_u *)(*(uint64_u *)&g_149e71c68 + v8));
                v9 = *(ptr_u *)(*(uint64_u *)&g_149e71c68 + v8);
                if (v9->f0x54_8 != 0) goto continue_b27;
                v10 = *(ptr_u *)&g_149e71c88;
                v11 = ((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32;
                v12 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0x7fe0000) | v11) + 0x20000;
                v13 = (v12 & 0x7fe0000) != 0 ? v12 : (v11 & 0x1ffff) | 0x20000;
                v14 = v10->f0x20_64;
                v10->f0x10_32 = v10->f0x10_32 - 1;
                v15 = v13 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v10->f0x28_64 + (v15 << 2)) = ((uint32_t)v14 & 0x1ffff) | (v13 & 0x7fe0000);
                    v16 = v10->f0x20_64;
                    v17 = v14 == v16;
                    v10->f0x20_64 = v17 ? (v14 & 0xffffffff00000000) + v15 + 0x100000000 : v16;
                    if (v14 != v16) {
                        v14 = v17 ? v14 : v16;
                    } else {
                        break;
                    }
                }
                if (v10->f0x18_64 != 0) {
                    sub_140189080(v10, v9);
                }
                v18 = *(uint32_u *)&g_149e71c64;
                if (v18 != v7) {
                    v19 = *(ptr_u *)&g_149e71c68;
                    v20 = v18 - 1;
                    *(uint64_u *)(v19 + v8) = *(uint64_u *)(v19 + (v20 << 3));
                } else {
                    v20 = v7 - 1;
                }
                *(uint32_u *)&g_149e71c64 = v20;
            continue_b27:
                if (v6 > 0) {
                    v7 = v6;
                    v6 = v6 - 1;
                } else {
                    break;
                }
            }
            sub_140465670(&g_149e71c70); return;
        }
        v21 = v1;
        v22 = *(uint32_u *)&g_149e71c70;
        v23 = v1 == v22;
        *(uint32_u *)&g_149e71c70 = v23 ? v1 + 0x10000 : v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_149e71c80 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_149e71c80;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = *(uint64_u *)&g_149e71c80;
            } else {
                v27 = *(uint64_u *)&g_149e71c80;
                v28 = v25 == v27;
                *(uint64_u *)&g_149e71c80 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b16;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_149e71c80;
        do {
            local_48 = v30;
            for (; v30 <= 4294967295; v30 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e71c80, 1, &local_48) != 0) goto L_b16;
            }
            v31 = *(uint64_u *)&g_149e71c80;
            v32 = v30 == v31;
            *(uint64_u *)&g_149e71c80 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (local_48 != (uint64_t)v30);
    L_b16:
        v1 = v21;
    }
}

void sub_140bb5fa0(void)
{
    uint32_t v1, v2, v4, v18, v20, v22;
    bool v3, v19, v24, v28;
    float v5, v9, v16;
    void *v6;
    uint64_t v7, v13, v17;
    struct s_140bb5fa0_32 *v8, *v10;
    struct s_140bb5fa0_33 *v11;
    uint128_t v12, v14;
    struct s_140bb5fa0_34 *v15;
    int64_t v21, v23, v25, v26, v27;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e713b8;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e713b8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9f3f1c;
            if (v4 == 0) {
                *(uint64_u *)&g_14a9f4900 = 0;
                *(uint32_u *)&g_14a9f49a4 = 0;
                v5 = 0.0f;
            } else {
                v6 = *(ptr_u *)&g_14a9f3f20;
                v7 = 0;
                v8 = NULL;
                v9 = 0.0f;
                do {
                    v10 = *(ptr_u *)(v6 + v7);
                    if (v10 == NULL) goto continue_b26;
                    v11 = (struct s_140bb5fa0_33 *)v10->f0x20_64;
                    if (v11 == NULL || !(v11->f0x74_f32 >= 0.0f)) goto continue_b26;
                    *(uint128_t *)local_88 = *(uint128_t *)&g_14a9f4920;
                    if (!(as_f32((uint32_t)sub_1450c6e10(v10, local_88)) > 0.0f)) goto continue_b26;
                    v12 = sub_1450c6c60(v10->f0x64_32, v10->f0x68_64);
                    if (v8 == NULL || v9 > as_f32((uint32_t)v12)) {
                        v8 = v10;
                        v9 = as_f32((uint32_t)v12);
                    }
                continue_b26:
                    v7 = v7 + 8;
                } while ((uint64_t)v4 << 3 != v7);
                if (v8 == NULL) {
                    *(uint64_u *)&g_14a9f4900 = 0;
                    *(uint32_u *)&g_14a9f49a4 = 0;
                    v5 = 0.0f;
                } else {
                    v13 = v8->f0x20_64;
                    *(uint64_u *)&g_14a9f4900 = v13;
                    if (v13 == 0) {
                        *(uint32_u *)&g_14a9f49a4 = 0;
                        v5 = 0.0f;
                    } else {
                        local_68 = *(uint128_t *)&g_14a9f4920;
                        *(uint32_u *)&g_14a9f49a4 = (uint32_t)sub_1450c6e10(v8, &local_68);
                        local_78 = *(uint128_t *)&g_14a9f4920;
                        v14 = sub_14486cc60(v8, &local_78);
                        v15 = *(ptr_u *)&g_14a9f4900;
                        v16 = f32_max_x86(v15->f0x78_f32, 0.0f);
                        v5 = f32_fma(f32_min_x86(v15->f0x74_f32, 1.0f) - v16, as_f32((uint32_t)v14) * *(float_u *)&g_14a9f49a4, v16);
                    }
                }
            }
            *(float_u *)&g_14a9f49a0 = v5;
            sub_14241e170(&g_149e71400, 0);
            sub_14241e170(&g_149e713e8, 0);
            sub_14241e170(&g_149e713d0, 0);
            sub_14241e170(&g_149e713b8, 1); return;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_149e713b8;
        v19 = v1 == v18;
        *(uint32_u *)&g_149e713b8 = v19 ? v1 + 256 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_149e713c0;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_149e713c0;
            } else {
                v23 = *(uint64_u *)&g_149e713c0;
                v24 = v21 == v23;
                *(uint64_u *)&g_149e713c0 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) {
                    v1 = v17;
                    goto continue_b1;
                }
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_149e713c0;
        do {
            *(uint64_u *)local_88 = v26;
            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_88) != 0) {
                    v1 = v17;
                    goto continue_b1;
                }
            }
            v27 = *(uint64_u *)&g_149e713c0;
            v28 = v26 == v27;
            *(uint64_u *)&g_149e713c0 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (*(uint64_u *)local_88 != (uint64_t)v26);
        v1 = v17;
    }
}

void sub_140bb6220(void)
{
    struct s_140bb6220_32 *v1;
    void *v2, *v4, *v6, *v8, *v10, *v12;
    struct s_140bb6220_33 *v3;
    struct s_140bb6220_34 *v5;
    struct s_140bb6220_35 *v7;
    struct s_140bb6220_36 *v9;
    struct s_140bb6220_37 *v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    sub_144ec37c0(&local_78);
    if (__builtin_expect(!!(sub_144da31b0(&g_14a9f4220) == 0), 0)) {
        sub_1456f5270(&g_14a9f4220, 0, 0);
    }
    if (sub_144da31b0(&g_14a9f4220) != 0) {
        sub_14527c380(&local_88, &g_146683890, 2.0f);
        v1 = (struct s_140bb6220_32 *)sub_144da31b0(&g_14a9f4220);
        v2 = (void *)(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_18 = local_88;
        sub_145020110(v2, &local_18, 1);
    }
    if (__builtin_expect(!!(sub_144da31b0(&g_14a9f4228) == 0), 0)) {
        sub_1456f5270(&g_14a9f4228, 0, 1);
    }
    if (sub_144da31b0(&g_14a9f4228) != 0) {
        sub_14527c380(&local_88, &g_1466838a0, 2.0f);
        v3 = (struct s_140bb6220_33 *)sub_144da31b0(&g_14a9f4228);
        v4 = (void *)(v3->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_28 = local_88;
        sub_145020110(v4, &local_28, 1);
    }
    if (__builtin_expect(!!(sub_144da31b0(&g_14a9f4230) == 0), 0)) {
        sub_1456f5270(&g_14a9f4230, 0, 2);
    }
    if (sub_144da31b0(&g_14a9f4230) != 0) {
        sub_14527c380(&local_88, &g_1466838b0, 2.0f);
        v5 = (struct s_140bb6220_34 *)sub_144da31b0(&g_14a9f4230);
        v6 = (void *)(v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_38 = local_88;
        sub_145020110(v6, &local_38, 1);
    }
    if (__builtin_expect(!!(sub_144da31b0(&g_14a9f4238) == 0), 0)) {
        sub_1456f5270(&g_14a9f4238, 0, 3);
    }
    if (sub_144da31b0(&g_14a9f4238) != 0) {
        sub_14527c380(&local_88, &g_1466838c0, 2.0f);
        v7 = (struct s_140bb6220_35 *)sub_144da31b0(&g_14a9f4238);
        v8 = (void *)(v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_48 = local_88;
        sub_145020110(v8, &local_48, 1);
    }
    if (__builtin_expect(!!(sub_144da31b0(&g_14a9f4240) == 0), 0)) {
        sub_1456f5270(&g_14a9f4240, 1, 0);
    }
    v9 = (struct s_140bb6220_36 *)sub_144da31b0(&g_14a9f4240);
    if (v9 != NULL) {
        v10 = (void *)(v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_58 = local_78;
        sub_145020110(v10, &local_58, 1);
    }
    if (__builtin_expect(!!(sub_144da31b0(&g_14a9f4248) == 0), 0)) {
        sub_1456f5270(&g_14a9f4248, 2, 0);
    }
    v11 = (struct s_140bb6220_37 *)sub_144da31b0(&g_14a9f4248);
    if (v11 != NULL) {
        v12 = (void *)(v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_68 = local_78;
        sub_145020110(v12, &local_68, 1);
    }
    return;
}
