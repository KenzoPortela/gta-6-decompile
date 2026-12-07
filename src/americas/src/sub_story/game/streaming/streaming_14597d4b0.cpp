#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14597d4b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/network/network_140867ac0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/control/control_1422f0180.h"
#include "americas/src/sub_story/game/control/control_1422f25f0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/system/system_1423ce460.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0bd0.h"
#include "americas/src/sub_story/game/network/network_1429cb3c0.h"
#include "americas/src/sub_story/game/network/network_143303480.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"
#include "americas/src/sub_story/game/streaming/streaming_1433383c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433383d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433383e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433383f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338400.h"
#include "americas/src/sub_story/game/streaming/streaming_143338410.h"
#include "americas/src/sub_story/game/streaming/streaming_1433385c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433385d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433385e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433385f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338650.h"
#include "americas/src/sub_story/game/streaming/streaming_143338660.h"
#include "americas/src/sub_story/game/streaming/streaming_143338670.h"
#include "americas/src/sub_story/game/streaming/streaming_143338790.h"
#include "americas/src/sub_story/game/streaming/streaming_1433387a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433387b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433387c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433387d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433387e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433387f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338860.h"
#include "americas/src/sub_story/game/streaming/streaming_143338870.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7560.h"
#include "americas/src/sub_story/game/animation/animation_145935880.h"
#include "americas/src/sub_story/game/script/script_1459aedc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145aae080.h"

uint64_t sub_14597d4b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b118b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b118b0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433375a0)), ((uint64_t)(sub_145aae080)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b11003 = sub_14597d610();
        *(uint64_u *)&g_146b110c7 = sub_14597d620();
        *(uint64_u *)&g_146b11167 = sub_14597d630();
        *(uint64_u *)&g_146b11203 = sub_14597d640();
        *(uint64_u *)&g_146b11287 = sub_14597d650();
        *(uint64_u *)&g_146b11327 = sub_14597d660();
        *(uint64_u *)&g_146b113eb = sub_14597d670();
        *(uint64_u *)&g_146b114b3 = sub_14597d680();
        *(uint64_u *)&g_146b1157b = sub_14597d690();
        *(uint64_u *)&g_146b1161b = sub_14597d6a0();
        *(uint64_u *)&g_146b1169f = sub_1459aeec0();
        *(uint64_u *)&g_146b11767 = sub_14597d600();
        *(uint64_u *)&g_146b1182f = sub_14597d600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597d5f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14597d6b0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d5f0(void)
{
    return sub_14597d6c0();
}

uint64_t sub_14597d600(void)
{
    return sub_14597d710();
}

uint64_t sub_14597d610(void)
{
    return sub_14597deb0();
}

uint64_t sub_14597d620(void)
{
    return sub_14597d930();
}

uint64_t sub_14597d630(void)
{
    return sub_14597d840();
}

uint64_t sub_14597d640(void)
{
    return sub_14597da50();
}

uint64_t sub_14597d650(void)
{
    return sub_14597dac0();
}

uint64_t sub_14597d660(void)
{
    return sub_14597db90();
}

uint64_t sub_14597d670(void)
{
    return sub_14597d990();
}

uint64_t sub_14597d680(void)
{
    return sub_14597d890();
}

uint64_t sub_14597d690(void)
{
    return sub_14597d8e0();
}

uint64_t sub_14597d6a0(void)
{
    return sub_14597db20();
}

void sub_14597d6b0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_140867ac0;
    return;
}

uint64_t sub_14597d6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10ef8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143337740)), ((uint64_t)(sub_143337770)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0d808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0d808)), ((uint64_t)(sub_1433387e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8ab0)), ((uint64_t)(sub_1423ce460)), ((uint64_t)(sub_1433387f0)));
        *(uint64_u *)&g_146b0d6ef = sub_14597d780();
        *(uint64_u *)&g_146b0d78b = sub_14597d790();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d780(void)
{
    return sub_14597d7f0();
}

