#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b07060.h"

struct s_145b07060_0 *sub_145b07060(struct s_145b07060_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616a3a0;
    *(v256_u *)a1 = *(v256_t *)&g_14616a340;
    a1->f0x20_32 = 0x40000000;
    a1->f0x24_8 = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x4040000040000000;
    *(uint64_u *)((void *)a1 + 48) = 0x3dcccccd3e19999a;
    *(uint128_t *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3fe33333400b3333;
    *(uint64_u *)((void *)a1 + 88) = 0x400b333340000000;
    *(uint64_u *)((void *)a1 + 96) = 0x3fe33333406ccccd;
    *(uint64_u *)((void *)a1 + 104) = 0x406ccccd40000000;
    *(v256_u *)((void *)a1 + 112) = v1;
    a1->f0x90_64 = 0x3f8000003f800000;
    a1->f0x98_32 = 600;
    return a1;
}
