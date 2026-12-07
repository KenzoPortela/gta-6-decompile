#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193b390.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"

struct s_14193b390_0 *sub_14193b390(struct s_14193b390_0 *a1, struct s_14193b390_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x24_8 = a2->f0x24_8;
    a1->f0x25_8 = a2->f0x25_8;
    a1->f0x14_64 = a2->f0x14_64;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x26_8 = a2->f0x26_8;
    return a1;
}
