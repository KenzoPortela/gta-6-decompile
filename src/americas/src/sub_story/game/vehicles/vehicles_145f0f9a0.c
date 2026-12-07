#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb720.h"

void sub_145f0f9a0(uint64_t a1, struct class_146617d30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146617d30;
        a2->f0x10_32 = 0;
    }
    return;
}
