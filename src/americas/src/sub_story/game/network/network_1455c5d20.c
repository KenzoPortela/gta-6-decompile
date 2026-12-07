#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c5d20.h"

void sub_1455c5d20(struct s_1455c5d20_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 544;
    v2 = a1->f0x224_32;
    *(uint128_t *)v1 = v_shuffle64x2(insert128(*(uint128_t *)v1, (uint32_t)((v2 & 0xfdffffff) + ((uint64_t)(v2 & 0x400000) << 3)), 32, 32), *(uint128_u *)((void *)a1 + 552), 0, 2) & *(uint128_u *)&g_1492dd4c0;
    a1->f0x230_32 = 0;
    return;
}
