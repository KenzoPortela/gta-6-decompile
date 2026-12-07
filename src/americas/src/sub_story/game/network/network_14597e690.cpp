#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597e690.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/renderer/renderer_140a64930.h"
#include "americas/src/sub_story/game/scene/scene_140a7b300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a0160.h"
#include "americas/src/sub_story/game/streaming/streaming_1414d20e0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03c0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f590.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/renderer/renderer_142992c30.h"
#include "americas/src/sub_story/game/streaming/streaming_142992cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/streaming/streaming_142993b40.h"
#include "americas/src/sub_story/game/streaming/streaming_142993cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d00.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142993dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993de0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993e50.h"
#include "americas/src/sub_story/game/streaming/streaming_142993e60.h"
#include "americas/src/sub_story/game/streaming/streaming_142993ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993f90.h"
#include "americas/src/sub_story/game/streaming/streaming_142993fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993fe0.h"
#include "americas/src/sub_story/game/scene/scene_142993ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994020.h"
#include "americas/src/sub_story/game/streaming/streaming_142994030.h"
#include "americas/src/sub_story/game/streaming/streaming_1429940a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1429940b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994120.h"
#include "americas/src/sub_story/game/streaming/streaming_142994130.h"
#include "americas/src/sub_story/game/streaming/streaming_142994170.h"
#include "americas/src/sub_story/game/streaming/streaming_142994190.h"
#include "americas/src/sub_story/game/streaming/streaming_1429941a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458689a0.h"
#include "americas/src/sub_story/game/network/network_1459030d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c0e0.h"

uint64_t sub_14597e690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146969278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146969278)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142992c30)), ((uint64_t)(sub_142992c70)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597e6f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e6f0(void)
{
    return sub_14597e700();
}

uint64_t sub_14597e700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469691d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469691d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142992fa0)), ((uint64_t)(sub_145c0c0e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146967674 = sub_14597e890();
        *(uint64_u *)&g_14696773c = sub_1414d20e0();
        *(uint64_u *)&g_14696786c = sub_14597e8a0();
        *(uint64_u *)&g_14696799c = sub_14597eef0();
        *(uint64_u *)&g_146967a8c = sub_14597e8b0();
        *(uint64_u *)&g_146967b98 = sub_14597e8c0();
        *(uint64_u *)&g_146967cc8 = sub_14597e8d0();
        *(uint64_u *)&g_146967dd4 = sub_14597e8e0();
        *(uint64_u *)&g_146967f04 = sub_14597e8f0();
        *(uint64_u *)&g_146968038 = sub_14597e900();
        *(uint64_u *)&g_14696816c = sub_14597e880();
        *(uint64_u *)&g_1469682a0 = sub_14597e880();
        *(uint64_u *)&g_1469683d4 = sub_14597e910();
        *(uint64_u *)&g_146968508 = sub_14597e920();
        *(uint64_u *)&g_14696863c = sub_1459030d0();
        *(uint64_u *)&g_146968770 = sub_14597e930();
        *(uint64_u *)&g_1469688a4 = sub_14597e940();
        *(uint64_u *)&g_1469689d8 = sub_14597e950();
        *(uint64_u *)&g_146968b0c = sub_14597e960();
        *(uint64_u *)&g_146968c40 = sub_14597e880();
        *(uint64_u *)&g_146968d74 = sub_14597e970();
        *(uint64_u *)&g_146968ea8 = sub_14597e980();
        *(uint64_u *)&g_146968fdc = sub_14597e880();
        *(uint64_u *)&g_146969110 = sub_14597e990();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e880(void)
{
    return sub_14597e9a0();
}

uint64_t sub_14597e890(void)
{
    return sub_14597ed10();
}

uint64_t sub_14597e8a0(void)
{
    return sub_14597ee90();
}

uint64_t sub_14597e8b0(void)
{
    return sub_14597e9f0();
}

uint64_t sub_14597e8c0(void)
{
    return sub_14597ec70();
}

uint64_t sub_14597e8d0(void)
{
    return sub_14597edd0();
}

uint64_t sub_14597e8e0(void)
{
    return sub_14597ecc0();
}

uint64_t sub_14597e8f0(void)
{
    return sub_14597ea40();
}

uint64_t sub_14597e900(void)
{
    return sub_14597ef50();
}

uint64_t sub_14597e910(void)
{
    return sub_14597ea90();
}

uint64_t sub_14597e920(void)
{
    return sub_14597eae0();
}

uint64_t sub_14597e930(void)
{
    return sub_14597eb30();
}

uint64_t sub_14597e940(void)
{
    return sub_14597efb0();
}

uint64_t sub_14597e950(void)
{
    return sub_14597f010();
}

uint64_t sub_14597e960(void)
{
    return sub_14597eb80();
}

uint64_t sub_14597e970(void)
{
    return sub_14597ebd0();
}

uint64_t sub_14597e980(void)
{
    return sub_14597ec20();
}

uint64_t sub_14597e990(void)
{
    return sub_14597f070();
}

uint64_t sub_14597e9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146963e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146963e98)), ((uint64_t)(sub_142994190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993150)), ((uint64_t)(sub_1410a0160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146963d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146963d88)), ((uint64_t)(sub_1429941a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ea40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146964360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146964360)), ((uint64_t)(sub_142993fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993ff0)), ((uint64_t)(sub_140a7b300)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ea90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146964428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146964428)), ((uint64_t)(sub_142993f90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993fa0)), ((uint64_t)(sub_142993fd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597eae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146964620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146964620)), ((uint64_t)(sub_142993ed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993ee0)), ((uint64_t)(sub_142993f10)), ((uint64_t)(sub_142993f20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597eb30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469647a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469647a0)), ((uint64_t)(sub_142993e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993e60)), ((uint64_t)(sub_142993e90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597eb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146964a38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146964a38)), ((uint64_t)(sub_142993dd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993de0)), ((uint64_t)(sub_142993e10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ebd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469652a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469652a0)), ((uint64_t)(sub_142993d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993d10)), ((uint64_t)(sub_142993d40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ec20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146965328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146965328)), ((uint64_t)(sub_142993cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f590)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ec70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146967010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146967010)), ((uint64_t)(sub_1429931b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ecc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146967290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146967290)), ((uint64_t)(sub_1429930c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ed10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146966ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146966ea0)), ((uint64_t)(sub_1429931d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146966e23 = sub_14597ed70();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ed70(void)
{
    return sub_14597ed80();
}

uint64_t sub_14597ed80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146966dd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146966dd8)), ((uint64_t)(sub_1429931e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429931f0)), ((uint64_t)(sub_142993220)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597edd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146967218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146967218)), ((uint64_t)(sub_1429930d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1429930e0)));
        *(uint64_u *)&g_146967197 = sub_14597ee30();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ee30(void)
{
    return sub_14597ee40();
}

