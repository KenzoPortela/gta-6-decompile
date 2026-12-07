#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145961d80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141544640.h"
#include "americas/src/sub_story/game/text/text_1418a51c0.h"
#include "americas/src/sub_story/game/task/ai_1419d0000.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c4f0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/scene/scene_14277c150.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/task/ai_14300ecb0.h"
#include "americas/src/sub_story/game/task/ai_14300ecc0.h"
#include "americas/src/sub_story/game/task/ai_14300ecd0.h"
#include "americas/src/sub_story/game/task/ai_14300ed30.h"
#include "americas/src/sub_story/game/peds/peds_14300ed40.h"
#include "americas/src/sub_story/game/task/ai_14300ed70.h"
#include "americas/src/sub_story/game/task/ai_14300ed80.h"
#include "americas/src/sub_story/game/task/ai_14300ed90.h"
#include "americas/src/sub_story/game/task/ai_14300edc0.h"
#include "americas/src/sub_story/game/task/ai_14300edd0.h"
#include "americas/src/sub_story/game/task/ai_14300ede0.h"
#include "americas/src/sub_story/game/audio/audio_14300ee10.h"
#include "americas/src/sub_story/game/task/ai_14300f500.h"
#include "americas/src/sub_story/game/audio/audio_14300f510.h"
#include "americas/src/sub_story/game/audio/audio_14300f540.h"
#include "americas/src/sub_story/game/task/ai_14300f550.h"
#include "americas/src/sub_story/game/task/ai_14300f560.h"
#include "americas/src/sub_story/game/task/ai_14300f570.h"
#include "americas/src/sub_story/game/task/ai_14300f5d0.h"
#include "americas/src/sub_story/game/task/ai_14300f600.h"
#include "americas/src/sub_story/game/task/ai_14300f610.h"
#include "americas/src/sub_story/game/task/ai_14300f620.h"
#include "americas/src/sub_story/game/task/ai_14300f630.h"
#include "americas/src/sub_story/game/task/ai_14300f660.h"
#include "americas/src/sub_story/game/task/ai_14300f670.h"
#include "americas/src/sub_story/game/task/ai_14300f680.h"
#include "americas/src/sub_story/game/task/ai_14300f690.h"
#include "americas/src/sub_story/game/task/ai_14300f6c0.h"
#include "americas/src/sub_story/game/task/ai_14300f6d0.h"
#include "americas/src/sub_story/game/task/ai_14300f770.h"
#include "americas/src/sub_story/game/task/ai_14300f780.h"
#include "americas/src/sub_story/game/task/ai_14300f7b0.h"
#include "americas/src/sub_story/game/task/ai_14300f7c0.h"
#include "americas/src/sub_story/game/task/ai_14300f7d0.h"
#include "americas/src/sub_story/game/task/ai_14300f7e0.h"
#include "americas/src/sub_story/game/task/ai_14300f810.h"
#include "americas/src/sub_story/game/task/ai_14300f820.h"
#include "americas/src/sub_story/game/task/ai_14300f830.h"
#include "americas/src/sub_story/game/task/ai_14300f860.h"
#include "americas/src/sub_story/game/task/ai_14300f870.h"
#include "americas/src/sub_story/game/task/ai_14300f880.h"
#include "americas/src/sub_story/game/task/ai_14300f8b0.h"
#include "americas/src/sub_story/game/task/ai_14300f8c0.h"
#include "americas/src/sub_story/game/task/ai_14300f8d0.h"
#include "americas/src/sub_story/game/task/ai_14300f900.h"
#include "americas/src/sub_story/game/task/ai_14300f910.h"
#include "americas/src/sub_story/game/task/ai_14300f920.h"
#include "americas/src/sub_story/game/task/ai_14300f930.h"
#include "americas/src/sub_story/game/task/ai_14300f960.h"
#include "americas/src/sub_story/game/task/ai_14300f970.h"
#include "americas/src/sub_story/game/task/ai_14300f980.h"
#include "americas/src/sub_story/game/task/ai_14300f9b0.h"
#include "americas/src/sub_story/game/task/ai_14300f9c0.h"
#include "americas/src/sub_story/game/task/ai_14300f9d0.h"
#include "americas/src/sub_story/game/task/ai_14300fa00.h"
#include "americas/src/sub_story/game/task/ai_14300fa10.h"
#include "americas/src/sub_story/game/task/ai_14300fa20.h"
#include "americas/src/sub_story/game/task/ai_14300fa30.h"
#include "americas/src/sub_story/game/task/ai_14300fa60.h"
#include "americas/src/sub_story/game/task/ai_14300fa70.h"
#include "americas/src/sub_story/game/task/ai_14300fa80.h"
#include "americas/src/sub_story/game/task/ai_14300fab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d31c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145886f40.h"
#include "americas/src/sub_story/game/text/text_1458d2270.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/script/script_145cec2c0.h"
#include "americas/src/sub_story/game/task/ai_145d27280.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1830.h"