uint64_t sub_14597d790(void)
{
    return sub_14597d7a0();
}

uint64_t sub_14597d7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0d5b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0d5b0)), ((uint64_t)(sub_143338870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0d678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0d678)), ((uint64_t)(sub_143338860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0d9f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0d9f0)), ((uint64_t)(sub_1433387c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb3c0)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0ebd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0ebd0)), ((uint64_t)(sub_1433383d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0ec50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0ec50)), ((uint64_t)(sub_1433383c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0e9a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0e9a0)), ((uint64_t)(sub_143338400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_143338410)));
        *(uint64_u *)&g_146b0e925 = sub_145935d40();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0eb10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0eb10)), ((uint64_t)(sub_1433383e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b0ea95 = sub_14597d9f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597d9f0(void)
{
    return sub_14597da00();
}

uint64_t sub_14597da00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0ea20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0ea20)), ((uint64_t)(sub_1433383f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597da50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0ed98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0ed98)), ((uint64_t)(sub_143338350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143338360)), ((uint64_t)(sub_143338390)), ((uint64_t)(sub_1433383a0)));
        *(uint64_u *)&g_146b0ed1b = sub_14597dab0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597dab0(void)
{
    return sub_14597dd10();
}

uint64_t sub_14597dac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f6e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0f6e8)), ((uint64_t)(sub_143338140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b0f669 = sub_14597dda0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597db20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10ed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10ed8)), ((uint64_t)(sub_143337790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b10e5b = sub_14597db80();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597db80(void)
{
    return sub_14597dc50();
}

uint64_t sub_14597db90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10fa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10fa0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433376d0)), ((uint64_t)(sub_143337710)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b10f65 = sub_14597dbf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597dbf0(void)
{
    return sub_14597dc00();
}

uint64_t sub_14597dc00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0db80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0db80)), ((uint64_t)(sub_143338790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f0180)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597dc50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10de0)), ((uint64_t)(sub_1433377a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f25f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597dcb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597dcb0(void)
{
    return sub_14597dcc0();
}

uint64_t sub_14597dcc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10d10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10d10)), ((uint64_t)(sub_1433377b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597dd10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0df40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0df40)), ((uint64_t)(sub_143338660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143338670)), ((uint64_t)(sub_1433386a0)), ((uint64_t)(sub_1433386b0)));
        *(uint64_u *)&g_146b0dd90 = sub_14597dd90();
        *(uint64_u *)&g_146b0de2c = sub_14597ddb0();
        *(uint64_u *)&g_146b0dec8 = sub_14597dda0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597dd90(void)
{
    return sub_14597de10();
}

uint64_t sub_14597dda0(void)
{
    return sub_14597ddc0();
}

uint64_t sub_14597ddb0(void)
{
    return sub_14597de60();
}

uint64_t sub_14597ddc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0da58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0da58)), ((uint64_t)(sub_1433387b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597de10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0dad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0dad0)), ((uint64_t)(sub_1433387a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597de60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0d890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0d890)), ((uint64_t)(sub_1433387d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597deb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0e310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0e310)), ((uint64_t)(sub_1433385c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433036f0)), ((uint64_t)(sub_143303730)), ((uint64_t)(sub_1426a0c10)));
        *(uint64_u *)&g_146b0e159 = sub_14597df30();
        *(uint64_u *)&g_146b0e1f5 = sub_14597df40();
        *(uint64_u *)&g_146b0e291 = sub_14597df50();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597df30(void)
{
    return sub_14597e000();
}

uint64_t sub_14597df40(void)
{
    return sub_14597dfb0();
}

uint64_t sub_14597df50(void)
{
    return sub_14597df60();
}

uint64_t sub_14597df60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0dfb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0dfb8)), ((uint64_t)(sub_143338650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597dfb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0e060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0e060)), ((uint64_t)(sub_1433385e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433385f0)), ((uint64_t)(sub_143338620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0e0e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0e0e0)), ((uint64_t)(sub_1433385d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
