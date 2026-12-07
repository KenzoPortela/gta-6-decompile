#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14c40.h"
#include "americas/src/sub_story/game/audio/audio_1420ea2c0.h"
#include "americas/src/sub_story/game/audio/audio_145e4e840.h"

void sub_145f14c40(uint64_t a1, struct class_146607850 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146607850;
        a2->f0x14_32 = 0;
    }
    return;
}
