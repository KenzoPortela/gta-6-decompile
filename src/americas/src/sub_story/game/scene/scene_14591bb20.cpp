#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591bb20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/stats/stats_140a648d0.h"
#include "americas/src/sub_story/game/stats/stats_140a648f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/physics/physics_14124c6f0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141713bb0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/network/network_141906af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419486b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962370.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/task/ai_14235ed60.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/stats/stats_142c24f40.h"
#include "americas/src/sub_story/game/peds/peds_142c24fd0.h"
#include "americas/src/sub_story/game/peds/peds_142c24fe0.h"
#include "americas/src/sub_story/game/peds/peds_142c28d90.h"
#include "americas/src/sub_story/game/peds/peds_142c28dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28e30.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28e40.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28e80.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28e90.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28f00.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28f10.h"
#include "americas/src/sub_story/game/audio/audio_142c28f40.h"
#include "americas/src/sub_story/game/audio/audio_142c29010.h"
#include "americas/src/sub_story/game/audio/audio_142c29020.h"
#include "americas/src/sub_story/game/audio/audio_142c29080.h"
#include "americas/src/sub_story/game/audio/audio_142c290e0.h"
#include "americas/src/sub_story/game/audio/audio_142c290f0.h"
#include "americas/src/sub_story/game/audio/audio_142c29150.h"
#include "americas/src/sub_story/game/system/system_142c87230.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d71d0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7200.h"
#include "americas/src/sub_story/game/stats/stats_1457d7260.h"
#include "americas/src/sub_story/game/stats/stats_1457d72f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d73d0.h"
#include "americas/src/sub_story/game/stats/stats_1457d73e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d74c0.h"
#include "americas/src/sub_story/game/audio/audio_14580f710.h"
#include "americas/src/sub_story/game/scene/scene_14586dc70.h"
#include "americas/src/sub_story/game/network/network_1458a8540.h"
#include "americas/src/sub_story/game/audio/audio_1459c28c0.h"
#include "americas/src/sub_story/game/peds/peds_145cf7400.h"
#include "americas/src/sub_story/game/peds/peds_145cf74f0.h"
#include "americas/src/sub_story/game/peds/peds_145cf7560.h"
#include "americas/src/sub_story/game/peds/peds_145cf75a0.h"
#include "americas/src/sub_story/game/task/ai_145ec55c0.h"
#include "americas/src/sub_story/game/task/ai_145ec55d0.h"

uint64_t sub_14591bb20(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d36e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d36e8)), ((uint64_t)(sub_145ec55c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c28d90)), ((uint64_t)(sub_142c28dc0)), ((uint64_t)(sub_142c28dd0)));
        *(uint64_u *)&g_1469d2e01 = sub_14591bc40();
        *(uint64_u *)&g_1469d2ec9 = sub_14591bc50();
        *(uint64_u *)&g_1469d2f91 = sub_14591bc60();
        *(uint64_u *)&g_1469d3059 = sub_14591c180();
        *(uint64_u *)&g_1469d3121 = sub_14591bc70();
        *(uint64_u *)&g_1469d31e9 = sub_14591bc80();
        *(uint64_u *)&g_1469d32b1 = sub_14591bc90();
        *(uint64_u *)&g_1469d3379 = sub_14591bca0();
        *(uint64_u *)&g_1469d3441 = sub_14591bcb0();
        *(uint64_u *)&g_1469d3509 = sub_141bfde90();
        *(uint64_u *)&g_1469d3665 = sub_14591bcc0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14591bcd0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591bc40(void)
{
    return sub_14591bce0();
}

uint64_t sub_14591bc50(void)
{
    return sub_14591bd70();
}

uint64_t sub_14591bc60(void)
{
    return sub_14591c0f0();
}

uint64_t sub_14591bc70(void)
{
    return sub_14591bdd0();
}

uint64_t sub_14591bc80(void)
{
    return sub_14591be30();
}

uint64_t sub_14591bc90(void)
{
    return sub_14591bf50();
}

uint64_t sub_14591bca0(void)
{
    return sub_14591c020();
}

uint64_t sub_14591bcb0(void)
{
    return sub_14591be90();
}

uint64_t sub_14591bcc0(void)
{
    return sub_14591bef0();
}

void sub_14591bcd0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145cf74f0;
    return;
}

uint64_t sub_14591bce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1e00)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf75a0)), ((uint64_t)(sub_142c290f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591bd40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591bd40(void)
{
    return ((uint64_t)(sub_14591bd50()));
}

struct class_14659e650 *sub_14591bd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1bd8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1bd8)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_14591bd70(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1469d2060));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1469d2060)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459c28c0)), ((uint64_t)(sub_142c290e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591bd40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591bdd0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1469d2500));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1469d2500)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419486b0)), ((uint64_t)(sub_142c29020)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591bd40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591be30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d2910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d2910)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141906af0)), ((uint64_t)(sub_142c28f40)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591bd40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591be90(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1469d2c80));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1469d2c80)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14586dc70)), ((uint64_t)(sub_142c28e80)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591bd40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591bef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d2d78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d2d78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c28e40)), ((uint64_t)(sub_145ec55d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591bd40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591bf50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d2698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d2698)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458a8540)), ((uint64_t)(sub_142c29010)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469d2626 = sub_14591bfc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591bd40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591bfc0(void)
{
    return sub_14591bfd0();
}

uint64_t sub_14591bfd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1ca8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1ca8)), ((uint64_t)(sub_142c29150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d2b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d2b70)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf7560)), ((uint64_t)(sub_142c28e90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469d2af3 = sub_14591c090();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591bd40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c090(void)
{
    return sub_14591c0a0();
}

uint64_t sub_14591c0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d2a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d2a98)), ((uint64_t)(sub_142c28f00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c28f10)), ((uint64_t)(sub_141962370)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d21d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d21d0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14580f710)), ((uint64_t)(sub_142c29080)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469d20db = sub_14591c180();
        *(uint64_u *)&g_1469d2137 = sub_14591c180();
        *(uint64_u *)&g_1469d2193 = sub_14591c180();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591bd40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c180(void)
{
    return sub_14591c190();
}

uint64_t sub_14591c190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dc360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dc360)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf7400)), ((uint64_t)(sub_142c24f40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469dc287 = sub_140435740();
        *(uint64_u *)&g_1469dc2e3 = sub_14591c210();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c210(void)
{
    return sub_14591c220();
}

uint64_t sub_14591c220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dc210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dc210)), ((uint64_t)(sub_142c24fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24fe0)), ((uint64_t)(sub_14124c6f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
