#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459fa530.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/network/network_141a5fb80.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/network/network_1420ab630.h"
#include "americas/src/sub_story/game/network/network_1420ab670.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/physics/physics_1420abbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1424a5420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec00.h"
#include "americas/src/sub_story/game/task/ai_142cbcc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431700f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143725c30.h"
#include "americas/src/sub_story/game/audio/audio_14404ffa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440506d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144051360.h"
#include "americas/src/sub_story/game/streaming/streaming_144051370.h"
#include "americas/src/sub_story/game/streaming/streaming_144051380.h"
#include "americas/src/sub_story/game/streaming/streaming_1440513a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440513c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440513d0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd1b0.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/network/network_145c8fdf0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ca0a70.h"
#include "americas/src/sub_story/game/network/network_145ceb1a0.h"
#include "americas/src/sub_story/game/script/script_145ceb2a0.h"
#include "americas/src/sub_story/game/script/script_145ceb430.h"
#include "americas/src/sub_story/game/task/ai_145d57d90.h"
#include "americas/src/sub_story/game/text/text_145de1540.h"
#include "americas/src/sub_story/game/text/text_145de18e0.h"
#include "americas/src/sub_story/game/text/text_145de1930.h"
#include "americas/src/sub_story/game/text/text_145de1960.h"
#include "americas/src/sub_story/game/text/text_145de1990.h"
#include "americas/src/sub_story/game/text/text_145de19c0.h"
#include "americas/src/sub_story/game/text/text_145de19f0.h"
#include "americas/src/sub_story/game/text/text_145de1a00.h"
#include "americas/src/sub_story/game/text/text_145de1a30.h"
#include "americas/src/sub_story/game/text/text_145de1a60.h"
#include "americas/src/sub_story/game/text/text_145de1a90.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/network/network_145f02150.h"
#include "americas/src/sub_story/game/network/network_145f02160.h"
#include "americas/src/sub_story/game/network/network_145f02170.h"
#include "americas/src/sub_story/game/network/network_145f02180.h"
#include "americas/src/sub_story/game/network/network_145f02190.h"
#include "americas/src/sub_story/game/network/network_145f021a0.h"
#include "americas/src/sub_story/game/network/network_145f021b0.h"
#include "americas/src/sub_story/game/network/network_145f021c0.h"
#include "americas/src/sub_story/game/network/network_145f021d0.h"
#include "americas/src/sub_story/game/network/network_145f021e0.h"
#include "americas/src/sub_story/game/network/network_145f021f0.h"
#include "americas/src/sub_story/game/network/network_145f02200.h"
#include "americas/src/sub_story/game/network/network_145f02210.h"
#include "americas/src/sub_story/game/network/network_145f02220.h"
#include "americas/src/sub_story/game/network/network_145f02230.h"
#include "americas/src/sub_story/game/network/network_145f02240.h"
#include "americas/src/sub_story/game/network/network_145f02250.h"
#include "americas/src/sub_story/game/network/network_145f02260.h"
#include "americas/src/sub_story/game/network/network_145f02270.h"
#include "americas/src/sub_story/game/network/network_145f02280.h"
#include "americas/src/sub_story/game/network/network_145f02290.h"

