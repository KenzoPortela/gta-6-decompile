#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145906b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a643d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a64400.h"
#include "americas/src/sub_story/game/animation/animation_140a64410.h"
#include "americas/src/sub_story/game/scene/scene_140a645f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/audio/audio_14107c180.h"
#include "americas/src/sub_story/game/animation/animation_1410ff680.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/stats/stats_1414eae40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de30.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/peds/peds_1417b1cc0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/audio/audio_141feda80.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/streaming/streaming_142fcec70.h"
#include "americas/src/sub_story/game/streaming/streaming_142fcecb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fcecc0.h"
#include "americas/src/sub_story/game/stats/stats_142fcf070.h"
#include "americas/src/sub_story/game/streaming/streaming_142fd1960.h"
#include "americas/src/sub_story/game/camera/camera_142fd4c80.h"
#include "americas/src/sub_story/game/peds/peds_142fd4c90.h"
#include "americas/src/sub_story/game/network/network_143ed02e0.h"
#include "americas/src/sub_story/game/network/network_143ed0350.h"
#include "americas/src/sub_story/game/network/network_143ed1360.h"
#include "americas/src/sub_story/game/network/network_143ed1390.h"
#include "americas/src/sub_story/game/scene/scene_14586def0.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff450.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1710.h"

uint64_t sub_145906b10(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a87ac0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a87ac0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14107c180)), ((uint64_t)(sub_142fcec70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a87971 = sub_1458cdcc0();
        *(uint64_u *)&g_146a879cd = sub_1458cdcc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145906b90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145906b90(void)
{
    return sub_145906ba0();
}

uint64_t sub_145906ba0(void)
{
    struct class_1465a1960 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a87798));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a87798)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141feda80)), ((uint64_t)(sub_142fcecb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a8753b = sub_145906c70();
        *(uint64_u *)&g_146a87597 = sub_145906c70();
        *(uint64_u *)&g_146a876e7 = sub_145906c80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cd460());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145906c90(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145906c70(void)
{
    return sub_145906ca0();
}

uint64_t sub_145906c80(void)
{
    return sub_145906cf0();
}

void sub_145906c90(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142fcecc0;
    return;
}

uint64_t sub_145906ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7f1a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7f1a8)), ((uint64_t)(sub_1409aeac0)));
        *(uint64_u *)&g_146a7f10c = sub_145906ce0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145906ce0(void)
{
    return sub_145906df0();
}

uint64_t sub_145906cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a85570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a85570)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1410ff680)), ((uint64_t)(sub_142fcf070)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a853f1 = sub_145906d60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145906d60(void)
{
    return sub_145906d70();
}

uint64_t sub_145906d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6d960)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1414eae40)), ((uint64_t)(sub_143ed02e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6d923 = sub_145906de0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ff450());
    }
    return (uint64_t)v1;
}

uint64_t sub_145906de0(void)
{
    return sub_145906eb0();
}

uint64_t sub_145906df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ee30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ee30)), ((uint64_t)(sub_145ed1710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14586def0)), ((uint64_t)(sub_142fd4c80)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146a7ed7d = sub_145906e50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145906e50(void)
{
    return sub_145906e60();
}

uint64_t sub_145906e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ec30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ec30)), ((uint64_t)(sub_142fd4c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145906eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6cb98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6cb98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed1360)), ((uint64_t)(sub_143ed1390)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6cb5d = sub_1417b1cc0();
    }
    return (uint64_t)v1;
}
