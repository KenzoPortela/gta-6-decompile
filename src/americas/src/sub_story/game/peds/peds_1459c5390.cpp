#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459c5390.h"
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
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/task/ai_1420222b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/network/network_14256dac0.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/physics/physics_14281ec00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec90.h"
#include "americas/src/sub_story/game/peds/peds_14281ecf0.h"
#include "americas/src/sub_story/game/peds/peds_14281ed40.h"
#include "americas/src/sub_story/game/peds/peds_14281ed50.h"
#include "americas/src/sub_story/game/peds/peds_14281ed60.h"
#include "americas/src/sub_story/game/peds/peds_14281ed70.h"
#include "americas/src/sub_story/game/peds/peds_14281eda0.h"
#include "americas/src/sub_story/game/peds/peds_14281edb0.h"
#include "americas/src/sub_story/game/peds/peds_14281edc0.h"
#include "americas/src/sub_story/game/peds/peds_14281edf0.h"
#include "americas/src/sub_story/game/peds/peds_14281ee00.h"
#include "americas/src/sub_story/game/peds/peds_14281ee10.h"
#include "americas/src/sub_story/game/peds/peds_14281ee40.h"
#include "americas/src/sub_story/game/peds/peds_14281ee70.h"
#include "americas/src/sub_story/game/peds/peds_14281ee80.h"
#include "americas/src/sub_story/game/peds/peds_14281ee90.h"
#include "americas/src/sub_story/game/peds/peds_14281eea0.h"
#include "americas/src/sub_story/game/peds/peds_14281eeb0.h"
#include "americas/src/sub_story/game/peds/peds_14281eee0.h"
#include "americas/src/sub_story/game/peds/peds_14281eef0.h"
#include "americas/src/sub_story/game/peds/peds_14281ef00.h"
#include "americas/src/sub_story/game/peds/peds_14281ef20.h"
#include "americas/src/sub_story/game/peds/peds_14281ef30.h"
#include "americas/src/sub_story/game/peds/peds_14281ef40.h"
#include "americas/src/sub_story/game/peds/peds_14281ef60.h"
#include "americas/src/sub_story/game/peds/peds_14281ef70.h"
#include "americas/src/sub_story/game/peds/peds_14281ef80.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/scene/scene_145818f10.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/physics/physics_145cd0590.h"

