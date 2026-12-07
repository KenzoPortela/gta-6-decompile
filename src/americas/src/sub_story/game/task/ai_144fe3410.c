#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"

float sub_144fe3410(struct s_144fe3410_0 *a1)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint8_t local_20[8];

    sub_144ec2da0(a1, local_20, 0x74d5e09100000000);
    v1 = sub_144ec2d90(*(uint32_u *)local_20, *(uint32_u *)&local_20[4]);
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v2 + 156), *(uint8_t *)(v2 + 250),   &v3);
    return as_f32((uint32_t)v3) * as_f32((uint32_t)v1);
}
