#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144418c50.h"
#include "americas/src/sub_story/game/audio/audio_1420e7fe0.h"

void sub_144418c50(uint64_t a1, struct class_14660aa30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660aa30;
        a2->f0x14_32 = 0;
    }
    return;
}
