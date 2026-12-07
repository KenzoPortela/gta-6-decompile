#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a003f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_142643810.h"
#include "americas/src/sub_story/game/stats/stats_142c28930.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28940.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28970.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28980.h"
#include "americas/src/sub_story/game/network/network_142c28990.h"
#include "americas/src/sub_story/game/network/network_142c289c0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c289d0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c289e0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28a10.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28a20.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28a30.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28a60.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28a70.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28a80.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28ac0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28ad0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28b00.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28b10.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28b20.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28b50.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28b60.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28b70.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28bb0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28bc0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28bf0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28c00.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28c10.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28c40.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28c50.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28c60.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28c90.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28cf0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28d00.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28d30.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28d40.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28d50.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28d80.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145817cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9d330.h"

uint64_t sub_145a003f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469eac50;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469eac50, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145a9d330, sub_142643810, sub_140c10490);
        *(uint64_u *)&g_1468f647d = sub_145a00460();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00460(void)
{
    return sub_145a00470();
}

uint64_t sub_145a00470(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d91a8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d91a8, sub_142c28930);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28940, sub_142c28970, sub_140004380);
        *(uint64_u *)&g_1469d8d1f = sub_145a00560();
        *(uint64_u *)&g_1469d8d7b = sub_145a00570();
        *(uint64_u *)&g_1469d8dd7 = sub_145a00580();
        *(uint64_u *)&g_1469d8e33 = sub_145a00590();
        *(uint64_u *)&g_1469d8e8f = sub_145a005a0();
        *(uint64_u *)&g_1469d8eeb = sub_145a005b0();
        *(uint64_u *)&g_1469d8f47 = sub_145a005c0();
        *(uint64_u *)&g_1469d8fa3 = sub_145a005d0();
        *(uint64_u *)&g_1469d8fff = sub_145a005e0();
        *(uint64_u *)&g_1469d905b = sub_145a005f0();
        *(uint64_u *)&g_1469d90b7 = sub_145a00600();
        *(uint64_u *)&g_1469d9113 = sub_145a00610();
        *(uint64_u *)&g_1469d916f = sub_145a00620();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00560(void)
{
    return sub_145a00630();
}

uint64_t sub_145a00570(void)
{
    return sub_145a009a0();
}

uint64_t sub_145a00580(void)
{
    return sub_145a00680();
}

uint64_t sub_145a00590(void)
{
    return sub_145a006d0();
}

uint64_t sub_145a005a0(void)
{
    return sub_145a00720();
}

uint64_t sub_145a005b0(void)
{
    return sub_145a00770();
}

uint64_t sub_145a005c0(void)
{
    return sub_145a007c0();
}

uint64_t sub_145a005d0(void)
{
    return sub_145a00a00();
}

uint64_t sub_145a005e0(void)
{
    return sub_145a00810();
}

uint64_t sub_145a005f0(void)
{
    return sub_145a00860();
}

uint64_t sub_145a00600(void)
{
    return sub_145a008b0();
}

uint64_t sub_145a00610(void)
{
    return sub_145a00900();
}

uint64_t sub_145a00620(void)
{
    return sub_145a00950();
}

uint64_t sub_145a00630(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d3bf8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d3bf8, sub_142c28d40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28d50, sub_142c28d80, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00680(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d4cc8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d4cc8, sub_142c28ca0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28cb0, sub_142c28ce0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a006d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d6180;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d6180, sub_142c28c50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28c60, sub_142c28c90, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00720(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d6750;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d6750, sub_142c28c00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28c10, sub_142c28c40, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00770(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d6e28;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d6e28, sub_142c28bb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28bc0, sub_142c28bf0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a007c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d72c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d72c8, sub_142c28b60);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28b70, sub_142c28ba0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00810(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d7a30;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d7a30, sub_142c28ac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28ad0, sub_142c28b00, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00860(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d7ac0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d7ac0, sub_142c28a70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28a80, sub_142c28ab0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a008b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d8700;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d8700, sub_142c28a20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28a30, sub_142c28a60, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00900(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d8a50;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d8a50, sub_142c289d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c289e0, sub_142c28a10, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00950(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d8c98;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d8c98, sub_142c28980);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28990, sub_142c289c0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a009a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d4388;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d4388, sub_142c28cf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28d00, sub_142c28d30, sub_140004380);
        sub_141293be0(&g_1469d4232, 0xe4df46d5, 48, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00a00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469d78a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469d78a0, sub_142c28b10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c28b20, sub_142c28b50, sub_140004380);
        sub_141293be0(&g_1469d73ad, 0xb683a7d6, 80, sub_140004380);
    }
    return (uint64_t)v1;
}
