#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9e10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

uint128_t sub_1413f9e10(struct s_1413f9e10_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    if (__builtin_expect(!!(!(0.0f >= as_f32((uint32_t)a2))), 0)) {
        v1 = as_f32((uint32_t)a2) + a1->f0x14_f32;
        v2 = ~insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
        a1->f0x14_32 = v2;
    } else {
        v2 = 0;
    }
    return v2;
}
