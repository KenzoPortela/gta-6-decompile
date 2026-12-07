#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3cde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"

struct s_140001830_35 *class_146312440::vf86(struct s_140001830_35 *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_38;
    uint64_t local_28;

    sub_14230ba70(a2);
    v1 = (void *)sub_1418d8bb0(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_142a294e0(v1);
        v2 = local_38;
        a2->f0x10_64 = local_28;
        *(uint128_u *)a2 = v2;
    }
    return a2;
}
