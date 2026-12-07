#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d6540.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d0bea0.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c34e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c34f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3520.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3550.h"

uint64_t sub_1459d6540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146853760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146853760)), ((uint64_t)(sub_1422ac4a0)));
        *(uint64_u *)&g_1468536c7 = sub_1459d6590();
        *(uint64_u *)&g_146853723 = sub_1459d65a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6590(void)
{
    return sub_1459d6660();
}

uint64_t sub_1459d65a0(void)
{
    return sub_1459d65b0();
}

uint64_t sub_1459d65b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146853340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146853340)), ((uint64_t)(sub_1422c3790)));
        *(uint64_u *)&g_14685323d = sub_141a5bf10();
        *(uint64_u *)&g_1468532c5 = sub_1459d6600();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6600(void)
{
    return sub_1459d6610();
}

uint64_t sub_1459d6610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468533d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468533d8)), ((uint64_t)(sub_1422c3730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c3740)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146853978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146853978)), ((uint64_t)(sub_140d0bea0)));
        *(uint64_u *)&g_1468537e9 = sub_141a5bf10();
        *(uint64_u *)&g_146853845 = sub_1459d66c0();
        *(uint64_u *)&g_1468538a1 = sub_1459d66d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d66c0(void)
{
    return sub_1459d6730();
}

uint64_t sub_1459d66d0(void)
{
    return sub_1459d66e0();
}

uint64_t sub_1459d66e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468535e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468535e0)), ((uint64_t)(sub_1422c3590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c35a0)), ((uint64_t)(sub_1422c35d0)), ((uint64_t)(sub_1422c35e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146853c58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146853c58)), ((uint64_t)(sub_1422c34e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c34f0)), ((uint64_t)(sub_1422c3520)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}
