#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bbfd0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"

void sub_1455bbfd0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v6, v7;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&g_14849bfd0);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v7 = (uint128_t)as_u32(1.0f / (*(float_u *)&g_14849c028 * *(float_u *)&g_14849bfdc));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 1, 4, 4), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    return;
}
