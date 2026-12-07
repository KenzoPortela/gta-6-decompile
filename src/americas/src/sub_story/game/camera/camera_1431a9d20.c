#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1431a9d20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_1431a9d20(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    int32_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xcd8e018a));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        return 0xffffffff;
    }
    v2 = local_14;
    if (v2 > 659662655) {
        if (v2 == 659662656) {
            return 2;
        }
        if (v2 == 1542327893) {
            return 3;
        }
    } else {
        if (v2 == -830507952) {
            return 1;
        }
        if (v2 == -735790614) {
            return 0;
        }
    }
    return 0xffffffff;
}
