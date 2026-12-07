#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1590.h"

void sub_144dbbdc0(void *a1, float a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v2, *v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = v_fround_rdn32x4(*(uint128_u *)a1);
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f < a3 * a2) & 0x3f800000;
    v5 = v_shuffle32x4(v4, 0x3f80000000000000, 0, 5, 6, 7);
    v6 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v4) + as_f32((uint32_t)v1)), 0, 32);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v6, v1, 0, 5, 2, 3), v6, 0, 1, 4, 4);
    v7 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 1, 4, 4), v_shuffle32x4(v5, v5, 0, 1, 4, 4));
    *(uint128_t *)v2 = v7;
    v8 = *(uint128_t *)a4;
    v9 = v_fmul32x4(v_fadd32x4(v7, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fsub32x4(v8, v9);
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v10, v11, 4, 1, 2, 3);
    v13 = v_shuffle32x4(v12, v11, 0, 1, 4, 4);
    *(uint128_t *)v3 = v_fadd32x4(v13, v9);
    v14 = v_fmul32x4(v12, v_fsub32x4(*(uint128_t *)a1, v9));
    v15 = (uint32_t)sub_144dd1840(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    *(uint128_t *)v3 = v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9);
    local_48 = *(uint64_u *)a4;
    sub_144dbbf20(&local_78, &local_48);
    *(uint128_t *)a4 = local_78;
    local_58 = *(uint64_u *)v2;
    sub_144dbbf20(&local_78, &local_58);
    *(uint128_t *)v2 = local_78;
    local_68 = *(uint64_u *)v3;
    sub_144dbbf20(&local_78, &local_68);
    *(uint128_t *)v3 = local_78;
    return;
}

void sub_144dbbf20(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = v_fcmp_uge32x4(v1, 0) & v_fmin_x86_32x4(u128(0x40e0000040e00000, 0x40e0000040e00000), v1);
    *(uint128_t *)a1 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    return;
}
