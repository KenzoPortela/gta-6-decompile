#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int32_t sub_141774140(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_141774160(a2, a3);
    *(uint32_u *)a1 = v1;
    return v1;
}

int32_t sub_141774160(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14abbef40;
    if ((a2 | a1) == 0) {
        v2 = v1;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v2 = v1 + a1 + f32_to_i32_trunc((float)(int32_t)(a2 - a1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
    }
    return v2;
}
