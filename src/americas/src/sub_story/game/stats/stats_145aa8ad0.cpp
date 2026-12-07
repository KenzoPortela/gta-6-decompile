#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa8ad0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142960990.h"
#include "americas/src/sub_story/game/stats/stats_1429609c0.h"
#include "americas/src/sub_story/game/network/network_143ed45b0.h"
#include "americas/src/sub_story/game/network/network_143ed45c0.h"
#include "americas/src/sub_story/game/network/network_143ed45f0.h"
#include "americas/src/sub_story/game/network/network_143ed4600.h"

uint64_t sub_145aa8ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6a158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6a158)), ((uint64_t)(sub_143ed45b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed45c0)), ((uint64_t)(sub_143ed45f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c6a0e9 = sub_145aa8b30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa8b30(void)
{
    return sub_145aa8b40();
}

uint64_t sub_145aa8b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6a098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6a098)), ((uint64_t)(sub_143ed4600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960990)), ((uint64_t)(sub_1429609c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
