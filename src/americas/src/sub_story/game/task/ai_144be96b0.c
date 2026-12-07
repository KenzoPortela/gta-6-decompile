#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be96b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

float sub_144be96b0(struct s_144be96b0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = sub_1450dbe50(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = sub_140d5d790(a1);
        if (v2 == 0) {
            return 0.0f;
        }
        v3 = (void *)(v2 + 32);
    } else {
        v3 = (void *)(sub_144df8430(v1) + 56);
    }
    return *(float_u *)v3;
}