uint64_t sub_145961d80(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9a990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9a990)), ((uint64_t)(sub_145ed1830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300ee10)), ((uint64_t)(sub_14300ee40)), ((uint64_t)(sub_14300ee50)));
        *(uint64_u *)&g_146a9a741 = sub_145961e50();
        *(uint64_u *)&g_146a9a818 = sub_1458d22d0();
        *(uint64_u *)&g_146a9a8b8 = sub_145961e60();
        *(uint64_u *)&g_146a9a954 = sub_145961e70();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145961e80(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145961e50(void)
{
    return sub_145961f10();
}

uint64_t sub_145961e60(void)
{
    return sub_145961e90();
}

uint64_t sub_145961e70(void)
{
    return sub_1459622a0();
}

void sub_145961e80(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141a3c4f0;
    return;
}

uint64_t sub_145961e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9a458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9a458)), ((uint64_t)(sub_14300f560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_146a9a3c1 = sub_140435740();
        *(uint64_u *)&g_146a9a41d = sub_145961f00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145961f00(void)
{
    return sub_145962020();
}

uint64_t sub_145961f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9a0e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9a0e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d27280)), ((uint64_t)(sub_141152d20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9a063 = sub_145961f80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145961f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145961f80(void)
{
    return sub_145961fa0();
}

uint64_t sub_145961f90(void)
{
    return sub_145962790();
}

uint64_t sub_145961fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a99b20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a99b20)), ((uint64_t)(sub_14300f620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f630)), ((uint64_t)(sub_14300f660)), ((uint64_t)(sub_14300f670)));
        *(uint64_u *)&g_146a99a85 = sub_140435740();
        *(uint64_u *)&g_146a99ae1 = sub_145962010();
    }
    return (uint64_t)v1;
}

uint64_t sub_145962010(void)
{
    return sub_1459623a0();
}

uint64_t sub_145962020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698a2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698a2a0)), ((uint64_t)(sub_1457d31c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419d0000)), ((uint64_t)(sub_145cec2c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146989f28 = sub_1459620b0();
        *(uint64_u *)&g_146989fc8 = sub_1459620c0();
        *(uint64_u *)&g_14698a024 = sub_1459620d0();
        *(uint64_u *)&g_14698a080 = sub_1459620e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459620b0(void)
{
    return sub_1459620f0();
}

uint64_t sub_1459620c0(void)
{
    return sub_145962140();
}

uint64_t sub_1459620d0(void)
{
    return sub_1459621e0();
}

uint64_t sub_1459620e0(void)
{
    return sub_145962190();
}

uint64_t sub_1459620f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9abf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9abf0)), ((uint64_t)(sub_14300edd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300ede0)), ((uint64_t)(sub_145886f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9acc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9acc8)), ((uint64_t)(sub_14300ed80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300ed90)), ((uint64_t)(sub_14300edc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9b010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9b010)), ((uint64_t)(sub_14300ecc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300ecd0)), ((uint64_t)(sub_14300ed00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459621e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9af10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9af10)), ((uint64_t)(sub_14300ed30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f240)), ((uint64_t)(sub_141fd03c0)), ((uint64_t)(sub_14300ed40)));
        *(uint64_u *)&g_146a9ae94 = sub_145962240();
    }
    return (uint64_t)v1;
}

uint64_t sub_145962240(void)
{
    return sub_145962250();
}

uint64_t sub_145962250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9ade8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9ade8)), ((uint64_t)(sub_14300ed70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459622a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9a6b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9a6b8)), ((uint64_t)(sub_14300f500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f510)), ((uint64_t)(sub_14300f540)), ((uint64_t)(sub_14300f550)));
        *(uint64_u *)&g_146a9a4ad = sub_145962340();
        *(uint64_u *)&g_146a9a509 = sub_145962340();
        *(uint64_u *)&g_146a9a565 = sub_145962340();
        *(uint64_u *)&g_146a9a5c1 = sub_145962340();
        *(uint64_u *)&g_146a9a61d = sub_145962340();
        *(uint64_u *)&g_146a9a679 = sub_145962340();
    }
    return (uint64_t)v1;
}

uint64_t sub_145962340(void)
{
    return sub_145962350();
}

