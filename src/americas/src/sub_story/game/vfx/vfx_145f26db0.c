#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f26db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f010.h"

void sub_145f26db0(uint64_t a1, struct class_14664b5b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664b5b0;
    }
    return;
}
