#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d207c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe80f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463adb40 *sub_145d207c0(void)
{
    struct class_1463adb40 *v1;

    v1 = (struct class_1463adb40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463adb40;
        v1->f0x10_32 = 0;
    }
    return v1;
}
