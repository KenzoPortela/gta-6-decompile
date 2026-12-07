#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431a8090.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

uint64_t sub_1431a8090(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x45af2a40));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        v2 = 0;
    } else {
        v2 = (uint64_t)((uint8_t)sub_1431a80f0(local_14) == 3) * 3;
    }
    return v2;
}

int32_t sub_1431a80f0(uint32_t a1)
{
    return a1 != 0x53cf7701 ? (uint32_t)((uint64_t)(a1 == 0x6e0bf809) * 3) : 3;
}
