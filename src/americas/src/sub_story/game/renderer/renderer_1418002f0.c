#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418002f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b20.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_1418002f0(struct s_1418002f0_0 *a1, struct s_1418002f0_1 *a2, uint32_t a3)
{
    struct s_1418002f0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1418002f0_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1413e6420(a1, a2, 0xd33191a4, a3) == 0) {
        return 0;
    }
    v2 = sub_1412932f0(v1->f0x8_64, v1->f0xf4c_32, a3);
    if ((uint8_t)sub_1406035a0(v1, a1, (uint32_t)v2, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1406e4300(a2) == 0) {
        if ((uint8_t)sub_145430e70(a1->f0x9c_32, 124) == 0) {
            if ((uint8_t)sub_1450e6b20(a2, a1) == 0) {
                v3 = sub_140d66160(v1, a1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
            }
        }
    }
    return 0;
}