uint64_t sub_145962350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9a370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9a370)), ((uint64_t)(sub_14300f570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1424a2300)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459623a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a999e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a999e8)), ((uint64_t)(sub_14300f680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f690)), ((uint64_t)(sub_14300f6c0)), ((uint64_t)(sub_14300f6d0)));
        *(uint64_u *)&g_146a99483 = sub_145962470();
        *(uint64_u *)&g_146a994df = sub_145962480();
        *(uint64_u *)&g_146a9953b = sub_145962490();
        *(uint64_u *)&g_146a99597 = sub_1459624a0();
        *(uint64_u *)&g_146a995f3 = sub_1459624b0();
        *(uint64_u *)&g_146a996ff = sub_1459624c0();
        *(uint64_u *)&g_146a998d1 = sub_145962460();
        *(uint64_u *)&g_146a9996d = sub_145962460();
    }
    return (uint64_t)v1;
}

uint64_t sub_145962460(void)
{
    return sub_1459624d0();
}

uint64_t sub_145962470(void)
{
    return sub_145962660();
}

uint64_t sub_145962480(void)
{
    return sub_1459626c0();
}

uint64_t sub_145962490(void)
{
    return sub_145962570();
}

uint64_t sub_1459624a0(void)
{
    return sub_1459625c0();
}

uint64_t sub_1459624b0(void)
{
    return sub_145962520();
}

uint64_t sub_1459624c0(void)
{
    return sub_145962610();
}

uint64_t sub_1459624d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a99250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a99250)), ((uint64_t)(sub_14300f7d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f7e0)), ((uint64_t)(sub_141544640)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a98ab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a98ab0)), ((uint64_t)(sub_14300f920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f930)), ((uint64_t)(sub_14300f960)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a98d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a98d68)), ((uint64_t)(sub_14300f8c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f8d0)), ((uint64_t)(sub_14300f900)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459625c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a99008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a99008)), ((uint64_t)(sub_14300f820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f830)), ((uint64_t)(sub_14300f860)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a992f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a992f0)), ((uint64_t)(sub_14300f7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d840)), ((uint64_t)(sub_14235d870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a981f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a981f0)), ((uint64_t)(sub_14300fa70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300fa80)), ((uint64_t)(sub_14300fab0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a9806d, 0xe4df46d5, 176, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459626c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a98758));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a98758)), ((uint64_t)(sub_14300f9c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f9d0)), ((uint64_t)(sub_14300fa00)), ((uint64_t)(sub_1423cdbe0)));
        *(uint64_u *)&g_146a985a9 = sub_145962730();
        *(uint64_u *)&g_146a98645 = sub_145962730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145962730(void)
{
    return sub_145962740();
}

uint64_t sub_145962740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a984d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a984d8)), ((uint64_t)(sub_14300fa10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277c150)), ((uint64_t)(sub_1410f2190)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962790(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a99fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a99fe0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f5d0)), ((uint64_t)(sub_14300f600)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a99be8 = sub_145962880();
        *(uint64_u *)&g_146a99c44 = sub_145962890();
        *(uint64_u *)&g_146a99ca0 = sub_1459628a0();
        *(uint64_u *)&g_146a99cfc = sub_1459628b0();
        *(uint64_u *)&g_146a99d58 = sub_1459628c0();
        *(uint64_u *)&g_146a99e0c = sub_1459628d0();
        *(uint64_u *)&g_146a99f65 = sub_145962460();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459628e0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145962880(void)
{
    return sub_145962a30();
}

uint64_t sub_145962890(void)
{
    return sub_145962a90();
}

uint64_t sub_1459628a0(void)
{
    return sub_145962940();
}

uint64_t sub_1459628b0(void)
{
    return sub_145962990();
}

uint64_t sub_1459628c0(void)
{
    return sub_1459628f0();
}

uint64_t sub_1459628d0(void)
{
    return sub_1459629e0();
}

void sub_1459628e0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14300f610;
    return;
}

uint64_t sub_1459628f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a98b50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a98b50)), ((uint64_t)(sub_14300f910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a98f08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a98f08)), ((uint64_t)(sub_14300f870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f880)), ((uint64_t)(sub_14300f8b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a99098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a99098)), ((uint64_t)(sub_14300f810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459629e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a99378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a99378)), ((uint64_t)(sub_14300f770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f780)), ((uint64_t)(sub_14300f7b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145962a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a98398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a98398)), ((uint64_t)(sub_14300fa20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300fa30)), ((uint64_t)(sub_14300fa60)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a98282, 0xe4df46d5, 96, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145962a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a989a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a989a8)), ((uint64_t)(sub_14300f970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f980)), ((uint64_t)(sub_14300f9b0)), ((uint64_t)(sub_1423cdbe0)));
        *(uint64_u *)&g_146a987f8 = sub_145962730();
        *(uint64_u *)&g_146a98894 = sub_145962730();
    }
    return (uint64_t)v1;
}
