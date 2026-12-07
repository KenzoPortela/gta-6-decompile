#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5550.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a645e0.h"
#include "americas/src/sub_story/game/stats/stats_140a64600.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/network/network_141196030.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416504d0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/text/text_1418a4bf0.h"
#include "americas/src/sub_story/game/stats/stats_1418af0d0.h"
#include "americas/src/sub_story/game/network/network_141907860.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/audio/audio_141fefca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac5720.h"
#include "americas/src/sub_story/game/physics/physics_142f13870.h"
#include "americas/src/sub_story/game/task/ai_142fcc7a0.h"
#include "americas/src/sub_story/game/peds/peds_14302e3a0.h"
#include "americas/src/sub_story/game/peds/peds_14302e3b0.h"
#include "americas/src/sub_story/game/peds/peds_14302e3c0.h"
#include "americas/src/sub_story/game/peds/peds_14302e400.h"
#include "americas/src/sub_story/game/peds/peds_14302e410.h"
#include "americas/src/sub_story/game/peds/peds_14302e440.h"
#include "americas/src/sub_story/game/peds/peds_14302e450.h"
#include "americas/src/sub_story/game/peds/peds_14302e460.h"
#include "americas/src/sub_story/game/peds/peds_14302e4c0.h"
#include "americas/src/sub_story/game/peds/peds_14302e4d0.h"
#include "americas/src/sub_story/game/peds/peds_14302e4e0.h"
#include "americas/src/sub_story/game/peds/peds_14302e510.h"
#include "americas/src/sub_story/game/peds/peds_14302e520.h"
#include "americas/src/sub_story/game/peds/peds_14302e530.h"
#include "americas/src/sub_story/game/peds/peds_14302e560.h"
#include "americas/src/sub_story/game/peds/peds_14302e570.h"
#include "americas/src/sub_story/game/peds/peds_14302e580.h"
#include "americas/src/sub_story/game/peds/peds_14302e590.h"
#include "americas/src/sub_story/game/peds/peds_14302e5a0.h"
#include "americas/src/sub_story/game/peds/peds_14302e5b0.h"
#include "americas/src/sub_story/game/peds/peds_14302e790.h"
#include "americas/src/sub_story/game/peds/peds_14302e850.h"
#include "americas/src/sub_story/game/peds/peds_14302e860.h"
#include "americas/src/sub_story/game/peds/peds_14302e940.h"
#include "americas/src/sub_story/game/peds/peds_14302e990.h"
#include "americas/src/sub_story/game/peds/peds_14302eac0.h"
#include "americas/src/sub_story/game/peds/peds_14302ead0.h"
#include "americas/src/sub_story/game/peds/peds_14302eb40.h"
#include "americas/src/sub_story/game/audio/audio_1443e2840.h"
#include "americas/src/sub_story/game/audio/audio_1443e28e0.h"
#include "americas/src/sub_story/game/audio/audio_1443e2950.h"
#include "americas/src/sub_story/game/audio/audio_1443e2960.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d74f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcc40.h"
#include "americas/src/sub_story/game/stats/stats_1457e3a10.h"
#include "americas/src/sub_story/game/stats/stats_145896e50.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"
#include "americas/src/sub_story/game/task/ai_145928e10.h"
#include "americas/src/sub_story/game/script/script_1459a3a20.h"
#include "americas/src/sub_story/game/task/ai_145a94ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8b40.h"
#include "americas/src/sub_story/game/physics/physics_145b13c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145caf4f0.h"
#include "americas/src/sub_story/game/task/ai_145d27ae0.h"
#include "americas/src/sub_story/game/task/ai_145d27b30.h"
#include "americas/src/sub_story/game/task/ai_145d27b60.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2110.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2120.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2130.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2140.h"
#include "americas/src/sub_story/game/audio/audio_145f0c770.h"

uint64_t sub_1458e5550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa1ce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa1ce0)), ((uint64_t)(sub_145ed2120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302e530)), ((uint64_t)(sub_142ac5720)), ((uint64_t)(sub_14302e560)));
        *(uint64_u *)&g_146aa1bef = sub_1458e55d0();
        *(uint64_u *)&g_146aa1c4b = sub_1458e55e0();
        *(uint64_u *)&g_146aa1ca7 = sub_1458e55f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e55d0(void)
{
    return sub_1458e59f0();
}

uint64_t sub_1458e55e0(void)
{
    return sub_1458e5600();
}

uint64_t sub_1458e55f0(void)
{
    return sub_1458e57c0();
}

uint64_t sub_1458e5600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa1b78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa1b78)), ((uint64_t)(sub_145ed2130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b13c50)), ((uint64_t)(sub_14302e570)), ((uint64_t)(sub_14302e580)));
        *(uint64_u *)&g_146aa15e9 = sub_1458e5680();
        *(uint64_u *)&g_146aa1929 = sub_141bfde90();
        *(uint64_u *)&g_146aa1a94 = sub_1458e5690();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5680(void)
{
    return sub_1458e56a0();
}

uint64_t sub_1458e5690(void)
{
    return sub_1458e56f0();
}

uint64_t sub_1458e56a0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146aa1430));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146aa1430)), ((uint64_t)(sub_14302e590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefca0)), ((uint64_t)(sub_142f13870)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e56f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f8c0)), ((uint64_t)(sub_145f0c770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145caf4f0)), ((uint64_t)(sub_14237fcb0)), ((uint64_t)(sub_1443e2840)));
        *(uint64_u *)&g_146d2f844 = sub_1458e5750();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5750(void)
{
    return sub_1458e5760();
}

