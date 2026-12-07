#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf4450.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/system/system_141cf4430.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c910.h"
#include "americas/src/sub_story/game/network/network_145c8ece0.h"

void sub_141cf4450(struct s_141cf4450_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    a1->f0x84_32 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    sub_14263c910(a1, sub_145c8ece0());
    if (a1->f0x20_64 == 0) {
        sub_14034c8c0(&local_18, 0);
        v1 = local_18;
        a1->f0x20_64 = v1;
        a1->f0x28_64 = v1;
    }
    return;
}
