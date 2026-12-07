#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f010.h"
#include "americas/src/sub_story/game/scene/scene_1443f6ad0.h"

void sub_145f0f010(uint64_t a1, struct class_146619a50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619a50;
        a2->f0x18_32 = 0;
    }
    return;
}
