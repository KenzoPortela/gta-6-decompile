#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f87ec0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_141f87ec0(uint64_t a1, struct s_141f87ec0_1 *a2)
{
    uint32_t v1, v5, v7;
    struct s_141f87ec0_33 *v2;
    struct s_141f87ec0_34 *v3, *v4;
    uint64_t v6;
    uint8_t local_38[16];

    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v2 = (struct s_141f87ec0_33 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        v3 = (struct s_141f87ec0_34 *)&g_14ab6c9c8;
    } else {
        v4 = (struct s_141f87ec0_34 *)v2->f0x90_64;
        v3 = v4 != NULL ? v4 : (struct s_141f87ec0_34 *)&g_14ab6c9c8;
    }
    *(uint128_t *)local_38 = *(uint128_u *)v3;
    v5 = v3->f0x10_32;
    if (*(uint64_u *)local_38 == 0 || *(uint64_u *)&local_38[8] == 0) {
        if ((uint8_t)sub_144fc2ca0(v5) == 0) {
            v6 = (uint64_t)local_38;
            v7 = v5;
        } else {
            v6 = sub_140b19220(v1);
            v7 = 0;
        }
    } else {
        v6 = (uint64_t)local_38;
        v7 = v5;
    }
    *(uint128_u *)a2 = *(uint128_u *)v6;
    a2->f0x10_32 = v7;
    return;
}
