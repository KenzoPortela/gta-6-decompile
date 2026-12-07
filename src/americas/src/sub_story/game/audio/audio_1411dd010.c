#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411dd010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1411dd060.h"

void sub_1411dd010(struct s_1411dd010_0 *a1, float a2)
{
    sub_1411dd060(a1, 0);
    a1->f0x0_8 = 1;
    a1->f0x4_32 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14abbef50;
    a1->f0x8_32 = *(uint32_u *)&g_14abbef44;
    a1->f0xc_32 = f32_to_i64_trunc(a2 * 1000.0f);
    return;
}
