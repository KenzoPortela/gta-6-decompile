#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bdfc70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140008a30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140067d10.h"
#include "unsorted/1400685d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1406bc960.h"
#include "unsorted/1409eaf40.h"
#include "unsorted/140dc2d50.h"
#include "unsorted/140dc3200.h"
#include "unsorted/142d619b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144fa7490.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145268650.h"
#include "unsorted/1453a9440.h"
#include "unsorted/145490790.h"
#include "unsorted/1454907e0.h"
#include "unsorted/145491310.h"
#include "unsorted/145491aa0.h"

void sub_140bdfc70(struct s_140bdfc70_0 *a1)
{
    void *v1;
    uint128_t v2, v6;
    uint32_t v3;
    struct s_140bdfc70_32 *v4;
    uint64_t v5, v7, v9, v10;
    uint8_t v8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140bdfe00((void *)a1 + 0x2a020, &local_98, 0);
    v1 = (void *)a1 + 0x29ed0;
    local_78 = local_98;
    if (__builtin_expect(!!((uint8_t)sub_140bdfe20(v1, &local_78) != 0), 0)) {
        v2 = *(uint32_u *)&g_147c32294;
        v3 = *(uint32_u *)&g_147c32290;
        local_48 = local_98;
        sub_140be0310(v1, &local_48, v3, v2);
        sub_145490790(v1);
        sub_145491aa0(v1, (void *)a1 + 0x7680, 1);
        sub_145491aa0(v1, (void *)a1 + 32, 0);
    }
    sub_140bdff70(v1, &local_98);
    sub_145491310(v1, a1);
    v4 = *(ptr_u *)&g_14ab56e38;
    if (v4 == NULL) {
        a1->f0x2a000_32 = 0;
        return;
    }
    sub_140bdfe80(v4, local_88, &local_58);
    v5 = sub_145268800(v4);
    v6 = v_shuffle32x4(v_fmul32x4(u128(0x4270000042700000, 0x4270000042700000), local_58), 0, 0, 1, 6, 3);
    v7 = sub_144f3aef0(v4->f0x9c_32);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = 0;
    } else {
        v9 = sub_1450e52e0(v7 + 16, 45);
        v10 = sub_144dc06c0((uint32_t)v9);
        v8 = (uint32_t)v10 < 250;
    }
    local_68 = v6;
    sub_1454907e0(v1, local_88, &local_68, (uint8_t)v5, v8);
    a1->f0x2a000_32 = 0;
    return;
}

int32_t sub_140bdfe00(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)(a3 ^ 1) << 5;
    *(uint128_t *)a2 = *(uint128_t *)(a1 + v1);
    return v1;
}

int8_t sub_140bdfe20(struct s_140bdfe20_0 *a1, void *a2)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v5;

    v1 = 1;
    v2 = a1->f0xa0_32;
    if ((v2 & 1) == 0) {
        return v1;
    }
    v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(*(uint128_t *)((void *)a1 + 144), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && ((v2 & 2) != 0 || (int32_t)(a1->f0x64_32 + a1->f0x60_32) <= 50)) {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_140bdfe80(struct s_145268800_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v10;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_145268800(a1);
    v2 = sub_144fa7490();
    v3 = ((uint8_t)v2 ^ 1) | (uint8_t)v1;
    if (__builtin_expect(!!(v3 != 1), 0)) {
        if (a1 == NULL) {
            *(uint128_t *)a2 = 0;
            v4 = 0x3f80000000000000;
        } else {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, &local_38);
            *(uint128_t *)a2 = local_38;
            v5 = *(uint128_t *)((void *)a1 + 80);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        }
        *(uint128_t *)a3 = v4;
        v10 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v10 = sub_1453aaf60(1);
        v11 = *(uint128_t *)(v10 + 48);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        *(uint128_t *)a3 = *(uint128_t *)(v10 + 16);
    }
    return v10;
}

