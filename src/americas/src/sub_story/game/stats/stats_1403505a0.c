#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1403505a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

void sub_1403505a0(void *a1, struct s_145033f10_0 *a2)
{
    sub_1403505b0(*(uint64_u *)a1, a2); return;
}

void sub_1403505b0(struct s_1403505b0_0 *a1, struct s_145033f10_0 *a2)
{
    struct s_140140130_0 *v1;
    uint8_t v2;
    uint8_t local_d;
    uint32_t local_c;

    if (a2 != NULL) {
        v1 = (struct s_140140130_0 *)sub_144e6e9f0(sub_144e6ea40(a1->f0x9c_32));
        local_c = 0;
        if ((uint8_t)sub_140140130(v1, 0xad432bc2, &local_c) == 0) {
            v2 = 2;
        } else {
            v2 = local_c;
        }
        local_d = v2;
        sub_145033f10(a2, &local_d);
    }
    return;
}
