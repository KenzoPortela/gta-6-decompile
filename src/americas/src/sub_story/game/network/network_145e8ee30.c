#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e8ee30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_145e8ee30(struct s_145e8ee30_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145e8ee30_32 *v3;
    struct s_14100fb40_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145e8ee30_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_14100fb40_0 *)sub_144fdf400(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_14100fb40(v4, a2); return;
            }
        }
    }
    return;
}
