#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca8720.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/140093d90.h"
#include "unsorted/140194660.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/14044f1f0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140c43bc0.h"
#include "unsorted/1428fdb10.h"
#include "unsorted/1428fde40.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e74840.h"
#include "unsorted/144e74850.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fa78a0.h"
#include "unsorted/14501aca0.h"
#include "unsorted/1451a2770.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/145240170.h"
#include "unsorted/1452459f0.h"
#include "unsorted/145245a00.h"
#include "unsorted/145406d30.h"
#include "unsorted/145551a40.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_140ca8720(void)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcd6a1a0b, 0.8f,   &v1);
    *(uint32_u *)&g_147b957d8 = v1;
    sub_140ca89c0();
    sub_140ca88d0();
    if (*(uint8_t *)&g_147b95780 == 1) {
        *(uint128_t *)&g_147b957a0 = *(uint128_t *)&g_147b95790;
        *(uint8_t *)&g_147b95780 = 0;
        v2 = *(uint128_t *)&g_147b957a0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0;
        v4 = v_shl32x4(v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
        v5 = v_select32x4(v4, (uint128_t)*(uint64_u *)&g_14ab49904, (uint128_t)*(uint64_u *)&g_14ab4afc4);
        v6 = v_fmul32x4(v_select32x4(v4, (uint128_t)*(uint64_u *)&g_14ab4990c, (uint128_t)*(uint64_u *)&g_14ab4afcc), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v2 = insert128(v_fsub32x4(v5, v6), (uint64_t)v_fadd32x4(v6, v5), 64, 64);
    }
    *(uint128_t *)&g_147b957a0 = v_fmuladd32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return sub_140ca8830();
}

uint128_t sub_140ca8830(void)
{
    float v1, v2, v3, v5;
    uint128_t v4;

    v1 = *(float_u *)&g_147b957a0;
    v2 = *(float_u *)&g_147b957a8;
    if (v1 >= v2) {
        *(uint64_u *)&g_147b957a0 = 0x3e8000003e800000;
        *(uint64_u *)((void *)&g_147b957a0 + 8) = 0x3f4000003f400000;
        v2 = 0.75f;
        v1 = 0.25f;
        v3 = 0.75f;
        v4 = 0x3e800000;
    } else {
        v5 = *(float_u *)&g_147b957a4;
        v3 = *(float_u *)&g_147b957ac;
        if (v5 >= v3) {
            *(uint64_u *)&g_147b957a0 = 0x3e8000003e800000;
            *(uint64_u *)((void *)&g_147b957a0 + 8) = 0x3f4000003f400000;
            v2 = 0.75f;
            v1 = 0.25f;
            v3 = 0.75f;
            v4 = 0x3e800000;
        } else {
            v4 = (uint128_t)as_u32(v5);
        }
    }
    if (!(0.0f > v2)) {
        if (!(v1 > 1.0f) && !(0.0f > v3) && !(as_f32((uint32_t)v4) > 1.0f)) {
            return v4;
        }
    }
    *(uint64_u *)&g_147b957a0 = 0x3e8000003e800000;
    *(uint64_u *)((void *)&g_147b957a0 + 8) = 0x3f4000003f400000;
    return u128(0x3f4000003f400000, 0x3e8000003e800000);
}

void sub_140ca88d0(void)
{
    uint64_t v1;
    int32_t v2, v3, v4, v5;
    uint128_t v6, v7;
    uint8_t local_78[16];
    uint64_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)&g_14aaec154 == 1), 0)) {
        sub_144da3570(local_78);
        v1 = sub_144da3550(*(uint64_u *)&local_78[8]);
    } else {
        v1 = 0;
    }
    if ((uint8_t)v1 == 0 && *(uint8_t *)&g_14ab4be2d != 0) {
        v2 = *(uint32_u *)&g_14ab49914;
        v3 = *(uint32_u *)&g_146948678;
        v4 = *(uint32_u *)&g_146948670;
        v5 = *(uint32_u *)&g_146948674;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcd6a1a0b, 0.8f,   &v6);
        if (__builtin_expect(!!((uint8_t)sub_140ca8b50(v4, v5, v3, v2, (uint32_t)v6, local_78, &local_68) != 0), 0)) {
            v7 = *(uint64_u *)local_78;
            local_58 = local_68;
            local_48 = v7;
            sub_1428fdb10(&local_48, &local_58);
        }
    }
    return;
}

