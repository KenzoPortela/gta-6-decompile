#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e1350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f5b0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4830.h"
#include "americas/src/sub_story/game/script/script_142ac5820.h"
#include "americas/src/sub_story/game/network/network_1445fe6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_144618580.h"
#include "americas/src/sub_story/game/vfx/vfx_1446185b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1446185c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1446185f0.h"
#include "americas/src/sub_story/game/audio/audio_144619060.h"
#include "americas/src/sub_story/game/audio/audio_144619090.h"
#include "americas/src/sub_story/game/audio/audio_1446190a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2010.h"
#include "americas/src/sub_story/game/text/text_144ca2020.h"
#include "americas/src/sub_story/game/text/text_144ca2050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca20d0.h"
#include "americas/src/sub_story/game/text/text_144ca20e0.h"
#include "americas/src/sub_story/game/text/text_144ca2110.h"
#include "americas/src/sub_story/game/text/text_144ca2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2160.h"
#include "americas/src/sub_story/game/text/text_144ca2170.h"
#include "americas/src/sub_story/game/text/text_144ca21a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca21b0.h"
#include "americas/src/sub_story/game/text/text_144ca21c0.h"
#include "americas/src/sub_story/game/text/text_144ca21f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2200.h"
#include "americas/src/sub_story/game/text/text_144ca2210.h"
#include "americas/src/sub_story/game/text/text_144ca2240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2250.h"
#include "americas/src/sub_story/game/text/text_144ca2260.h"
#include "americas/src/sub_story/game/text/text_144ca2290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca22a0.h"
#include "americas/src/sub_story/game/text/text_144ca22b0.h"
#include "americas/src/sub_story/game/text/text_144ca22e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144ca22f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2330.h"
#include "americas/src/sub_story/game/text/text_144ca2340.h"
#include "americas/src/sub_story/game/text/text_144ca2370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2380.h"
#include "americas/src/sub_story/game/text/text_144ca2390.h"
#include "americas/src/sub_story/game/text/text_144ca23c0.h"
#include "americas/src/sub_story/game/peds/peds_144ca23d0.h"
#include "americas/src/sub_story/game/text/text_144ca23e0.h"
#include "americas/src/sub_story/game/text/text_144ca2410.h"
#include "americas/src/sub_story/game/peds/peds_144ca2420.h"
#include "americas/src/sub_story/game/text/text_144ca2430.h"
#include "americas/src/sub_story/game/text/text_144ca2460.h"
#include "americas/src/sub_story/game/weapons/weapons_144ca2470.h"
#include "americas/src/sub_story/game/peds/peds_144ca2480.h"
#include "americas/src/sub_story/game/text/text_144ca2490.h"
#include "americas/src/sub_story/game/text/text_144ca24c0.h"
#include "americas/src/sub_story/game/peds/peds_144ca24d0.h"
#include "americas/src/sub_story/game/text/text_144ca24e0.h"
#include "americas/src/sub_story/game/text/text_144ca2510.h"
#include "americas/src/sub_story/game/peds/peds_144ca2520.h"
#include "americas/src/sub_story/game/text/text_144ca2530.h"
#include "americas/src/sub_story/game/text/text_144ca2560.h"
#include "americas/src/sub_story/game/peds/peds_144ca2570.h"
#include "americas/src/sub_story/game/text/text_144ca2580.h"
#include "americas/src/sub_story/game/text/text_144ca25b0.h"
#include "americas/src/sub_story/game/peds/peds_144ca25c0.h"
#include "americas/src/sub_story/game/text/text_144ca25d0.h"
#include "americas/src/sub_story/game/text/text_144ca2600.h"
#include "americas/src/sub_story/game/peds/peds_144ca2610.h"
#include "americas/src/sub_story/game/text/text_144ca2620.h"
#include "americas/src/sub_story/game/text/text_144ca2650.h"
#include "americas/src/sub_story/game/peds/peds_144ca2660.h"
#include "americas/src/sub_story/game/text/text_144ca2670.h"
#include "americas/src/sub_story/game/peds/peds_144ca26a0.h"
#include "americas/src/sub_story/game/peds/peds_144ca26b0.h"
#include "americas/src/sub_story/game/peds/peds_144ca26c0.h"
#include "americas/src/sub_story/game/peds/peds_144ca26f0.h"
#include "americas/src/sub_story/game/peds/peds_144ca2700.h"
#include "americas/src/sub_story/game/peds/peds_144ca2710.h"
#include "americas/src/sub_story/game/peds/peds_144ca2740.h"
#include "americas/src/sub_story/game/peds/peds_144ca2750.h"
#include "americas/src/sub_story/game/peds/peds_144ca2760.h"
#include "americas/src/sub_story/game/peds/peds_144ca2770.h"
#include "americas/src/sub_story/game/peds/peds_144ca27a0.h"
#include "americas/src/sub_story/game/peds/peds_144ca27b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14587b960.h"
#include "americas/src/sub_story/game/text/text_1458d1a80.h"
#include "americas/src/sub_story/game/peds/peds_14598b7a0.h"
#include "americas/src/sub_story/game/peds/peds_145e69180.h"
#include "americas/src/sub_story/game/peds/peds_145e97c30.h"
#include "americas/src/sub_story/game/peds/peds_145e97c40.h"

