#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abd610.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

int32_t sub_145abd610(void)
{
    struct s_145abd610_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14abbeef0;
    sub_145abd660((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa0d70261, 2048));
    v2 = sub_1409d3e70(0x54da01c1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint8_t *)&g_1469c3f40 = v2;
    return v2;
}

void sub_145abd660(uint64_t a1)
{
    sub_1417abae0(&g_149fe6528, 528, a1, 16); return;
}
