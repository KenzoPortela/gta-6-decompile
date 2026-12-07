#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0e1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1420df210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e48710.h"

void sub_145f0e1c0(uint64_t a1, struct class_14661c990 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661c990;
    }
    return;
}
