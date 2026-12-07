#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d4a0.h"
#include "americas/src/sub_story/game/peds/peds_1420ddde0.h"

void sub_145f0d4a0(uint64_t a1, struct class_14661fb70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0041;
        a2->f0xc_8 = 1;
        a2->f0x20_64 = 0;
        a2->f0x28_16 = 0;
        a2->vt = (void *)&g_14661fb70;
    }
    return;
}
