#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b101d0.h"

struct s_143b101d0_0 *sub_143b101d0(struct s_143b101d0_0 *a1, uint32_t a2, float a3)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = a2;
    a1->f0x8_32 = as_u32(a3);
    a1->f0xc_32 = 0xbf800000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f800000;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0x3f800000;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    a1->f0xb8_32 = 0x40490fdb;
    return a1;
}
