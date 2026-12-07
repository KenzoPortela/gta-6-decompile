#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259f830.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

__regs_t sub_14259f830(struct s_144da0460_0 *a1, uint128_t a2)
{
    uint128_t xmm4;
    float v1, v2;

    v1 = as_f32((uint32_t)sub_144da0460(a1, a2));
    v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
    return __regs(  (uint64_t)as_u32(v2),   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(xmm4, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
}
