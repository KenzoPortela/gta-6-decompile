#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd2000.h"
#include "americas/src/sub_story/game/scene/scene_144dd2120.h"

__regs_t sub_144dd2000(float a1, float a2, float a3)
{
    uint128_t xmm4;
    uint128_t v1, v2, v3;
    float v4, v5;

    if (!(a2 + 99.0f >= 0.0f)) {
        v1 = 0;
    } else {
        v1 = exp2f(a2 * 0.1660964f);
        xmm4 = __clobbered_xmm4;
    }
    if (!(a1 + 99.0f >= 0.0f)) {
        v2 = 0;
    } else {
        v2 = exp2f(a1 * 0.1660964f);
        xmm4 = __clobbered_xmm4;
    }
    if (!(a3 + 99.0f >= 0.0f)) {
        v3 = 0;
    } else {
        v3 = exp2f(a3 * 0.1660964f);
        xmm4 = __clobbered_xmm4;
    }
    v4 = as_f32((uint32_t)sub_144dd2120(v2, v1, v3));
    v5 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
    return __regs(  (uint64_t)as_u32(v5),   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1e-5f), insert128(xmm4, as_u32(f32_fma(v5, f32_fma(v5, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
}
