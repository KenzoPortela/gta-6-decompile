#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0ef00.h"
#include "americas/src/sub_story/game/peds/peds_1443f65b0.h"

void sub_145f0ef00(uint64_t a1, struct class_146619e10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619e10;
    }
    return;
}
