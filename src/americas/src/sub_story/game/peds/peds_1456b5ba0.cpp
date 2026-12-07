#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b5ba0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_1417f1b50.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146705a30::vf55(uint128_t a2)
{
    struct s_1417f1b50_0 *v1;
    struct s_1456b5ba0_32 *v2;
    struct s_14042fa70_0 *v3;

    v1 = (struct s_1417f1b50_0 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v1 != NULL) {
        sub_1417f1b50(v1, a2);
    }
    v2 = (struct s_1456b5ba0_32 *)this->f0x158_64;
    if (v2 != NULL) {
        v3 = (struct s_14042fa70_0 *)v2->f0x50_64;
        if (v3 != NULL) {
            sub_14042fa70(v3, 0x681747df, a2); return;
        }
    }
    return;
}
