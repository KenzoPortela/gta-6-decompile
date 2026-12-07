#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d080.h"
#include "americas/src/sub_story/game/peds/peds_1443e7170.h"

void sub_145f0d080(uint64_t a1, struct class_146620710 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146620710;
    }
    return;
}
