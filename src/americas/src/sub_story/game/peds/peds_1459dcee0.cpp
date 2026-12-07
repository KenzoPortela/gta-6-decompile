#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459dcee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a643f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64420.h"
#include "americas/src/sub_story/game/animation/animation_140a64470.h"
#include "americas/src/sub_story/game/animation/animation_140a645b0.h"
#include "americas/src/sub_story/game/animation/animation_140a645c0.h"
#include "americas/src/sub_story/game/animation/animation_140a645d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64640.h"
#include "americas/src/sub_story/game/renderer/renderer_140a64680.h"
#include "americas/src/sub_story/game/animation/animation_140a646d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64710.h"
#include "americas/src/sub_story/game/audio/audio_140a647a0.h"
#include "americas/src/sub_story/game/audio/audio_140a647b0.h"
#include "americas/src/sub_story/game/audio/audio_140a64880.h"
#include "americas/src/sub_story/game/audio/audio_140a64890.h"
#include "americas/src/sub_story/game/system/system_140a648a0.h"
#include "americas/src/sub_story/game/audio/audio_140a648e0.h"
#include "americas/src/sub_story/game/audio/audio_140a64960.h"
#include "americas/src/sub_story/game/audio/audio_140a649d0.h"
#include "americas/src/sub_story/game/stats/stats_140a64a10.h"
#include "americas/src/sub_story/game/audio/audio_140a64a80.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe690.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_1412eb6b0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/physics/physics_1413bd160.h"
#include "americas/src/sub_story/game/physics/physics_1413bd210.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db930.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e450.h"
#include "americas/src/sub_story/game/renderer/renderer_1416022c0.h"
#include "americas/src/sub_story/game/peds/peds_14161ddf0.h"
#include "americas/src/sub_story/game/network/network_1416421b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de30.h"
#include "americas/src/sub_story/game/peds/peds_141704910.h"
#include "americas/src/sub_story/game/task/ai_1417361f0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/control/control_1417ebba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a00.h"
#include "americas/src/sub_story/game/animation/animation_1418effb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff460.h"
#include "americas/src/sub_story/game/task/ai_1419044f0.h"
#include "americas/src/sub_story/game/peds/peds_141923ac0.h"
#include "americas/src/sub_story/game/system/system_14193b780.h"
#include "americas/src/sub_story/game/script/script_1419fba50.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/peds/peds_1427faf60.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6f00.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcdef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcdf20.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcdf30.h"
#include "americas/src/sub_story/game/animation/animation_142fcdf40.h"
#include "americas/src/sub_story/game/animation/animation_142fcdf80.h"
#include "americas/src/sub_story/game/animation/animation_142fcdf90.h"
#include "americas/src/sub_story/game/animation/animation_142fcdfa0.h"
#include "americas/src/sub_story/game/animation/animation_142fcdfd0.h"
#include "americas/src/sub_story/game/animation/animation_142fcdfe0.h"
#include "americas/src/sub_story/game/animation/animation_142fcdff0.h"
#include "americas/src/sub_story/game/animation/animation_142fce000.h"
#include "americas/src/sub_story/game/animation/animation_142fce010.h"
#include "americas/src/sub_story/game/animation/animation_142fce020.h"
#include "americas/src/sub_story/game/stats/stats_142fce030.h"
#include "americas/src/sub_story/game/stats/stats_142fce060.h"
#include "americas/src/sub_story/game/stats/stats_142fce070.h"
#include "americas/src/sub_story/game/stats/stats_142fce300.h"
#include "americas/src/sub_story/game/stats/stats_142fce3e0.h"
#include "americas/src/sub_story/game/stats/stats_142fce440.h"
#include "americas/src/sub_story/game/stats/stats_142fce500.h"
#include "americas/src/sub_story/game/stats/stats_142fce510.h"
#include "americas/src/sub_story/game/stats/stats_142fce5d0.h"
#include "americas/src/sub_story/game/stats/stats_142fce5e0.h"
#include "americas/src/sub_story/game/stats/stats_142fce640.h"
#include "americas/src/sub_story/game/stats/stats_142fce6e0.h"
#include "americas/src/sub_story/game/stats/stats_142fce830.h"
#include "americas/src/sub_story/game/stats/stats_142fce840.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fcecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fced50.h"
#include "americas/src/sub_story/game/streaming/streaming_142fced60.h"
#include "americas/src/sub_story/game/stats/stats_142fcee50.h"
#include "americas/src/sub_story/game/stats/stats_142fcef50.h"
#include "americas/src/sub_story/game/stats/stats_142fcef60.h"
#include "americas/src/sub_story/game/scene/scene_142fcf1e0.h"
#include "americas/src/sub_story/game/scene/scene_142fcf210.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf220.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf320.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf330.h"
#include "americas/src/sub_story/game/system/system_142fcf340.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf420.h"
#include "americas/src/sub_story/game/system/system_142fcf430.h"
#include "americas/src/sub_story/game/system/system_142fcf440.h"
#include "americas/src/sub_story/game/system/system_142fcf470.h"
#include "americas/src/sub_story/game/system/system_142fcf480.h"
#include "americas/src/sub_story/game/system/system_142fcf490.h"
#include "americas/src/sub_story/game/system/system_142fcf4a0.h"
#include "americas/src/sub_story/game/physics/physics_142fd09f0.h"
#include "americas/src/sub_story/game/physics/physics_142fd0a00.h"
#include "americas/src/sub_story/game/physics/physics_142fd0a10.h"
#include "americas/src/sub_story/game/physics/physics_142fd0a20.h"
#include "americas/src/sub_story/game/physics/physics_142fd0b70.h"
#include "americas/src/sub_story/game/physics/physics_142fd0b80.h"
#include "americas/src/sub_story/game/task/ai_142fd0e40.h"
#include "americas/src/sub_story/game/physics/physics_142fd0ec0.h"
#include "americas/src/sub_story/game/control/control_142fd0ed0.h"
#include "americas/src/sub_story/game/physics/physics_142fd0f30.h"
#include "americas/src/sub_story/game/network/network_142fd0f40.h"
#include "americas/src/sub_story/game/audio/audio_1443e2840.h"
#include "americas/src/sub_story/game/audio/audio_1443e2900.h"
#include "americas/src/sub_story/game/audio/audio_1443e2910.h"
#include "americas/src/sub_story/game/audio/audio_1443e2940.h"
#include "americas/src/sub_story/game/task/ai_144b80b80.h"
#include "americas/src/sub_story/game/task/ai_144b80c30.h"
#include "americas/src/sub_story/game/task/ai_144b80c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc30.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7160.h"
#include "americas/src/sub_story/game/stats/stats_1457d7180.h"
#include "americas/src/sub_story/game/stats/stats_1457d7210.h"
#include "americas/src/sub_story/game/stats/stats_1457d7270.h"
#include "americas/src/sub_story/game/stats/stats_1457d7280.h"
#include "americas/src/sub_story/game/stats/stats_1457d73f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d74d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d40.h"
#include "americas/src/sub_story/game/audio/audio_1458203a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e6a0.h"
#include "americas/src/sub_story/game/network/network_145861ab0.h"
#include "americas/src/sub_story/game/audio/audio_1458bba60.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"
#include "americas/src/sub_story/game/peds/peds_1458e4900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe1d0.h"
#include "americas/src/sub_story/game/network/network_145906b10.h"
#include "americas/src/sub_story/game/peds/peds_145916df0.h"
#include "americas/src/sub_story/game/scene/scene_14591f7f0.h"
#include "americas/src/sub_story/game/peds/peds_145927220.h"
#include "americas/src/sub_story/game/system/system_1459797c0.h"
#include "americas/src/sub_story/game/audio/audio_14597f8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a19720.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4da20.h"
#include "americas/src/sub_story/game/peds/peds_145baf9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad220.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145caf4f0.h"
#include "americas/src/sub_story/game/animation/animation_145caf580.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceb020.h"
#include "americas/src/sub_story/game/task/ai_145d25f60.h"
#include "americas/src/sub_story/game/animation/animation_145d26040.h"
#include "americas/src/sub_story/game/audio/audio_145e46520.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1560.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1570.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1580.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1590.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed15c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed16e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1700.h"
#include "americas/src/sub_story/game/audio/audio_145f0c790.h"
#include "americas/src/sub_story/game/audio/audio_145f0c7a0.h"
#include "americas/src/sub_story/game/audio/audio_145f0c7c0.h"

