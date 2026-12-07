#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e9f0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/physics/physics_142ba9ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_145a9e9f0(void)
{
    struct s_145a9e9f0_32 *v1;

    sub_141d4a990();
    v1 = *(ptr_u *)&g_14abbeef0;
    sub_145a9ea30((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xea8eb39b, 5100));
    return sub_14107fff0();
}

void sub_145a9ea30(uint64_t a1)
{
    sub_1417abae0(&g_14a95df18, 432, a1, 8); return;
}
