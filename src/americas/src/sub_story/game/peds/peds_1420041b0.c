#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420041b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void sub_1420041b0(uint16_t a1, float a2)
{
    uint64_t v1, v2;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        v2 = sub_144ee7160((uint16_t)v1) + 228;
        *(float_u *)v2 = f32_min_x86(*(float_u *)v2, a2);
    }
    return;
}
