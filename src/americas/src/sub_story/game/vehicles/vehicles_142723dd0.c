#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142723dd0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/stats/stats_1457e1db0.h"
#include "americas/src/sub_story/game/peds/peds_145b93310.h"
#include "americas/src/sub_story/game/vfx/vfx_145c27f80.h"
#include "americas/src/sub_story/game/scene/scene_145c4aa30.h"
#include "americas/src/sub_story/game/task/ai_145c58210.h"

int32_t sub_142723dd0(uint64_t a1, struct s_142723dd0_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a2->f0x90_32;
    if (v1 < 226) {
        if (v1 == 105) {
            return sub_145c4aa30(a2);
        }
        if (v1 == 110) {
            ((void (*)(FD_ANYARGS))sub_1457e1db0)(a2,   &v2);
            v3 = (v2 & 0xffffffffffffff00) | 1;
        } else {
            v3 = 0;
        }
    } else {
        if (v1 == 226) {
            return sub_145c58210(a2);
        }
        if (v1 == 341) {
            return sub_145b93310(a2);
        }
        if (v1 == 232) {
            return sub_145c27f80(a2);
        }
        v3 = 0;
    }
    return v3;
}
