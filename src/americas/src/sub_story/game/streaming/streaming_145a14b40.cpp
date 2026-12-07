#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14b40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/task/ai_141535250.h"
#include "americas/src/sub_story/game/network/network_141fca8c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/animation/animation_142bb0810.h"
#include "americas/src/sub_story/game/animation/animation_142bb0840.h"
#include "americas/src/sub_story/game/animation/animation_142bb0860.h"
#include "americas/src/sub_story/game/animation/animation_142bb0870.h"
#include "americas/src/sub_story/game/animation/animation_142bb08a0.h"
#include "americas/src/sub_story/game/animation/animation_142bb0950.h"
#include "americas/src/sub_story/game/animation/animation_142bb0960.h"
#include "americas/src/sub_story/game/animation/animation_142bb0990.h"
#include "americas/src/sub_story/game/animation/animation_142bb09b0.h"
#include "americas/src/sub_story/game/animation/animation_142bb09c0.h"
#include "americas/src/sub_story/game/animation/animation_142bb0a10.h"
#include "americas/src/sub_story/game/animation/animation_142bb0a40.h"
#include "americas/src/sub_story/game/animation/animation_142bb0a50.h"
#include "americas/src/sub_story/game/animation/animation_142bb0a60.h"
#include "americas/src/sub_story/game/animation/animation_142bb0a90.h"
#include "americas/src/sub_story/game/animation/animation_142bb0aa0.h"
#include "americas/src/sub_story/game/animation/animation_142bc3b90.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

uint64_t sub_145a14b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c1130)), ((uint64_t)(sub_145ec3b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0810)), ((uint64_t)(sub_142bb0840)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_1469c10af = sub_145a14ba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14ba0(void)
{
    return sub_145a14bb0();
}

uint64_t sub_145a14bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c1028)), ((uint64_t)(sub_142bb0860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fca8c0)), ((uint64_t)(sub_142bb0870)), ((uint64_t)(sub_142bb08a0)));
        *(uint64_u *)&g_1469c0f13 = sub_145a14c20();
        *(uint64_u *)&g_1469c0faf = sub_145a14c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14c20(void)
{
    return sub_145a14c40();
}

uint64_t sub_145a14c30(void)
{
    return sub_145a14e80();
}

uint64_t sub_145a14c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c0c48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c0c48)), ((uint64_t)(sub_142bb09b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb09c0)), ((uint64_t)(sub_141535250)), ((uint64_t)(sub_142bb0a10)));
        *(uint64_u *)&g_1469c0b11 = sub_145a14d50();
        *(uint64_u *)&g_1469c0b6d = sub_145a14cc0();
        *(uint64_u *)&g_1469c0bc9 = sub_145a14cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14cc0(void)
{
    return sub_145a14df0();
}

uint64_t sub_145a14cd0(void)
{
    return sub_145a14ce0();
}

uint64_t sub_145a14ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c0a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c0a98)), ((uint64_t)(sub_142bb0a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469c0a01 = sub_145a14d50();
        *(uint64_u *)&g_1469c0a5d = sub_145a14d50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14d50(void)
{
    return sub_145a14d60();
}

uint64_t sub_145a14d60(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c0718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c0718)), ((uint64_t)(sub_142bb0aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(64), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14df0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c0988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c0988)), ((uint64_t)(sub_142bb0a50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0a60)), ((uint64_t)(sub_142bb0a90)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(144), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14e80(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c0da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c0da0)), ((uint64_t)(sub_142bb0950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0960)), ((uint64_t)(sub_142bb0990)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(144), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
