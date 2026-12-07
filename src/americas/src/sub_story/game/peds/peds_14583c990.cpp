#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14583c990.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/system/system_141f7af20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f590.h"
#include "americas/src/sub_story/game/task/ai_142647e50.h"
#include "americas/src/sub_story/game/task/ai_143619140.h"
#include "americas/src/sub_story/game/task/ai_143619170.h"
#include "americas/src/sub_story/game/task/ai_1436191a0.h"
#include "americas/src/sub_story/game/task/ai_1436191b0.h"
#include "americas/src/sub_story/game/task/ai_1436191c0.h"
#include "americas/src/sub_story/game/peds/peds_143a952d0.h"
#include "americas/src/sub_story/game/network/network_143a952e0.h"
#include "americas/src/sub_story/game/network/network_143a95310.h"
#include "americas/src/sub_story/game/peds/peds_143a95320.h"
#include "americas/src/sub_story/game/peds/peds_143a95330.h"
#include "americas/src/sub_story/game/audio/audio_143a95340.h"
#include "americas/src/sub_story/game/peds/peds_143a95370.h"
#include "americas/src/sub_story/game/peds/peds_143a95380.h"
#include "americas/src/sub_story/game/peds/peds_143a953b0.h"
#include "americas/src/sub_story/game/peds/peds_143a953c0.h"
#include "americas/src/sub_story/game/peds/peds_143a957a0.h"
#include "americas/src/sub_story/game/peds/peds_143a957b0.h"
#include "americas/src/sub_story/game/peds/peds_143a957e0.h"
#include "americas/src/sub_story/game/audio/audio_143a957f0.h"
#include "americas/src/sub_story/game/peds/peds_143a95820.h"
#include "americas/src/sub_story/game/peds/peds_143a95830.h"
#include "americas/src/sub_story/game/peds/peds_143a95840.h"
#include "americas/src/sub_story/game/peds/peds_143a95850.h"
#include "americas/src/sub_story/game/peds/peds_143a95860.h"
#include "americas/src/sub_story/game/peds/peds_143a95890.h"
#include "americas/src/sub_story/game/peds/peds_143a958a0.h"
#include "americas/src/sub_story/game/peds/peds_143a958b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143a958c0.h"
#include "americas/src/sub_story/game/stats/keyData.h"
#include "americas/src/sub_story/game/peds/peds_144ad8830.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef140.h"
#include "americas/src/sub_story/game/frontend/frontend_145801320.h"
#include "americas/src/sub_story/game/audio/audio_14580ff00.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818b90.h"
#include "americas/src/sub_story/game/audio/audio_1458229d0.h"
#include "americas/src/sub_story/game/camera/camera_145886350.h"
#include "americas/src/sub_story/game/audio/audio_1458dc820.h"
#include "americas/src/sub_story/game/audio/audio_1458f7050.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0470.h"
#include "americas/src/sub_story/game/peds/peds_145ef7900.h"

uint64_t sub_14583c990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03d68)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bf0470)), ((uint64_t)(sub_142647e50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468c4627 = sub_14583ca00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14583ca00(void)
{
    return sub_14583ca10();
}

uint64_t sub_14583ca10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf9938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf9938)), ((uint64_t)(sub_143a952d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a952e0)), ((uint64_t)(sub_143a95310)), ((uint64_t)(sub_143a95320)));
        *(uint64_u *)&g_146bf74a7 = sub_1458dc820();
        *(uint64_u *)&g_146bf752f = sub_14583cc10();
        *(uint64_u *)&g_146bf758b = sub_14583cc10();
        *(uint64_u *)&g_146bf8377 = sub_14583cc00();
        *(uint64_u *)&g_146bf83d3 = sub_14583cc00();
        *(uint64_u *)&g_146bf842f = sub_14583cc00();
        *(uint64_u *)&g_146bf848b = sub_14583cc00();
        *(uint64_u *)&g_146bf84e7 = sub_14583cc00();
        *(uint64_u *)&g_146bf8543 = sub_14583cc00();
        *(uint64_u *)&g_146bf867b = sub_14583cc00();
        *(uint64_u *)&g_146bf86d7 = sub_14583cc00();
        *(uint64_u *)&g_146bf8733 = sub_14583cbf0();
        *(uint64_u *)&g_146bf878f = sub_14583cbf0();
        *(uint64_u *)&g_146bf87eb = sub_14583cbf0();
        *(uint64_u *)&g_146bf8847 = sub_14583cbf0();
        *(uint64_u *)&g_146bf88a3 = sub_14583cbf0();
        *(uint64_u *)&g_146bf893f = sub_14583cbf0();
        *(uint64_u *)&g_146bf8a33 = sub_141b108f0();
        *(uint64_u *)&g_146bf8ae7 = sub_141b108f0();
        *(uint64_u *)&g_146bf8b6f = sub_141b108f0();
        *(uint64_u *)&g_146bf8c23 = sub_141b108f0();
        *(uint64_u *)&g_146bf8cab = sub_141b108f0();
        *(uint64_u *)&g_146bf8d33 = sub_141b108f0();
        *(uint64_u *)&g_146bf8e6b = sub_141b108f0();
        *(uint64_u *)&g_146bf8ef3 = sub_141b108f0();
        *(uint64_u *)&g_146bf8fd3 = sub_14583cc20();
        *(uint64_u *)&g_146bf935b = sub_141b108f0();
        *(uint64_u *)&g_146bf93b7 = sub_141b108f0();
        *(uint64_u *)&g_146bf943f = sub_141b108f0();
        *(uint64_u *)&g_146bf94c7 = sub_141b108f0();
        *(uint64_u *)&g_146bf954f = sub_141b108f0();
        sub_141293be0(&g_146bf76ff, 0x9e3724e8);
    }
    return (uint64_t)v1;
}

