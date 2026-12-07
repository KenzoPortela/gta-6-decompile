#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14081b150.h"

struct s_14081b150_0 *sub_14081b150(struct s_14081b150_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_64 = 0;
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    a1->f0xe0_32 = 0x358637bd;
    a1->f0xe4_16 = 0;
    a1->f0xe8_64 = 0xbf800000bf800000;
    a1->f0xf0_32 = 0xbf800000;
    a1->f0xf4_8 = 1;
    a1->f0xf9_8 = 0;
    a1->f0xf5_32 = 0;
    return a1;
}
