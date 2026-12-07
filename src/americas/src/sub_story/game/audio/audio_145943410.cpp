#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145943410.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f960.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/network/network_141a59d00.h"
#include "americas/src/sub_story/game/audio/audio_141d01c50.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/frontend/frontend_145807260.h"
#include "americas/src/sub_story/game/task/ai_145eaadf0.h"

uint64_t sub_145943410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146873600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146873600)), ((uint64_t)(sub_145eaadf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d0f0)), ((uint64_t)(sub_14235d120)), ((uint64_t)(sub_14235d130)));
        *(uint64_u *)&g_1468731b1 = sub_145943490();
        *(uint64_u *)&g_146873279 = sub_1459434a0();
        *(uint64_u *)&g_146873341 = sub_1459434b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145943490(void)
{
    return sub_1459435f0();
}

uint64_t sub_1459434a0(void)
{
    return sub_145943520();
}

uint64_t sub_1459434b0(void)
{
    return sub_1459434c0();
}

uint64_t sub_1459434c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146872a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146872a48)), ((uint64_t)(sub_14235d4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14235d4d0)));
        *(uint64_u *)&g_1468729cb = sub_145943720();
    }
    return (uint64_t)v1;
}

uint64_t sub_145943520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468730d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468730d8)), ((uint64_t)(sub_14235d390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d3a0)), ((uint64_t)(sub_145807260)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146872d25 = sub_145943590();
        *(uint64_u *)&g_146872d81 = sub_145943590();
    }
    return (uint64_t)v1;
}

uint64_t sub_145943590(void)
{
    return sub_1459435a0();
}

uint64_t sub_1459435a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146872ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146872ca0)), ((uint64_t)(sub_14235d3d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d3e0)), ((uint64_t)(sub_14235d410)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459435f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146872b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146872b30)), ((uint64_t)(sub_14235d420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d430)), ((uint64_t)(sub_141a59d00)), ((uint64_t)(sub_14235d460)));
        *(uint64_u *)&g_146872af2 = sub_145943660();
        sub_141293be0(&g_146872aae, 0xb1a9abc5);
    }
    return (uint64_t)v1;
}

uint64_t sub_145943660(void)
{
    return sub_145943670();
}

uint64_t sub_145943670(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146872950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146872950)), ((uint64_t)(sub_14235d600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d610)), ((uint64_t)(sub_14235d640)), ((uint64_t)(sub_14235d650)));
        *(uint64_u *)&g_146872811 = sub_145943720();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145943720());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145943730(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145943720(void)
{
    return sub_145943740();
}

void sub_145943730(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141d01c50;
    return;
}

uint64_t sub_145943740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146872798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146872798)), ((uint64_t)(sub_14235d6b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d6c0)), ((uint64_t)(sub_140e4f960)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468726fd = sub_1459437b0();
        *(uint64_u *)&g_146872759 = sub_1459437b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459437b0(void)
{
    return sub_1459437c0();
}

uint64_t sub_1459437c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468726a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468726a8)), ((uint64_t)(sub_14235d700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d710)), ((uint64_t)(sub_14235d740)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146872585 = sub_145943840();
        *(uint64_u *)&g_1468725e1 = sub_145943850();
        *(uint64_u *)&g_14687263d = sub_145943860();
    }
    return (uint64_t)v1;
}

uint64_t sub_145943840(void)
{
    return sub_145943870();
}

uint64_t sub_145943850(void)
{
    return sub_1459438c0();
}

uint64_t sub_145943860(void)
{
    return sub_145943910();
}

uint64_t sub_145943870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468721c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468721c8)), ((uint64_t)(sub_14235d880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d890)), ((uint64_t)(sub_14235d8c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459438c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146872528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146872528)), ((uint64_t)(sub_14235d750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d760)), ((uint64_t)(sub_14235d790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145943910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146872410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146872410)), ((uint64_t)(sub_14235d7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d7b0)), ((uint64_t)(sub_14235d7e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468722c1 = sub_145943990();
        *(uint64_u *)&g_14687231d = sub_145943990();
        *(uint64_u *)&g_146872379 = sub_145943990();
        *(uint64_u *)&g_1468723d5 = sub_145943990();
    }
    return (uint64_t)v1;
}

uint64_t sub_145943990(void)
{
    return sub_1459439a0();
}

uint64_t sub_1459439a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146872270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146872270)), ((uint64_t)(sub_14235d830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d840)), ((uint64_t)(sub_14235d870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
