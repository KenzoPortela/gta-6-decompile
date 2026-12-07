#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420018b0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"

void sub_1420018b0(struct s_144d9e2f0_0 *a1, uint128_t a2)
{
    uint32_t local_34;
    uint64_t local_30;

    local_34 = 0x3f800000;
    sub_144debac0(&local_30, sub_144d9e2f0(a1, 0xdf23b727));
    (void)((uint8_t)sub_144dec240(local_30, &local_34, a2) != 0);
    return;
}