uint64_t sub_1459dcee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a8c9e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a8c9e0)), ((uint64_t)(sub_145ed1560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcdef0)), ((uint64_t)(sub_142fcdf20)), ((uint64_t)(sub_142fcdf30)));
        *(uint64_u *)&g_146a8c8a7 = sub_1459dcf60();
        *(uint64_u *)&g_146a8c947 = sub_1459dcf70();
        *(uint64_u *)&g_146a8c9a3 = sub_1459dcf80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dcf60(void)
{
    return sub_1459dd330();
}

uint64_t sub_1459dcf70(void)
{
    return sub_1459dcf90();
}

uint64_t sub_1459dcf80(void)
{
    return sub_1459dd060();
}

uint64_t sub_1459dcf90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a8b5a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a8b5a0)), ((uint64_t)(sub_145ed1580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d25f60)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_142fce010)));
        *(uint64_u *)&g_146a8b459 = sub_141bfde90();
        *(uint64_u *)&g_146a8b521 = sub_1459dd000();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd000(void)
{
    return sub_1459dd010();
}

uint64_t sub_1459dd010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a8b3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a8b3e8)), ((uint64_t)(sub_142fce020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a8c828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a8c828)), ((uint64_t)(sub_145ed1570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145baf9c0)), ((uint64_t)(sub_142fcdf40)), ((uint64_t)(sub_142fcdf80)));
        *(uint64_u *)&g_146a8c5e1 = sub_1459dd0e0();
        *(uint64_u *)&g_146a8c74c = sub_1459dd0f0();
        *(uint64_u *)&g_146a8c7ec = sub_1459dd100();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd0e0(void)
{
    return sub_1459dd240();
}

