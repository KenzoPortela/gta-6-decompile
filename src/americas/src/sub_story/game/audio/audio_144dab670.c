#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dab670.h"

float sub_144dab670(uint128_t a1)
{
    float v1, v2;
    uint32_t v3;

    v1 = as_f32((uint32_t)a1) * *(float_u *)&g_14712932c;
    v2 = *(float_u *)&g_147129340;
    if (!(v1 > v2)) {
        v3 = as_u32(v2);
    } else {
        v3 = as_u32(v1);
    }
    return as_f32(v3);
}
