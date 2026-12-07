#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a13350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/network/network_141fca910.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429c9c80.h"
#include "americas/src/sub_story/game/network/network_1429ca8e0.h"
#include "americas/src/sub_story/game/network/network_1429ca8f0.h"
#include "americas/src/sub_story/game/peds/peds_1429caf00.h"
#include "americas/src/sub_story/game/network/network_1429cb5b0.h"
#include "americas/src/sub_story/game/network/network_1429cb5c0.h"
#include "americas/src/sub_story/game/network/network_1429cb5d0.h"
#include "americas/src/sub_story/game/network/network_1429cb5e0.h"
#include "americas/src/sub_story/game/network/network_1429cb5f0.h"
#include "americas/src/sub_story/game/network/network_1429cb620.h"

uint64_t sub_145a13350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961018)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9c80)), ((uint64_t)(sub_1429c9cb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146960fdf = sub_145a133c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a133c0(void)
{
    return sub_145a133d0();
}

uint64_t sub_145a133d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695d600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695d600)), ((uint64_t)(sub_1429ca8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca8f0)), ((uint64_t)(sub_1429ca920)), ((uint64_t)(sub_1429ca930)));
        *(uint64_u *)&g_14695d2b5 = sub_145a13470();
        *(uint64_u *)&g_14695d351 = sub_145a13480();
        *(uint64_u *)&g_14695d3ad = sub_145a13490();
        *(uint64_u *)&g_14695d449 = sub_145a134a0();
        *(uint64_u *)&g_14695d4e5 = sub_145a134b0();
        *(uint64_u *)&g_14695d581 = sub_145a134c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13470(void)
{
    return sub_145a134d0();
}

uint64_t sub_145a13480(void)
{
    return sub_145a13520();
}

uint64_t sub_145a13490(void)
{
    return sub_145a13570();
}

uint64_t sub_145a134a0(void)
{
    return sub_145a135c0();
}

uint64_t sub_145a134b0(void)
{
    return sub_145a13610();
}

uint64_t sub_145a134c0(void)
{
    return sub_145a13660();
}

uint64_t sub_145a134d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957ac0)), ((uint64_t)(sub_1429cb620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957b18)), ((uint64_t)(sub_1429cb5e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb5f0)), ((uint64_t)(sub_141fca910)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957b90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957b90)), ((uint64_t)(sub_1429cb5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a135c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957be0)), ((uint64_t)(sub_1429cb5c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957c30)), ((uint64_t)(sub_1429cb5b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695aea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695aea8)), ((uint64_t)(sub_1429caf00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