uint64_t sub_1459dd0f0(void)
{
    return sub_1459dd170();
}

uint64_t sub_1459dd100(void)
{
    return sub_1459dd110();
}

uint64_t sub_1459dd110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a8c548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a8c548)), ((uint64_t)(sub_142fcdf90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcdfa0)), ((uint64_t)(sub_142fcdfd0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a8c509 = sub_1459dd570();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f6c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f6c0)), ((uint64_t)(sub_145f0c790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145caf4f0)), ((uint64_t)(sub_14237fcb0)), ((uint64_t)(sub_1443e2840)));
        *(uint64_u *)&g_146d2f644 = sub_1459dd1d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd1d0(void)
{
    return sub_1459dd1e0();
}

uint64_t sub_1459dd1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2ef78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2ef78)), ((uint64_t)(sub_1443e2900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d2ef3c = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd240(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a8c230));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a8c230)), ((uint64_t)(sub_142fcdfe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1412eb6b0)), ((uint64_t)(sub_142fcdff0)), ((uint64_t)(sub_142fce000)));
        *(uint64_u *)&g_146a8b782 = sub_1458cdb60();
        *(uint64_u *)&g_146a8ba7c = sub_140435740();
        *(uint64_u *)&g_146a8bb00 = sub_1458cd5b0();
        *(uint64_u *)&g_146a8c108 = sub_1459dd2c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd2c0(void)
{
    return sub_1459dd2d0();
}

