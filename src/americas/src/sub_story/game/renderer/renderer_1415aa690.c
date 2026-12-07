#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa5a0.h"

void sub_1415aa690(struct s_1415aa690_0 *a1, struct s_1415aa690_1 *a2)
{
    uint32_t v1;
    float v2, v4;
    uint64_t v3, v5;

    a1->f0x0_8 = 0;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a2->f0x0_f32;
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (a2->f0x4_f32 - v2) * 3.051851e-5f;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v1 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v4, v2) * 1000.0f) + *(uint32_u *)&g_14abbef40;
    }
    a1->f0x4_32 = v1;
    return;
}
