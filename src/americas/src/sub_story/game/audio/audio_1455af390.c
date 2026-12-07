#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af390.h"

uint128_t sub_1455af390(uint128_t a1)
{
    uint128_t v1;

    v1 = exp2f(a1);
    return ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) <= -14.287712f), 0, 32) & insert128(v1, as_u32(as_f32((uint32_t)v1) * 23900.0f), 0, 32);
}
