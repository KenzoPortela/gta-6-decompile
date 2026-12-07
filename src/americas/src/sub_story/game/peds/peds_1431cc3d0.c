#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cc3d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void sub_1431cc3d0(uint16_t a1, float a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(float_u *)(sub_144ee7160((uint16_t)v1) + 220) = f32_max_x86(1.0f, a2);
    }
    return;
}
