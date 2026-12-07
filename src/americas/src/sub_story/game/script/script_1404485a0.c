#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1404485a0.h"

int8_t sub_1404485a0(struct s_1404485a0_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a1 + 9712);
    v3 = a1->f0x27b0_32;
    local_28 = *(uint128_t *)((void *)a1 + 9952);
    local_18 = v2;
    local_38 = v1;
    v4 = (uint8_t)sub_140448690(&local_18, &local_28, &local_38, v3) ^ 1;
    return v4;
}

uint64_t sub_1404485f0(struct s_1404485f0_0 *a1, void *a2)
{
    float v1, v8, v9;
    int32_t v2, v13;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12;

    v1 = a1->f0x2778_f32;
    v2 = a1->f0x2794_32;
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 9712));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = a1->f0x2770_f32;
    v9 = a1->f0x2774_f32;
    if ((v2 >> 22) & 1) {
        v10 = (uint128_t)as_u32(f32_min_x86(v8, v1));
    } else {
        v10 = (uint128_t)as_u32(v8);
    }
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    if ((v2 >> 23) & 1) {
        v12 = (uint128_t)as_u32(f32_max_x86(v9, v1));
    } else {
        v12 = (uint128_t)as_u32(v9);
    }
    v13 = v_fcmp_ole32x4(v10, v11) & v_fcmp_ole32x4(v11, v12);
    return ((uint64_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
}

int8_t sub_140448690(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), v1), v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(a4 == 3), 0)) {
        v10 = v_fcmp_uge32x4(u128(0xbf34fdf4bf34fdf4, 0xbf34fdf4bf34fdf4), v9);
    } else {
        if (__builtin_expect(!!(a4 == 2), 0)) {
            if (__builtin_expect(!!((v_fcmp_uge32x4(v9, u128(0xbf34fdf4bf34fdf4, 0xbf34fdf4bf34fdf4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                return 1;
            }
            v11 = movemask32x4(v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v9));
            if ((uint8_t)v11 != 0) {
                return 0;
            }
            rax = v11;
            return 1;
        }
        v10 = v_fcmp_uge32x4(v9, u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4));
    }
    if ((v10 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}
