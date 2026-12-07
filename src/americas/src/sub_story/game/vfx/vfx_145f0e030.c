#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0e030.h"
#include "americas/src/sub_story/game/system/system_1443ee1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e48610.h"

void sub_145f0e030(uint64_t a1, struct class_14661ced0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661ced0;
    }
    return;
}
