#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459977e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_1406352c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_1407b9760.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bdb20.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/scene/scene_1415a37d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2390.h"
#include "americas/src/sub_story/game/task/ai_141672c20.h"
#include "americas/src/sub_story/game/physics/physics_1416b09e0.h"
#include "americas/src/sub_story/game/physics/physics_1416b35a0.h"
#include "americas/src/sub_story/game/control/control_1417ebc30.h"
#include "americas/src/sub_story/game/network/network_141852b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141a32650.h"
#include "americas/src/sub_story/game/network/network_141a568f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/audio/audio_142078220.h"
#include "americas/src/sub_story/game/audio/audio_142078270.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142078320.h"
#include "americas/src/sub_story/game/renderer/renderer_142078350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/audio/audio_142257160.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4130.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a49a0.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5630.h"
#include "americas/src/sub_story/game/script/script_1429cb2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbbd0.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"
#include "americas/src/sub_story/game/peds/peds_14302e4e0.h"
#include "americas/src/sub_story/game/task/ai_1434105e0.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/system/system_143b1c750.h"
#include "americas/src/sub_story/game/system/system_143b1c760.h"
#include "americas/src/sub_story/game/system/system_143b1c770.h"
#include "americas/src/sub_story/game/system/system_143b1c780.h"
#include "americas/src/sub_story/game/system/system_143b1c7b0.h"
#include "americas/src/sub_story/game/system/system_143b1c7c0.h"
#include "americas/src/sub_story/game/system/system_143b1c7d0.h"
#include "americas/src/sub_story/game/system/system_143b1c7e0.h"
#include "americas/src/sub_story/game/system/system_143b1c7f0.h"
#include "americas/src/sub_story/game/system/system_143b1c890.h"
#include "americas/src/sub_story/game/system/system_143b1c8c0.h"
#include "americas/src/sub_story/game/system/system_143b1c8d0.h"
#include "americas/src/sub_story/game/system/system_143b1c8e0.h"
#include "americas/src/sub_story/game/system/system_143b1c8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b1c900.h"
#include "americas/src/sub_story/game/frontend/frontend_143b1c930.h"
#include "americas/src/sub_story/game/system/system_143b1c940.h"
#include "americas/src/sub_story/game/system/system_143b1c970.h"
#include "americas/src/sub_story/game/system/system_143b1c980.h"
#include "americas/src/sub_story/game/system/system_143b1c990.h"
#include "americas/src/sub_story/game/system/system_143b1c9c0.h"
#include "americas/src/sub_story/game/system/system_143b1c9d0.h"
#include "americas/src/sub_story/game/system/system_143b1c9e0.h"
#include "americas/src/sub_story/game/system/system_143b1c9f0.h"
#include "americas/src/sub_story/game/task/ai_145767dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8cb0.h"
#include "americas/src/sub_story/game/audio/audio_14581d030.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/animation/animation_145871ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a850.h"
#include "americas/src/sub_story/game/audio/audio_1458bb730.h"
#include "americas/src/sub_story/game/scene/scene_14591e700.h"
#include "americas/src/sub_story/game/animation/animation_14592ff60.h"
#include "americas/src/sub_story/game/renderer/renderer_145962b30.h"
#include "americas/src/sub_story/game/network/network_145da0750.h"
#include "americas/src/sub_story/game/network/network_145da0780.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"
#include "americas/src/sub_story/game/system/system_145ef80a0.h"
#include "americas/src/sub_story/game/system/system_145ef80b0.h"
#include "americas/src/sub_story/game/system/system_145ef8120.h"
#include "americas/src/sub_story/game/system/system_145ef8130.h"
#include "americas/src/sub_story/game/system/system_145ef8140.h"
#include "americas/src/sub_story/game/system/system_145ef8150.h"

uint64_t sub_1459977e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c09c40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c09c40)), ((uint64_t)(sub_145ef80a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c3b0)), ((uint64_t)(sub_143b1c3e0)), ((uint64_t)(sub_143b1c3f0)));
        *(uint64_u *)&g_146c09143 = sub_1459978f0();
        *(uint64_u *)&g_146c09207 = sub_145997900();
        *(uint64_u *)&g_146c092cf = sub_145997910();
        *(uint64_u *)&g_146c09397 = sub_145997920();
        *(uint64_u *)&g_146c0945f = sub_145997930();
        *(uint64_u *)&g_146c09527 = sub_145997940();
        *(uint64_u *)&g_146c095ef = sub_145997950();
        *(uint64_u *)&g_146c096b7 = sub_145997960();
        *(uint64_u *)&g_146c0977f = sub_145997970();
        *(uint64_u *)&g_146c09847 = sub_145997980();
        *(uint64_u *)&g_146c0990f = sub_145997990();
        *(uint64_u *)&g_146c099d7 = sub_145997d90();
        *(uint64_u *)&g_146c09a9f = sub_1459979a0();
        *(uint64_u *)&g_146c09b3f = sub_1459979b0();
        *(uint64_u *)&g_146c09bc3 = sub_1459979c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459978f0(void)
{
    return sub_1459985b0();
}

