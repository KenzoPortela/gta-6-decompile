#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f390.h"
#include "americas/src/sub_story/game/system/system_1443f87e0.h"

void sub_145f0f390(uint64_t a1, struct class_146618d90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146618d90;
        a2->f0x10_32 = 0;
    }
    return;
}
