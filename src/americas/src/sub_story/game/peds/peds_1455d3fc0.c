#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d3fc0.h"
#include "americas/src/sub_story/game/task/ai_144838b90.h"

void sub_1455d3fc0(struct s_1455d3fc0_0 *a1, uint64_t a2, struct s_1455d3fc0_2 *a3)
{
    struct s_1455d3fc0_32 *v1;
    uint128_t v2;

    a3->f0x0_64 = a2;
    a3->f0x8_64 = *(uint64_u *)(*(uint64_u *)a1->f0x8_64 + 24);
    *(uint128_u *)((void *)a3 + 16) = 0;
    v1 = (struct s_1455d3fc0_32 *)a1->f0x8_64;
    v2 = *(uint128_u *)v1;
    *(uint128_u *)((void *)a3 + 48) = *(uint128_u *)((void *)v1 + 24);
    *(uint128_u *)((void *)a3 + 32) = v2;
    a3->f0x40_32 = v1->f0x28_32;
    return;
}
