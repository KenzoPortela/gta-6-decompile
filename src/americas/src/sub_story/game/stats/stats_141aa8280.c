#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aa8280.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"

struct s_141aa82c0_0 *sub_141aa8280(struct s_141aa82c0_0 *a1)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_28 = 0;
    sub_141aa82c0(a1, &local_28, &local_18);
    return a1;
}

struct s_141aa82c0_0 *sub_141aa82c0(struct s_141aa82c0_0 *a1, void *a2, void *a3)
{
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a3;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return a1;
}
