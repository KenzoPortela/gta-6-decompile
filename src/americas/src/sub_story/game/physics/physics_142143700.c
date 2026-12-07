#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142143700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/peds/peds_140263e90.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"

int8_t sub_142143700(struct s_142143700_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_2c[2];
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    sub_1400c0340(local_2c, v1);
    if (*(int8_t *)&local_2c[1] >= 0) {
        local_28 = *(uint128_t *)((void *)a1 + 112);
        if ((uint8_t)sub_144f68bd0(&local_28, v1, 2) == 0) {
            return 0;
        }
    }
    v2 = sub_140263e90(a1);
    return (uint32_t)v2 == 0;
}