void sub_140bdff70(struct s_140bdff70_0 *a1, struct s_140bdff70_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v6;
    uint128_t v3;
    void *v5;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[69];

    if ((a1->f0xa0_8 & 1) != 0 && a1->f0x118_32 != 1) {
        local_94 = 0xffffffff;
        ((float (*)(FD_ANYARGS))sub_145234880)(a1, &local_94, a2->f0x0_32, a2->f0x4_32,   &v1);
        if ((uint8_t)v1 != 0) {
            v2 = local_94;
            if (v2 != a1->f0x120_32) {
                a1->f0x120_32 = v2;
                v3 = *(uint128_t *)a2;
                v4 = *(uint32_u *)&g_147c32298;
                *(ptr_u *)local_88 = &local_90;
                local_90 = (uint64_t)a1;
                *(ptr_u *)&local_88[8] = (void *)sub_142d69d40;
                *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                *(uint128_t *)&local_68[16] = v3;
                *(uint32_u *)&local_68[32] = v4;
                *(uint64_u *)&local_68[36] = 0x100000000;
                *(uint32_u *)&local_68[52] = 0xffffffff;
                *(uint32_u *)&local_68[64] = 0xbf800000;
                *(uint64_u *)&local_68[44] = 0;
                *(uint16_u *)&local_68[56] = 239;
                *(uint8_t *)&local_68[68] = 255;
                *(uint64_u *)local_68 = 0;
                sub_140dc3200((void *)a1 + 168, local_68, local_88);
            }
        }
    }
    v5 = (void *)a1 + 168;
    sub_140dc2d50(v5);
    v6 = a1->f0x118_32;
    if (v6 == 3) {
        a1->f0x120_32 = 0xffffffff;
    } else if (v6 == 2) {
        a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
        sub_140dc32d0(v5);
    }
    return;
}

int8_t sub_140be00b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15;
    float v9, v13, v16, v17, v19, v24, v26, v27, v28, v29, v30;
    bool v18;
    uint32_t v20, v21;
    uint64_t v22, v23, v25;
    int8_t v31;
    uint8_t local_68[48];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = v_fsub32x4(*(uint128_t *)a4, v1);
    v4 = v_fsub32x4(*(uint128_t *)a2, v2);
    v5 = v_fsub32x4(*(uint128_t *)a5, v1);
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v9 != 0.0f), 1)) {
        v10 = v_fsub32x4(v2, v1);
        v11 = v_shuffle32x4(v_fmul32x4(v6, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) ^ 0x80000000) / v9;
        if (0.0f > v13) {
            return 0;
        }
        if (v13 > 1.0f) {
            return 0;
        }
        v14 = v_shuffle64x2(v6, v6, 1, 2);
        v15 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v16 = as_f32((uint32_t)(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v17 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 7, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v15) > v17 || v16 > v17), 1)) {
            v18 = as_f32((uint32_t)v15) > v16;
            if (__builtin_expect(!!(v18), 0)) {
                v19 = as_f32((uint32_t)v6);
            } else {
                v19 = as_f32((uint32_t)v14);
            }
            v20 = v18;
            v21 = (uint64_t)v18 + 1;
        } else {
            v20 = 2;
            v21 = 0;
            v19 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        }
        v22 = v20 << 2;
        *(uint128_t *)&local_68[16] = v_fmuladd32x4(v4, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v10);
        v23 = (uint64_t)local_68 + v22;
        v24 = *(float_u *)(v23 + 16);
        *(uint128_t *)&local_68[32] = v5;
        v25 = (uint64_t)local_68 + (v21 << 2);
        v26 = *(float_u *)(v25 + 16);
        v27 = f32_fma(v24, *(float_u *)(v25 + 32), -(v26 * *(float_u *)(v23 + 32)));
        *(uint128_t *)local_68 = v3;
        v28 = 1.0f / v19;
        v29 = v27 * v28;
        v30 = f32_fma(v26, *(float_u *)v23, -(v24 * *(float_u *)v25)) * v28;
        v31 = (1.0f >= v30 + v29) & (uint8_t)((uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v29)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v30)));
    } else {
        v31 = 0;
    }
    return v31;
}

