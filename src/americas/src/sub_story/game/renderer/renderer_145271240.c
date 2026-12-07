#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145271240.h"
#include "americas/src/sub_story/game/task/ai_1403e3df0.h"

struct s_145271240_0 *sub_145271240(struct s_145271240_0 *a1, struct s_145271240_1 *a2)
{
    sub_145271320(a1, a2);
    sub_145271320((void *)a1 + 192, (void *)a2 + 192);
    sub_145271320((void *)a1 + 384, (void *)a2 + 384);
    sub_145271320((void *)a1 + 576, (void *)a2 + 576);
    sub_145271320((void *)a1 + 768, (void *)a2 + 768);
    sub_145271320((void *)a1 + 960, (void *)a2 + 960);
    sub_145271320((void *)a1 + 1152, (void *)a2 + 1152);
    sub_145271320((void *)a1 + 1344, (void *)a2 + 1344);
    sub_145271320((void *)a1 + 1536, (void *)a2 + 1536);
    sub_145271320((void *)a1 + 1728, (void *)a2 + 1728);
    a1->f0x780_8 = a2->f0x780_8;
    a1->f0x781_8 = a2->f0x781_8;
    return a1;
}

struct s_145271320_0 *sub_145271320(struct s_145271320_0 *a1, struct s_145271320_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
    a1->f0x84_8 = a2->f0x84_8;
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0x80_32 = a2->f0x80_32;
    a1->f0x85_8 = a2->f0x85_8;
    a1->f0x86_8 = 0;
    a1->f0x9c_8 = a2->f0x9c_8;
    a1->f0x90_64 = a2->f0x90_64;
    a1->f0x98_32 = a2->f0x98_32;
    a1->f0x9d_8 = a2->f0x9d_8;
    a1->f0x9e_8 = 0;
    a1->f0xa0_64 = a2->f0xa0_64;
    a1->f0xa8_32 = a2->f0xa8_32;
    a1->f0xac_32 = a2->f0xac_32;
    a1->f0xb0_8 = a2->f0xb0_8;
    return a1;
}