uint64_t sub_145997900(void)
{
    return sub_145997a70();
}

uint64_t sub_145997910(void)
{
    return sub_145997ac0();
}

uint64_t sub_145997920(void)
{
    return sub_1459981f0();
}

uint64_t sub_145997930(void)
{
    return sub_145998010();
}

uint64_t sub_145997940(void)
{
    return sub_145998400();
}

uint64_t sub_145997950(void)
{
    return sub_145997c00();
}

uint64_t sub_145997960(void)
{
    return sub_145997c70();
}

uint64_t sub_145997970(void)
{
    return sub_145997a20();
}

uint64_t sub_145997980(void)
{
    return sub_1459979d0();
}

uint64_t sub_145997990(void)
{
    return sub_145997bb0();
}

uint64_t sub_1459979a0(void)
{
    return sub_145997b60();
}

uint64_t sub_1459979b0(void)
{
    return sub_145997d30();
}

uint64_t sub_1459979c0(void)
{
    return sub_145997b10();
}

uint64_t sub_1459979d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c08a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c08a80)), ((uint64_t)(sub_143b1c5c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c5d0)), ((uint64_t)(sub_1458bb730)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c08cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c08cb8)), ((uint64_t)(sub_143b1c580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c590)), ((uint64_t)(sub_141852b30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c08d30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c08d30)), ((uint64_t)(sub_143b1c570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebd30)), ((uint64_t)(sub_145767dd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c08d80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c08d80)), ((uint64_t)(sub_143b1c560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c08eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c08eb0)), ((uint64_t)(sub_143b1c4d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a49a0)), ((uint64_t)(sub_1457d7830)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c08fa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c08fa0)), ((uint64_t)(sub_143b1c490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c4a0)), ((uint64_t)(sub_14582b180)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c090d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c090d8)), ((uint64_t)(sub_143b1c400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c410)), ((uint64_t)(sub_145ef80b0)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c07388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c07388)), ((uint64_t)(sub_143b1c7e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_143b1c7f0)));
        *(uint64_u *)&g_146c0730f = sub_145997c60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145997c60(void)
{
    return sub_145997df0();
}

uint64_t sub_145997c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c07510));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c07510)), ((uint64_t)(sub_143b1c7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_1422a4130)));
        *(uint64_u *)&g_146c0748f = sub_145997cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145997cd0(void)
{
    return sub_145997ce0();
}

uint64_t sub_145997ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c07420));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c07420)), ((uint64_t)(sub_143b1c7d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c08e58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c08e58)), ((uint64_t)(sub_143b1c4e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c4f0)), ((uint64_t)(sub_143b1c530)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c08df3 = sub_145997d90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145997d90(void)
{
    return sub_145997da0();
}

uint64_t sub_145997da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0b0e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0b0e0)), ((uint64_t)(sub_143b1b650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1b660)), ((uint64_t)(sub_1457d8cb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0b000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0b000)), ((uint64_t)(sub_143b1b690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1b6a0)), ((uint64_t)(sub_1415b2390)), ((uint64_t)(sub_143b1b6d0)));
        *(uint64_u *)&g_146c0afc5 = sub_145997e50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145997e50(void)
{
    return sub_145997e60();
}

uint64_t sub_145997e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0af08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0af08)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da0750)), ((uint64_t)(sub_145da0780)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c0ad7d = sub_145997ef0();
        *(uint64_u *)&g_146c0ae01 = sub_145997f00();
        *(uint64_u *)&g_146c0ae85 = sub_145997ef0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145997ef0(void)
{
    return sub_145997f10();
}

uint64_t sub_145997f00(void)
{
    return sub_145997fc0();
}

uint64_t sub_145997f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0aab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0aab8)), ((uint64_t)(sub_143b1b700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1b710)), ((uint64_t)(sub_14302e4e0)), ((uint64_t)(sub_143b1b760)));
        *(uint64_u *)&g_146c0a8a7 = sub_145997f90();
        *(uint64_u *)&g_146c0a96f = sub_145997fa0();
        *(uint64_u *)&g_146c0aa37 = sub_145997fb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145997f90(void)
{
    return sub_145998070();
}

uint64_t sub_145997fa0(void)
{
    return sub_145998130();
}

uint64_t sub_145997fb0(void)
{
    return sub_145998190();
}

uint64_t sub_145997fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0a340)), ((uint64_t)(sub_143b1b980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06da0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c900)), ((uint64_t)(sub_14588a850)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145998280());
    }
    return (uint64_t)v1;
}

uint64_t sub_145998070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0a5e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1b950)), ((uint64_t)(sub_1406352c0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459980d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459980d0(void)
{
    return sub_1459980e0();
}

uint64_t sub_1459980e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a2c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0a2c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1b990)), ((uint64_t)(sub_143b1b9c0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0a680)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1b900)), ((uint64_t)(sub_142078270)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459980d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145998190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0a820)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1b890)), ((uint64_t)(sub_142078220)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459980d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459981f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06cf8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c940)), ((uint64_t)(sub_1415a37d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c06bae = sub_145998290();
        *(uint64_u *)&g_146c06c0a = sub_1459982a0();
        *(uint64_u *)&g_146c06c66 = sub_1459982b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145998280());
    }
    return (uint64_t)v1;
}

