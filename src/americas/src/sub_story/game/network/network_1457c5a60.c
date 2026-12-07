#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c5a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/stats/stats_1457c5af0.h"

int32_t sub_1457c5a60(uint32_t a1, void *a2)
{
    struct s_1457c5af0_0 *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (struct s_1457c5af0_0 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = sub_1457c5af0(v1, &local_18);
    }
    return v2;
}
