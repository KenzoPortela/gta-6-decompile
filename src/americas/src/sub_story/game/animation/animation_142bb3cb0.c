#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb3cb0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

uint128_t sub_142bb3cb0(struct s_142bb3cb0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint128_t xmm3;
    uint32_t v1, v2, v6;
    float v3, v7, v8, v9;
    uint8_t v4, v5;

    v1 = a5;
    v2 = a4 - v1;
    if (a4 == v1) {
        return 0x3f800000;
    }
    v3 = a1->f0x20_f32;
    if (v3 > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef44) {
        return 0x3f800000;
    }
    if (a2 != 0 && (v4 = a1->f0x29_8, (((v4 & 2) == 0) & (v4 ^ 1)) == 0)) {
        v5 = a1->f0x26_8;
        if (v5 == 0) {
            v3 = (float)(int64_t)(uint64_t)v2;
        } else {
            v6 = a3 - a4 + v5;
            v7 = (float)(int64_t)(uint64_t)v6;
            v3 = (float)(int32_t)(v2 - v6) * (float)(int32_t)(uint32_t)v5 / v7 + v7;
        }
    }
    v8 = (float)(int64_t)(uint64_t)v2;
    v9 = (v8 + (float)(int64_t)(uint64_t)(a3 - a4) - v3) / v8;
    return ~insert128(xmm3, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
}
