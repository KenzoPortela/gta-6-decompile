#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573e2d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

uint128_t sub_14573e2d0(uint64_t a1, int32_t a2, uint128_t a3)
{
    bool v1;
    float v2;
    uint8_t local_48[52];

    v1 = f32_unordered(as_f32((uint32_t)a3), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || v1) {
        return a3;
    }
    if (a2 < 0) {
        a3 = 0;
    } else {
        sub_14096f920(local_48, a1 & 0xfffffffffffffff0, (uint32_t)a2);
        v2 = *(float_u *)&local_48[48];
        if (!(f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) > 0.001f)) {
            a3 = 0x3f800000;
        } else {
            a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v2 == 0.0f) & 0x3f800000);
        }
    }
    return a3;
}
