#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecf960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb800.h"

void sub_145ecf960(uint64_t a1, struct class_1463adb78 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_1463adb78;
        a2->f0x18_32 = 0;
    }
    return;
}
