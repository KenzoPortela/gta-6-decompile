#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ee04b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

uint64_t sub_145ee04b0(int32_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return a2 + ((uint64_t)f32_to_i32_trunc((float)a1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff)) << 4);
}