uint64_t sub_14583cbf0(void)
{
    return sub_14583cc60();
}

uint64_t sub_14583cc00(void)
{
    return sub_14583cd10();
}

uint64_t sub_14583cc10(void)
{
    return sub_14583ce60();
}

uint64_t sub_14583cc20(void)
{
    return sub_14583cdc0();
}

uint64_t sub_14583cc30(void)
{
    return sub_14583ce10();
}

void sub_14583cc40(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad84d0;
    return;
}

void sub_14583cc50(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad8670;
    return;
}

uint64_t sub_14583cc60(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b621b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b621b8)), ((uint64_t)(sub_1436191a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143619140)), ((uint64_t)(sub_143619170)), ((uint64_t)(sub_1436191b0)));
        *(uint64_u *)&g_146b620a1 = sub_14583cd00();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(3);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14583cd00(void)
{
    return sub_14583cd70();
}

uint64_t sub_14583cd10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf7010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf7010)), ((uint64_t)(sub_143a95370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a95380)), ((uint64_t)(sub_143a953b0)), ((uint64_t)(sub_143a953c0)));
        *(uint64_u *)&g_146bf6fd7 = sub_141b108f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14583cd70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b62058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b62058)), ((uint64_t)(sub_1436191c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7af20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14583cdc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf7180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf7180)), ((uint64_t)(sub_143a95330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a95340)), ((uint64_t)(sub_14580ff00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14583ce10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dca760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dca760)), ((uint64_t)(sub_144ad8830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f590)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14583ce60(void)
{
    struct class_14659e650 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4e60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4e60)), ((uint64_t)(sub_143a957a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_143a957b0)));
        *(uint64_u *)&g_146bf4de3 = sub_14583cf30();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_14583cf40(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        local_30 = 0;
        sub_14583cf40(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x8244d7ac, &local_38);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14583cf30(void)
{
    return sub_14583cf50();
}

void sub_14583cf40(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ef7900;
    return;
}

uint64_t sub_14583cf50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4d70)), ((uint64_t)(sub_143a957e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a957f0)), ((uint64_t)(sub_1458229d0)), ((uint64_t)(sub_143a95820)));
        *(uint64_u *)&g_146bf4b1d = sub_145886490();
        *(uint64_u *)&g_146bf4bc9 = sub_14583cfe0();
        *(uint64_u *)&g_146bf4cb4 = sub_14583cfd0();
        *(uint64_u *)&g_146bf4d10 = sub_14583cfd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14583cfd0(void)
{
    return sub_14583cff0();
}

uint64_t sub_14583cfe0(void)
{
    return sub_14583d040();
}

uint64_t sub_14583cff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4a60)), ((uint64_t)(sub_143a95830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457ef140)), ((uint64_t)(sub_143a95840)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14583d040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf49a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf49a0)), ((uint64_t)(sub_143a95850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a95860)), ((uint64_t)(sub_143a95890)), ((uint64_t)(sub_143a958a0)));
        *(uint64_u *)&g_146bf4963 = sub_14583d0b0();
        sub_141293be0(&g_146bf491f, 0xadd23fff);
    }
    return (uint64_t)v1;
}

uint64_t sub_14583d0b0(void)
{
    return sub_14583d0c0();
}

uint64_t sub_14583d0c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4860)), ((uint64_t)(sub_143a958b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145801320)), ((uint64_t)(sub_143a958c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf47cd = sub_1458f74d0();
    }
    return (uint64_t)v1;
}
