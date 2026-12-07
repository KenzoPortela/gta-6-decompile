#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"

int8_t sub_1450de3c0(struct s_1450de3c0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint8_t v1, v2;
    uint32_t v3, v4;
    float v5, v6;
    uint128_t v7;

    v1 = a1->f0xc_8;
    if ((v1 & 1) == 0) {
        return v1;
    }
    if ((v1 & 2) != 0) {
        v2 = v1 & 0xfd;
        a1->f0x4_32 = a2;
        a1->f0x8_32 = a3;
        a1->f0xc_8 = v2;
        return v2;
    }
    v3 = a1->f0x8_32;
    if (v3 > a3) {
        v4 = a3;
    } else {
        v4 = v3;
    }
    v5 = a1->f0x4_f32;
    v6 = (float)(int64_t)(uint64_t)(a3 - v4) * a1->f0x0_f32;
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v5), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v6 + v5)), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), v5 - v6)), 0, 32));
    if (__builtin_expect(!!((as_f32((uint32_t)v7) > 1.0f || 0.0f > as_f32((uint32_t)v7)) && (v1 & 4) != 0), 0)) {
        v7 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32);
    }
    a1->f0x4_32 = v7;
    a1->f0x8_32 = a3;
    return v1;
}
