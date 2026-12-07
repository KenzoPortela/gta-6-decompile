#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145984370.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/text/text_1410fe610.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/network/network_141237da0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426220.h"
#include "americas/src/sub_story/game/network/network_1417fb730.h"
#include "americas/src/sub_story/game/renderer/renderer_1419623b0.h"
#include "americas/src/sub_story/game/system/system_141f7adb0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9400.h"
#include "americas/src/sub_story/game/text/text_141fe94c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe94f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0bd0.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/audio/audio_142ac64b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142f1e190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142f1e1a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142f1e970.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142f1e980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f1e9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f1ea80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f1ea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f1eac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f1ead0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f1eae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f1eb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f1eb20.h"
#include "americas/src/sub_story/game/audio/audio_142f1eb30.h"
#include "americas/src/sub_story/game/audio/audio_142f1eb60.h"
#include "americas/src/sub_story/game/audio/audio_142f1eb80.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1eb90.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ed60.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ed70.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1edc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1edd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ee80.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ee90.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1eeb0.h"
#include "americas/src/sub_story/game/task/ai_142f1eec0.h"
#include "americas/src/sub_story/game/task/ai_142f1eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1ef10.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1ef20.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1ef60.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1efa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1eff0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f000.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f030.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f040.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f070.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc290.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d230.h"
#include "americas/src/sub_story/game/renderer/renderer_145964500.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1ad0.h"
#include "americas/src/sub_story/game/network/network_145c8fdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21780.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/scene/scene_145ed00b0.h"
#include "americas/src/sub_story/game/scene/scene_145ed00c0.h"
#include "americas/src/sub_story/game/scene/scene_145ed00e0.h"

uint64_t sub_145984370(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a59480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a59480)), ((uint64_t)(sub_145ed00b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bf1ad0)), ((uint64_t)(sub_142f1e190)), ((uint64_t)(sub_142f1e1a0)));
        *(uint64_u *)&g_146a58a07 = sub_1459844c0();
        *(uint64_u *)&g_146a58a63 = sub_1459844d0();
        *(uint64_u *)&g_146a58ae7 = sub_1459844e0();
        *(uint64_u *)&g_146a58baf = sub_1459844f0();
        *(uint64_u *)&g_146a58c77 = sub_145984500();
        *(uint64_u *)&g_146a58d3f = sub_1459844c0();
        *(uint64_u *)&g_146a58e57 = sub_145984510();
        *(uint64_u *)&g_146a58f1b = sub_14593d2f0();
        *(uint64_u *)&g_146a5900b = sub_1459844b0();
        *(uint64_u *)&g_146a59113 = sub_145984b60();
        *(uint64_u *)&g_146a591db = sub_145984b70();
        *(uint64_u *)&g_146a592a3 = sub_1459844b0();
        *(uint64_u *)&g_146a59343 = sub_145984520();
        *(uint64_u *)&g_146a59447 = sub_145984530();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459844b0(void)
{
    return sub_145984610();
}

uint64_t sub_1459844c0(void)
{
    return sub_145984540();
}

uint64_t sub_1459844d0(void)
{
    return sub_145984740();
}

uint64_t sub_1459844e0(void)
{
    return sub_145984790();
}

uint64_t sub_1459844f0(void)
{
    return sub_145984a00();
}

uint64_t sub_145984500(void)
{
    return sub_1459846f0();
}

uint64_t sub_145984510(void)
{
    return sub_145984e70();
}

uint64_t sub_145984520(void)
{
    return sub_145984aa0();
}

uint64_t sub_145984530(void)
{
    return sub_1459848c0();
}

uint64_t sub_145984540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a56de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a56de0)), ((uint64_t)(sub_142f1ed60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1ed70)), ((uint64_t)(sub_1457dc290)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a56d45 = sub_1459845b0();
        *(uint64_u *)&g_146a56da1 = sub_1459845b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459845b0(void)
{
    return sub_1459845c0();
}

uint64_t sub_1459845c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a563d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a563d8)), ((uint64_t)(sub_142f1eeb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1eec0)), ((uint64_t)(sub_142f1eef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145984610(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a56c98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a56c98)), ((uint64_t)(sub_142f1edb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe94c0)), ((uint64_t)(sub_1410fe610)), ((uint64_t)(sub_142f1edc0)));
        *(uint64_u *)&g_146a56ba8 = sub_1459846d0();
        *(uint64_u *)&g_146a56c04 = sub_140435740();
        *(uint64_u *)&g_146a56c60 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459846e0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459846d0(void)
{
    return sub_145984860();
}

void sub_1459846e0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141426220;
    return;
}

