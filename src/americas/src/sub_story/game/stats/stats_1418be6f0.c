#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418be6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1418be6f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_1418be720(v1);
    }
    return v1;
}

void *sub_1418be720(void *a1)
{
    *(uint64_u *)a1 = 0xbf800000;
    *(uint128_t *)(a1 + 16) = 0;
    return a1;
}
