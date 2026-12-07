#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a010d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/control/control_1406fdaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140ef43f0.h"
#include "americas/src/sub_story/game/peds/peds_14170ed10.h"
#include "americas/src/sub_story/game/streaming/streaming_141980190.h"
#include "americas/src/sub_story/game/physics/physics_1419fb780.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6c30.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/scene/scene_14277c1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993fd0.h"
#include "americas/src/sub_story/game/physics/physics_142be8a00.h"
#include "americas/src/sub_story/game/physics/physics_142be8a10.h"
#include "americas/src/sub_story/game/physics/physics_142be8a40.h"
#include "americas/src/sub_story/game/physics/physics_142be8a50.h"
#include "americas/src/sub_story/game/physics/physics_142be8a60.h"
#include "americas/src/sub_story/game/physics/physics_142bea5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb700.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb730.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb740.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb750.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb780.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb790.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebdd0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819a80.h"
#include "americas/src/sub_story/game/task/ai_1458a6950.h"
#include "americas/src/sub_story/game/text/text_1458ae780.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec920.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eca60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3a20.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_145a010d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c24428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c24428)), ((uint64_t)(sub_142be8a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142be8a10)), ((uint64_t)(sub_142be8a40)), ((uint64_t)(sub_142be8a50)));
        *(uint64_u *)&g_1469cb965 = sub_145a011e0();
        *(uint64_u *)&g_1469cb9c1 = sub_145a011e0();
        *(uint64_u *)&g_1469cba5d = sub_145a011f0();
        *(uint64_u *)&g_1469cbb21 = sub_141980190();
        *(uint64_u *)&g_1469cbbe9 = sub_1458a69c0();
        *(uint64_u *)&g_1469cbcb1 = sub_1458ec990();
        *(uint64_u *)&g_1469cbd79 = sub_1458ecad0();
        *(uint64_u *)&g_1469cbe41 = sub_141980190();
        *(uint64_u *)&g_1469cbf09 = sub_141980190();
        *(uint64_u *)&g_1469cbfd1 = sub_145a01200();
        *(uint64_u *)&g_1469cc099 = sub_145a01210();
        *(uint64_u *)&g_1469cc161 = sub_145819a80();
        *(uint64_u *)&g_1469cc229 = sub_145a01220();
        *(uint64_u *)&g_1469cc419 = sub_145a01230();
        *(uint64_u *)&g_1469cc575 = sub_145a01240();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a011e0(void)
{
    return sub_145a01250();
}

uint64_t sub_145a011f0(void)
{
    return sub_145a01510();
}

uint64_t sub_145a01200(void)
{
    return sub_145a01450();
}

uint64_t sub_145a01210(void)
{
    return sub_145a01360();
}

uint64_t sub_145a01220(void)
{
    return sub_145a014b0();
}

uint64_t sub_145a01230(void)
{
    return sub_145a01400();
}

uint64_t sub_145a01240(void)
{
    return sub_145a01580();
}

uint64_t sub_145a01250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c85f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c85f8)), ((uint64_t)(sub_142beb6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142beb700)), ((uint64_t)(sub_14170ed10)), ((uint64_t)(sub_142beb730)));
        *(uint64_u *)&g_1469c837e = sub_145a012d0();
        *(uint64_u *)&g_1469c83da = sub_145a012d0();
        *(uint64_u *)&g_1469c84e2 = sub_145819a80();
        *(uint64_u *)&g_1469c857e = sub_145819a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a012d0(void)
{
    return sub_145a012e0();
}

uint64_t sub_145a012e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8258)), ((uint64_t)(sub_142beb740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142beb750)), ((uint64_t)(sub_142beb780)), ((uint64_t)(sub_142beb790)));
        *(uint64_u *)&g_1469c7f33 = sub_140435740();
        *(uint64_u *)&g_1469c7f8f = sub_145a01350();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a01350(void)
{
    return sub_145a013b0();
}

uint64_t sub_145a01360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c7d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c7d70)), ((uint64_t)(sub_142beb7b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a013b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c7ec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c7ec8)), ((uint64_t)(sub_142beb7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a01400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cb638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cb638)), ((uint64_t)(sub_142bea560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6c30)), ((uint64_t)(sub_145cf3a20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a01450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c7ce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c7ce0)), ((uint64_t)(sub_142beb7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14277c1e0)));
        *(uint64_u *)&g_1469c7c63 = sub_141980190();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a014b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cafd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cafd0)), ((uint64_t)(sub_142bea5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14277c1e0)));
        *(uint64_u *)&g_1469caf53 = sub_145819a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a01510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cb530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cb530)), ((uint64_t)(sub_142bea570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140ef43f0)), ((uint64_t)(sub_142bea580)), ((uint64_t)(sub_142bea590)));
        *(uint64_u *)&g_1469cb4b1 = sub_145a01570();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a01570(void)
{
    return sub_145a015e0();
}

uint64_t sub_145a01580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cb8b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cb8b8)), ((uint64_t)(sub_142bea510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bea520)), ((uint64_t)(sub_1458ae780)), ((uint64_t)(sub_142bea550)));
        *(uint64_u *)&g_1469cb6bf = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a015e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cb238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cb238)), ((uint64_t)(sub_142bea5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1406fdaa0)), ((uint64_t)(sub_142bea5b0)), ((uint64_t)(sub_142bea5c0)));
        *(uint64_u *)&g_1469cb023 = sub_145a01660();
        *(uint64_u *)&g_1469cb07f = sub_1457d2dc0();
        *(uint64_u *)&g_1469cb12b = sub_140435740();
        *(uint64_u *)&g_1469cb187 = sub_145819a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a01660(void)
{
    return sub_145a01670();
}

uint64_t sub_145a01670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c71b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c71b8)), ((uint64_t)(sub_142bebdd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993fa0)), ((uint64_t)(sub_142993fd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
