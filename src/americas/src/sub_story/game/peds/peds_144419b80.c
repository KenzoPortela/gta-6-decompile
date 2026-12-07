#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144419b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411430d0.h"

void sub_144419b80(uint64_t a1, struct class_14660a310 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660a310;
        a2->f0x14_32 = 0;
    }
    return;
}
