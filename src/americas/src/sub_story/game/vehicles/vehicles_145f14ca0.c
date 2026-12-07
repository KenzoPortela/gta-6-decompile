#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14ca0.h"
#include "americas/src/sub_story/game/audio/audio_1420ea380.h"
#include "americas/src/sub_story/game/scene/scene_14441f950.h"

void sub_145f14ca0(uint64_t a1, struct class_146607790 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146607790;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}
