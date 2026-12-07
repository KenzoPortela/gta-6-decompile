#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599a5a0.h"

struct s_14599a5a0_0 *sub_14599a5a0(struct s_14599a5a0_0 *a1)
{
    v256_t v1, v2;

    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    a1->f0x20_64 = 0x3f8000003f800000;
    v1 = *(v256_t *)&g_146175b60;
    a1->f0x28_32 = 5;
    *(v256_u *)((void *)a1 + 44) = v1;
    *(v256_u *)((void *)a1 + 76) = *(v256_t *)&g_146175b80;
    v2 = *(v256_t *)&g_146175ba0;
    a1->f0x70_64 = 0;
    *(v256_u *)((void *)a1 + 120) = v2;
    *(uint64_u *)((void *)a1 + 152) = 0x40a2a99b3f000000;
    *(uint64_u *)((void *)a1 + 160) = 0x3fc0000040490fdb;
    a1->f0xa8_64 = 0x400000003f800000;
    *(uint128_t *)((void *)a1 + 176) = 0;
    *(uint64_u *)((void *)a1 + 192) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 200) = 0x40400000;
    a1->f0xd0_64 = 0x4000000000000000;
    return a1;
}
