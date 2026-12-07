#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d2020.h"
#include "americas/src/sub_story/game/text/text_1458d20c0.h"

struct s_1458d2020_0 *sub_1458d2020(struct s_1458d2020_0 *a1)
{
    v256_t v1;

    a1->f0x0_16 = 1;
    a1->f0x4_64 = 0x40a000003f000000;
    a1->f0xc_32 = 0x41a00000;
    sub_1458d20c0((void *)a1 + 16);
    sub_1458d20c0((void *)a1 + 28);
    a1->f0x28_8 = 1;
    *(uint64_u *)((void *)a1 + 44) = 500;
    *(uint64_u *)((void *)a1 + 52) = 0x3e800000000;
    v1 = *(v256_t *)&g_146184e00;
    a1->f0x3c_64 = 0x1f400000000;
    a1->f0x44_32 = 750;
    *(v256_u *)((void *)a1 + 72) = v1;
    a1->f0x68_64 = 0xc020000041f00000;
    a1->f0x70_32 = 500;
    a1->f0x74_8 = 1;
    *(uint128_u *)((void *)a1 + 120) = 0;
    return a1;
}
