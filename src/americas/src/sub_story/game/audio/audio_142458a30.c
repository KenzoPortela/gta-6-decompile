#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142458a30.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

__regs_t sub_142458a30(struct s_142458a30_0 *a1)
{
    uint64_t rax;
    uint128_t v1;
    float v2, v3;

    if (a1->f0x958_64 == 0) {
        v1 = 0xc2c80000;
    } else {
        v2 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 3296, a1->f0xfe8_32));
        v3 = as_f32((as_u32(v2) & 0x7fffff) | 0x3f800000);
        rax = (uint64_t)as_u32(v3);
        v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v3, f32_fma(v3, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v2) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    }
    return __regs(  rax,   v1);
}
