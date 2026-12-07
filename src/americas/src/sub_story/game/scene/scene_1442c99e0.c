#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442c99e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/stats/stats_1420c0bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d7930__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_140140130_0 *v3;
    uint64_t local_18;

    v1 = *(uint32_u *)(sub_144e6ea00(a3, 0) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = (struct s_140140130_0 *)sub_144e6e9f0(v2);
        *(uint32_u *)a2 = 0;
        if ((uint8_t)sub_140140130(v3, 0xfc5358de, a2) != 0) {
            return a2;
        }
    }
    local_18 = 0;
    if ((uint8_t)sub_1420c0bc0(a3, &local_18) == 0) {
        v4 = 0xe4df46d5;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_149aa3990 + (uint64_t)*(uint32_u *)(local_18 + 160) * 224 + 8);
    }
    *(uint32_u *)a2 = v4;
    return a2;
}
