#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145933100.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_141426b30.h"
#include "americas/src/sub_story/game/audio/audio_1417a9fd0.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/scene/scene_1418fb5c0.h"
#include "americas/src/sub_story/game/network/network_1419145e0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/task/ai_1420217c0.h"
#include "americas/src/sub_story/game/task/ai_142022230.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/task/ai_142022270.h"
#include "americas/src/sub_story/game/task/ai_1420222b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e110.h"
#include "americas/src/sub_story/game/physics/physics_1420abbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_1422f25f0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4750.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/task/ai_14340ffe0.h"
#include "americas/src/sub_story/game/task/ai_14340fff0.h"
#include "americas/src/sub_story/game/task/ai_143410000.h"
#include "americas/src/sub_story/game/streaming/streaming_143410010.h"
#include "americas/src/sub_story/game/task/ai_143410020.h"
#include "americas/src/sub_story/game/task/ai_143410030.h"
#include "americas/src/sub_story/game/task/ai_143410040.h"
#include "americas/src/sub_story/game/task/ai_143410050.h"
#include "americas/src/sub_story/game/task/ai_143410090.h"
#include "americas/src/sub_story/game/network/network_1434100a0.h"
#include "americas/src/sub_story/game/task/ai_1434100b0.h"
#include "americas/src/sub_story/game/network/network_1434100c0.h"
#include "americas/src/sub_story/game/task/ai_1434100d0.h"
#include "americas/src/sub_story/game/task/ai_1434100e0.h"
#include "americas/src/sub_story/game/task/ai_143410120.h"
#include "americas/src/sub_story/game/task/ai_143410150.h"
#include "americas/src/sub_story/game/task/ai_143410160.h"
#include "americas/src/sub_story/game/task/ai_1434101a0.h"
#include "americas/src/sub_story/game/task/ai_1434101d0.h"
#include "americas/src/sub_story/game/task/ai_143410220.h"
#include "americas/src/sub_story/game/task/ai_143410250.h"
#include "americas/src/sub_story/game/task/ai_143410280.h"
#include "americas/src/sub_story/game/task/ai_143410290.h"
#include "americas/src/sub_story/game/task/ai_1434102d0.h"
#include "americas/src/sub_story/game/task/ai_143410300.h"
#include "americas/src/sub_story/game/task/ai_143410340.h"
#include "americas/src/sub_story/game/task/ai_143410370.h"
#include "americas/src/sub_story/game/task/ai_1434103b0.h"
#include "americas/src/sub_story/game/task/ai_1434103e0.h"
#include "americas/src/sub_story/game/task/ai_143410420.h"
#include "americas/src/sub_story/game/task/ai_143410450.h"
#include "americas/src/sub_story/game/task/ai_143410490.h"
#include "americas/src/sub_story/game/task/ai_1434104c0.h"
#include "americas/src/sub_story/game/task/ai_1434104d0.h"
#include "americas/src/sub_story/game/task/ai_1434104e0.h"
#include "americas/src/sub_story/game/task/ai_1434104f0.h"
#include "americas/src/sub_story/game/task/ai_143410500.h"
#include "americas/src/sub_story/game/task/ai_143410510.h"
#include "americas/src/sub_story/game/task/ai_143410520.h"
#include "americas/src/sub_story/game/task/ai_143410530.h"
#include "americas/src/sub_story/game/task/ai_143410540.h"
#include "americas/src/sub_story/game/task/ai_143410550.h"
#include "americas/src/sub_story/game/task/ai_143410580.h"
#include "americas/src/sub_story/game/task/ai_1434105a0.h"
#include "americas/src/sub_story/game/task/ai_1434105b0.h"
#include "americas/src/sub_story/game/task/ai_1434105c0.h"
#include "americas/src/sub_story/game/task/ai_1434105e0.h"
#include "americas/src/sub_story/game/task/ai_143410600.h"
#include "americas/src/sub_story/game/task/ai_14594eb90.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8d20.h"
#include "americas/src/sub_story/game/task/ai_145d57d00.h"
#include "americas/src/sub_story/game/task/ai_145d57d10.h"
#include "americas/src/sub_story/game/task/ai_145d57d40.h"
#include "americas/src/sub_story/game/task/ai_145d57d70.h"
#include "americas/src/sub_story/game/task/ai_145d57d80.h"
#include "americas/src/sub_story/game/task/ai_145d57d90.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/task/ai_145edca30.h"
#include "americas/src/sub_story/game/task/ai_145edca40.h"
#include "americas/src/sub_story/game/task/ai_145edca60.h"
#include "americas/src/sub_story/game/task/ai_145edca70.h"
#include "americas/src/sub_story/game/task/ai_145edca80.h"
#include "americas/src/sub_story/game/task/ai_145edca90.h"
#include "americas/src/sub_story/game/task/ai_145edcaa0.h"
#include "americas/src/sub_story/game/task/ai_145edcab0.h"
#include "americas/src/sub_story/game/task/ai_145edcac0.h"

