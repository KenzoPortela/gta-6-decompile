#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d70d0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint128_t sub_1458d70d0(struct class_1465f6fc0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144ddc710(a2);
    v2 = a1->f0x344_f32;
    if (f32_lessgreater(v2, as_f32((uint32_t)v1)) || f32_unordered(v2, as_f32((uint32_t)v1))) {
        a1->f0x344_32 = v1;
        a1->f0x355_8 = 1;
    }
    return v1;
}