uint64_t sub_1459dd2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a84bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a84bb0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1416022c0)), ((uint64_t)(sub_142fcf220)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd330(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a8b298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a8b298)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a19720)), ((uint64_t)(sub_142fce030)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a8984d = sub_1459dd570();
        *(uint64_u *)&g_146a89915 = sub_1459dd580();
        *(uint64_u *)&g_146a899dd = sub_1459dd590();
        *(uint64_u *)&g_146a89aa5 = sub_1459dd5a0();
        *(uint64_u *)&g_146a89b6d = sub_1459dd5b0();
        *(uint64_u *)&g_146a89c35 = sub_1459dd5c0();
        *(uint64_u *)&g_146a89cfd = sub_145927430();
        *(uint64_u *)&g_146a89dc5 = sub_1459dd5d0();
        *(uint64_u *)&g_146a89e8d = sub_1458cd460();
        *(uint64_u *)&g_146a89f55 = sub_1459dd5e0();
        *(uint64_u *)&g_146a8a01d = sub_1459dd5f0();
        *(uint64_u *)&g_146a8a0e5 = sub_1459dd600();
        *(uint64_u *)&g_146a8a1ad = sub_1459dd610();
        *(uint64_u *)&g_146a8a275 = sub_1459dd620();
        *(uint64_u *)&g_146a8a33d = sub_1459dd630();
        *(uint64_u *)&g_146a8a405 = sub_1459dd640();
        *(uint64_u *)&g_146a8a4cd = sub_1459dd650();
        *(uint64_u *)&g_146a8a595 = sub_1459dd660();
        *(uint64_u *)&g_146a8a65d = sub_1459dd670();
        *(uint64_u *)&g_146a8a725 = sub_1458cda10();
        *(uint64_u *)&g_146a8a7ed = sub_145906c80();
        *(uint64_u *)&g_146a8a8b5 = sub_1459dd680();
        *(uint64_u *)&g_146a8a97d = sub_1459dd690();
        *(uint64_u *)&g_146a8aa45 = sub_1459dd6a0();
        *(uint64_u *)&g_146a8ab0d = sub_1459dd6b0();
        *(uint64_u *)&g_146a8abd5 = sub_1459dd6c0();
        *(uint64_u *)&g_146a8ac9d = sub_1459dd6d0();
        *(uint64_u *)&g_146a8ad65 = sub_1459dd6e0();
        *(uint64_u *)&g_146a8ae2d = sub_1459dd6f0();
        *(uint64_u *)&g_146a8aef5 = sub_141bfde90();
        *(uint64_u *)&g_146a8afbd = sub_1459dd700();
        *(uint64_u *)&g_146a8b085 = sub_1459dd560();
        *(uint64_u *)&g_146a8b14d = sub_141bfde90();
        *(uint64_u *)&g_146a8b215 = sub_1459dd710();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459dd720(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd560(void)
{
    return sub_1459dd730();
}

uint64_t sub_1459dd570(void)
{
    return sub_1459dd7a0();
}

uint64_t sub_1459dd580(void)
{
    return sub_1459dd9e0();
}

uint64_t sub_1459dd590(void)
{
    return sub_1459dde80();
}

uint64_t sub_1459dd5a0(void)
{
    return sub_1459ddbc0();
}

uint64_t sub_1459dd5b0(void)
{
    return sub_1459de3b0();
}

uint64_t sub_1459dd5c0(void)
{
    return sub_1459de7a0();
}

uint64_t sub_1459dd5d0(void)
{
    return sub_1459dea60();
}

uint64_t sub_1459dd5e0(void)
{
    return sub_1459de060();
}

uint64_t sub_1459dd5f0(void)
{
    return sub_1459de130();
}

uint64_t sub_1459dd600(void)
{
    return sub_1459ddb00();
}

uint64_t sub_1459dd610(void)
{
    return sub_1459dda40();
}

uint64_t sub_1459dd620(void)
{
    return sub_1459ddaa0();
}

uint64_t sub_1459dd630(void)
{
    return sub_1459de510();
}

uint64_t sub_1459dd640(void)
{
    return sub_1459ddc80();
}

uint64_t sub_1459dd650(void)
{
    return sub_1459ddc20();
}

uint64_t sub_1459dd660(void)
{
    return sub_1459de2e0();
}

uint64_t sub_1459dd670(void)
{
    return sub_1459de5a0();
}

uint64_t sub_1459dd680(void)
{
    return sub_1459ddb60();
}

uint64_t sub_1459dd690(void)
{
    return sub_1459ddf50();
}

uint64_t sub_1459dd6a0(void)
{
    return sub_1459de890();
}

uint64_t sub_1459dd6b0(void)
{
    return sub_1459dddb0();
}

uint64_t sub_1459dd6c0(void)
{
    return sub_1459dd820();
}

uint64_t sub_1459dd6d0(void)
{
    return sub_1459ddce0();
}

uint64_t sub_1459dd6e0(void)
{
    return sub_1459de420();
}

uint64_t sub_1459dd6f0(void)
{
    return sub_1459de1a0();
}

uint64_t sub_1459dd700(void)
{
    return sub_1459dd8b0();
}

uint64_t sub_1459dd710(void)
{
    return sub_1459de210();
}

void sub_1459dd720(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141923ac0;
    return;
}

uint64_t sub_1459dd730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f5c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f5c0)), ((uint64_t)(sub_145f0c7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e46520)), ((uint64_t)(sub_142acfbf0)), ((uint64_t)(sub_1443e2840)));
        *(uint64_u *)&g_146d2f541 = sub_1459dd790();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd790(void)
{
    return sub_1459dd980();
}

