#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144418610.h"

void sub_145f13a10(uint64_t a1, struct class_14660ad90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660ad90;
        a2->f0x10_32 = 0;
    }
    return;
}
