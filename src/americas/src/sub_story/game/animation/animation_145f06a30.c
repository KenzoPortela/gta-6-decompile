#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f06a30.h"
#include "americas/src/sub_story/game/peds/peds_141237f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442b5a50.h"

void sub_145f06a30(uint64_t a1, struct class_1465d8c30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465d8c30;
        a2->f0x10_32 = 0;
    }
    return;
}
