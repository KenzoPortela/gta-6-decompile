#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db80.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f78d0.h"

void sub_145f0f1f0(uint64_t a1, struct class_146619450 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619450;
    }
    return;
}
