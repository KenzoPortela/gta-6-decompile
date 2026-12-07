#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14136ccb0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_14136ccb0(uint64_t a1, struct s_14136ccc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14136ccc0(a2); return;
}

struct s_14136ccc0_0 *sub_14136ccc0(struct s_14136ccc0_0 *a1)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    a1->f0x10_32 = v1;
    a1->f0x40_32 = 0;
    a1->f0x30_32 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(v256_u *)((void *)a1 + 168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    return a1;
}
