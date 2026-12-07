#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142415da0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"

uint64_t sub_142415da0(struct s_140f96120_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 > 1235026550) {
        if (a2 == 1235026551) {
            *(uint32_u *)a3 = 17;
            v1 = (uint64_t)a1 + 9;
        } else {
            if (a2 != 1914215495) {
                return 0;
            }
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 8;
        }
    } else {
        if (a2 != 128923157) {
            if (a2 != 555906343) {
                return 0;
            }
            local_30 = 0;
            sub_140f96120(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}
