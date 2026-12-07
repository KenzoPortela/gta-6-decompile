#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142134d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_1406b1950.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int8_t sub_142134d90(struct s_142134d90_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    int32_t v4;
    uint32_t local_18;
    uint8_t local_14[4];

    v1 = sub_1406b1950(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        sub_144fe3370(a1, local_14, &local_18, 1);
        if (!(as_f32(local_18) > 10.0f)) {
            v3 = a1->f0x9c_32;
            if ((uint8_t)sub_1451bb750(v3) == 0) {
                if (sub_144e4f2a0(v3) == 0) {
                    v4 = *(uint32_u *)&g_14a4b9c6c;
                    return v4 < 4;
                }
            }
        }
        v2 = 0;
    }
    return v2;
}
