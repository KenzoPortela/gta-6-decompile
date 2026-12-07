#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14531d9d0.h"

uint64_t sub_14531d9d0(void *a1, void *a2)
{
    return sub_14531d9e0(a1, a2);
}

int64_t sub_14531d9e0(void *a1, void *a2)
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = v_fsub32x4(*(uint128_u *)a1, *(uint128_u *)a2);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    return f32_to_i64_trunc(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))));
}