uint64_t sub_1459dd7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a88068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a88068)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fce840)), ((uint64_t)(sub_142fce8a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a87feb = sub_1459dd810();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd810(void)
{
    return sub_1459dd860();
}

uint64_t sub_1459dd820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a80950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a80950)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a87fa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a87fa0)), ((uint64_t)(sub_142fce8f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f2d8)), ((uint64_t)(sub_145f0c7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb020)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_1443e2840)));
        *(uint64_u *)&g_146d2f25d = sub_1459dd910();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd910(void)
{
    return sub_1459dd920();
}

uint64_t sub_1459dd920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2ec90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2ec90)), ((uint64_t)(sub_1443e2940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d2ec55 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2eeb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2eeb8)), ((uint64_t)(sub_1443e2910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6f00)), ((uint64_t)(sub_14578fc30)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d2ee79 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dd9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a81718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a81718)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141704910)), ((uint64_t)(sub_142fd0a10)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dda40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a82f30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a82f30)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14597f8b0)), ((uint64_t)(sub_142fcf490)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddaa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a83da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a83da0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcf2d0)), ((uint64_t)(sub_142fcf300)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddb00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a84cc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a84cc0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459797c0)), ((uint64_t)(sub_142fcf210)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddb60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a856c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a856c8)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcef60)), ((uint64_t)(sub_142fcefa0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddbc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a883c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a883c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418ff460)), ((uint64_t)(sub_142fce830)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddc20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a89318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a89318)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fce3e0)), ((uint64_t)(sub_142fce420)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddc80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a89470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a89470)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fce300)), ((uint64_t)(sub_142fce350)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a80138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a80138)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417ebba0)), ((uint64_t)(sub_142fd0ed0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a80035 = sub_1459ddd50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddd50(void)
{
    return sub_1459ddd60();
}

uint64_t sub_1459ddd60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ffd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ffd0)), ((uint64_t)(sub_142fd0f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd0f40)), ((uint64_t)(sub_1416421b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dddb0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a80860));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a80860)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417361f0)), ((uint64_t)(sub_142fd0e40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a8075e = sub_1459dde20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dde20(void)
{
    return sub_1459dde30();
}

uint64_t sub_1459dde30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a80240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a80240)), ((uint64_t)(sub_142fd0ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0b50)), ((uint64_t)(sub_145cad220)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dde80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a81970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a81970)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141804a00)), ((uint64_t)(sub_142fd09f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a81867 = sub_1459ddef0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddef0(void)
{
    return sub_1459ddf00();
}

uint64_t sub_1459ddf00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a817f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a817f0)), ((uint64_t)(sub_142fd0a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddf50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a85848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a85848)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcee50)), ((uint64_t)(sub_142fcee90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a857cf = sub_1459ddfd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ddfc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ddfc0(void)
{
    return ((uint64_t)(sub_1459ddfe0()));
}

uint64_t sub_1459ddfd0(void)
{
    return sub_1459de000();
}

struct class_14659e650 *sub_1459ddfe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7fe20));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7fe20)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_1459de000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a85780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a85780)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418effb0)), ((uint64_t)(sub_142fcef50)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a874a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a874a0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458bba60)), ((uint64_t)(sub_142fcecf0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a872f1 = sub_1459de0d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de0d0(void)
{
    return sub_1459de0e0();
}

uint64_t sub_1459de0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a87280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a87280)), ((uint64_t)(sub_142fced50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fced60)), ((uint64_t)(sub_1458203a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a88d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a88d38)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fce640)), ((uint64_t)(sub_142fce6a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a88cff = sub_145927400();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a88e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a88e88)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419044f0)), ((uint64_t)(sub_142fce5e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a88d85 = sub_1459de930();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a89270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a89270)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fce440)), ((uint64_t)(sub_142fce480)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a891f5 = sub_1459de280();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de280(void)
{
    return sub_1459de290();
}

uint64_t sub_1459de290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a89180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a89180)), ((uint64_t)(sub_142fce500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a89570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a89570)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fce070)), ((uint64_t)(sub_142fce0b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a894f2 = sub_1459de350();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ddfc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de350(void)
{
    return sub_1459de360();
}

uint64_t sub_1459de360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a895f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a895f0)), ((uint64_t)(sub_145ed1590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14582e6a0)), ((uint64_t)(sub_142fce060)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de3b0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dd2bf0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dd2bf0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1413bd160)), ((uint64_t)(sub_144b80b80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dd2aef = sub_1459273f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145916df0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a890f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a890f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419fba50)), ((uint64_t)(sub_142fce510)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a88f91 = sub_140435740();
        *(uint64_u *)&g_146a89015 = sub_1459de4a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de4a0(void)
{
    return sub_1459de4b0();
}

uint64_t sub_1459de4b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a88f40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a88f40)), ((uint64_t)(sub_142fce5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_145caf580)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a88edd = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de510(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a83798));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a83798)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1413db930)), ((uint64_t)(sub_142fcf420)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a836e9 = sub_1459de590();
        sub_141293be0(&g_146a83642, 0xadd23fff);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de590(void)
{
    return sub_1459de630();
}

uint64_t sub_1459de5a0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a82e70));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a82e70)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14193b780)), ((uint64_t)(sub_142fcf4a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a82cc7 = sub_1459de6c0();
        *(uint64_u *)&g_146a82d7b = sub_1458e4900();
        *(uint64_u *)&g_146a82dff = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a83cd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a83cd8)), ((uint64_t)(sub_142fcf320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14142e450)), ((uint64_t)(sub_142fcf330)), ((uint64_t)(sub_142fcf340)));
        *(uint64_u *)&g_146a83965 = sub_1459de6d0();
        *(uint64_u *)&g_146a83a79 = sub_140435740();
        *(uint64_u *)&g_146a83ad5 = sub_140435740();
        *(uint64_u *)&g_146a83b31 = sub_1459de6c0();
        *(uint64_u *)&g_146a83b8d = sub_1459de6c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de6c0(void)
{
    return sub_1459de6e0();
}

