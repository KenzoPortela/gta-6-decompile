#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c8bbc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_143c8bbc0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = 0;
        do {
            v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(float_u *)(a2 + (v2 << 3) + 4) = (float)(int32_t)((uint32_t)v1 & 0x7fff) * 3.051851e-5f;
            v2 = v2 + 1;
        } while (a1 != v2);
        *(uint64_u *)&g_146df5b88 = v1;
    }
    return;
}
