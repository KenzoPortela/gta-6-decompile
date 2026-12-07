#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af350.h"

float sub_1455af350(uint128_t a1)
{
    uint128_t v1;
    uint32_t v2;

    v1 = exp2f(a1);
    if (-7.643857f >= as_f32((uint32_t)a1)) {
        v2 = 0x42c80000;
    } else {
        v2 = as_u32(as_f32((uint32_t)v1) * 20000.0f);
    }
    return as_f32(v2);
}