uint64_t sub_1459de6d0(void)
{
    return sub_1459de750();
}

uint64_t sub_1459de6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a83078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a83078)), ((uint64_t)(sub_142fcf470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_142fcf480)));
        *(uint64_u *)&g_146a82fe3 = sub_1417ac600();
        *(uint64_u *)&g_146a8303f = sub_1417ac600();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a83120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a83120)), ((uint64_t)(sub_142fcf430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcf440)), ((uint64_t)(sub_145807d40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de7a0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dd2a68));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dd2a68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140fbe690)), ((uint64_t)(sub_144b80c30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dd2855 = sub_1459273f0();
        *(uint64_u *)&g_146dd28b1 = sub_1458fe1d0();
        *(uint64_u *)&g_146dd290d = sub_1459de830();
        *(uint64_u *)&g_146dd29f9 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145916df0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de830(void)
{
    return sub_1459de840();
}

uint64_t sub_1459de840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd27d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd27d8)), ((uint64_t)(sub_144b80c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de890(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a81458));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a81458)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14161ddf0)), ((uint64_t)(sub_142fd0a20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a80d4b = sub_140435740();
        *(uint64_u *)&g_146a80f05 = sub_1459de940();
        *(uint64_u *)&g_146a8109b = sub_14591f850();
        *(uint64_u *)&g_146a812a3 = sub_1459de930();
        *(uint64_u *)&g_146a81376 = sub_1459de950();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de930(void)
{
    return sub_1459de960();
}

uint64_t sub_1459de940(void)
{
    return sub_1459dea00();
}

uint64_t sub_1459de950(void)
{
    return sub_1459de9b0();
}

uint64_t sub_1459de960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a80ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a80ac0)), ((uint64_t)(sub_142fd0b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459de9b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a80ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a80ca0)), ((uint64_t)(sub_142fd0b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427faf60)), ((uint64_t)(sub_145ed16e0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dea00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a80b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a80b80)), ((uint64_t)(sub_145ed1700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d26040)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a80b0d = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dea60(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a88c48));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a88c48)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1413bd210)), ((uint64_t)(sub_142fce6e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a88799 = sub_145861ab0();
        *(uint64_u *)&g_146a8886c = sub_140435740();
        *(uint64_u *)&g_146a888c8 = sub_1458cd5c0();
        *(uint64_u *)&g_146a88924 = sub_1458cd5c0();
        *(uint64_u *)&g_146a88980 = sub_1459deb10();
        *(uint64_u *)&g_146a889dc = sub_1458cd5d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459deb10(void)
{
    return sub_1459deb20();
}

uint64_t sub_1459deb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a84f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a84f90)), ((uint64_t)(sub_145ed15c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a4da20)), ((uint64_t)(sub_142fcf1e0)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
