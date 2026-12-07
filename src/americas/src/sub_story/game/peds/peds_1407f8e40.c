#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145246850.h"

void sub_1407f8e40(struct s_1407f8e40_0 *a1)
{
    struct s_1400f9050_1 *v1;
    struct s_1407f8e40_32 *v2;
    uint32_t v3, v7, v8;
    uint8_t v4;
    uint64_t v5;
    struct s_1407f8e40_33 *v6;
    uint8_t local_88[65];
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1400f9050_1 *)a1->f0x0_64;
    v2 = (struct s_1407f8e40_32 *)sub_1407f8f80(a1);
    if (__builtin_expect(!!((uint8_t)sub_1407f8f90(v2->f0x0_32, v2->f0x8_64) != 0), 1)) {
        return;
    }
    v3 = a1->f0x2b8_32;
    if (v3 != 0) {
        if ((uint32_t)sub_144dc06c0(v3) <= 2999) {
            return;
        }
    }
    a1->f0x2b8_32 = *(uint32_u *)&g_14abbef40;
    sub_1400f9050(local_88, v1);
    if (__builtin_expect(!!(*(uint32_u *)local_88 != 0 || *(uint32_u *)&local_88[4] != 0 || *(uint64_u *)&local_88[16] != 0), 1)) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)&local_88[8] == 0;
    }
    if (__builtin_expect(!!(v4 != 0 && *(uint32_u *)&local_88[24] == 0 && *(uint32_u *)&local_88[28] == 0 && *(uint64_u *)&local_88[32] == 0 && *(uint32_u *)&local_88[40] == 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_88[48])) & 7) == 0 && *(uint8_t *)&local_88[64] == 0) {
            return;
        }
    }
    local_38 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_38, local_28);
    v5 = sub_1407f8fb0(local_28, local_88);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = *(ptr_u *)&g_14a02e2d0;
        v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    } else {
        v8 = 0x1ffff;
    }
    a1->f0x2b4_32 = v8;
    return;
}

void *sub_1407f8f80(void *a1)
{
    return a1 + 840;
}

int8_t sub_1407f8f90(uint32_t a1, void *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == 2 || a1 == 1), 0)) {
        v1 = a2 != NULL;
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_1407f8fb0(void *a1, struct s_145246850_1 *a2)
{
    struct s_1407f8fb0_32 *v1;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    uint64_t v4, v5, v16;
    struct s_1407f8fb0_33 *v6;
    struct s_1407f8fb0_34 *v17;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(ptr_u *)&g_1492def88;
    if (v1->f0x4_32 == 0) {
        v2 = u128(0x42c8000042c80000, 0x42c8000042c80000);
        v3 = u128(0x4120000041200000, 0x4120000041200000);
        v4 = 0;
    } else {
        v5 = 0;
        v2 = u128(0x42c8000042c80000, 0x42c8000042c80000);
        v3 = u128(0x4120000041200000, 0x4120000041200000);
        v4 = 0;
        do {
            v6 = *(ptr_u *)(v1->f0x8_64 + (v5 << 3));
            if ((v6->f0x8_64 | v6->f0x10_64) == 0) goto continue_b5;
            if ((uint8_t)sub_145246850(v6, a2) == 0) goto continue_b5;
            sub_1403d46f0(v6, &local_a8, &local_b8);
            v7 = v_fadd32x4(v3, local_b8);
            v8 = v_fsub32x4(*(uint128_t *)a1, local_a8);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fmul32x4(v7, v7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b5;
            if ((uint8_t)sub_14085db40(v6->f0x8_64, v6->f0x10_64, a1, &local_c8)   == 0) goto continue_b5;
            v11 = v_fsub32x4(*(uint128_t *)a1, local_c8);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v14, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v15 = rsqrtps(v14);
                v2 = v14;
                v3 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
                v4 = (uint64_t)v6;
            }
        continue_b5:
            v5 = v5 + 1;
        } while (v5 < v1->f0x4_32);
        v1 = *(ptr_u *)&g_1492def88;
    }
    if (v1->f0x14_32 == 0) {
        return v4;
    }
    v16 = 0;
    do {
        v17 = *(ptr_u *)(v1->f0x18_64 + (v16 << 3));
        if ((v17->f0x8_64 | v17->f0x10_64) == 0) goto continue_b12;
        if ((uint8_t)sub_145246850(v17, a2) == 0) goto continue_b12;
        sub_1403d46f0(v17, &local_a8, &local_b8);
        v18 = v_fadd32x4(v3, local_b8);
        v19 = v_fsub32x4(*(uint128_t *)a1, local_a8);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_fmul32x4(v18, v18)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b12;
        if ((uint8_t)sub_14085db40(v17->f0x8_64, v17->f0x10_64, a1, &local_c8)   == 0) goto continue_b12;
        v22 = v_fsub32x4(*(uint128_t *)a1, local_c8);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v25, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v26 = rsqrtps(v25);
            v2 = v25;
            v3 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
            v4 = (uint64_t)v17;
        }
    continue_b12:
        v16 = v16 + 1;
    } while (v16 < v1->f0x14_32);
    return v4;
}
