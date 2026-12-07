#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76160.h"
#include "americas/src/sub_story/game/physics/physics_1406c2710.h"
#include "americas/src/sub_story/game/audio/audio_1409c3150.h"

float class_14668b010::vf7()
{
    uint128_t v1, v2, v3;
    float v4, v5, v6;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1406c2710(this->f0x2c_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))));
    return v6;
}