uint64_t sub_1459e1350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddf3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddf3d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca1d40)), ((uint64_t)(sub_144ca1d70)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459e13b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e13b0(void)
{
    return sub_1459e13c0();
}

uint64_t sub_1459e13c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddf630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddf630)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619060)), ((uint64_t)(sub_1458d1a80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d4102b = sub_14598b820();
        *(uint64_u *)&g_146d41087 = sub_1459e1440();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1440(void)
{
    return sub_1459e1450();
}

uint64_t sub_1459e1450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddef58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddef58)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca1f10)), ((uint64_t)(sub_145e97c30)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146dde9b5 = sub_1459e1580();
        *(uint64_u *)&g_146ddea11 = sub_1459e1590();
        *(uint64_u *)&g_146ddea6d = sub_1459e15a0();
        *(uint64_u *)&g_146ddeac9 = sub_1459e15b0();
        *(uint64_u *)&g_146ddeb25 = sub_1459e15c0();
        *(uint64_u *)&g_146ddeb81 = sub_1459e15d0();
        *(uint64_u *)&g_146ddebdd = sub_1459e15e0();
        *(uint64_u *)&g_146ddec39 = sub_1459e15f0();
        *(uint64_u *)&g_146ddec95 = sub_1459e1600();
        *(uint64_u *)&g_146ddecf1 = sub_1459e1610();
        *(uint64_u *)&g_146dded4d = sub_1459e1620();
        *(uint64_u *)&g_146ddeda9 = sub_1459e1630();
        *(uint64_u *)&g_146ddee05 = sub_1459e1640();
        *(uint64_u *)&g_146ddee61 = sub_1459e1650();
        *(uint64_u *)&g_146ddeebd = sub_1459e1660();
        *(uint64_u *)&g_146ddef19 = sub_1459e1670();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1580(void)
{
    return sub_1459e1da0();
}

uint64_t sub_1459e1590(void)
{
    return sub_1459e1900();
}

uint64_t sub_1459e15a0(void)
{
    return sub_1459e1680();
}

uint64_t sub_1459e15b0(void)
{
    return sub_1459e1960();
}

uint64_t sub_1459e15c0(void)
{
    return sub_1459e16d0();
}

uint64_t sub_1459e15d0(void)
{
    return sub_1459e1a20();
}

uint64_t sub_1459e15e0(void)
{
    return sub_1459e1720();
}

uint64_t sub_1459e15f0(void)
{
    return sub_1459e1770();
}

uint64_t sub_1459e1600(void)
{
    return sub_1459e1ae0();
}

uint64_t sub_1459e1610(void)
{
    return sub_1459e1ee0();
}

uint64_t sub_1459e1620(void)
{
    return sub_1459e17c0();
}

uint64_t sub_1459e1630(void)
{
    return sub_1459e1ba0();
}

uint64_t sub_1459e1640(void)
{
    return sub_1459e1810();
}

uint64_t sub_1459e1650(void)
{
    return sub_1459e1c60();
}

uint64_t sub_1459e1660(void)
{
    return sub_1459e1860();
}

uint64_t sub_1459e1670(void)
{
    return sub_1459e18b0();
}

uint64_t sub_1459e1680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddbff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddbff8)), ((uint64_t)(sub_144ca2750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4830)), ((uint64_t)(sub_142ac5820)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e16d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddc4d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddc4d8)), ((uint64_t)(sub_144ca2660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2670)), ((uint64_t)(sub_144ca26a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddc860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddc860)), ((uint64_t)(sub_144ca2570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2580)), ((uint64_t)(sub_144ca25b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddc950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddc950)), ((uint64_t)(sub_144ca2520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2530)), ((uint64_t)(sub_144ca2560)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e17c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddda98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddda98)), ((uint64_t)(sub_144ca2250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2260)), ((uint64_t)(sub_144ca2290)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dde018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dde018)), ((uint64_t)(sub_144ca2160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2170)), ((uint64_t)(sub_144ca21a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dde0c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dde0c0)), ((uint64_t)(sub_144ca20d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca20e0)), ((uint64_t)(sub_144ca2110)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e18b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dde948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dde948)), ((uint64_t)(sub_144ca1f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca1f50)), ((uint64_t)(sub_144ca1f80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddbed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddbed0)), ((uint64_t)(sub_144ca2760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2770)), ((uint64_t)(sub_144ca27a0)), ((uint64_t)(sub_144ca27b0)));
        *(uint64_u *)&g_146ddbe97 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddc3a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddc3a8)), ((uint64_t)(sub_144ca26b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca26c0)), ((uint64_t)(sub_144ca26f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ddc36d = sub_1459e19c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e19c0(void)
{
    return sub_1459e19d0();
}

uint64_t sub_1459e19d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddc170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddc170)), ((uint64_t)(sub_144ca2700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2710)), ((uint64_t)(sub_144ca2740)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddc738));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddc738)), ((uint64_t)(sub_144ca25c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca25d0)), ((uint64_t)(sub_144ca2600)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ddc6fb = sub_1459e1a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1a80(void)
{
    return sub_1459e1a90();
}

uint64_t sub_1459e1a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddc598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddc598)), ((uint64_t)(sub_144ca2610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2620)), ((uint64_t)(sub_144ca2650)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddcd90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddcd90)), ((uint64_t)(sub_144ca2480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2490)), ((uint64_t)(sub_144ca24c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ddcc77 = sub_1459e1b40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1b40(void)
{
    return sub_1459e1b50();
}

uint64_t sub_1459e1b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddcb20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddcb20)), ((uint64_t)(sub_144ca24d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca24e0)), ((uint64_t)(sub_144ca2510)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dddf38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dddf38)), ((uint64_t)(sub_144ca21b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca21c0)), ((uint64_t)(sub_144ca21f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dddf00 = sub_1459e1c00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1c00(void)
{
    return sub_1459e1c10();
}

uint64_t sub_1459e1c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dddc40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dddc40)), ((uint64_t)(sub_144ca2200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2210)), ((uint64_t)(sub_144ca2240)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dde040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dde040)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2120)), ((uint64_t)(sub_145e97c40)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459e1cc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1cc0(void)
{
    return sub_1459e1cd0();
}

uint64_t sub_1459e1cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d438a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d438a8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618580)), ((uint64_t)(sub_145e69180)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d43869 = sub_1459e1d40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587b960());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1d40(void)
{
    return sub_1459e1d50();
}

