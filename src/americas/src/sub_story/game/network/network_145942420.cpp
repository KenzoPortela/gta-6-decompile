#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145942420.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a20.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439847d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439847e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439847f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143984800.h"
#include "americas/src/sub_story/game/scene/scene_143984810.h"
#include "americas/src/sub_story/game/scene/scene_143984820.h"
#include "americas/src/sub_story/game/scene/scene_143984830.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145819440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9a320.h"

uint64_t sub_145942420(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bd6b50;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bd6b50, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d9a320, sub_1439847d0, sub_140c10490);
        *(uint64_u *)&g_146bd67ab = sub_145942500();
        *(uint64_u *)&g_146bd6807 = sub_145942500();
        *(uint64_u *)&g_146bd6863 = sub_145942510();
        *(uint64_u *)&g_146bd68bf = sub_145942510();
        *(uint64_u *)&g_146bd691b = sub_145942520();
        *(uint64_u *)&g_146bd6977 = sub_145942520();
        *(uint64_u *)&g_146bd69d3 = sub_145942530();
        *(uint64_u *)&g_146bd6a2f = sub_145942530();
        *(uint64_u *)&g_146bd6a8b = sub_145942540();
        *(uint64_u *)&g_146bd6ae7 = sub_145942550();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145942500(void)
{
    return sub_145942600();
}

uint64_t sub_145942510(void)
{
    return sub_145942560();
}

uint64_t sub_145942520(void)
{
    return sub_1459425b0();
}

uint64_t sub_145942530(void)
{
    return sub_145942650();
}

uint64_t sub_145942540(void)
{
    return sub_1459426a0();
}

uint64_t sub_145942550(void)
{
    return sub_1459426f0();
}

uint64_t sub_145942560(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bd5e90;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bd5e90, sub_143984830);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142647350, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459425b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bd6200;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bd6200, sub_143984820);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a4a20, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145942600(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bd63b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bd63b8, sub_143984810);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a52e0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145942650(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bd65c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bd65c0, sub_143984800);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235eaf0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459426a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bd6690;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bd6690, sub_1439847f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459426f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bd6748;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bd6748, sub_1439847e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
