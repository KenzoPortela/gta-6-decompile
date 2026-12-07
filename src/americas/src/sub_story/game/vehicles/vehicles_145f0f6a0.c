#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f9d70.h"

void sub_145f0f6a0(uint64_t a1, struct class_146618370 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146618370;
    }
    return;
}
