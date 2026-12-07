#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cad4a0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/animation/animation_142226aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/network_145b784b0.h"

struct s_144fd9d80_16 *sub_145cad4a0(void)
{
    struct s_145b78930_0 *v1;
    struct s_145cad4a0_32 *v2;
    uint64_t v3, v4;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5));
    v1 = (struct s_145b78930_0 *)sub_144f97130(48);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x180d6f9d, 512);
        sub_141bf2360();
        sub_145b78930(v1, (uint32_t)v3, 320, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14760e898 = v1;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}
