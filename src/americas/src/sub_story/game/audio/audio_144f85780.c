#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f85780.h"
#include "americas/src/sub_story/game/audio/audio_1400f4b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"

float sub_144f85780(struct s_144f85780_0 *a1)
{
    uint128_t v1;

    v1 = sub_1400f4b20(a1);
    return f32_max_x86(0.0f, as_f32((uint32_t)v1) - a1->f0x88_f32);
}
