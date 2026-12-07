#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144e4ba50.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

int32_t sub_144e4ba50(struct s_144e4ba50_0 *a1)
{
    uint64_t v1, v2;
    int32_t v3;
    uint32_t v4;

    v1 = sub_144e4ba80();
    v2 = sub_14003ac60(a1, (uint32_t)v1);
    if (a1->f0x24_8 == 0) {
        v3 = a1->f0x1c_32;
        if (v3 < 1) {
            v2 = (uint32_t)v3;
        } else {
            v4 = v3 - a1->f0x4_32;
            a1->f0x1c_32 = v4;
            v2 = v4;
        }
    }
    return v2;
}
