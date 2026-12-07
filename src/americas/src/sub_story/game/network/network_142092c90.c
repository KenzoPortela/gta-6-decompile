#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142092c90.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431ac3d0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/task/ai_1453dea00.h"

void sub_142092c90(uint32_t a1, void *a2, void *a3, void *a4)
{
    struct s_144d9e2f0_0 *v1;
    uint8_t local_1c[4];

    v1 = (struct s_144d9e2f0_0 *)sub_1453dea00(a1, local_1c);
    if (v1 != NULL) {
        if ((uint8_t)sub_1431ac3d0(v1, 0x969e7449) != 0) {
            *(uint32_u *)a2 = 0x40333333;
            *(uint32_u *)a3 = 0x3f800000;
            *(uint32_u *)a4 = 0x3f800000;
        }
    }
    return;
}
