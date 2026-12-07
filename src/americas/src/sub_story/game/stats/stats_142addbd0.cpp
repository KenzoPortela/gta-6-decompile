#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142addbd0.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"

float class_1465369b0::vf10()
{
    uint128_t v1, v2, v3, v4;
    float v5;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), *(uint128_u *)(((char *)((void *)this)) + 32));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    return f32_fma(0.5f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(v5 * v5 * as_f32((uint32_t)v4), -0.5f, 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32))), this->f0x30_f32);
}
