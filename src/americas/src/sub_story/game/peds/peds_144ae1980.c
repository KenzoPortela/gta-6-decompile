#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"

void sub_144ae1980(struct s_144ae1980_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    int32_t v3;

    a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32 - v2;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x0_32 = f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + v2;
    a1->f0x10_8 = 1;
    return;
}
