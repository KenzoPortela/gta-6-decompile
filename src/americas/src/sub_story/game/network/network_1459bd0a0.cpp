#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bd0a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0150.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0180.h"
#include "americas/src/sub_story/game/weapons/weapons_14316ebe0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316f0a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316f0b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316f0e0.h"

uint64_t sub_1459bd0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac0f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac0f00)), ((uint64_t)(sub_14316f080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_14316f090)));
        *(uint64_u *)&g_146ac0db9 = sub_1459bd180();
        *(uint64_u *)&g_146ac0e81 = sub_1459bd110();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd110(void)
{
    return sub_1459bd120();
}

uint64_t sub_1459bd120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac0d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac0d48)), ((uint64_t)(sub_14316f0a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14316f0b0)));
        *(uint64_u *)&g_146ac0ccb = sub_1459bd180();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd180(void)
{
    return sub_1459bd190();
}

uint64_t sub_1459bd190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac0c58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac0c58)), ((uint64_t)(sub_14316f0e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0150)), ((uint64_t)(sub_1424a0180)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
