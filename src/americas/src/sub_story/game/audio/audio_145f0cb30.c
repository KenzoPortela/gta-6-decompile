#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cb30.h"
#include "americas/src/sub_story/game/audio/audio_1420dc660.h"
#include "americas/src/sub_story/game/animation/animation_1443e4b30.h"

void sub_145f0cb30(uint64_t a1, struct class_146621cd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146621cd0;
    }
    return;
}
