#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13940.h"
#include "americas/src/sub_story/game/peds/peds_1420e7c60.h"
#include "americas/src/sub_story/game/animation/animation_144418060.h"

void sub_145f13940(uint64_t a1, struct class_14660b090 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660b090;
        a2->f0x14_32 = 0;
    }
    return;
}