uint64_t sub_145933100(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b33278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b33278)), ((uint64_t)(sub_145edca30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340fc90)), ((uint64_t)(sub_14340fcd0)), ((uint64_t)(sub_14340fd00)));
        *(uint64_u *)&g_146b33086 = sub_1459331c0();
        *(uint64_u *)&g_146b33126 = sub_1459331d0();
        *(uint64_u *)&g_146b331f9 = sub_1459331e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459331f0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459331c0(void)
{
    return sub_145933200();
}

uint64_t sub_1459331d0(void)
{
    return sub_145933250();
}

uint64_t sub_1459331e0(void)
{
    return sub_1459333c0();
}

void sub_1459331f0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1420217c0;
    return;
}

uint64_t sub_145933200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b33480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b33480)), ((uint64_t)(sub_14340e890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e8a0)), ((uint64_t)(sub_1418fb5c0)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145933250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b32d40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b32d40)), ((uint64_t)(sub_14340fe10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340fe20)), ((uint64_t)(sub_1419145e0)), ((uint64_t)(sub_14340fe50)));
        *(uint64_u *)&g_146b32b30 = sub_1459332e0();
        *(uint64_u *)&g_146b32beb = sub_1459332f0();
        *(uint64_u *)&g_146b32cc2 = sub_145933300();
        sub_141293be0(&g_146b32934, 0xc9c08d32);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459332e0(void)
{
    return sub_145933310();
}

uint64_t sub_1459332f0(void)
{
    return sub_145933360();
}

uint64_t sub_145933300(void)
{
    return sub_1459334d0();
}

uint64_t sub_145933310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b32888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b32888)), ((uint64_t)(sub_14340fea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647350)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145933360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b31a50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b31a50)), ((uint64_t)(sub_14340ff00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207e110)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14340ff10)));
        *(uint64_u *)&g_146b3190f = sub_141426b30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459333c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b33000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b33000)), ((uint64_t)(sub_14340fd10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340fd20)), ((uint64_t)(sub_145edca40)), ((uint64_t)(sub_14340fd60)));
        *(uint64_u *)&g_146b32f88 = sub_145933460();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145933470(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145933460(void)
{
    return sub_145933480();
}

void sub_145933470(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14594eb90;
    return;
}

uint64_t sub_145933480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b32f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b32f00)), ((uint64_t)(sub_14340fdf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbb0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459334d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b32598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b32598)), ((uint64_t)(sub_14340feb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340fec0)), ((uint64_t)(sub_1417a9fd0)), ((uint64_t)(sub_14340fef0)));
        *(uint64_u *)&g_146b31b07 = sub_145933600();
        *(uint64_u *)&g_146b31d1c = sub_145933610();
        *(uint64_u *)&g_146b31e28 = sub_145933620();
        *(uint64_u *)&g_146b31ef0 = sub_145933630();
        *(uint64_u *)&g_146b31f4c = sub_145933640();
        *(uint64_u *)&g_146b31fa8 = sub_145933650();
        *(uint64_u *)&g_146b321b4 = sub_145933660();
        *(uint64_u *)&g_146b32210 = sub_145933670();
        *(uint64_u *)&g_146b3226c = sub_145933680();
        *(uint64_u *)&g_146b322c8 = sub_145933690();
        *(uint64_u *)&g_146b32324 = sub_1459336a0();
        *(uint64_u *)&g_146b32380 = sub_1459336b0();
        *(uint64_u *)&g_146b323dc = sub_1459336c0();
        *(uint64_u *)&g_146b32438 = sub_1459336d0();
        *(uint64_u *)&g_146b32494 = sub_1459336e0();
        *(uint64_u *)&g_146b324f0 = sub_145933980();
        sub_141293be0(&g_146b31b87, 0x2f3c95fc);
    }
    return (uint64_t)v1;
}

