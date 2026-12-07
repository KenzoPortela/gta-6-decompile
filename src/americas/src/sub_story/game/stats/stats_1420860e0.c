#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420860e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_1420860e0(void *a1, struct s_1420860e0_1 *a2)
{
    struct s_1420860e0_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1420860e0_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v1 != NULL && v1->f0x5e0_32 != 0) {
            *(uint128_t *)a1 = *(uint128_t *)((void *)v1 + 1344);
            return;
        }
    }
    sub_144f7ac60(a1); return;
}
