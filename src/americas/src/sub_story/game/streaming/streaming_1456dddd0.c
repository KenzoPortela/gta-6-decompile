#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dddd0.h"

uint128_t sub_1456dddd0(uint128_t a1)
{
    float v1;

    v1 = f32_min_x86(1.0f, as_f32((uint32_t)a1));
    return ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(v1 + v1), 0, 32);
}
