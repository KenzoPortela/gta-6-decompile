#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141196090.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"

struct s_141196090_0 *sub_141196090(struct s_141196090_0 *a1)
{
    sub_140df0f60(a1);
    a1->f0x50_32 = 0xffffffff;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    *(v256_u *)((void *)a1 + 84) = v256(0, 0, 0, 0);
    a1->f0x88_32 = 0x3f800000;
    a1->f0xa0_64 = 0xbf80000000000000;
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(v256_u *)((void *)a1 + 168) = v256(0, 0, 0, 0);
    return a1;
}
