#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"

struct s_144ecf790_0 *sub_144ecf790(struct s_144ecf790_0 *a1, struct s_144ecf790_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x14_64 = a2->f0x14_64;
    a1->f0xc_64 = a2->f0xc_64;
    *(uint128_u *)((void *)a1 + 28) = *(uint128_u *)((void *)a2 + 28);
    return a1;
}
