#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int8_t sub_145350910(struct s_145350910_0 *a1, uint128_t a2, uint32_t a3)
{
    uint8_t v1, v2;
    uint32_t v3, v4;
    float v5, v6, v8;
    uint128_t v7;

    v1 = a1->f0x18_8;
    if ((v1 & 1) == 0) {
        return v1;
    }
    if ((v1 & 2) != 0) {
        v2 = v1 & 0xfd;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = a3;
        a1->f0x18_8 = v2;
        return v2;
    }
    v3 = a1->f0x14_32;
    if (v3 > a3) {
        v4 = a3;
    } else {
        v4 = v3;
    }
    v5 = a1->f0x10_f32;
    v6 = (float)(int64_t)(uint64_t)(a3 - v4);
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v5), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), f32_fma(a1->f0x0_f32, v6, v5))), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), f32_fma(-v6, a1->f0x4_f32, v5))), 0, 32));
    if ((v1 & 4) != 0) {
        v8 = a1->f0xc_f32;
        v7 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(a1->f0x8_f32, as_f32((uint32_t)v7))));
    }
    a1->f0x10_32 = v7;
    a1->f0x14_32 = a3;
    return v1;
}