void sub_140be0260(struct s_140be0260_0 *a1, struct s_140be0260_1 *a2, uint8_t a3)
{
    int32_t v1;
    void *v2, *v4, *v5;
    struct s_140be0260_32 *v3;
    uint128_t local_48;
    uint128_t local_38;

    VCALL(a2, 4)(a2, &local_38);
    local_48 = local_38;
    v1 = (uint32_t)sub_145234840(a1, &local_48);
    a2->f0x78_32 = v1;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = (void *)((uint64_t)(uint32_t)v1 * 40 + a1->f0x48_64);
        if (__builtin_expect(!!(a3 != 0), 0)) {
            v3 = *(ptr_u *)v2;
            v4 = v2;
            v5 = v2 + 16;
        } else {
            v4 = v2 + 8;
            v3 = *(ptr_u *)v4;
            v5 = v2 + 20;
        }
    } else if (a3 != 0) {
        v3 = (struct s_140be0260_32 *)a1->f0x50_64;
        v4 = (void *)a1 + 80;
        v5 = (void *)a1 + 96;
    } else {
        v3 = (struct s_140be0260_32 *)a1->f0x58_64;
        v4 = (void *)a1 + 88;
        v5 = (void *)a1 + 100;
    }
    a2->f0x88_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x80_64 = (uint64_t)a2;
    }
    *(ptr_u *)v4 = a2;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    return;
}

uint64_t sub_140be0310(struct s_140be0310_0 *a1, struct s_140be0310_1 *a2, int32_t a3, uint128_t a4)
{
    void *v1, *v12;
    float v2, v3, v8, v9;
    uint128_t v4;
    uint32_t v5, v13, v14, v15, v17;
    uint8_t v6;
    uint64_t v7, v16, v18, v19, v20, v21;
    int32_t v10, v11;

    v1 = (void *)a1 + 128;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = as_f32((uint32_t)a4) * 0.5f;
    v3 = v2 * (float)a3;
    v4 = (uint128_t)as_u32(v3 * v3);
    *(uint128_t *)((void *)a1 + 144) = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    a1->f0x120_32 = 0xffffffff;
    v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v6 = ~(uint8_t)v5;
    if (__builtin_expect(!!((v6 & 7) == 0), 1)) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    }
    v7 = (uint32_t)a3;
    a1->f0xa0_8 = a1->f0xa0_8 | 1;
    a1->f0x128_32 = a4;
    v8 = v2 * (float)(a3 - 1);
    v9 = 1.0f / as_f32((uint32_t)a4);
    v10 = f32_to_i32_trunc(f32_round_floor((a2->f0x0_f32 - v8) * v9));
    v11 = f32_to_i32_trunc(f32_round_floor((a2->f0x4_f32 - v8) * v9));
    v12 = (void *)sub_1406bc960(a1, (uint32_t)v10, (uint32_t)(v7 + (uint32_t)v10 - 1), a4, v11, (uint32_t)(v7 + (uint32_t)v11 - 1), (uint32_t)a4);
    v13 = a1->f0x44_32;
    v14 = a3 * a3;
    if (v13 == v14) {
        return (uint64_t)v12;
    }
    if (v13 >= v14) {
        a1->f0x44_32 = v14;
        return (uint64_t)v12;
    }
    if (a1->f0x40_32 >= v14) {
        v15 = v13;
        v16 = v14;
        v12 = (void *)a1->f0x48_64;
    } else {
        v12 = (void *)sub_144d9c140(8, ((uint64_t)v14 << 3) + ((uint64_t)v14 << 5));
        v17 = a1->f0x44_32;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            memcpy(v12, a1->f0x48_64, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5));
        }
        v18 = a1->f0x48_64;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            sub_144d9c130(v18);
        }
        a1->f0x48_64 = (uint64_t)v12;
        a1->f0x40_32 = v14;
        v15 = a1->f0x44_32;
        v16 = v14;
    }
    if (v15 == v14) {
        a1->f0x44_32 = v14;
        return (uint64_t)v12;
    }
    v19 = v15;
    v20 = (v19 << 3) + (v19 << 5);
    v12 = v12 + v20;
    v21 = (v16 << 3) + (v16 << 5) - v20;
    do {
        if (v12 != NULL) {
            *(uint128_u *)v12 = 0;
            *(uint64_u *)(v12 + 16) = 0;
            *(uint64_u *)(v12 + 24) = 0x4cbebc20;
            *(uint64_u *)(v12 + 32) = 0;
        }
        v12 = v12 + 40;
        v21 = v21 - 40;
    } while (v21 != 0);
    a1->f0x44_32 = v14;
    return (uint64_t)v12;
}
