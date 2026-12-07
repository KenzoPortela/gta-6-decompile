#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14ff0.h"
#include "americas/src/sub_story/game/peds/peds_140394f70.h"
#include "americas/src/sub_story/game/audio/audio_145e4ec60.h"

void sub_145f14ff0(uint64_t a1, struct class_146606f50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146606f50;
    }
    return;
}