uint64_t sub_1459846f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a562c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a562c8)), ((uint64_t)(sub_142f1ef00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145984740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a57dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a57dc0)), ((uint64_t)(sub_142f1eb20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1eb30)), ((uint64_t)(sub_142ac64b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145984790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a55ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a55ea0)), ((uint64_t)(sub_142f1ef90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142f1efa0)));
        *(uint64_u *)&g_146a55e23 = sub_1459847f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459847f0(void)
{
    return sub_145984800();
}

uint64_t sub_145984800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a55dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a55dd0)), ((uint64_t)(sub_142f1eff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1f000)), ((uint64_t)(sub_141fe94f0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146a55d65 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145984860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a56468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a56468)), ((uint64_t)(sub_142f1eea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7adb0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a5642f = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459848c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a56710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a56710)), ((uint64_t)(sub_142f1edd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_142f1ede0)));
        *(uint64_u *)&g_146a565f9 = sub_145984930();
        *(uint64_u *)&g_146a56695 = sub_145984930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145984930(void)
{
    return sub_145984940();
}

uint64_t sub_145984940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a565b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a565b0)), ((uint64_t)(sub_142f1ee80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146a56533 = sub_1459849a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459849a0(void)
{
    return sub_1459849b0();
}

uint64_t sub_1459849b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a564e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a564e8)), ((uint64_t)(sub_142f1ee90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145984a00(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a55cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a55cb8)), ((uint64_t)(sub_142f1f030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1f040)), ((uint64_t)(sub_1419623b0)), ((uint64_t)(sub_142274150)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(176), (uint64_t)(sub_142274150));
        local_20 = 0;
        sub_145984a90(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145984a90(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142f1f070;
    return;
}

uint64_t sub_145984aa0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a58830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a58830)), ((uint64_t)(sub_142f1e880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1e890)), ((uint64_t)(sub_1417fb730)), ((uint64_t)(sub_142f1e8c0)));
        *(uint64_u *)&g_146a58317 = sub_145984b80();
        *(uint64_u *)&g_146a583db = sub_145984b60();
        *(uint64_u *)&g_146a58437 = sub_145984b70();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145984b60(void)
{
    return sub_145984b90();
}

uint64_t sub_145984b70(void)
{
    return sub_145984c60();
}

uint64_t sub_145984b80(void)
{
    return sub_145984da0();
}

uint64_t sub_145984b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a57ac8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a57ac8)), ((uint64_t)(sub_145ed00c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fdf0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142f1eb80)));
        *(uint64_u *)&g_146a57a4b = sub_145984bf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145984bf0(void)
{
    return sub_145984c00();
}

uint64_t sub_145984c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a57a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a57a00)), ((uint64_t)(sub_142f1eb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146a579c1 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145984c60(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a58288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a58288)), ((uint64_t)(sub_142f1e970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe9360)), ((uint64_t)(sub_141237da0)), ((uint64_t)(sub_142f1e980)));
        *(uint64_u *)&g_146a58114 = sub_1459844b0();
        *(uint64_u *)&g_146a581b0 = sub_145984bf0();
        *(uint64_u *)&g_146a5824c = sub_145984d20();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145984d30(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145984d20(void)
{
    return sub_145984d40();
}

void sub_145984d30(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142f1e9f0;
    return;
}

uint64_t sub_145984d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a57c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a57c00)), ((uint64_t)(sub_142f1eb60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7adb0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a57bc3 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145984da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a57fd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a57fd0)), ((uint64_t)(sub_142f1ea80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1ea90)), ((uint64_t)(sub_141fe9400)), ((uint64_t)(sub_142f1eac0)));
        *(uint64_u *)&g_146a57eb3 = sub_145984e10();
        *(uint64_u *)&g_146a57f93 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145984e10(void)
{
    return sub_145984e20();
}

uint64_t sub_145984e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a57e60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a57e60)), ((uint64_t)(sub_142f1ead0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1eae0)), ((uint64_t)(sub_142f1eb10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145984e70(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a56210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a56210)), ((uint64_t)(sub_142f1ef10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1ef20)), ((uint64_t)(sub_145964500)), ((uint64_t)(sub_1426a0c10)));
        *(uint64_u *)&g_146a55f9f = sub_145984f40();
        *(uint64_u *)&g_146a5603b = sub_145984f40();
        *(uint64_u *)&g_146a560d7 = sub_145984f40();
        *(uint64_u *)&g_146a56173 = sub_145984f40();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145984f50(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145984f40(void)
{
    return sub_145984f60();
}

void sub_145984f50(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ed00e0;
    return;
}

uint64_t sub_145984f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a55f20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a55f20)), ((uint64_t)(sub_142f1ef50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1ef60)), ((uint64_t)(sub_145d21780)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