uint64_t sub_145933600(void)
{
    return sub_145933c40();
}

uint64_t sub_145933610(void)
{
    return sub_1459338d0();
}

uint64_t sub_145933620(void)
{
    return sub_145933830();
}

uint64_t sub_145933630(void)
{
    return sub_1459337e0();
}

uint64_t sub_145933640(void)
{
    return sub_145933880();
}

uint64_t sub_145933650(void)
{
    return sub_145933bd0();
}

uint64_t sub_145933660(void)
{
    return sub_145933740();
}

uint64_t sub_145933670(void)
{
    return sub_145933790();
}

uint64_t sub_145933680(void)
{
    return sub_145933b00();
}

uint64_t sub_145933690(void)
{
    return sub_145933920();
}

uint64_t sub_1459336a0(void)
{
    return sub_1459336f0();
}

uint64_t sub_1459336b0(void)
{
    return sub_145933d00();
}

uint64_t sub_1459336c0(void)
{
    return sub_1459339e0();
}

uint64_t sub_1459336d0(void)
{
    return sub_145933a40();
}

uint64_t sub_1459336e0(void)
{
    return sub_145933b60();
}

uint64_t sub_1459336f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2ead0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2ead0)), ((uint64_t)(sub_1434105a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145933740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2ebf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2ebf0)), ((uint64_t)(sub_145edcab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d57d80)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145933790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2ee50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2ee50)), ((uint64_t)(sub_145edcaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d57d70)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459337e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b30ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b30ff8)), ((uint64_t)(sub_14340ff60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145933830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b31250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b31250)), ((uint64_t)(sub_14340ff40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f25f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145933880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b31340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b31340)), ((uint64_t)(sub_14340ff30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459338d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b31850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b31850)), ((uint64_t)(sub_145edca60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d57d00)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145933920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2e940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2e940)), ((uint64_t)(sub_1434105b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022270)), ((uint64_t)(sub_1434105c0)), ((uint64_t)(sub_1434105e0)));
        *(uint64_u *)&g_146b2e8c5 = sub_145933980();
    }
    return (uint64_t)v1;
}

uint64_t sub_145933980(void)
{
    return sub_145933990();
}

uint64_t sub_145933990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2e2a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2e2a8)), ((uint64_t)(sub_143410600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420222b0)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459339e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b30a58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b30a58)), ((uint64_t)(sub_145edca80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d57d40)), ((uint64_t)(sub_1424a4750)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b30a1f = sub_1417ac600();
    }
    return (uint64_t)v1;
}

uint64_t sub_145933a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b30c08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b30c08)), ((uint64_t)(sub_14340fff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146b30b8b = sub_145933aa0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145933aa0(void)
{
    return sub_145933ab0();
}

uint64_t sub_145933ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b30b38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b30b38)), ((uint64_t)(sub_143410000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145933b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2e4c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2e4c8)), ((uint64_t)(sub_145edcac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d57d90)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b2e2e7, 0x2f3c95fc, 80, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145933b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b31138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b31138)), ((uint64_t)(sub_14340ff50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022230)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b3103d, 0xf853cacd, 80, sub_140004380);
        sub_141293be0(&g_146b31065, 0xf853cacd);
    }
    return (uint64_t)v1;
}

