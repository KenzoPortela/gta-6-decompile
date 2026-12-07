#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14019b3c0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"

uint128_t sub_14019b3c0(uint32_t a1, uint32_t a2)
{
    uint128_t v1, v3;
    float v2;

    if (a1 == 4) {
        v1 = sub_1406d1ee0(a2);
        v2 = as_f32((uint32_t)v1) * 0.33333334f;
        v3 = ~insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    } else if (a1 == 1) {
        v3 = 0x3f19999a;
    } else {
        v3 = 0x3f800000;
    }
    return v3;
}
