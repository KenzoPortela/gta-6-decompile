#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f09700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144325e10.h"

void sub_145f09700(uint64_t a1, struct class_1465d2f60 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465d2f60;
    }
    return;
}
