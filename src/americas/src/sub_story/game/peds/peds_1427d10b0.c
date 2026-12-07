#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d10b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/peds/peds_1427cec90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_144fd9d80_16 *sub_1427d10b0(void)
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_18;

    *(uint32_u *)&g_1478ae3d4 = 0;
    v1 = *(uint64_u *)&g_1478ae3d8;
    if (v1 != (uint64_t)&g_1478ae3e0) {
        sub_144fc9930(&local_18, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_18);
    }
    *(uint32_u *)&g_1478ae3d0 = 4;
    *(uint64_u *)&g_1478ae3d8 = 0;
    sub_144fc9930(&local_18, 0);
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_18);
    *(uint64_u *)&g_1478ae3d8 = 0;
    return v2;
}
