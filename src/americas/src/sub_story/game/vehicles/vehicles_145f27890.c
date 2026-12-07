#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f27890.h"
#include "americas/src/sub_story/game/peds/peds_144613260.h"

void sub_145f27890(uint64_t a1, struct class_146649c30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146649c30;
        a2->f0x10_32 = 0;
    }
    return;
}