uint64_t sub_145933bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b316a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b316a8)), ((uint64_t)(sub_145edca70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d57d10)), ((uint64_t)(sub_14340ff20)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b315b4, 0xe4df46d5, 32, sub_140004380);
        sub_141293be0(&g_146b315dc, 0xe4df46d5);
    }
    return (uint64_t)v1;
}

uint64_t sub_145933c40(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b30eb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b30eb8)), ((uint64_t)(sub_14340ff70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340ff80)), ((uint64_t)(sub_14340ffb0)), ((uint64_t)(sub_14340ffd0)));
        *(uint64_u *)&g_146b30c65 = sub_140435740();
        *(uint64_u *)&g_146b30df5 = sub_145933980();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145933cf0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145933cf0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14340ffe0;
    return;
}

uint64_t sub_145933d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b309a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b309a0)), ((uint64_t)(sub_145edca90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459a8d20)), ((uint64_t)(sub_143410010)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b304b7 = sub_145933e10();
        *(uint64_u *)&g_146b30513 = sub_145933e10();
        *(uint64_u *)&g_146b3056f = sub_145933e00();
        *(uint64_u *)&g_146b305cb = sub_145933e30();
        *(uint64_u *)&g_146b30627 = sub_145933e00();
        *(uint64_u *)&g_146b30683 = sub_145933e40();
        *(uint64_u *)&g_146b306df = sub_145933e00();
        *(uint64_u *)&g_146b3073b = sub_145933e00();
        *(uint64_u *)&g_146b30797 = sub_145933e20();
        *(uint64_u *)&g_146b307f3 = sub_145933e20();
        *(uint64_u *)&g_146b3084f = sub_145934340();
        *(uint64_u *)&g_146b308ab = sub_145934570();
        *(uint64_u *)&g_146b30907 = sub_145933e50();
        *(uint64_u *)&g_146b30963 = sub_145933e60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145933e00(void)
{
    return sub_145933ed0();
}

uint64_t sub_145933e10(void)
{
    return sub_145933e70();
}

uint64_t sub_145933e20(void)
{
    return sub_1459342b0();
}

uint64_t sub_145933e30(void)
{
    return sub_145934500();
}

uint64_t sub_145933e40(void)
{
    return sub_1459345f0();
}

uint64_t sub_145933e50(void)
{
    return sub_145934430();
}

uint64_t sub_145933e60(void)
{
    return sub_145934490();
}

uint64_t sub_145933e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2fe10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2fe10)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410370)), ((uint64_t)(sub_1434103b0)), ((uint64_t)(sub_143410150)));
        *(uint64_u *)&g_146b2fdd7 = sub_145933fa0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145933ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2fc28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2fc28)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410450)), ((uint64_t)(sub_143410490)), ((uint64_t)(sub_143410150)));
        *(uint64_u *)&g_146b2f90b = sub_145933fa0();
        *(uint64_u *)&g_146b2f967 = sub_145933fe0();
        *(uint64_u *)&g_146b2f9c3 = sub_145933fd0();
        *(uint64_u *)&g_146b2fa1f = sub_145933ff0();
        *(uint64_u *)&g_146b2fa7b = sub_145934000();
        *(uint64_u *)&g_146b2fad7 = sub_145934020();
        *(uint64_u *)&g_146b2fb33 = sub_145933fb0();
        *(uint64_u *)&g_146b2fb8f = sub_145933fc0();
        *(uint64_u *)&g_146b2fbeb = sub_145934010();
    }
    return (uint64_t)v1;
}

uint64_t sub_145933fa0(void)
{
    return sub_145934030();
}

