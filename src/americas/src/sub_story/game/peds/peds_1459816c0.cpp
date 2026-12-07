#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459816c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/weapons/weapons_140a64580.h"
#include "americas/src/sub_story/game/animation/animation_140a64740.h"
#include "americas/src/sub_story/game/stats/stats_140a64770.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509db0.h"
#include "americas/src/sub_story/game/task/ai_14172f4b0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/renderer/renderer_141785790.h"
#include "americas/src/sub_story/game/script/script_1419692e0.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ef0.h"
#include "americas/src/sub_story/game/system/system_142105670.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/script/script_142ac55a0.h"
#include "americas/src/sub_story/game/audio/audio_142c29120.h"
#include "americas/src/sub_story/game/task/ai_143048bf0.h"
#include "americas/src/sub_story/game/peds/peds_143048cd0.h"
#include "americas/src/sub_story/game/peds/peds_143048da0.h"
#include "americas/src/sub_story/game/script/script_143048db0.h"
#include "americas/src/sub_story/game/frontend/frontend_143048dc0.h"
#include "americas/src/sub_story/game/peds/peds_143048dd0.h"
#include "americas/src/sub_story/game/peds/peds_143048e30.h"
#include "americas/src/sub_story/game/peds/peds_143048e40.h"
#include "americas/src/sub_story/game/weapons/weapons_143048ea0.h"
#include "americas/src/sub_story/game/peds/peds_143048eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_143048ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_143048ef0.h"
#include "americas/src/sub_story/game/camera/camera_1430490b0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7130.h"
#include "americas/src/sub_story/game/stats/stats_1457d72a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7500.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c300.h"
#include "americas/src/sub_story/game/peds/peds_1459dcee0.h"
#include "americas/src/sub_story/game/task/ai_145d27f40.h"
#include "americas/src/sub_story/game/task/ai_145d27f80.h"

uint64_t sub_1459816c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa4818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa4818)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143048bf0)), ((uint64_t)(sub_143048c20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aa42eb = sub_1459817b0();
        *(uint64_u *)&g_146aa43b3 = sub_1459817c0();
        *(uint64_u *)&g_146aa447b = sub_1459817d0();
        *(uint64_u *)&g_146aa4543 = sub_1459817e0();
        *(uint64_u *)&g_146aa460b = sub_1459817f0();
        *(uint64_u *)&g_146aa46d3 = sub_141bfde90();
        *(uint64_u *)&g_146aa479b = sub_1459dd560();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145981800(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459817b0(void)
{
    return sub_145981810();
}

uint64_t sub_1459817c0(void)
{
    return sub_145981a70();
}

uint64_t sub_1459817d0(void)
{
    return sub_145981870();
}

uint64_t sub_1459817e0(void)
{
    return sub_1459818d0();
}

uint64_t sub_1459817f0(void)
{
    return sub_1459819a0();
}

void sub_145981800(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145d27f40;
    return;
}

uint64_t sub_145981810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa3c40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa3c40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14172f4b0)), ((uint64_t)(sub_143048e40)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145981b00());
    }
    return (uint64_t)v1;
}

uint64_t sub_145981870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa4078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa4078)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14580c300)), ((uint64_t)(sub_143048dc0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145981b00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459818d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa3e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa3e90)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141785790)), ((uint64_t)(sub_143048dd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aa3dbf = sub_145981940();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145981b00());
    }
    return (uint64_t)v1;
}

uint64_t sub_145981940(void)
{
    return sub_145981950();
}

uint64_t sub_145981950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa3d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa3d68)), ((uint64_t)(sub_143048e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac55a0)), ((uint64_t)(sub_141ff0ef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459819a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa4270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa4270)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d27f80)), ((uint64_t)(sub_143048cd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aa41ee = sub_145981a10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145981b00());
    }
    return (uint64_t)v1;
}

uint64_t sub_145981a10(void)
{
    return sub_145981a20();
}

uint64_t sub_145981a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa4168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa4168)), ((uint64_t)(sub_143048da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419692e0)), ((uint64_t)(sub_143048db0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145981a70(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146aa3a10));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146aa3a10)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141509db0)), ((uint64_t)(sub_143048ea0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aa2fe1 = sub_140435740();
        *(uint64_u *)&g_146aa303d = sub_1459de6c0();
        *(uint64_u *)&g_146aa3099 = sub_145981b10();
        *(uint64_u *)&g_146aa360f = sub_145981b20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145981b00());
    }
    return (uint64_t)v1;
}

uint64_t sub_145981b00(void)
{
    return ((uint64_t)(sub_145981b30()));
}

uint64_t sub_145981b10(void)
{
    return sub_145981b50();
}

uint64_t sub_145981b20(void)
{
    return sub_145981ba0();
}

struct class_14659e650 *sub_145981b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2d20));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2d20)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_145981b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2720)), ((uint64_t)(sub_1430490b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29120)), ((uint64_t)(sub_142105670)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145981ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2e30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2e30)), ((uint64_t)(sub_143048eb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143048ec0)), ((uint64_t)(sub_143048ef0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
