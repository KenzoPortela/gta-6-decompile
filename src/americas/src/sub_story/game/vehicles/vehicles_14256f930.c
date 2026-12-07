#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"

struct s_14256f930_0 *sub_14256f930(struct s_14256f930_0 *a1, uint32_t a2, uint32_t a3)
{
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    a1->f0xa0_32 = a3;
    a1->f0xa4_32 = a2;
    a1->f0x48_32 = 0;
    a1->f0x98_32 = 0;
    return a1;
}
