#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

uint64_t sub_1409c9000(struct s_144ec3460_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ec3460(a1, 21);
    if ((uint32_t)v1 == 0 || (uint32_t)v1 == 0x77e9145) {
        return 0;
    }
    return sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, (uint32_t)v1);
}
