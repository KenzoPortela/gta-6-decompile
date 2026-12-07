#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3bf0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_142db3bf0(struct s_142db3bf0_0 *a1)
{
    float v1, v3, v4, v6;
    uint64_t v2, v5;

    v1 = a1->f0x0_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v1 + a1->f0x4_f32;
    v4 = v3 + a1->f0x8_f32;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = (float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f;
    return;
}
