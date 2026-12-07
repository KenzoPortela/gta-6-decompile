#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14a50.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e6e0.h"

void sub_145f14a50(uint64_t a1, struct class_146607fd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146607fd0;
    }
    return;
}
