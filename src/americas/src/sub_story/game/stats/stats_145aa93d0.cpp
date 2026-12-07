#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa93d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_142baed20.h"
#include "americas/src/sub_story/game/animation/animation_144287a80.h"
#include "americas/src/sub_story/game/animation/animation_144287ab0.h"
#include "americas/src/sub_story/game/animation/animation_144287af0.h"
#include "americas/src/sub_story/game/animation/animation_144287b20.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d75b0.h"

uint64_t sub_145aa93d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb9998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb9998)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144287a80)), ((uint64_t)(sub_144287ab0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cb991b = sub_145aa9430();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9430(void)
{
    return sub_145aa9440();
}

uint64_t sub_145aa9440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb9840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb9840)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144287af0)), ((uint64_t)(sub_144287b20)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
