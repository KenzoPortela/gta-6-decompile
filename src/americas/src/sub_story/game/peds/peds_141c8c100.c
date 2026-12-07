#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c8c100.h"
#include "americas/src/sub_story/game/peds/peds_141c8c180.h"

struct s_141c8c100_0 *sub_141c8c100(struct s_141c8c100_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146171e60;
    v2 = *(v256_t *)&g_146171e80;
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(v256_u *)((void *)a1 + 36) = v2;
    sub_141c8c180((void *)a1 + 80);
    sub_141c8c180((void *)a1 + 116);
    a1->f0x98_64 = 0;
    a1->f0xa0_8 = 0;
    a1->f0xa4_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 168) = 0;
    a1->f0xb8_8 = 255;
    return a1;
}
