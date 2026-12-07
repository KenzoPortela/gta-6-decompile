#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444de0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/network/network_1440eac60.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444de0f0(struct s_1444de0f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444de0f0_32 *v3;
    struct s_1440eac60_0 *v4;
    uint8_t local_18[17];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444de0f0_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_1440eac60_0 *)sub_1405295a0(v3->f0x9c_32);
            if (v4 != NULL) {
                *(uint64_u *)&local_18[8] = 0;
                *(uint8_t *)&local_18[16] = 1;
                *(uint8_t *)local_18 = 0;
                sub_1440eac60(v4, local_18);
            }
        }
    }
    return;
}
