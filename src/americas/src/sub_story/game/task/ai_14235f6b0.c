#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235f6b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_14235f6b0(int32_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 0x3fffff;
    } else {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        v1 = *(uint32_u *)(a2 + ((uint64_t)f32_to_i32_trunc((float)a1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)) << 3));
    }
    *(uint32_u *)a3 = v1;
    return;
}
