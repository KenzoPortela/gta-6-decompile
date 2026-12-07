#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145f12f60.h"
#include "americas/src/sub_story/game/audio/audio_144414540.h"

void sub_145f12f60(uint64_t a1, struct class_14660cf50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660cf50;
    }
    return;
}
