#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9e620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"

void sub_144a9e620(struct s_144a9e620_0 *a1, float a2)
{
    uint64_t v1, v2, v4;
    struct s_144a9e620_32 *v3;
    void *v5;
    uint8_t local_48[29];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9e620_32 *)sub_140d35050(local_48);
        if (v3 != NULL) {
            v4 = sub_144ec2d10(v3->f0x9c_32);
            if (v4 != 0) {
                v5 = (void *)(v4 + 120);
                *(uint128_u *)&local_48[13] = 0;
                *(uint128_t *)local_48 = 0;
                sub_14515da50(v5, local_48);
                *(float_u *)local_48 = a2;
                sub_1410488a0(v5, local_48);
            }
        }
    }
    return;
}
