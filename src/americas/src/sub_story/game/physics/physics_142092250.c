#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142092250.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int8_t sub_142092250(struct s_144ec2da0_0 *a1)
{
    bool v1;
    uint8_t local_10[8];

    sub_144ec2da0(a1, local_10, 0xc90654b700000000);
    v1 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_10, *(uint32_u *)&local_10[4])) > 0.0f;
    return v1;
}
