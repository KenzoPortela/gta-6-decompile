#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142044ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fc230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142044ed0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_140140130_0 *v4;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_142044ed0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144e6ea40(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v3)));
            local_28 = 0;
            sub_140140130(v4, 0x779de490, &local_28);
            v5 = local_28;
            local_24 = 0;
            sub_140140130(v4, 0x42da9210, &local_24);
            v2 = v5 == local_24;
        }
    }
    return v2;
}
