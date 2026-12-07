#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bec0e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/vfx/vfx_141aece30.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/network/network_141de62c0.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145bec0e0(void)
{
    sub_141b37510(251, &g_147894ef0, 1);
    sub_145bec110();
    sub_141de62c0(); return;
}

void sub_145bec110(void)
{
    struct s_145bec110_32 *v1;
    struct s_145bec110_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bec110_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x2c1f0ac4, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 528);
    }
    v4 = local_10;
    *(ptr_u *)&g_147894ee8 = v1;
    sub_144fd9d80(v4);
    return;
}
