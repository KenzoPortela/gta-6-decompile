#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b5f00.h"
#include "americas/src/sub_story/game/peds/peds_140804d40.h"

float sub_1417b5f00(struct s_1417b5f60_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    local_38 = v1;
    sub_1417b5f60(a1, &local_28, &local_38);
    v2 = v_fsub32x4(v1, local_28);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))));
}

void sub_1417b5f60(struct s_1417b5f60_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    float v2;

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = a1->f0x98_f32;
    v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v1);
    v4 = (uint128_t)as_u32(v2 * v2);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rcpps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, v1), v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmuladd32x4(v3, v_fmax_x86_32x4(0, v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))), v1);
    return;
}
