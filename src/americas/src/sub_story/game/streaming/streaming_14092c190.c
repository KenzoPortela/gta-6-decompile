#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14092c190.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_14092c190(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a7;
    v4 = *(uint128_t *)a9;
    v5 = *(uint128_t *)a8;
    v6 = v_fmax_x86_32x4(*(uint128_t *)a11, *(uint128_u *)a6);
    local_a8 = v_fmin_x86_32x4(*(uint128_t *)a10, *(uint128_u *)a5);
    local_98 = v4;
    local_b8 = v6;
    sub_14092c310(&local_78, &local_88, &local_98, &local_a8, &local_b8);
    v7 = rcpps(v1);
    v8 = v_select32x4(v_fcmp_oeq32x4(v1, v1 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f8000007f800000, 0x7f8000007f800000), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7));
    v9 = v_fmul32x4(v_fsub32x4(v3, v_fadd32x4(v2, local_88)), v8);
    v10 = v_fmul32x4(v_fsub32x4(v5, v_fadd32x4(v2, local_78)), v8);
    v11 = v_fmin_x86_32x4(v9, v10);
    v12 = v_fmax_x86_32x4(v9, v10);
    v13 = (uint32_t)v11;
    v14 = (uint32_t)v12;
    *(uint128_t *)a1 = v_fmax_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 1, 5, 5));
    *(uint128_t *)a2 = v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 1, 1, 5, 5));
    return;
}

void sub_14092c310(void *a1, void *a2, struct s_14092c310_2 *a3, struct s_14092c310_3 *a4, uint64_t a5)
{
    struct s_14092c310_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = (struct s_14092c310_32 *)a5;
    v2 = a3->f0x0_32;
    v3 = *(uint128_t *)a3;
    v4 = a4->f0x4_32;
    v5 = v1->f0x0_32;
    v6 = a3->f0x4_32;
    v7 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3);
    v8 = v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v9 = a4->f0x0_32;
    v10 = v_fmul32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    v11 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v8);
    v12 = v1->f0x4_32;
    v13 = v_fadd32x4(v10, v7);
    v14 = v_fadd32x4(v11, v7);
    v15 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v3);
    v16 = v_fadd32x4(v15, v10);
    v17 = v_fadd32x4(v11, v15);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmin_x86_32x4(v13, v14), v_fmin_x86_32x4(v16, v17));
    *(uint128_t *)a2 = v_fmax_x86_32x4(v_fmax_x86_32x4(v13, v14), v_fmax_x86_32x4(v16, v17));
    return;
}
