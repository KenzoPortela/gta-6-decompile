#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aac5e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/scene/scene_142132470.h"
#include "americas/src/sub_story/game/network/network_142b43ed0.h"
#include "americas/src/sub_story/game/network/network_1449868f0.h"

uint64_t sub_141aac5e0(void)
{
    return sub_141aac5f0();
}

uint64_t sub_141aac5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf4a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf4a8)), ((uint64_t)(sub_1449868f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43ed0)), ((uint64_t)(sub_142132470)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
