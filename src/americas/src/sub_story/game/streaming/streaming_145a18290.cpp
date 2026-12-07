#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a18290.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/network/network_1440338f0.h"
#include "americas/src/sub_story/game/network/network_144033930.h"
#include "americas/src/sub_story/game/peds/peds_1441c4110.h"
#include "americas/src/sub_story/game/network/network_1441c4fb0.h"
#include "americas/src/sub_story/game/network/network_1441c4fc0.h"
#include "americas/src/sub_story/game/network/network_1441c4fd0.h"
#include "americas/src/sub_story/game/network/network_1441c5080.h"
#include "americas/src/sub_story/game/network/network_1441c5090.h"
#include "americas/src/sub_story/game/network/network_1441c50a0.h"
#include "americas/src/sub_story/game/network/network_1441c50b0.h"
#include "americas/src/sub_story/game/network/network_1441c5140.h"
#include "americas/src/sub_story/game/network/network_1441c5150.h"
#include "americas/src/sub_story/game/network/network_1441c5160.h"
#include "americas/src/sub_story/game/network/network_1441c51d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c060.h"
#include "americas/src/sub_story/game/network/network_14585daf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac0a0.h"
#include "americas/src/sub_story/game/network/network_145f04a40.h"

uint64_t sub_145a18290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb2f58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb2f58)), ((uint64_t)(sub_145f04a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440338f0)), ((uint64_t)(sub_144033930)), ((uint64_t)(sub_1441c4110)));
        *(uint64_u *)&g_146cb2a69 = sub_14584c060();
        *(uint64_u *)&g_146cb2b31 = sub_14585db60();
        *(uint64_u *)&g_146cb2bf9 = sub_1459ac170();
        *(uint64_u *)&g_146cb2cc1 = sub_145a18340();
        *(uint64_u *)&g_146cb2d61 = sub_145a18350();
        *(uint64_u *)&g_146cb2de5 = sub_145a18360();
        *(uint64_u *)&g_146cb2ead = sub_145a18370();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18340(void)
{
    return sub_145a18380();
}

uint64_t sub_145a18350(void)
{
    return sub_145a18500();
}

uint64_t sub_145a18360(void)
{
    return sub_145a18440();
}

uint64_t sub_145a18370(void)
{
    return sub_145a185c0();
}

uint64_t sub_145a18380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb21b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb21b0)), ((uint64_t)(sub_1441c5140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146cb2137 = sub_145a183e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a183e0(void)
{
    return sub_145a183f0();
}

uint64_t sub_145a183f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb20e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb20e8)), ((uint64_t)(sub_1441c5150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c5160)), ((uint64_t)(sub_1441c51d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb2598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb2598)), ((uint64_t)(sub_1441c50a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146cb251f = sub_145a184a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a184a0(void)
{
    return sub_145a184b0();
}

uint64_t sub_145a184b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb24d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb24d0)), ((uint64_t)(sub_1441c50b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb28b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb28b0)), ((uint64_t)(sub_1441c4fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_1441c4fd0)));
        *(uint64_u *)&g_146cb2747 = sub_145a18560();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18560(void)
{
    return sub_145a18570();
}

uint64_t sub_145a18570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb26f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb26f8)), ((uint64_t)(sub_1441c5080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a185c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb29e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb29e8)), ((uint64_t)(sub_1441c4fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146cb2969 = sub_145a18620();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18620(void)
{
    return sub_145a18630();
}

uint64_t sub_145a18630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb2638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb2638)), ((uint64_t)(sub_1441c5090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
