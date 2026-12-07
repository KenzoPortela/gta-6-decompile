#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597c060.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b500.h"
#include "americas/src/sub_story/game/network/network_141957c70.h"
#include "americas/src/sub_story/game/control/control_14199c830.h"
#include "americas/src/sub_story/game/control/control_14199c880.h"
#include "americas/src/sub_story/game/network/network_141a764b0.h"
#include "americas/src/sub_story/game/network/network_141b2b3c0.h"
#include "americas/src/sub_story/game/network/network_141b4d2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/system/system_141f7ae50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/system/system_141f7aef0.h"
#include "americas/src/sub_story/game/system/system_141f7af20.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4f00.h"
#include "americas/src/sub_story/game/peds/peds_1424a4f30.h"
#include "americas/src/sub_story/game/peds/peds_1424a4f40.h"
#include "americas/src/sub_story/game/peds/peds_1424a4fe0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ff0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5020.h"
#include "americas/src/sub_story/game/peds/peds_1424a5030.h"
#include "americas/src/sub_story/game/peds/peds_1424a5040.h"
#include "americas/src/sub_story/game/peds/peds_1424a5090.h"
#include "americas/src/sub_story/game/peds/peds_1424a50a0.h"
#include "americas/src/sub_story/game/peds/peds_1424a50b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a50c0.h"
#include "americas/src/sub_story/game/peds/peds_1424a50d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a50e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a50f0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5100.h"
#include "americas/src/sub_story/game/peds/peds_1424a5110.h"
#include "americas/src/sub_story/game/peds/peds_1424a5120.h"
#include "americas/src/sub_story/game/peds/peds_1424a5130.h"
#include "americas/src/sub_story/game/peds/peds_1424a5140.h"
#include "americas/src/sub_story/game/peds/peds_1424a5170.h"
#include "americas/src/sub_story/game/peds/peds_1424a5190.h"
#include "americas/src/sub_story/game/peds/peds_1424a51a0.h"
#include "americas/src/sub_story/game/peds/peds_1424a51b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a51c0.h"
#include "americas/src/sub_story/game/peds/peds_1424a51d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5200.h"
#include "americas/src/sub_story/game/peds/peds_1424a5220.h"
#include "americas/src/sub_story/game/peds/peds_1424a5260.h"
#include "americas/src/sub_story/game/peds/peds_1424a5270.h"
#include "americas/src/sub_story/game/peds/peds_1424a5280.h"
#include "americas/src/sub_story/game/peds/peds_1424a5290.h"
#include "americas/src/sub_story/game/peds/peds_1424a52a0.h"
#include "americas/src/sub_story/game/peds/peds_1424a52d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a52f0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5300.h"
#include "americas/src/sub_story/game/peds/peds_1424a5330.h"
#include "americas/src/sub_story/game/peds/peds_1424a5340.h"
#include "americas/src/sub_story/game/peds/peds_1424a5370.h"
#include "americas/src/sub_story/game/peds/peds_1424a5380.h"
#include "americas/src/sub_story/game/peds/peds_1424a5390.h"
#include "americas/src/sub_story/game/peds/peds_1424a53c0.h"
#include "americas/src/sub_story/game/peds/peds_1424a53d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5400.h"
#include "americas/src/sub_story/game/peds/peds_1424a5420.h"
#include "americas/src/sub_story/game/peds/peds_1424a5460.h"
#include "americas/src/sub_story/game/peds/peds_1424a5470.h"
#include "americas/src/sub_story/game/peds/peds_1424a5480.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/peds/peds_1424a54a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a3fa0.h"
#include "americas/src/sub_story/game/animation/animation_145cad390.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad3d0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_14597c060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146896e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146896e00)), ((uint64_t)(sub_145eb3360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4f00)), ((uint64_t)(sub_1424a4f30)), ((uint64_t)(sub_1424a4f40)));
        *(uint64_u *)&g_146896d29 = sub_14597c0c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c0c0(void)
{
    return sub_14597c0d0();
}

uint64_t sub_14597c0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146896ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146896ca0)), ((uint64_t)(sub_1424a4fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ff0)), ((uint64_t)(sub_141957c70)), ((uint64_t)(sub_1424a5020)));
        *(uint64_u *)&g_146896813 = sub_14597c1d0();
        *(uint64_u *)&g_14689686f = sub_14597c1c0();
        *(uint64_u *)&g_1468968cb = sub_14597c1c0();
        *(uint64_u *)&g_146896927 = sub_14597c1c0();
        *(uint64_u *)&g_146896983 = sub_14597c1e0();
        *(uint64_u *)&g_1468969df = sub_14597c1f0();
        *(uint64_u *)&g_146896a3b = sub_14597c200();
        *(uint64_u *)&g_146896a97 = sub_14597c210();
        *(uint64_u *)&g_146896af3 = sub_14597c220();
        *(uint64_u *)&g_146896b4f = sub_14597c230();
        *(uint64_u *)&g_146896bab = sub_14597c240();
        *(uint64_u *)&g_146896c07 = sub_14597c250();
        *(uint64_u *)&g_146896c63 = sub_14597c260();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c1c0(void)
{
    return sub_14597c270();
}

uint64_t sub_14597c1d0(void)
{
    return sub_14597c510();
}

uint64_t sub_14597c1e0(void)
{
    return sub_14597c630();
}

uint64_t sub_14597c1f0(void)
{
    return sub_14597c560();
}

uint64_t sub_14597c200(void)
{
    return sub_14597c980();
}

