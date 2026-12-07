#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5a990.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/scene/scene_14277a0a0.h"
#include "americas/src/sub_story/game/scene/scene_14277a160.h"
#include "americas/src/sub_story/game/scene/scene_14277a170.h"
#include "americas/src/sub_story/game/scene/scene_14277a1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebbd90.h"

uint64_t sub_145a5a990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911030)), ((uint64_t)(sub_145ebbd90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14277a0a0)));
        *(uint64_u *)&g_146910f6f = sub_145a5a9f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a9f0(void)
{
    return sub_145a5aa00();
}

uint64_t sub_145a5aa00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146910ef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146910ef0)), ((uint64_t)(sub_14277a160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277a170)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146910e1f = sub_145a5aa60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5aa60(void)
{
    return sub_145a5aa70();
}

uint64_t sub_145a5aa70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146910d80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146910d80)), ((uint64_t)(sub_14277a1a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
