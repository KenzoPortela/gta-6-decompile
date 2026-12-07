#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f90.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/physics/physics_14507a190.h"

__regs_t sub_1453f5f90(struct s_14507a590_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2;
    float v3, v4, v5;

    v1 = sub_14507a590(a1, a2);
    v2 = exp2f(a3 * 0.1660964f);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a3 + 99.0f), insert128(v2, as_u32(as_f32((uint32_t)v2) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))) * as_f32((uint32_t)v1);
    v4 = v3 + 1.0f;
    v5 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
    return __regs(  (uint64_t)as_u32(v5),   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 0.99999f), insert128(__clobbered_xmm5, as_u32(f32_fma(v5, f32_fma(v5, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
}
