#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_141911a00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_1464f0390::vf4(struct s_141911950_1 *a2)
{
    struct s_141911950_32 *v1;
    struct s_141911950_33 *v2;
    struct s_1406b8d70_0 *v3;
    struct s_141911950_34 *v4;
    float v5;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141911950_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141911950_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (v2->f0x10_32 == 165) {
        VCALL(v2, 113)(v2);
    }
    v4 = (struct s_141911950_34 *)sub_1406b8d70(v3);
    VCALL(v2, 59)(v2, &local_38);
    v5 = v4->f0xd8_f32;
    if (v5 > 0.0f) {
        local_28 = local_38;
        v6 = sub_141911a00(v1, &local_28, v5, 0);
        return v6;
    }
    return 0;
}
