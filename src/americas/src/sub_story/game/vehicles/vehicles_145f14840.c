#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14840.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e050.h"
#include "americas/src/sub_story/game/audio/audio_145e4e430.h"

void sub_145f14840(uint64_t a1, struct class_146608510 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146608510;
    }
    return;
}
