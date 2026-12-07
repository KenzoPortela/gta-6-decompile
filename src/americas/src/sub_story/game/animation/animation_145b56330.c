#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b56330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_145b56330(void)
{
    struct s_145b56330_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_141d6fdc0(*(uint64_u *)&g_14abbeef0, 0x4dc9332c);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5));
    v1 = (struct s_145b56330_32 *)sub_144f97130(56);
    v1->f0x20_64 = 0;
    sub_141895e90(v1, 512, 32);
    v2 = local_18;
    *(ptr_u *)&g_14751aa50 = v1;
    sub_144fd9d80(v2);
    return;
}
