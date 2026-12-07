#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414aaf50.h"
#include "americas/src/sub_story/game/peds/peds_1414ab020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1414aaf80_0 *sub_1414aaf50(void)
{
    struct s_1414aaf80_0 *v1;

    v1 = (struct s_1414aaf80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        sub_1414aaf80(v1);
    }
    return v1;
}

struct s_1414aaf80_0 *sub_1414aaf80(struct s_1414aaf80_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146175e20;
    a1->f0x8_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0xc_64 = 1;
    a1->f0x14_32 = 0;
    *(v256_u *)((void *)a1 + 24) = v1;
    a1->f0x38_64 = 0x3f80000000000000;
    a1->f0x40_64 = (uint64_t)&g_146520eb8;
    a1->f0x48_32 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    a1->f0x68_64 = 0x3f80000000000000;
    sub_1414ab020((void *)a1 + 112);
    a1->f0x0_32 = 0x1d632ba1;
    *(uint128_u *)((void *)a1 + 176) = 0;
    a1->f0xc0_64 = 0;
    return a1;
}