uint64_t sub_14597ee40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146967120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146967120)), ((uint64_t)(sub_142993140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993150)), ((uint64_t)(sub_1410a0160)), ((uint64_t)(sub_142993180)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ee90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146967458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146967458)), ((uint64_t)(sub_142992fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142992fe0)), ((uint64_t)(sub_142993020)), ((uint64_t)(sub_142993040)));
        *(uint64_u *)&g_146967305 = sub_14597eef0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597eef0(void)
{
    return sub_14597ef00();
}

uint64_t sub_14597ef00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146966f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146966f68)), ((uint64_t)(sub_1429931c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f240)), ((uint64_t)(sub_141fd03c0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597ef50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146963f20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146963f20)), ((uint64_t)(sub_142994120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142994130)), ((uint64_t)(sub_142994170)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597e880());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597efb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146964088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146964088)), ((uint64_t)(sub_1429940a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429940b0)), ((uint64_t)(sub_1429940e0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597e880());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146964238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146964238)), ((uint64_t)(sub_142994020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142994030)), ((uint64_t)(sub_142994060)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597e880());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469657a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469657a0)), ((uint64_t)(sub_142993b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142389c60)), ((uint64_t)(sub_142389c90)), ((uint64_t)(sub_142993b30)));
        *(uint64_u *)&g_146965675 = sub_14597f0e0();
        *(uint64_u *)&g_146965711 = sub_1458689a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f0e0(void)
{
    return sub_14597f0f0();
}

uint64_t sub_14597f0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146965620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146965620)), ((uint64_t)(sub_142993b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993150)), ((uint64_t)(sub_1410a0160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
