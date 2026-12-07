#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

uint128_t sub_1454943e0(struct s_1454943e0_0 *a1)
{
    uint8_t local_20[8];

    if ((uint8_t)sub_145048660(a1->f0x1c_32, a1->f0x20_64, 0x74d5e09100000000) == 0) {
        return 0;
    }
    sub_144ec2da0(a1, local_20, 0x74d5e09100000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_20[4]);
}