uint64_t sub_1458e5760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f0f8)), ((uint64_t)(sub_1443e28e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d2f0bc = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e57c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2040)), ((uint64_t)(sub_145ed2110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d27ae0)), ((uint64_t)(sub_14302e4e0)), ((uint64_t)(sub_14302e510)));
        *(uint64_u *)&g_146aa1e33 = sub_1458e5840();
        *(uint64_u *)&g_146aa1efb = sub_1458e5850();
        *(uint64_u *)&g_146aa1fc3 = sub_1458e5860();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5840(void)
{
    return sub_1458e5870();
}

uint64_t sub_1458e5850(void)
{
    return sub_1458e5980();
}

uint64_t sub_1458e5860(void)
{
    return sub_1458e58c0();
}

uint64_t sub_1458e5870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2158)), ((uint64_t)(sub_14302e4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141907860)), ((uint64_t)(sub_14302e4d0)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e58c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2530)), ((uint64_t)(sub_14302e3a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418af0d0)), ((uint64_t)(sub_14302e3b0)), ((uint64_t)(sub_14302e3c0)));
        *(uint64_u *)&g_146aa24b2 = sub_1458e5920();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5920(void)
{
    return sub_1458e5930();
}

uint64_t sub_1458e5930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2370)), ((uint64_t)(sub_14302e400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302e410)), ((uint64_t)(sub_1457e3a10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa22e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa22e0)), ((uint64_t)(sub_14302e440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418a4bf0)), ((uint64_t)(sub_14302e450)), ((uint64_t)(sub_14302e460)));
        *(uint64_u *)&g_146aa2245 = sub_140435740();
        *(uint64_u *)&g_146aa22a1 = sub_145928e90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e59f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa1328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa1328)), ((uint64_t)(sub_145ed2140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ae8b40)), ((uint64_t)(sub_14302e5a0)), ((uint64_t)(sub_14302e5b0)));
        *(uint64_u *)&g_146aa0b9d = sub_1458e5b00();
        *(uint64_u *)&g_146aa0c65 = sub_1458e5b10();
        *(uint64_u *)&g_146aa0d2d = sub_1458e5b20();
        *(uint64_u *)&g_146aa0df5 = sub_1458e5b30();
        *(uint64_u *)&g_146aa0ebd = sub_141bfde90();
        *(uint64_u *)&g_146aa0f85 = sub_141bfde90();
        *(uint64_u *)&g_146aa104d = sub_141bfde90();
        *(uint64_u *)&g_146aa1115 = sub_141bfde90();
        *(uint64_u *)&g_146aa11dd = sub_141bfde90();
        *(uint64_u *)&g_146aa12a5 = sub_1458e5b40();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458e5b60(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5b00(void)
{
    return sub_1458e5e10();
}

uint64_t sub_1458e5b10(void)
{
    return sub_1458e5d90();
}

uint64_t sub_1458e5b20(void)
{
    return sub_1458e5c30();
}

uint64_t sub_1458e5b30(void)
{
    return sub_1458e5c90();
}

uint64_t sub_1458e5b40(void)
{
    return sub_1458e5b70();
}

uint64_t sub_1458e5b50(void)
{
    return sub_1458e5bd0();
}

void sub_1458e5b60(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145d27b30;
    return;
}

uint64_t sub_1458e5b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a927f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a927f8)), ((uint64_t)(sub_1457dcb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a94ae0)), ((uint64_t)(sub_142fcc7a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a92725 = sub_1459a3a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2ebe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2ebe0)), ((uint64_t)(sub_1443e2950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1443e2960)));
        *(uint64_u *)&g_146d2eba5 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9e928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9e928)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145896e50)), ((uint64_t)(sub_14302e850)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e5d00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9df70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9df70)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d27b60)), ((uint64_t)(sub_14302ead0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9def7 = sub_1458e5d10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e5d00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5d00(void)
{
    return ((uint64_t)(sub_1458e5d20()));
}

uint64_t sub_1458e5d10(void)
{
    return sub_1458e5d40();
}

struct class_14659e650 *sub_1458e5d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9de08));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9de08)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_1458e5d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9dea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9dea8)), ((uint64_t)(sub_14302eb40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5d90(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a9e578));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a9e578)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141196030)), ((uint64_t)(sub_14302e940)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9e4fb = sub_1458e5e00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e5d00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5e00(void)
{
    return sub_1458e5f80();
}

uint64_t sub_1458e5e10(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a9f088));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a9f088)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1416504d0)), ((uint64_t)(sub_14302e790)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9ee43 = sub_1458e5ea0();
        *(uint64_u *)&g_146a9ee9f = sub_1458e5ea0();
        *(uint64_u *)&g_146a9ef97 = sub_1458e5eb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e5d00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5ea0(void)
{
    return sub_1458e5ec0();
}

uint64_t sub_1458e5eb0(void)
{
    return sub_1458e5f10();
}

uint64_t sub_1458e5ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa1db8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa1db8)), ((uint64_t)(sub_14302e520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9e6a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9e6a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302e860)), ((uint64_t)(sub_14302e890)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9e5c7 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e5d00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5f80(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9e458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9e458)), ((uint64_t)(sub_14302ea60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302ea70)), ((uint64_t)(sub_14302eaa0)), ((uint64_t)(sub_14302eab0)));
        *(uint64_u *)&g_146a9dfe5 = sub_1458cdcc0();
        *(uint64_u *)&g_146a9e250 = sub_1417ac600();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458e6030(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1458e6030(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14302eac0;
    return;
}
