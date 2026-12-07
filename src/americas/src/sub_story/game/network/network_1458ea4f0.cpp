#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ea4f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/task/ai_1426454d0.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439846b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439846c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439846d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439846e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439846f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143984700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143984710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143984720.h"
#include "americas/src/sub_story/game/scene/scene_143984730.h"
#include "americas/src/sub_story/game/scene/scene_143984740.h"
#include "americas/src/sub_story/game/scene/scene_143984750.h"
#include "americas/src/sub_story/game/scene/scene_143984760.h"
#include "americas/src/sub_story/game/scene/scene_143984770.h"
#include "americas/src/sub_story/game/scene/scene_143984780.h"
#include "americas/src/sub_story/game/scene/scene_143984790.h"
#include "americas/src/sub_story/game/scene/scene_1439847a0.h"
#include "americas/src/sub_story/game/scene/scene_1439847b0.h"
#include "americas/src/sub_story/game/scene/scene_1439847c0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/scene/scene_145819430.h"
#include "americas/src/sub_story/game/physics/physics_145ba4440.h"

uint64_t sub_1458ea4f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd6dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd6dc8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ba4440)), ((uint64_t)(sub_1439847c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bd6cd7 = sub_1458ea580();
        *(uint64_u *)&g_146bd6d33 = sub_1458ea580();
        *(uint64_u *)&g_146bd6d8f = sub_1458ea580();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea580(void)
{
    return sub_1458ea590();
}

uint64_t sub_1458ea590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd7718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd7718)), ((uint64_t)(sub_143984710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984720)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd767d = sub_1458ea600();
        *(uint64_u *)&g_146bd76d9 = sub_1458ea610();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea600(void)
{
    return sub_1458ea620();
}

uint64_t sub_1458ea610(void)
{
    return sub_1458ea6b0();
}

uint64_t sub_1458ea620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd7548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd7548)), ((uint64_t)(sub_143984750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984760)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd74b1 = sub_1458ea690();
        *(uint64_u *)&g_146bd750d = sub_1458ea6a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea690(void)
{
    return sub_1458ea820();
}

uint64_t sub_1458ea6a0(void)
{
    return sub_1458ea740();
}

uint64_t sub_1458ea6b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd7630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd7630)), ((uint64_t)(sub_143984730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984740)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd7595 = sub_1458ea720();
        *(uint64_u *)&g_146bd75f1 = sub_1458ea730();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea720(void)
{
    return sub_1458ea900();
}

uint64_t sub_1458ea730(void)
{
    return sub_1458ea9e0();
}

uint64_t sub_1458ea740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd7040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd7040)), ((uint64_t)(sub_1439847a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647350)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd6eed = sub_1458ea7c0();
        *(uint64_u *)&g_146bd6f49 = sub_1458ea7c0();
        *(uint64_u *)&g_146bd6fa5 = sub_1458ea7c0();
        *(uint64_u *)&g_146bd7001 = sub_1458ea7c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea7c0(void)
{
    return sub_1458ea7d0();
}

uint64_t sub_1458ea7d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd6e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd6e98)), ((uint64_t)(sub_1439847b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd71e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd71e8)), ((uint64_t)(sub_143984780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984790)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd7099 = sub_1458ea8a0();
        *(uint64_u *)&g_146bd70f5 = sub_1458ea8a0();
        *(uint64_u *)&g_146bd7151 = sub_1458ea8a0();
        *(uint64_u *)&g_146bd71ad = sub_1458ea8a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea8a0(void)
{
    return sub_1458ea8b0();
}

uint64_t sub_1458ea8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd7440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd7440)), ((uint64_t)(sub_143984770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd7c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd7c70)), ((uint64_t)(sub_1439846e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439846f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd7b1d = sub_1458ea980();
        *(uint64_u *)&g_146bd7b79 = sub_1458ea980();
        *(uint64_u *)&g_146bd7bd5 = sub_1458ea980();
        *(uint64_u *)&g_146bd7c31 = sub_1458ea980();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea980(void)
{
    return sub_1458ea990();
}

uint64_t sub_1458ea990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd7a90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd7a90)), ((uint64_t)(sub_143984700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426454d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd8070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd8070)), ((uint64_t)(sub_1439846b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426454d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd7ec5 = sub_1458eaa80();
        *(uint64_u *)&g_146bd7f21 = sub_1458eaa70();
        *(uint64_u *)&g_146bd7f7d = sub_1458eaa70();
        *(uint64_u *)&g_146bd7fd9 = sub_1458eaa70();
        *(uint64_u *)&g_146bd8035 = sub_1458eaa70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458eaa70(void)
{
    return sub_1458eaa90();
}

uint64_t sub_1458eaa80(void)
{
    return sub_1458eaae0();
}

uint64_t sub_1458eaa90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd7e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd7e40)), ((uint64_t)(sub_1439846c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458eaae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd7d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd7d88)), ((uint64_t)(sub_1439846d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