uint64_t sub_1459c5390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cacd98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cacd98)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd0590)), ((uint64_t)(sub_14281ec00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692059b = sub_1459c5530();
        *(uint64_u *)&g_1469205f7 = sub_1459c5540();
        *(uint64_u *)&g_146920653 = sub_1459c5550();
        *(uint64_u *)&g_1469206af = sub_1459c5560();
        *(uint64_u *)&g_14692070b = sub_1459c5570();
        *(uint64_u *)&g_146920767 = sub_1459c5580();
        *(uint64_u *)&g_1469207c3 = sub_1459c5590();
        *(uint64_u *)&g_14692081f = sub_1459c55a0();
        *(uint64_u *)&g_14692087b = sub_1459c55b0();
        *(uint64_u *)&g_1469208d7 = sub_1459c55c0();
        *(uint64_u *)&g_146920933 = sub_1459c55d0();
        *(uint64_u *)&g_14692098f = sub_1459c55e0();
        *(uint64_u *)&g_1469209eb = sub_1459c55f0();
        *(uint64_u *)&g_146920a47 = sub_1459c5600();
        *(uint64_u *)&g_146920aa3 = sub_1459c5610();
        *(uint64_u *)&g_146920aff = sub_1459c5520();
        *(uint64_u *)&g_146920b9b = sub_1459c5520();
        *(uint64_u *)&g_146920c37 = sub_1459c5620();
        *(uint64_u *)&g_1469213a7 = sub_1459c5630();
        *(uint64_u *)&g_146921443 = sub_1459c5640();
        *(uint64_u *)&g_1469214df = sub_1459c5650();
        *(uint64_u *)&g_14692157b = sub_1459c5660();
        *(uint64_u *)&g_14692247e = sub_1459c5670();
        sub_141293be0(&g_146921337, 0x6c3f072);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5520(void)
{
    return sub_1459c5680();
}

uint64_t sub_1459c5530(void)
{
    return sub_1459c57c0();
}

uint64_t sub_1459c5540(void)
{
    return sub_1459c5860();
}

uint64_t sub_1459c5550(void)
{
    return sub_1459c58b0();
}

uint64_t sub_1459c5560(void)
{
    return sub_1459c5810();
}

uint64_t sub_1459c5570(void)
{
    return sub_1459c5da0();
}

uint64_t sub_1459c5580(void)
{
    return sub_1459c5c50();
}

uint64_t sub_1459c5590(void)
{
    return sub_1459c5b80();
}

uint64_t sub_1459c55a0(void)
{
    return sub_1459c5e30();
}

uint64_t sub_1459c55b0(void)
{
    return sub_1459c5900();
}

uint64_t sub_1459c55c0(void)
{
    return sub_1459c5950();
}

uint64_t sub_1459c55d0(void)
{
    return sub_1459c59a0();
}

uint64_t sub_1459c55e0(void)
{
    return sub_1459c59f0();
}

uint64_t sub_1459c55f0(void)
{
    return sub_1459c5a40();
}

uint64_t sub_1459c5600(void)
{
    return sub_1459c5a90();
}

uint64_t sub_1459c5610(void)
{
    return sub_1459c5ae0();
}

uint64_t sub_1459c5620(void)
{
    return sub_1459c5cc0();
}

uint64_t sub_1459c5630(void)
{
    return sub_1459c56d0();
}

uint64_t sub_1459c5640(void)
{
    return sub_1459c5720();
}

uint64_t sub_1459c5650(void)
{
    return sub_1459c5be0();
}

uint64_t sub_1459c5660(void)
{
    return sub_1459c5770();
}

uint64_t sub_1459c5670(void)
{
    return sub_1459c5b30();
}

uint64_t sub_1459c5680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691f290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691f290)), ((uint64_t)(sub_14281ed40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c56d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691d6f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691d6f0)), ((uint64_t)(sub_14281ef60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691d7e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691d7e0)), ((uint64_t)(sub_14281ef30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef40)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691d898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691d898)), ((uint64_t)(sub_14281ef20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c57c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691dee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691dee0)), ((uint64_t)(sub_14281eee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691e058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691e058)), ((uint64_t)(sub_14281eea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281eeb0)), ((uint64_t)(sub_14256dac0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691e0f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691e0f0)), ((uint64_t)(sub_14281ee90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c58b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691e1d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691e1d0)), ((uint64_t)(sub_14281ee80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691f1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691f1f0)), ((uint64_t)(sub_14281ed50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691fe18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691fe18)), ((uint64_t)(sub_14281ec70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c59a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691ff00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691ff00)), ((uint64_t)(sub_14281ec60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c59f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691ffb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691ffb8)), ((uint64_t)(sub_14281ec50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146920010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146920010)), ((uint64_t)(sub_14281ec40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420222b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146920090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146920090)), ((uint64_t)(sub_14281ec30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469202e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469202e0)), ((uint64_t)(sub_14281ec20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647350)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146920418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146920418)), ((uint64_t)(sub_14281ec10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691ea88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691ea88)), ((uint64_t)(sub_14281edb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281edc0)), ((uint64_t)(sub_14281edf0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14691ea67, 0x8cefd022, 240, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691dd70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691dd70)), ((uint64_t)(sub_14281eef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef00)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(144), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691e8c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691e8c8)), ((uint64_t)(sub_14281ee00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ee10)), ((uint64_t)(sub_14281ee40)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14691e747, 0x6f6d37d, 64, sub_140004380);
        sub_141293be0(&g_14691e76f, 0x53ad4697);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691fca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691fca0)), ((uint64_t)(sub_14281ec80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ec90)), ((uint64_t)(sub_14281ecf0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14691fb51 = sub_1459c5d40();
        *(uint64_u *)&g_14691fbad = sub_1459c5d40();
        *(uint64_u *)&g_14691fc09 = sub_1459c5d40();
        *(uint64_u *)&g_14691fc65 = sub_1459c5d40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5d40(void)
{
    return sub_1459c5d50();
}

uint64_t sub_1459c5d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691d5b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691d5b0)), ((uint64_t)(sub_14281ef70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5da0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691e270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691e270)), ((uint64_t)(sub_14281ee70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(64), (uint64_t)(sub_14222fd30));
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691efe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691efe8)), ((uint64_t)(sub_14281ed60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ed70)), ((uint64_t)(sub_14281eda0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14691ef4f, 0xfa77a161, 160, sub_140004380);
        sub_141293be0(&g_14691ef77, 0x1e455f4c);
        sub_141293be0(&g_14691ef9f, 0x51505b94);
        sub_141293be0(&g_14691efc7, 0xb1537067);
    }
    return (uint64_t)v1;
}
