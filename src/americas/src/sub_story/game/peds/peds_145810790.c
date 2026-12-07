#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145810790.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1427712f0.h"

struct s_145810790_0 *sub_145810790(struct s_145810790_0 *a1)
{
    v256_t v1;

    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0;
    sub_145810810((void *)a1 + 40);
    v1 = *(v256_t *)&g_146161ca0;
    a1->f0x34_32 = 0;
    *(v256_u *)((void *)a1 + 56) = v1;
    *(uint64_u *)((void *)a1 + 88) = 0x3e4ccccd3f800000;
    *(uint64_u *)((void *)a1 + 96) = 0x3f80000000000000;
    a1->f0x68_32 = 0;
    *(v256_u *)((void *)a1 + 108) = v1;
    *(uint64_u *)((void *)a1 + 140) = 0x3e4ccccd3f800000;
    *(uint64_u *)((void *)a1 + 148) = 0x3f80000000000000;
    a1->f0xa4_64 = 0;
    a1->f0xac_64 = 0xffffffffffffffff;
    a1->f0xb4_32 = 0xffffffff;
    return a1;
}

struct s_145810810_0 *sub_145810810(struct s_145810810_0 *a1)
{
    a1->f0x0_64 = 0x3f80000000000000;
    a1->f0x8_32 = 0;
    return a1;
}
