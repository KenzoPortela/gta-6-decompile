#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0940.h"
#include "americas/src/sub_story/game/network/network_140004550.h"

float sub_140ad0940(void *a1, struct s_140ad0940_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    float v6, v7;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = a2->f0xc_f32;
    v7 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4));
    if (__builtin_expect(!!(v6 >= v7), 0)) {
        return 6.2831855f;
    }
    return sub_140ad09c0(f32_sqrt(f32_fma(-v6, v6, v7 * v7)) / v7);
}

float sub_140ad09c0(float a1)
{
    return f32_fma(-6.2831855f, a1, 6.2831855f);
}
