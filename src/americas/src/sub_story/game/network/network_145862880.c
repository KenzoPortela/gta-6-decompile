#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862880.h"
#include "americas/src/sub_story/game/network/network_1458628d0.h"

struct s_145862880_0 *sub_145862880(struct s_145862880_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 84) = v256(0, 0, 0, 0);
    a1->f0x74_32 = 0;
    sub_1458628d0(a1);
    return a1;
}
