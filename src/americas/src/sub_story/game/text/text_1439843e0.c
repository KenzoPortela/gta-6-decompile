#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1439843e0.h"

struct s_1439843e0_0 *sub_1439843e0(struct s_1439843e0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146175480;
    v2 = *(v256_t *)&g_1461754a0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    *(v256_u *)((void *)a1 + 24) = v1;
    *(v256_u *)((void *)a1 + 56) = v2;
    a1->f0x58_32 = 0x3f000000;
    a1->f0x0_64 = 0xa1861b82e273e725;
    return a1;
}
