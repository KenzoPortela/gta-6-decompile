#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f148a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e91f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e1d0.h"

void sub_145f148a0(uint64_t a1, struct class_146608450 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146608450;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}
