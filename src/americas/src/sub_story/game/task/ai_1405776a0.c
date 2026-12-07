#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405776a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

uint128_t sub_1405776a0(struct s_1405776a0_0 *a1)
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = *(uint128_t *)a1;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    return as_u128(atan2f(a1->f0x8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) ^ u128(0x8000000080000000, 0x8000000080000000);
}
