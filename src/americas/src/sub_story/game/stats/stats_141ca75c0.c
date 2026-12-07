#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca75c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_141d6d3b0.h"
#include "americas/src/sub_story/game/network/network_145ac0360.h"
#include "americas/src/sub_story/game/stats/stats_145b52a10.h"

void sub_141ca75c0(struct s_141d6d3b0_0 *a1, uint64_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    sub_145ac0360(&local_18, a2);
    sub_145b52a10(a1, 1); return;
}
