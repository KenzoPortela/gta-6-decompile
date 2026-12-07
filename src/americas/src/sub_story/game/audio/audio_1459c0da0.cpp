#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c0da0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1670.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1427d11b0.h"
#include "americas/src/sub_story/game/peds/peds_1427d11e0.h"
#include "americas/src/sub_story/game/scene/scene_1436cd400.h"
#include "americas/src/sub_story/game/network/network_1436cd500.h"
#include "americas/src/sub_story/game/network/network_1436cd510.h"
#include "americas/src/sub_story/game/network/network_1436cd520.h"
#include "americas/src/sub_story/game/network/network_1436cd550.h"
#include "americas/src/sub_story/game/network/network_1436cd5d0.h"
#include "americas/src/sub_story/game/network/network_1436cd5e0.h"
#include "americas/src/sub_story/game/task/ai_145a63a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3760.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3770.h"

uint64_t sub_1459c0da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7ef38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7ef38)), ((uint64_t)(sub_145ee3760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d11b0)), ((uint64_t)(sub_1427d11e0)), ((uint64_t)(sub_1436cd400)));
        *(uint64_u *)&g_146b7ee31 = sub_1459c0e10();
        *(uint64_u *)&g_146b7eeb5 = sub_1459c0e20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c0e10(void)
{
    return sub_1459c0e30();
}

uint64_t sub_1459c0e20(void)
{
    return sub_1459c0e80();
}

uint64_t sub_1459c0e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7ede0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7ede0)), ((uint64_t)(sub_145ee3770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a63a30)), ((uint64_t)(sub_1436cd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c0e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7ed00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7ed00)), ((uint64_t)(sub_1436cd510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cd520)), ((uint64_t)(sub_1419b1670)), ((uint64_t)(sub_1436cd550)));
        *(uint64_u *)&g_146b7eb71 = sub_1459c0f00();
        *(uint64_u *)&g_146b7ebcd = sub_1459c0f00();
        *(uint64_u *)&g_146b7ec60 = sub_1459c0f10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c0f00(void)
{
    return sub_1459c0f20();
}

uint64_t sub_1459c0f10(void)
{
    return sub_1459c0f70();
}

uint64_t sub_1459c0f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7e890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7e890)), ((uint64_t)(sub_1436cd5e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c0f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7e9a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7e9a0)), ((uint64_t)(sub_1436cd5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
