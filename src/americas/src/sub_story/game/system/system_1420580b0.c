#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420580b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_1420580b0(uint32_t a1)
{
    struct s_1420580b0_32 *v1;
    struct s_144f3ea40_0 *v2;
    uint64_t v3, v5;
    struct s_1420580b0_33 *v4;

    v1 = (struct s_1420580b0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = sub_1407f0910(v2);
    if (v3 != 0) {
        v4 = (struct s_1420580b0_33 *)(v3 + 2088);
    } else {
        v5 = sub_14061ae20(v2);
        if (v5 == 0) {
            return 0;
        }
        v4 = (struct s_1420580b0_33 *)(v5 + 2360);
    }
    return sub_144f3a220(v4->f0x10_32);
}
