#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d0d0.h"
#include "americas/src/sub_story/game/peds/peds_1443e7340.h"
#include "americas/src/sub_story/game/animation/animation_145e47210.h"

void sub_145f0d0d0(uint64_t a1, struct class_1466205f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466205f0;
    }
    return;
}