uint64_t sub_145998280(void)
{
    return sub_1459982c0();
}

uint64_t sub_145998290(void)
{
    return sub_1459983b0();
}

uint64_t sub_1459982a0(void)
{
    return sub_145998310();
}

uint64_t sub_1459982b0(void)
{
    return sub_145998360();
}

uint64_t sub_1459982c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c069d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c069d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c990)), ((uint64_t)(sub_143b1c9c0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06888)), ((uint64_t)(sub_145ef8150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14581d030)), ((uint64_t)(sub_143b1c9f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06948)), ((uint64_t)(sub_143b1c9d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a32650)), ((uint64_t)(sub_143b1c9e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459983b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06aa0)), ((uint64_t)(sub_143b1c970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142078350)), ((uint64_t)(sub_143b1c980)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c071e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c071e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c890)), ((uint64_t)(sub_141a568f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c07088 = sub_145998490();
        *(uint64_u *)&g_146c070e4 = sub_1459984a0();
        *(uint64_u *)&g_146c07140 = sub_1459984b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145998280());
    }
    return (uint64_t)v1;
}

uint64_t sub_145998490(void)
{
    return sub_145998510();
}

uint64_t sub_1459984a0(void)
{
    return sub_1459984c0();
}

uint64_t sub_1459984b0(void)
{
    return sub_145998560();
}

uint64_t sub_1459984c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06e00)), ((uint64_t)(sub_145ef8140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145871ec0)), ((uint64_t)(sub_143b1c8f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06f48)), ((uint64_t)(sub_145ef8130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14592ff60)), ((uint64_t)(sub_143b1c8e0)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06fd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06fd0)), ((uint64_t)(sub_143b1c8d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459985b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c088e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c088e8)), ((uint64_t)(sub_143b1c600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c610)), ((uint64_t)(sub_1416b09e0)), ((uint64_t)(sub_143b1c640)));
        *(uint64_u *)&g_146c0867d = sub_145998680();
        *(uint64_u *)&g_146c08701 = sub_145998690();
        *(uint64_u *)&g_146c087a1 = sub_1459986a0();
        *(uint64_u *)&g_146c08865 = sub_1459986b0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459986c0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145998680(void)
{
    return sub_1459987f0();
}

uint64_t sub_145998690(void)
{
    return sub_145998720();
}

uint64_t sub_1459986a0(void)
{
    return sub_1459988b0();
}

uint64_t sub_1459986b0(void)
{
    return sub_1459986d0();
}

void sub_1459986c0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1420782d0;
    return;
}

uint64_t sub_1459986d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c08228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c08228)), ((uint64_t)(sub_143b1c6a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebd30)), ((uint64_t)(sub_145767dd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c07a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c07a80)), ((uint64_t)(sub_143b1c700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c710)), ((uint64_t)(sub_1410bdb20)), ((uint64_t)(sub_143b1c740)));
        *(uint64_u *)&g_146c07a20 = sub_145998780();
    }
    return (uint64_t)v1;
}

uint64_t sub_145998780(void)
{
    return sub_145998790();
}

uint64_t sub_145998790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c07868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c07868)), ((uint64_t)(sub_143b1c750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417ebc30)), ((uint64_t)(sub_143b1c760)), ((uint64_t)(sub_1424a5630)));
        *(uint64_u *)&g_146c077c7 = sub_145962ba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459987f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c07ce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c07ce0)), ((uint64_t)(sub_143b1c6e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141672c20)), ((uint64_t)(sub_143b1c6f0)), ((uint64_t)(sub_1434105e0)));
        *(uint64_u *)&g_146c07b78 = sub_145998850();
    }
    return (uint64_t)v1;
}

uint64_t sub_145998850(void)
{
    return sub_145998860();
}

uint64_t sub_145998860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c07750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c07750)), ((uint64_t)(sub_143b1c770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c780)), ((uint64_t)(sub_143b1c7b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459988b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c083f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c083f8)), ((uint64_t)(sub_143b1c650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c660)), ((uint64_t)(sub_1416b35a0)), ((uint64_t)(sub_143b1c690)));
        *(uint64_u *)&g_146c08361 = sub_145998920();
        *(uint64_u *)&g_146c083bd = sub_145998930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145998920(void)
{
    return sub_145998940();
}

uint64_t sub_145998930(void)
{
    return sub_145998990();
}

uint64_t sub_145998940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c07e08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c07e08)), ((uint64_t)(sub_143b1c6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142078320)), ((uint64_t)(sub_1429cb2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c081a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c081a8)), ((uint64_t)(sub_145ef8120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14591e700)), ((uint64_t)(sub_143b1c6b0)), ((uint64_t)(sub_1422571a0)));
        *(uint64_u *)&g_146c08129 = sub_1459989f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459989f0(void)
{
    return sub_145998a00();
}

uint64_t sub_145998a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c07ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c07ea0)), ((uint64_t)(sub_143b1c6c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbba0)), ((uint64_t)(sub_1429cbbd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