uint64_t sub_145933fb0(void)
{
    return sub_145934080();
}

uint64_t sub_145933fc0(void)
{
    return sub_1459340d0();
}

uint64_t sub_145933fd0(void)
{
    return sub_145934120();
}

uint64_t sub_145933fe0(void)
{
    return sub_145934170();
}

uint64_t sub_145933ff0(void)
{
    return sub_1459341c0();
}

uint64_t sub_145934000(void)
{
    return sub_145934210();
}

uint64_t sub_145934010(void)
{
    return sub_145934260();
}

uint64_t sub_145934020(void)
{
    return sub_1459343e0();
}

uint64_t sub_145934030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2ef58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2ef58)), ((uint64_t)(sub_143410540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410550)), ((uint64_t)(sub_143410580)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145934080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2f6e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2f6e0)), ((uint64_t)(sub_1434104e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459340d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2f7c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2f7c0)), ((uint64_t)(sub_1434104d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145934120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2f200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2f200)), ((uint64_t)(sub_143410520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145934170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2f158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2f158)), ((uint64_t)(sub_143410530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459341c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2f398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2f398)), ((uint64_t)(sub_143410510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145934210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2f4f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2f4f8)), ((uint64_t)(sub_143410500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145934260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2f8a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2f8a8)), ((uint64_t)(sub_1434104c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459342b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b302c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b302c0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434101d0)), ((uint64_t)(sub_143410220)), ((uint64_t)(sub_143410150)));
        *(uint64_u *)&g_146b301cb = sub_145933fa0();
        *(uint64_u *)&g_146b30227 = sub_145933fb0();
        *(uint64_u *)&g_146b30283 = sub_145933fd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145934340());
    }
    return (uint64_t)v1;
}

uint64_t sub_145934340(void)
{
    return sub_145934350();
}

uint64_t sub_145934350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b30170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b30170)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410250)), ((uint64_t)(sub_143410280)), ((uint64_t)(sub_143410150)));
        *(uint64_u *)&g_146b2ffc7 = sub_145933fe0();
        *(uint64_u *)&g_146b30023 = sub_145933ff0();
        *(uint64_u *)&g_146b3007f = sub_145934000();
        *(uint64_u *)&g_146b300db = sub_145933fc0();
        *(uint64_u *)&g_146b30137 = sub_145934010();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459343e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2f648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2f648)), ((uint64_t)(sub_1434104f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145934430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b30348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b30348)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410160)), ((uint64_t)(sub_1434101a0)), ((uint64_t)(sub_143410150)));
        *(uint64_u *)&g_146b3030f = sub_145933fa0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145934490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b30428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b30428)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434100e0)), ((uint64_t)(sub_143410120)), ((uint64_t)(sub_143410150)));
        *(uint64_u *)&g_146b30391 = sub_145933fa0();
        *(uint64_u *)&g_146b303ed = sub_145933fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145934500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2ff78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2ff78)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410290)), ((uint64_t)(sub_1434102d0)), ((uint64_t)(sub_143410150)));
        *(uint64_u *)&g_146b2ff3b = sub_145933fd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145934570());
    }
    return (uint64_t)v1;
}

uint64_t sub_145934570(void)
{
    return sub_145934580();
}

uint64_t sub_145934580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2fef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2fef0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410300)), ((uint64_t)(sub_143410340)), ((uint64_t)(sub_143410150)));
        *(uint64_u *)&g_146b2fe59 = sub_145933fa0();
        *(uint64_u *)&g_146b2feb5 = sub_145933fb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459345f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2fd88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2fd88)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434103e0)), ((uint64_t)(sub_143410420)), ((uint64_t)(sub_143410150)));
        *(uint64_u *)&g_146b2fc93 = sub_145933fa0();
        *(uint64_u *)&g_146b2fcef = sub_145933fb0();
        *(uint64_u *)&g_146b2fd4b = sub_145933fc0();
    }
    return (uint64_t)v1;
}
