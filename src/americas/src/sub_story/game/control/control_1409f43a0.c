#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f43a0.h"
#include "americas/src/sub_story/game/control/control_1409f4410.h"

struct s_1409f43a0_0 *sub_1409f43a0(struct s_1409f43a0_0 *a1)
{
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1409f4410((void *)a1 + 56);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 136) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 144) = 0x3f800000bf800000;
    a1->f0x98_64 = 0x3f800000bf800000;
    a1->f0xa0_64 = 0xffffffff00000000;
    return a1;
}
