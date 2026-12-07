#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414851c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1414851f0_0 *sub_1414851c0(void)
{
    struct s_1414851f0_0 *v1;

    v1 = (struct s_1414851f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        sub_1414851f0(v1);
    }
    return v1;
}

struct s_1414851f0_0 *sub_1414851f0(struct s_1414851f0_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 72) = 0xbf800000bf800000;
    a1->f0x50_32 = 0xbf800000;
    a1->f0x54_16 = 0xff3f;
    a1->f0x56_8 = 255;
    *(uint128_u *)((void *)a1 + 88) = 0;
    *(uint128_u *)((void *)a1 + 100) = 0;
    a1->f0x78_64 = 0x42480000;
    return a1;
}
