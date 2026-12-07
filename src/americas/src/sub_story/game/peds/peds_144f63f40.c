#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"

struct s_144f63f40_0 *sub_144f63f40(struct s_144f63f40_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x20_64 = 0;
    a1->f0x8_32 = 2;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 256;
    *(uint128_u *)((void *)a1 + 1064) = 0;
    a1->f0x438_64 = 0;
    *(uint64_u *)((void *)a1 + 1088) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 1096) = 0x7f8000007f800000;
    *(v256_u *)((void *)a1 + 1104) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 1136) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1144) = 0xffffffffffffffff;
    a1->f0x480_64 = 0;
    a1->f0x488_32 = 0;
    a1->f0x48c_8 = 14;
    a1->f0x48d_64 = 0;
    return a1;
}