uint64_t sub_1459fa530(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c92a88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c92a88)), ((uint64_t)(sub_145f02150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440510b0)), ((uint64_t)(sub_1440510e0)), ((uint64_t)(sub_1440510f0)));
        *(uint64_u *)&g_146c91933 = sub_1459fa720();
        *(uint64_u *)&g_146c919fb = sub_1459fa730();
        *(uint64_u *)&g_146c91ac3 = sub_1459fa740();
        *(uint64_u *)&g_146c91b8b = sub_1459fa750();
        *(uint64_u *)&g_146c91c53 = sub_1459fa760();
        *(uint64_u *)&g_146c91d1b = sub_1459fa770();
        *(uint64_u *)&g_146c91de3 = sub_1459fa780();
        *(uint64_u *)&g_146c91eab = sub_1459fa790();
        *(uint64_u *)&g_146c91f73 = sub_1459fa7a0();
        *(uint64_u *)&g_146c9203b = sub_1459fa7b0();
        *(uint64_u *)&g_146c920db = sub_1459fa7c0();
        *(uint64_u *)&g_146c9215f = sub_1459fa7d0();
        *(uint64_u *)&g_146c92227 = sub_1459fa7e0();
        *(uint64_u *)&g_146c922ef = sub_1459fa7f0();
        *(uint64_u *)&g_146c923b7 = sub_1459fa800();
        *(uint64_u *)&g_146c9247f = sub_1459fa810();
        *(uint64_u *)&g_146c92547 = sub_1459fa820();
        *(uint64_u *)&g_146c9260f = sub_1459fa830();
        *(uint64_u *)&g_146c926d7 = sub_1459fa840();
        *(uint64_u *)&g_146c927ae = sub_1459fa850();
        *(uint64_u *)&g_146c92876 = sub_1459fa860();
        *(uint64_u *)&g_146c9293e = sub_1459fa870();
        *(uint64_u *)&g_146c92a06 = sub_1459fa880();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_14574f970(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145766960(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fa720(void)
{
    return sub_1459fad40();
}

uint64_t sub_1459fa730(void)
{
    return sub_1459fae00();
}

uint64_t sub_1459fa740(void)
{
    return sub_1459fa890();
}

uint64_t sub_1459fa750(void)
{
    return sub_1459fa8e0();
}

uint64_t sub_1459fa760(void)
{
    return sub_1459fa930();
}

uint64_t sub_1459fa770(void)
{
    return sub_1459fa980();
}

uint64_t sub_1459fa780(void)
{
    return sub_1459fa9d0();
}

uint64_t sub_1459fa790(void)
{
    return sub_1459faa20();
}

uint64_t sub_1459fa7a0(void)
{
    return sub_1459faa70();
}

uint64_t sub_1459fa7b0(void)
{
    return sub_1459fac50();
}

uint64_t sub_1459fa7c0(void)
{
    return sub_1459faca0();
}

uint64_t sub_1459fa7d0(void)
{
    return sub_1459fb0a0();
}

uint64_t sub_1459fa7e0(void)
{
    return sub_1459fae60();
}

uint64_t sub_1459fa7f0(void)
{
    return sub_1459faf20();
}

uint64_t sub_1459fa800(void)
{
    return sub_1459faac0();
}

uint64_t sub_1459fa810(void)
{
    return sub_1459fab10();
}

uint64_t sub_1459fa820(void)
{
    return sub_1459fab60();
}

uint64_t sub_1459fa830(void)
{
    return sub_1459fafe0();
}

uint64_t sub_1459fa840(void)
{
    return sub_1459fabb0();
}

uint64_t sub_1459fa850(void)
{
    return sub_1459fac00();
}

uint64_t sub_1459fa860(void)
{
    return sub_1459fb220();
}

uint64_t sub_1459fa870(void)
{
    return sub_1459fb160();
}

uint64_t sub_1459fa880(void)
{
    return sub_1459facf0();
}

uint64_t sub_1459fa890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8ca50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8ca50)), ((uint64_t)(sub_145f02270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d57d90)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fa8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8cba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8cba8)), ((uint64_t)(sub_145f02260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1a60)), ((uint64_t)(sub_144051380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fa930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8cc90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8cc90)), ((uint64_t)(sub_145f02250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1a30)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fa980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8ce28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8ce28)), ((uint64_t)(sub_145f02240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1a00)), ((uint64_t)(sub_144051370)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fa9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8cf20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8cf20)), ((uint64_t)(sub_145f02230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de19f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459faa20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8d1e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8d1e0)), ((uint64_t)(sub_145f02210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de19f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459faa70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8dc98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8dc98)), ((uint64_t)(sub_144051320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab670)), ((uint64_t)(sub_144051330)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459faac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8e5f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8e5f0)), ((uint64_t)(sub_145f02200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de19c0)), ((uint64_t)(sub_1440512a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fab10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8ec28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8ec28)), ((uint64_t)(sub_145f021f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1990)), ((uint64_t)(sub_144051280)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fab60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8ef20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8ef20)), ((uint64_t)(sub_145f021e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1960)), ((uint64_t)(sub_14404ffa0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fabb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8f128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8f128)), ((uint64_t)(sub_145f021c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb430)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fac00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8f1d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8f1d8)), ((uint64_t)(sub_145f021b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1540)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fac50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8f7c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8f7c0)), ((uint64_t)(sub_145f021a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de18e0)), ((uint64_t)(sub_144051250)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459faca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8f920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8f920)), ((uint64_t)(sub_144051240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459facf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c91880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c91880)), ((uint64_t)(sub_144051100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab630)), ((uint64_t)(sub_143725da0)), ((uint64_t)(sub_1424a5420)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fad40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8c728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8c728)), ((uint64_t)(sub_145f02290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fdf0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c8c6af = sub_1459fada0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fada0(void)
{
    return sub_1459fadb0();
}

uint64_t sub_1459fadb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8c650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8c650)), ((uint64_t)(sub_1440513c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440513d0)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fae00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8c830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8c830)), ((uint64_t)(sub_145f02280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1a90)), ((uint64_t)(sub_1440513a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c8c7f5 = sub_145876dd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fae60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8d100));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8d100)), ((uint64_t)(sub_145f02220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457dd1b0)), ((uint64_t)(sub_142cbcc90)), ((uint64_t)(sub_144051350)));
        *(uint64_u *)&g_146c8d082 = sub_1459faec0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459faec0(void)
{
    return sub_1459faed0();
}

