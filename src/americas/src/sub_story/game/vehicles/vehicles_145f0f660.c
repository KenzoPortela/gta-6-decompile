#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f660.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f9c30.h"

void sub_145f0f660(uint64_t a1, struct class_146618430 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146618430;
        a2->f0x18_32 = 0;
    }
    return;
}
