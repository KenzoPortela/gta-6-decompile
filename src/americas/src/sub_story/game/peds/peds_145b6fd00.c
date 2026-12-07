#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b6fd00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/peds/peds_141d89630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b6fd00(uint32_t a1)
{
    struct s_141d89630_0 *v1;

    sub_145b6fd40();
    v1 = (struct s_141d89630_0 *)sub_144f97130(32);
    if (v1 != NULL) {
        sub_141d89630(v1, a1);
    }
    *(ptr_u *)&g_147bc4cf0 = v1;
    return;
}

void sub_145b6fd40(void)
{
    struct s_145b6fd40_32 *v1;
    struct s_145b6fd40_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b6fd40_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x6db663ab, 9);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 56);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc4ce8 = v1;
    sub_144fd9d80(v4);
    return;
}
