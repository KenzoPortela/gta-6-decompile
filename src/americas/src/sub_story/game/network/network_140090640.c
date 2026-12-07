#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140090640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

void sub_140090640(struct s_140090640_0 *a1, float a2, float a3, struct s_140090640_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = (uint128_t)as_u32(a2);
    v2 = (uint128_t)as_u32(a3);
    v3 = (uint128_t)as_u32(a2 + a2);
    v4 = (uint128_t)as_u32(a3 + a3);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    v5 = a4->f0x4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v7), v_fmuladd32x4(v_fadd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000)), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0)), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
    a1->f0x4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000));
    return;
}
