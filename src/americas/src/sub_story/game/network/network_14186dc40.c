#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186dc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/audio/audio_14186dc90.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"

int32_t sub_14186dc40(struct s_140b44cc0_0 *a1, struct s_14186dc90_1 *a2)
{
    uint64_t v1;

    v1 = sub_1418bc600(a1, a2, 1, 0, 0, 0);
    if (v1 == 0) {
        return 12;
    }
    return sub_14186dc90(a1, a2, v1, 0);
}
