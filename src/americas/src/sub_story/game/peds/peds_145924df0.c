#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145924df0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/stats_1404e5520.h"
#include "americas/src/sub_story/game/network/network_141c39e10.h"

int32_t sub_145924df0(struct s_1404e5520_0 *a1, void *a2)
{
    uint8_t local_38[24];

    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    sub_141c39e10(local_38, "%I64u");
    return sub_1404e5520(a1, a2, local_38);
}
