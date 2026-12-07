#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442d77a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_141452760.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"

uint64_t sub_1442d77a0(struct s_1442d77a0_0 *a1)
{
    struct s_1442d77a0_32 *v1;
    struct s_1452216f0_0 *v2;
    float v3;
    uint8_t local_38[25];

    v1 = (struct s_1442d77a0_32 *)a1->f0x0_64;
    v2 = (struct s_1452216f0_0 *)a1->f0x8_64;
    v3 = as_f32((uint32_t)as_u128(atan2f(v1->f0x84_32, v1->f0x94_32))) + -3.1415927f;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0x3f00000000000000;
    *(uint8_t *)&local_38[24] = 2;
    sub_144e2d0f0(local_38, v3);
    return sub_1452216f0(v2, local_38);
}
