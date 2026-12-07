#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa9490.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_142baed10.h"
#include "americas/src/sub_story/game/animation/animation_1442879d0.h"
#include "americas/src/sub_story/game/animation/animation_144287a00.h"
#include "americas/src/sub_story/game/system/system_144287a40.h"
#include "americas/src/sub_story/game/animation/animation_144287a70.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d75a0.h"

uint64_t sub_145aa9490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb9c08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb9c08)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442879d0)), ((uint64_t)(sub_144287a00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cb9b8b = sub_145aa94f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa94f0(void)
{
    return sub_145aa9500();
}

uint64_t sub_145aa9500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb9b08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb9b08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144287a40)), ((uint64_t)(sub_144287a70)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
