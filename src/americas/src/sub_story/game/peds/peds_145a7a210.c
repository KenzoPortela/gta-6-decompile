#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7a210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

int8_t sub_145a7a210(void)
{
    sub_145a7a220();
    return 1;
}

void sub_145a7a220(void)
{
    sub_145a7a230(); return;
}

void sub_145a7a230(void)
{
    struct s_145a7a230_32 *v1;
    struct s_145a7a230_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145a7a230_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x109b2eac, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 152);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492de7c0 = v1;
    sub_144fd9d80(v4);
    return;
}
