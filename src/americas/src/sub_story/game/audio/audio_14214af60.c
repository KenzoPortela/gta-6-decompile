#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214af60.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/stats/stats_1413cfdc0.h"

int32_t sub_14214af60(void *a1, struct s_14214af60_1 *a2)
{
    struct s_1413cfe10_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1413cfe10_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    return sub_1413cfe10(v1, &local_18);
}