uint64_t sub_1459e1d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43670)), ((uint64_t)(sub_1446185b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446185c0)), ((uint64_t)(sub_1446185f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dde830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dde830)), ((uint64_t)(sub_144ca1f90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca1fa0)), ((uint64_t)(sub_144ca1fd0)), ((uint64_t)(sub_144ca1fe0)));
        *(uint64_u *)&g_146dde389 = sub_1459e1e20();
        *(uint64_u *)&g_146dde3e5 = sub_1459e1e20();
        *(uint64_u *)&g_146dde7b1 = sub_1459e1e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1e20(void)
{
    return sub_1459e1e40();
}

uint64_t sub_1459e1e30(void)
{
    return sub_1459e1e90();
}

uint64_t sub_1459e1e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dde228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dde228)), ((uint64_t)(sub_144ca2010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2020)), ((uint64_t)(sub_144ca2050)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dde170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dde170)), ((uint64_t)(sub_144ca2060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2070)), ((uint64_t)(sub_144ca20a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddd7d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddd7d8)), ((uint64_t)(sub_144ca22a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca22b0)), ((uint64_t)(sub_144ca22e0)), ((uint64_t)(sub_144ca22f0)));
        *(uint64_u *)&g_146ddd689 = sub_1459e1f60();
        *(uint64_u *)&g_146ddd6e5 = sub_1459e1f70();
        *(uint64_u *)&g_146ddd741 = sub_1459e1f80();
        *(uint64_u *)&g_146ddd79d = sub_1459e1f90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1f60(void)
{
    return sub_1459e2040();
}

uint64_t sub_1459e1f70(void)
{
    return sub_1459e1fa0();
}

uint64_t sub_1459e1f80(void)
{
    return sub_1459e1ff0();
}

uint64_t sub_1459e1f90(void)
{
    return sub_1459e20a0();
}

uint64_t sub_1459e1fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddd0b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddd0b8)), ((uint64_t)(sub_144ca23d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca23e0)), ((uint64_t)(sub_144ca2410)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e1ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddd250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddd250)), ((uint64_t)(sub_144ca2380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2390)), ((uint64_t)(sub_144ca23c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddd038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddd038)), ((uint64_t)(sub_144ca2420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2430)), ((uint64_t)(sub_144ca2460)), ((uint64_t)(sub_144ca2470)));
        *(uint64_u *)&g_146ddcff9 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e20a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddd3a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddd3a8)), ((uint64_t)(sub_144ca2330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2340)), ((uint64_t)(sub_144ca2370)), ((uint64_t)(sub_1445fe710)));
        *(uint64_u *)&g_146ddd36b = sub_141139e30();
    }
    return (uint64_t)v1;
}
