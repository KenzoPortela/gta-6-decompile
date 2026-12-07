#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14e10.h"
#include "americas/src/sub_story/game/audio/audio_1420ea7d0.h"
#include "americas/src/sub_story/game/scene/scene_14441fcf0.h"

void sub_145f14e10(uint64_t a1, struct class_146607430 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146607430;
        a2->f0x10_32 = 0;
    }
    return;
}