uint64_t sub_14597c210(void)
{
    return sub_14597c330();
}

uint64_t sub_14597c220(void)
{
    return sub_14597c380();
}

uint64_t sub_14597c230(void)
{
    return sub_14597c3d0();
}

uint64_t sub_14597c240(void)
{
    return sub_14597c420();
}

uint64_t sub_14597c250(void)
{
    return sub_14597c470();
}

uint64_t sub_14597c260(void)
{
    return sub_14597c4c0();
}

uint64_t sub_14597c270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146893338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146893338)), ((uint64_t)(sub_1424a5460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14176b500)), ((uint64_t)(sub_1424a5470)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468932bf = sub_14597c2d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c2d0(void)
{
    return sub_14597c2e0();
}

uint64_t sub_14597c2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468931e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468931e8)), ((uint64_t)(sub_1424a54a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146896280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146896280)), ((uint64_t)(sub_1424a50f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7af20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146896388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146896388)), ((uint64_t)(sub_1424a50e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aef0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468963e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468963e8)), ((uint64_t)(sub_1424a50d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146896528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146896528)), ((uint64_t)(sub_1424a50b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14199c880)), ((uint64_t)(sub_1424a50c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468965f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468965f8)), ((uint64_t)(sub_1424a5090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14199c830)), ((uint64_t)(sub_1424a50a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468966a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468966a0)), ((uint64_t)(sub_145eb3370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad390)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146896708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146896708)), ((uint64_t)(sub_1424a5030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7ae50)), ((uint64_t)(sub_1424a5040)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146894de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146894de0)), ((uint64_t)(sub_1424a5190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a764b0)), ((uint64_t)(sub_1424a51a0)), ((uint64_t)(sub_1424a51b0)));
        *(uint64_u *)&g_146894aa1 = sub_14597c5d0();
        *(uint64_u *)&g_146894b3d = sub_14597c6e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c5d0(void)
{
    return sub_14597c5e0();
}

uint64_t sub_14597c5e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146894a10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146894a10)), ((uint64_t)(sub_1424a51c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a51d0)), ((uint64_t)(sub_1424a5200)), ((uint64_t)(sub_1424a5220)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468946d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468946d8)), ((uint64_t)(sub_1424a5260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141b4d2e0)), ((uint64_t)(sub_1424a5270)), ((uint64_t)(sub_1424a5280)));
        *(uint64_u *)&g_146894087 = sub_14597c6f0();
        *(uint64_u *)&g_146894123 = sub_14597c700();
        *(uint64_u *)&g_14689417f = sub_14597c710();
        *(uint64_u *)&g_1468941db = sub_14597c720();
        *(uint64_u *)&g_146894237 = sub_14597c730();
        *(uint64_u *)&g_146894293 = sub_14597c740();
        *(uint64_u *)&g_1468942ef = sub_14597c6e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c6e0(void)
{
    return sub_14597c750();
}

uint64_t sub_14597c6f0(void)
{
    return sub_14597c7a0();
}

uint64_t sub_14597c700(void)
{
    return sub_14597c7f0();
}

uint64_t sub_14597c710(void)
{
    return sub_14597c840();
}

uint64_t sub_14597c720(void)
{
    return sub_14597c890();
}

uint64_t sub_14597c730(void)
{
    return sub_14597c8e0();
}

uint64_t sub_14597c740(void)
{
    return sub_14597c930();
}

uint64_t sub_14597c750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146893e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146893e28)), ((uint64_t)(sub_1424a52d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468937d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468937d0)), ((uint64_t)(sub_1424a53c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a53d0)), ((uint64_t)(sub_1424a5400)), ((uint64_t)(sub_1424a5420)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146893910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146893910)), ((uint64_t)(sub_1424a5380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5390)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468939a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468939a8)), ((uint64_t)(sub_1424a5370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146893b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146893b80)), ((uint64_t)(sub_1424a5330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5340)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146893cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146893cb8)), ((uint64_t)(sub_1424a52f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5300)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146893ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146893ff8)), ((uint64_t)(sub_1424a5290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52a0)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597c980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468961a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468961a0)), ((uint64_t)(sub_1424a5100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141b2b3c0)), ((uint64_t)(sub_1424a5110)), ((uint64_t)(sub_1424a5120)));
        *(uint64_u *)&g_14689543b = sub_14597ca40();
        *(uint64_u *)&g_146895497 = sub_14597ca40();
        *(uint64_u *)&g_1468954f3 = sub_14597ca40();
        *(uint64_u *)&g_14689554f = sub_14597ca40();
        *(uint64_u *)&g_1468955ab = sub_14597c2d0();
        *(uint64_u *)&g_146895b87 = sub_14597ca50();
        *(uint64_u *)&g_146895c8f = sub_14597ca60();
        *(uint64_u *)&g_146895ceb = sub_14597ca70();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ca40(void)
{
    return sub_14597ca80();
}

uint64_t sub_14597ca50(void)
{
    return sub_14597cad0();
}

uint64_t sub_14597ca60(void)
{
    return sub_14597cb20();
}

uint64_t sub_14597ca70(void)
{
    return sub_14597cb70();
}

uint64_t sub_14597ca80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146895080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146895080)), ((uint64_t)(sub_1424a5130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5140)), ((uint64_t)(sub_1424a5170)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597cad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146893278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146893278)), ((uint64_t)(sub_1424a5480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597cb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468951d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468951d0)), ((uint64_t)(sub_145eb3390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad3d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597cb70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146895378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146895378)), ((uint64_t)(sub_145eb3380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad3c0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
