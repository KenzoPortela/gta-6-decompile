#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cd20.h"
#include "americas/src/sub_story/game/audio/audio_1420dcc80.h"
#include "americas/src/sub_story/game/peds/peds_145e46ce0.h"

void sub_145f0cd20(uint64_t a1, struct class_1466215b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466215b0;
    }
    return;
}
