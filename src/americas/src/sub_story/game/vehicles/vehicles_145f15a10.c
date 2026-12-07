#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f15a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6880.h"

void sub_145f15a10(uint64_t a1, struct class_146605330 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146605330;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}