float sub_140ca89c0(void)
{
    uint64_t rdi;
    uint64_t v1, v12;
    struct s_140ca89c0_32 *v2;
    struct s_140ca89c0_33 *v3;
    uint32_t v4, v8, v18;
    uint8_t v5, v10, v11;
    uint128_t v6;
    float v7, v9, v13, v14, v15, v16, v17;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_140ca89c0_32 *)sub_144e74850();
    if (__builtin_expect(!!(v2->f0x25e_8 != 0 || v2->f0x258_32 == 3), 1)) {
        v3 = (struct s_140ca89c0_33 *)sub_144e74840();
    } else {
        v3 = (struct s_140ca89c0_33 *)sub_144e74850();
    }
    v4 = v3->f0x258_32;
    v5 = ~v3->f0x25e_8 & (v4 != 3);
    if (__builtin_expect(!!(v5 == 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_145406d30)(v3,   &v6);
        v7 = as_f32((uint32_t)v6);
        v8 = (rdi & 0xffffffffffffff00) | (uint8_t)((v4 & 0xfffffffd) == 0);
    } else {
        v7 = 0.0f;
        v8 = 0;
    }
    if (*(uint8_t *)&g_147b957c0 != v5) {
        *(uint64_u *)&g_147b957b8 = v1;
        *(uint32_u *)&g_147b957b0 = *(uint32_u *)&g_147b957b4;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dacd70() != 0), 0)) {
        *(float_u *)&g_147b957b0 = v7;
        v9 = v7;
    } else {
        v9 = *(float_u *)&g_147b957b4;
    }
    v10 = (*(uint8_t *)&g_147b957c1 | v5 | !(v9 > 0.0f)) ^ 1;
    if (!(1.0f > v9)) {
        v11 = 0;
    } else {
        v11 = ((uint8_t)v8 ^ 1) & v5;
    }
    if (__builtin_expect(!!(((v10 | v11) & 1) != 0), 0)) {
        v12 = v1 - *(uint64_u *)&g_147b957b8;
        if ((int64_t)v12 < 0) {
            v13 = (float)(int64_t)(((uint32_t)v12 & 1) | (v12 >> 1));
            v14 = v13 + v13;
        } else {
            v14 = (float)(int64_t)v12;
        }
        v15 = v14 / *(float_u *)(g_147b957cc + ((uint64_t)(v11 ^ 1) << 2));
        if (v5 == 0) {
            v15 = as_f32(as_u32(v15) ^ 0x80000000);
        }
        v16 = v15 + *(float_u *)&g_147b957b0;
        v17 = f32_min_x86(1.0f, v16);
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(v17));
        v18 = as_u32(v17);
    } else {
        v18 = 0x3f800000;
    }
    *(float_u *)&g_147b957b4 = v7;
    *(uint8_t *)&g_147b957c0 = v5;
    *(uint8_t *)&g_147b957c1 = v8;
    return as_f32(v18);
}

uint64_t sub_140ca8b50(int32_t a1, uint32_t a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v13;
    struct s_140ca8b50_32 *v2;
    uint32_t v3;
    void *v4, *v7, *v11;
    struct s_140ca8b50_33 *v5;
    int32_t v6, v10;
    struct s_140ca8b50_34 *v8;
    float v9;
    struct s_140ca8b50_35 *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_8b8[32];
    uint128_t local_898;
    uint128_t local_888;
    uint8_t local_878[64];
    uint8_t local_838[64];
    uint8_t local_7f8[144];
    uint8_t local_768[1840];

    if (__builtin_expect(!!(a1 <= -1), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)&g_149e576c8;
    v3 = (uint32_t)a1 & 0xffffff;
    if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & v2->f0x30_32) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL || a3 > a4), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = *(ptr_u *)(v4 + v3 * v2->f0x8_32 + 200);
    if (v5 == NULL || a2 > 255) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = v5->f0x134_32;
    if (v6 <= (int32_t)a2) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = (void *)v5->f0x138_64;
    v8 = *(ptr_u *)(v7 + ((uint64_t)a2 << 3));
    if (v8 != NULL && v8->f0x79_8 != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = as_f32(a5);
    sub_1451a2770((uint32_t)v6, v7, local_878, a2);
    if (v9 > as_f32((uint32_t)sub_140ca8d80(local_878))) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    memcpy(local_768, g_14a94bbb0 + (int64_t)(int32_t)sub_145551a40() * 1840, 1840);
    sub_144ec8b40();
    if (*(uint8_t *)sub_145245a00(sub_1452459f0()) == 1) {
        sub_144fa0510(local_768, 0.0, 0.0);
    }
    sub_144fa78a0(local_768, local_838);
    v10 = (uint32_t)sub_1402defd0(local_878, local_7f8, local_838);
    if (v10 >= 4) {
        v11 = (void *)a7;
        v12 = (struct s_140ca8b50_35 *)a6;
        v13 = 0;
        v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v15 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v16 = *(uint64_u *)(local_8b8 + v13 + 192);
            v13 = v13 + 16;
            v14 = v_fmin_x86_32x4(v16, v14);
            v15 = v_fmax_x86_32x4(v16, v15);
        } while ((uint64_t)(uint32_t)v10 << 4 != v13);
        local_888 = v_shuffle32x4(v14, v14, 0, 1, 4, 4);
        local_898 = v_shuffle32x4(v15, v15, 0, 1, 4, 4);
        sub_1428fde40(&local_888, &local_898);
        v17 = local_898;
        v18 = local_888;
        v19 = v_fmul32x4(v_fadd32x4(v18, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = v_fmul32x4(v_fsub32x4(v17, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)v12 = v19;
        v12->f0x4_32 = (uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3) ^ 0x80000000;
        *(uint128_t *)v11 = v20;
        v1 = (uint32_t)(v_fcmp_uge32x4(v20, 0x3d4ccccd) & v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 1, 1, 3, 3), 0x3d4ccccd));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

float sub_140ca8d80(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;

    sub_1451fccf0(&local_58);
    v1 = local_58;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    sub_145241d20(a1, &local_68);
    v4 = local_68;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), v_fmul32x4(v1, v4)), rsqrtps(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9));
}
