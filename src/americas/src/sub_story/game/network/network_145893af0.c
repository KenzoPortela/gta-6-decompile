#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145893af0.h"
#include "americas/src/sub_story/game/peds/peds_14281eff0.h"

struct s_145893af0_0 *sub_145893af0(struct s_145893af0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461623a0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    a1->f0x38_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x60_64 = 0x500000004;
    a1->f0x58_32 = 0;
    a1->f0x68_64 = 0x3f0ccccd3e19999a;
    a1->f0x70_64 = 0x14bf800000;
    *(uint64_u *)((void *)a1 + 120) = 0xbf8000003f800000;
    *(uint64_u *)((void *)a1 + 128) = 0x3f8000003f800000;
    a1->f0x88_64 = 0x40a000003f800000;
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 176) = v1;
    a1->f0xd0_64 = 0x100000000;
    a1->f0xe8_64 = 0;
    *(uint128_u *)((void *)a1 + 216) = 0;
    return a1;
}
