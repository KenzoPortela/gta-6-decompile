#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b4430.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1424a4770.h"
#include "americas/src/sub_story/game/peds/peds_1424a4780.h"
#include "americas/src/sub_story/game/peds/peds_1424a47c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424a47e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4820.h"
#include "americas/src/sub_story/game/peds/peds_1424a4830.h"
#include "americas/src/sub_story/game/peds/peds_1424a4880.h"
#include "americas/src/sub_story/game/peds/peds_1424a48b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4910.h"
#include "americas/src/sub_story/game/peds/peds_1424a4920.h"
#include "americas/src/sub_story/game/peds/peds_1424a4950.h"
#include "americas/src/sub_story/game/peds/peds_1424a4960.h"
#include "americas/src/sub_story/game/peds/peds_1424a4970.h"
#include "americas/src/sub_story/game/peds/peds_1424a49a0.h"
#include "americas/src/sub_story/game/peds/peds_1424a49c0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a10.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a20.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a30.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a40.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a70.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ab0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ad0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_1458b4430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146897fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146897fa8)), ((uint64_t)(sub_1424a4770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4780)), ((uint64_t)(sub_1424a47c0)), ((uint64_t)(sub_1424a47e0)));
        *(uint64_u *)&g_146897e65 = sub_1458b44a0();
        *(uint64_u *)&g_146897f29 = sub_1458b4550();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b44a0(void)
{
    return sub_1458b44b0();
}

uint64_t sub_1458b44b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146897e08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146897e08)), ((uint64_t)(sub_1424a4820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4830)), ((uint64_t)(sub_1424a4880)), ((uint64_t)(sub_1424a48b0)));
        *(uint64_u *)&g_146897bed = sub_1458b4560();
        *(uint64_u *)&g_146897c49 = sub_1458b4540();
        *(uint64_u *)&g_146897ca5 = sub_1458b4540();
        *(uint64_u *)&g_146897d01 = sub_1458b4540();
        *(uint64_u *)&g_146897d85 = sub_1458b4550();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4540(void)
{
    return sub_1458b4570();
}

uint64_t sub_1458b4550(void)
{
    return sub_1458b45c0();
}

uint64_t sub_1458b4560(void)
{
    return sub_1458b4620();
}

uint64_t sub_1458b4570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146897a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146897a98)), ((uint64_t)(sub_1424a4950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b45c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146897b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146897b70)), ((uint64_t)(sub_1424a4910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4920)), ((uint64_t)(sub_145eb3340)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146897afd = sub_1417ac600();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468978d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468978d0)), ((uint64_t)(sub_1424a4960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4970)), ((uint64_t)(sub_1424a49a0)), ((uint64_t)(sub_1424a49c0)));
        *(uint64_u *)&g_146897445 = sub_1458b4730();
        *(uint64_u *)&g_1468974a1 = sub_1458b4730();
        *(uint64_u *)&g_1468974fd = sub_1458b4720();
        *(uint64_u *)&g_146897559 = sub_1458b4720();
        *(uint64_u *)&g_1468975b5 = sub_1458b4720();
        *(uint64_u *)&g_146897611 = sub_1458b4720();
        *(uint64_u *)&g_14689766d = sub_1458b4720();
        *(uint64_u *)&g_1468976c9 = sub_1458b4710();
        *(uint64_u *)&g_146897725 = sub_1458b4710();
        *(uint64_u *)&g_146897781 = sub_1458b4710();
        *(uint64_u *)&g_1468977dd = sub_1458b4710();
        *(uint64_u *)&g_146897839 = sub_1458b4710();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4710(void)
{
    return sub_1458b4740();
}

uint64_t sub_1458b4720(void)
{
    return sub_1458b4790();
}

uint64_t sub_1458b4730(void)
{
    return sub_1458b4820();
}

uint64_t sub_1458b4740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146896f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146896f18)), ((uint64_t)(sub_1424a4ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468973d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468973d8)), ((uint64_t)(sub_1424a4a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146897289 = sub_1458b4710();
        *(uint64_u *)&g_1468972e5 = sub_1458b4710();
        *(uint64_u *)&g_146897341 = sub_1458b4710();
        *(uint64_u *)&g_14689739d = sub_1458b4710();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4820(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146897228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146897228)), ((uint64_t)(sub_1424a4a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4a40)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_14689702d = sub_1458b48f0();
        *(uint64_u *)&g_1468970c9 = sub_1458b4710();
        *(uint64_u *)&g_146897125 = sub_1458b4710();
        *(uint64_u *)&g_1468971b8 = sub_1458b4710();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458b4900(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b48f0(void)
{
    return sub_1458b4910();
}

void sub_1458b4900(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1424a4a70;
    return;
}

uint64_t sub_1458b4910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146896fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146896fd8)), ((uint64_t)(sub_1424a4ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146896f9d = sub_1458b4710();
    }
    return (uint64_t)v1;
}
