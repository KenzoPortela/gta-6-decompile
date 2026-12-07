#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141740450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_141740450(struct s_1417404e0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a4;
    local_48 = v1;
    sub_1417404e0(a1, &local_38, a3, &local_48);
    v2 = v_fsub32x4(v1, local_38);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    return;
}

void sub_1417404e0(struct s_1417404e0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)((void *)a1 + ((uint64_t)((uint32_t)(a3 + 1) % a1->f0x4_32) << 4) + 16);
    v2 = *(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)a3 << 4) + 16);
    v3 = v_fsub32x4(v1, v2);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v2), v3);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = rcpps(v7);
    v10 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_shuffle32x4(v8, v8, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), v1, v_select32x4(v_fcmp_olt32x4(v10, 0), v2, v_fmuladd32x4(v10, v3, v2)));
    return;
}
