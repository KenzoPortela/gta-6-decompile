#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418af0d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1418af100_0 *sub_1418af0d0(void)
{
    struct s_1418af100_0 *v1;

    v1 = (struct s_1418af100_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1418af100(v1);
    }
    return v1;
}

struct s_1418af100_0 *sub_1418af100(struct s_1418af100_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 28) = 0;
    return a1;
}
