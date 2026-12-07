#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901880.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/network/network_1420ab620.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a20.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143984490.h"
#include "americas/src/sub_story/game/streaming/streaming_1439844a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439844b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439844c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439844d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439844e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439844f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143984500.h"
#include "americas/src/sub_story/game/animation/animation_143984510.h"
#include "americas/src/sub_story/game/animation/animation_143984520.h"
#include "americas/src/sub_story/game/animation/animation_143984530.h"
#include "americas/src/sub_story/game/animation/animation_143984540.h"
#include "americas/src/sub_story/game/animation/animation_143984550.h"
#include "americas/src/sub_story/game/animation/animation_143984570.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458193c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a230.h"

uint64_t sub_145901880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdb1f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdb1f8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9a230)), ((uint64_t)(sub_143984490)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bdaebf = sub_145901950();
        *(uint64_u *)&g_146bdaf43 = sub_145901940();
        *(uint64_u *)&g_146bdb00b = sub_145901940();
        *(uint64_u *)&g_146bdb0ab = sub_145901940();
        *(uint64_u *)&g_146bdb107 = sub_145901940();
        *(uint64_u *)&g_146bdb163 = sub_145901940();
        *(uint64_u *)&g_146bdb1bf = sub_145901960();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145901940(void)
{
    return sub_145901970();
}

uint64_t sub_145901950(void)
{
    return sub_145901e10();
}

uint64_t sub_145901960(void)
{
    return sub_1459019c0();
}

uint64_t sub_145901970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda340)), ((uint64_t)(sub_143984550)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459019c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdacb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdacb0)), ((uint64_t)(sub_1439844b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab620)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bdab37 = sub_145901a40();
        *(uint64_u *)&g_146bdab93 = sub_145901a40();
        *(uint64_u *)&g_146bdabef = sub_145901a50();
        *(uint64_u *)&g_146bdac4b = sub_145901a60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145901a40(void)
{
    return sub_145901a70();
}

uint64_t sub_145901a50(void)
{
    return sub_145901b40();
}

uint64_t sub_145901a60(void)
{
    return sub_145901c70();
}

uint64_t sub_145901a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda8a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda8a8)), ((uint64_t)(sub_1439844d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bda80d = sub_145901bb0();
        *(uint64_u *)&g_146bda869 = sub_145901ae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145901ae0(void)
{
    return sub_145901af0();
}

uint64_t sub_145901af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda538)), ((uint64_t)(sub_143984520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145901b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda7c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda7c0)), ((uint64_t)(sub_1439844e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bda725 = sub_145901bb0();
        *(uint64_u *)&g_146bda781 = sub_145901bc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145901bb0(void)
{
    return sub_145901bd0();
}

uint64_t sub_145901bc0(void)
{
    return sub_145901c20();
}

uint64_t sub_145901bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda3d0)), ((uint64_t)(sub_143984540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145901c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda458)), ((uint64_t)(sub_143984530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145901c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdaad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdaad0)), ((uint64_t)(sub_1439844c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bda8ff = sub_145901bb0();
        *(uint64_u *)&g_146bda9df = sub_145901cf0();
        *(uint64_u *)&g_146bdaa3b = sub_145901d00();
        *(uint64_u *)&g_146bdaa97 = sub_145901d10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145901cf0(void)
{
    return sub_145901d20();
}

uint64_t sub_145901d00(void)
{
    return sub_145901d70();
}

uint64_t sub_145901d10(void)
{
    return sub_145901dc0();
}

uint64_t sub_145901d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda5c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda5c8)), ((uint64_t)(sub_143984510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145901d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda650)), ((uint64_t)(sub_143984500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145901dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda6d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda6d8)), ((uint64_t)(sub_1439844f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145901e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdae60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdae60)), ((uint64_t)(sub_1439844a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bdad0d = sub_145901e90();
        *(uint64_u *)&g_146bdad69 = sub_145901e90();
        *(uint64_u *)&g_146bdadc5 = sub_145901e90();
        *(uint64_u *)&g_146bdae21 = sub_145901e90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145901e90(void)
{
    return sub_145901ea0();
}

uint64_t sub_145901ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda158)), ((uint64_t)(sub_143984570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
