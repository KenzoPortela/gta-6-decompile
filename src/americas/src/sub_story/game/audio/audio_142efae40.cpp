#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efae40.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/scene/scene_141fe7e10.h"

void sub_142efae40(uint64_t a1, struct class_1463adb90 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)a2))->ctor();
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_1463adb90_vtbl *)((void *)&g_1463adb90));
        a2->f0x38_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 40) = 0;
    }
    return;
}
