#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143011b60.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad30.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_145a79f60.h"

uint64_t sub_143011b60(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_48[64];

    v1 = a1;
    if (a2 < 0) {
        sub_142234410(local_48, "CHEAT%d", v1);
    } else {
        sub_142234410(local_48, "CHEAT%d_%d", v1, (uint32_t)a2);
    }
    v2 = (void *)sub_143d9ad30(local_48);
    sub_144ec8b40();
    return sub_145a79f60(sub_1401268f0(), v2);
}
