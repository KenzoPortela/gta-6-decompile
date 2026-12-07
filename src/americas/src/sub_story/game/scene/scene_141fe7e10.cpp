#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe7e10.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463adb90 *sub_141fe7e10(void)
{
    struct class_1463adb90 *v1;

    v1 = (struct class_1463adb90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463adb90_vtbl *)((void *)&g_1463adb90));
        v1->f0x38_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    }
    return v1;
}
