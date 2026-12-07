#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b2c90.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"

struct s_1453b2c90_0 *sub_1453b2c90(struct s_1453b2c90_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)(a2 + 16);
    *(v256_u *)a1 = v1;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    sub_1453b2ce0(a1);
    return a1;
}
