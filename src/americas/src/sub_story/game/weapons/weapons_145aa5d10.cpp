#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5d10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141fca910.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1429cb5f0.h"
#include "americas/src/sub_story/game/animation/animation_142bb2120.h"
#include "americas/src/sub_story/game/animation/animation_142bb2170.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

uint64_t sub_145aa5d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469be078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469be078)), ((uint64_t)(sub_145ec3b30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142bb2120)));
        *(uint64_u *)&g_1469bdff7 = sub_145aa5d70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa5d70(void)
{
    return sub_145aa5d80();
}

uint64_t sub_145aa5d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bdf88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bdf88)), ((uint64_t)(sub_142bb2170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb5f0)), ((uint64_t)(sub_141fca910)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
