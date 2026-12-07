#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c3dd0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/peds/peds_141bdca30.h"
#include "americas/src/sub_story/game/peds/peds_141bdca40.h"
#include "americas/src/sub_story/game/frontend/frontend_142345730.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aadf0.h"

uint64_t class_1461bd750::vf10(void *a2)
{
    uint32_t v1;
    struct s_141bdca40_0 *v2;
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(a2, 1)(a2, &local_1c);
    sub_141bdca30(&local_20);
    v1 = local_1c;
    if (v1 != local_20) {
        v2 = (struct s_141bdca40_0 *)(uint64_t)v1;
    } else {
        v2 = (struct s_141bdca40_0 *)sub_1458aae70(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))));
        if (v2 != NULL) {
            v2 = (struct s_141bdca40_0 *)sub_141bdca40(v2, this->f0x160_64);
        }
    }
    return (uint64_t)v2;
}
