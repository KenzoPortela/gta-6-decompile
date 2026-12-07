#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

void sub_140f41f10(struct s_140f41f10_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x38_64 = ((uint64_t)(uint32_t)(a2 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.15258789f) + 7000) << 32) | v2;
    return;
}
