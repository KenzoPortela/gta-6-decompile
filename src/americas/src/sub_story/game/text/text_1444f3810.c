#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_142fd63f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f3810(struct s_1444f3810_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444f3810_32 *v3;
    struct s_1444f3810_34 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f3810_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = (struct s_1444f3810_34 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616), 222);
            if (v4 != NULL) {
                return sub_142fd63f0(v4->f0xd0_32);
            }
        }
    }
    return 0;
}
