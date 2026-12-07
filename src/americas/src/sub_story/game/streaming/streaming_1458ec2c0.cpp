#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e14c0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/audio/audio_141079dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/control/control_1422f2ca0.h"
#include "americas/src/sub_story/game/camera/camera_143630560.h"
#include "americas/src/sub_story/game/camera/camera_143630570.h"
#include "americas/src/sub_story/game/camera/camera_143630580.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/peds/peds_14363ada0.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d050.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d060.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d090.h"
#include "americas/src/sub_story/game/streaming/streaming_143650750.h"
#include "americas/src/sub_story/game/streaming/streaming_1436507b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/scene/scene_143cedd80.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2050.h"
#include "americas/src/sub_story/game/audio/audio_1458167b0.h"
#include "americas/src/sub_story/game/audio/audio_145816880.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dd760.h"
#include "americas/src/sub_story/game/network/network_145902cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4550.h"
#include "americas/src/sub_story/game/stats/stats_145d20590.h"
#include "americas/src/sub_story/game/peds/peds_145d6ec80.h"
#include "americas/src/sub_story/game/audio/audio_145ee11e0.h"
#include "americas/src/sub_story/game/audio/audio_145ee1200.h"
#include "americas/src/sub_story/game/network/network_145efcb60.h"

uint64_t sub_1458ec2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b682c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b682c0)), ((uint64_t)(sub_14364d050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422f2ca0)));
        *(uint64_u *)&g_146b68243 = sub_1458ec320();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ec320(void)
{
    return sub_1458ec330();
}

uint64_t sub_1458ec330(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b681d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b681d0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364d060)), ((uint64_t)(sub_145af4550)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b68139 = sub_1458ec3f0();
        *(uint64_u *)&g_146b68195 = sub_1458ec410();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec400());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458ec420(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ec3f0(void)
{
    return sub_1458ec550();
}

uint64_t sub_1458ec400(void)
{
    return sub_1458ec430();
}

uint64_t sub_1458ec410(void)
{
    return sub_1458ec6e0();
}

void sub_1458ec420(void *a1)
{
    *(ptr_u *)a1 = (void *)class_1463a2290__vf3;
    return;
}

uint64_t sub_1458ec430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b67418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b67418)), ((uint64_t)(sub_1407e13d0)));
        *(uint64_u *)&g_146b672e7 = sub_1458ec4b0();
        *(uint64_u *)&g_146b67343 = sub_141647d30();
        *(uint64_u *)&g_146b673df = sub_1458ec4c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec4a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ec4a0(void)
{
    return sub_1458ec4d0();
}

uint64_t sub_1458ec4b0(void)
{
    return sub_1458ec640();
}

uint64_t sub_1458ec4c0(void)
{
    return sub_1458ec690();
}

uint64_t sub_1458ec4d0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72ea8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1457c2050(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ec550(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b717d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b717d8)), ((uint64_t)(sub_1407e13d0)));
        *(uint64_u *)&g_146b716a3 = sub_145816880();
        *(uint64_u *)&g_146b716ff = sub_1458dd760();
        *(uint64_u *)&g_146b7179b = sub_1458ec600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec610());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1457c2050(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ec600(void)
{
    return ((uint64_t)(sub_1458ec620()));
}

uint64_t sub_1458ec610(void)
{
    return sub_1458ec730();
}

struct class_14659e650 *sub_1458ec620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b71b30));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b71b30)), ((uint64_t)(sub_1404ddc70)));
    }
    return v1;
}

uint64_t sub_1458ec640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b64ef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b64ef0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436507b0)), ((uint64_t)(sub_145ee1200)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ec690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b64f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b64f50)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143650750)), ((uint64_t)(sub_145ee11e0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ec6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2fc58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2fc58)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cedd80)), ((uint64_t)(sub_145efcb60)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ec730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b71648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b71648)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363ada0)), ((uint64_t)(sub_145d6ec80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b7143b = sub_1458167b0();
        *(uint64_u *)&g_146b71497 = sub_145902dc0();
        *(uint64_u *)&g_146b71533 = sub_1410c5060();
        *(uint64_u *)&g_146b715cf = sub_1410c5060();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dd760());
    }
    return (uint64_t)v1;
}
