#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214fb80.h"
#include "americas/src/sub_story/game/stats/stats_1418af710.h"

void sub_14214fb80(void *a1, struct s_14214fb80_1 *a2)
{
    struct s_1418af760_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1418af760_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_1418af760(v1, &local_18);
    return;
}
