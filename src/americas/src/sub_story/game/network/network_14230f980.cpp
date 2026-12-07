#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230f980.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf820.h"

uint128_t class_1461abc90::vf15()
{
    float v1, v2, v3, v5;
    bool v4, v6;
    uint128_t v7;

    v1 = this->f0x2b8_f32;
    if (v1 > this->f0x2c0_f32) {
        return (uint128_t)as_u32(v1);
    }
    v2 = this->f0x2c4_f32;
    if (v2 > this->f0x2bc_f32) {
        return (uint128_t)as_u32(v2);
    }
    v3 = this->f0xd8_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        v5 = this->f0xdc_f32;
        v6 = f32_unordered(v5, 0.0f);
        if (!f32_lessgreater(v5, 0.0f) && !v6) {
            return (uint128_t)as_u32(v3);
        }
    }
    v7 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)this->f0x2cc_32, 0, 4, 2, 3), (uint128_t)this->f0x2e4_64);
    this->f0x260_64 = v7;
    return v7;
}