uint64_t sub_1459faed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8cff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8cff8)), ((uint64_t)(sub_144051360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459faf20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8df90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8df90)), ((uint64_t)(sub_1440512c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c8df13 = sub_1459faf80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459faf80(void)
{
    return sub_1459faf90();
}

uint64_t sub_1459faf90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8deb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8deb8)), ((uint64_t)(sub_1440512d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440512e0)), ((uint64_t)(sub_144051310)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fafe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8f0a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8f0a0)), ((uint64_t)(sub_145f021d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1930)), ((uint64_t)(sub_14256ec00)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c8efcd = sub_1459fb040();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb040(void)
{
    return sub_1459fb050();
}

uint64_t sub_1459fb050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8ff30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8ff30)), ((uint64_t)(sub_144051200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8fb20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8fb20)), ((uint64_t)(sub_145f02180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0a70)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144051230)));
        *(uint64_u *)&g_146c8fa9f = sub_1459fb100();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb100(void)
{
    return sub_1459fb110();
}

uint64_t sub_1459fb110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8fa20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8fa20)), ((uint64_t)(sub_145f02190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb2a0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8fc60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8fc60)), ((uint64_t)(sub_145f02160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0a70)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1431700f0)));
        *(uint64_u *)&g_146c8fbdf = sub_1459fb1c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb1c0(void)
{
    return sub_1459fb1d0();
}

uint64_t sub_1459fb1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8fb70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8fb70)), ((uint64_t)(sub_145f02170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb1a0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c91598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c91598)), ((uint64_t)(sub_144051110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a5fb80)), ((uint64_t)(sub_144051120)), ((uint64_t)(sub_144051130)));
        *(uint64_u *)&g_146c9086c = sub_1459fb2a0();
        *(uint64_u *)&g_146c90908 = sub_1459fb2b0();
        *(uint64_u *)&g_146c91400 = sub_1459fb2c0();
        *(uint64_u *)&g_146c9151c = sub_1459fb2d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb2a0(void)
{
    return sub_1459fb2e0();
}

uint64_t sub_1459fb2b0(void)
{
    return sub_1459fb330();
}

uint64_t sub_1459fb2c0(void)
{
    return sub_1459fb380();
}

uint64_t sub_1459fb2d0(void)
{
    return sub_1459fb3d0();
}

uint64_t sub_1459fb2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8fd08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8fd08)), ((uint64_t)(sub_144051220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbb0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8fe78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8fe78)), ((uint64_t)(sub_144051210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440511c0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8ffd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8ffd8)), ((uint64_t)(sub_1440511f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fb3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c90148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c90148)), ((uint64_t)(sub_1440511b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440511c0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
