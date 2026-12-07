#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d1cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_144b789f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444d1cf0(struct s_1444d1cf0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v2;
    struct s_1444d1cf0_32 *v3;
    struct s_144b789f0_0 *v4;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444d1cf0_32 *)sub_14526e340(local_48);
        if (v3 != NULL) {
            v4 = (struct s_144b789f0_0 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616), 222);
            if (v4 != NULL) {
                sub_144b789f0(v4, a2, a5, a4, (uint32_t)a3, a6);
            }
        }
    }
    return;
}
