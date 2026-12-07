#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4be0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_14235ed60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e8d0.h"
#include "americas/src/sub_story/game/animation/animation_145caf580.h"
#include "americas/src/sub_story/game/physics/physics_145ebd050.h"

uint64_t sub_145aa4be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146923f78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146923f78)), ((uint64_t)(sub_145ebd050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146923eff = sub_145aa4c40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa4c40(void)
{
    return sub_145aa4c50();
}

uint64_t sub_145aa4c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146923eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146923eb0)), ((uint64_t)(sub_14281e8d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_145caf580)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
