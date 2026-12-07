#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f096a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144325bf0.h"

void sub_145f096a0(uint64_t a1, struct class_1465d3020 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465d3020;
    }
    return;
}
