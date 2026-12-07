#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d060.h"
#include "americas/src/sub_story/game/audio/audio_1443e7100.h"
#include "americas/src/sub_story/game/animation/animation_145e47180.h"

void sub_145f0d060(uint64_t a1, struct class_146620770 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146620770;
        a2->f0x14_32 = 0;
    }
    return;
}
