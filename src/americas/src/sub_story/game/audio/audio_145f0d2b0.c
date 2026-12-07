#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d2b0.h"
#include "americas/src/sub_story/game/physics/physics_1443e7f60.h"

void sub_145f0d2b0(uint64_t a1, struct class_14661ff90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0041;
        a2->f0xc_8 = 1;
        a2->f0x20_64 = 0;
        a2->f0x28_16 = 0;
        a2->vt = (void *)&g_14661ff90;
    }
    return;
}
