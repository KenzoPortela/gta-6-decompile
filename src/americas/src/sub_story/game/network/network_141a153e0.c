#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a153e0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"

struct s_141a153e0_0 *sub_141a153e0(struct s_141a153e0_0 *a1)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x24_8 = 2;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x3c_64 = 1;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 100) = v256(0, 0, 0, 0);
    a1->f0x84_32 = 0xffffffff;
    a1->f0x88_64 = 0x1ffff00000000;
    a1->f0x90_64 = 0;
    sub_14540ab70((void *)a1 + 152);
    return a1;
}
