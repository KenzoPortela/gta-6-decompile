#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ccb820.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/scene/scene_14277c1d0.h"
#include "americas/src/sub_story/game/scene/scene_14277c1e0.h"
#include "americas/src/sub_story/game/network/network_1458131e0.h"

uint64_t sub_145ccb820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a50cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a50cf8)), ((uint64_t)(sub_14277c1d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14277c1e0)));
        *(uint64_u *)&g_14690de67 = sub_1458131e0();
    }
    return (uint64_t)v1;
}
