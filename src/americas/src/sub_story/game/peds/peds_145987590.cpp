#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987590.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd500.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_141825e30.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/frontend/frontend_142382630.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/frontend/frontend_1426435d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940650.h"
#include "americas/src/sub_story/game/renderer/renderer_144995500.h"
#include "americas/src/sub_story/game/renderer/renderer_144995510.h"
#include "americas/src/sub_story/game/renderer/renderer_144995540.h"
#include "americas/src/sub_story/game/renderer/renderer_144995550.h"
#include "americas/src/sub_story/game/renderer/renderer_144995580.h"
#include "americas/src/sub_story/game/task/ai_144995590.h"
#include "americas/src/sub_story/game/task/ai_1449955c0.h"
#include "americas/src/sub_story/game/task/ai_1449955d0.h"
#include "americas/src/sub_story/game/task/ai_144995600.h"
#include "americas/src/sub_story/game/task/ai_144995610.h"
#include "americas/src/sub_story/game/task/ai_144995620.h"
#include "americas/src/sub_story/game/task/ai_144995630.h"
#include "americas/src/sub_story/game/task/ai_144995660.h"
#include "americas/src/sub_story/game/task/ai_144995670.h"
#include "americas/src/sub_story/game/task/ai_144995680.h"
#include "americas/src/sub_story/game/task/ai_1449956b0.h"
#include "americas/src/sub_story/game/task/ai_1449956c0.h"
#include "americas/src/sub_story/game/task/ai_1449956d0.h"
#include "americas/src/sub_story/game/task/ai_144995700.h"
#include "americas/src/sub_story/game/task/ai_144995710.h"
#include "americas/src/sub_story/game/task/ai_144995720.h"
#include "americas/src/sub_story/game/task/ai_144995730.h"
#include "americas/src/sub_story/game/task/ai_144995760.h"
#include "americas/src/sub_story/game/task/ai_144995770.h"
#include "americas/src/sub_story/game/task/ai_144995780.h"
#include "americas/src/sub_story/game/task/ai_1449957b0.h"
#include "americas/src/sub_story/game/task/ai_1449957c0.h"
#include "americas/src/sub_story/game/task/ai_1449957d0.h"
#include "americas/src/sub_story/game/task/ai_144995800.h"
#include "americas/src/sub_story/game/task/ai_144995810.h"
#include "americas/src/sub_story/game/task/ai_144995820.h"
#include "americas/src/sub_story/game/task/ai_144995850.h"
#include "americas/src/sub_story/game/task/ai_144995860.h"
#include "americas/src/sub_story/game/task/ai_144995870.h"
#include "americas/src/sub_story/game/task/ai_1449958a0.h"
#include "americas/src/sub_story/game/task/ai_1449958b0.h"
#include "americas/src/sub_story/game/task/ai_1449958c0.h"
#include "americas/src/sub_story/game/task/ai_1449958f0.h"
#include "americas/src/sub_story/game/task/ai_144995900.h"
#include "americas/src/sub_story/game/task/ai_144995910.h"
#include "americas/src/sub_story/game/task/ai_144995940.h"
#include "americas/src/sub_story/game/task/ai_144995950.h"
#include "americas/src/sub_story/game/task/ai_144995960.h"
#include "americas/src/sub_story/game/task/ai_144995990.h"
#include "americas/src/sub_story/game/task/ai_1449959a0.h"
#include "americas/src/sub_story/game/task/ai_1449959b0.h"
#include "americas/src/sub_story/game/task/ai_1449959e0.h"
#include "americas/src/sub_story/game/task/ai_1449959f0.h"
#include "americas/src/sub_story/game/task/ai_144995a00.h"
#include "americas/src/sub_story/game/task/ai_144995a10.h"
#include "americas/src/sub_story/game/task/ai_144995a20.h"
#include "americas/src/sub_story/game/task/ai_144995a50.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817b70.h"
#include "americas/src/sub_story/game/scene/scene_145a33970.h"

uint64_t sub_145987590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc8d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc8d28)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a33970)), ((uint64_t)(sub_1426435d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f8a1f = sub_145987600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145987600(void)
{
    return sub_145987610();
}

uint64_t sub_145987610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc8558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc8558)), ((uint64_t)(sub_144995500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995510)), ((uint64_t)(sub_144995540)), ((uint64_t)(sub_144995550)));
        *(uint64_u *)&g_146dc8449 = sub_145987770();
        *(uint64_u *)&g_146dc84dc = sub_145987680();
    }
    return (uint64_t)v1;
}

uint64_t sub_145987680(void)
{
    return sub_145987690();
}

uint64_t sub_145987690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc8200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc8200)), ((uint64_t)(sub_144995580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995590)), ((uint64_t)(sub_141825e30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dc7e2d = sub_145987780();
        *(uint64_u *)&g_146dc7e89 = sub_145987790();
        *(uint64_u *)&g_146dc7ee5 = sub_1459877a0();
        *(uint64_u *)&g_146dc7f41 = sub_1459877b0();
        *(uint64_u *)&g_146dc7f9d = sub_145987770();
        *(uint64_u *)&g_146dc7ff9 = sub_1459877c0();
        *(uint64_u *)&g_146dc8055 = sub_1459877d0();
        *(uint64_u *)&g_146dc80b1 = sub_1459877e0();
        *(uint64_u *)&g_146dc810d = sub_1459877f0();
        *(uint64_u *)&g_146dc8169 = sub_145987800();
        *(uint64_u *)&g_146dc81c5 = sub_145987810();
    }
    return (uint64_t)v1;
}

uint64_t sub_145987770(void)
{
    return sub_145987820();
}

uint64_t sub_145987780(void)
{
    return sub_145987910();
}

uint64_t sub_145987790(void)
{
    return sub_145987bb0();
}

uint64_t sub_1459877a0(void)
{
    return sub_145987af0();
}

uint64_t sub_1459877b0(void)
{
    return sub_145987870();
}

uint64_t sub_1459877c0(void)
{
    return sub_1459878c0();
}

uint64_t sub_1459877d0(void)
{
    return sub_145987960();
}

uint64_t sub_1459877e0(void)
{
    return sub_1459879b0();
}

uint64_t sub_1459877f0(void)
{
    return sub_145987a00();
}

uint64_t sub_145987800(void)
{
    return sub_145987a50();
}

uint64_t sub_145987810(void)
{
    return sub_145987aa0();
}

uint64_t sub_145987820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc6190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc6190)), ((uint64_t)(sub_144995810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995820)), ((uint64_t)(sub_144995850)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc5e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc5e40)), ((uint64_t)(sub_1449958b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449958c0)), ((uint64_t)(sub_1449958f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459878c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc5fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc5fb8)), ((uint64_t)(sub_144995860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995870)), ((uint64_t)(sub_1449958a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc7070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc7070)), ((uint64_t)(sub_144995710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc72c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc72c8)), ((uint64_t)(sub_1449956c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449956d0)), ((uint64_t)(sub_144995700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459879b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc7570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc7570)), ((uint64_t)(sub_144995670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995680)), ((uint64_t)(sub_1449956b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc7960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc7960)), ((uint64_t)(sub_144995620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995630)), ((uint64_t)(sub_144995660)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc7a58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc7a58)), ((uint64_t)(sub_144995610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940620)), ((uint64_t)(sub_144940650)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc7c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc7c80)), ((uint64_t)(sub_1449955c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449955d0)), ((uint64_t)(sub_144995600)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc6748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc6748)), ((uint64_t)(sub_144995770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995780)), ((uint64_t)(sub_1449957b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dc6709 = sub_145987b50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145987b50(void)
{
    return sub_145987b60();
}

uint64_t sub_145987b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc62e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc62e8)), ((uint64_t)(sub_1449957c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449957d0)), ((uint64_t)(sub_144995800)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc6f08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc6f08)), ((uint64_t)(sub_144995720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995730)), ((uint64_t)(sub_144995760)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dc6b8d = sub_145987c80();
        *(uint64_u *)&g_146dc6be9 = sub_145987c80();
        *(uint64_u *)&g_146dc6c45 = sub_145987c80();
        *(uint64_u *)&g_146dc6ca1 = sub_145987c80();
        *(uint64_u *)&g_146dc6cfd = sub_145987c80();
        *(uint64_u *)&g_146dc6d59 = sub_145987c90();
        *(uint64_u *)&g_146dc6db5 = sub_145987ca0();
        *(uint64_u *)&g_146dc6e11 = sub_145987cb0();
        *(uint64_u *)&g_146dc6e6d = sub_145987cc0();
        *(uint64_u *)&g_146dc6ec9 = sub_145987cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145987c80(void)
{
    return sub_145987ce0();
}

uint64_t sub_145987c90(void)
{
    return sub_145987d30();
}

uint64_t sub_145987ca0(void)
{
    return sub_145987e20();
}

uint64_t sub_145987cb0(void)
{
    return sub_145987e70();
}

uint64_t sub_145987cc0(void)
{
    return sub_145987dd0();
}

uint64_t sub_145987cd0(void)
{
    return sub_145987d80();
}

uint64_t sub_145987ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc58d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc58d0)), ((uint64_t)(sub_144995a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995a20)), ((uint64_t)(sub_144995a50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc5988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc5988)), ((uint64_t)(sub_144995a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142382630)), ((uint64_t)(sub_140acd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc5a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc5a40)), ((uint64_t)(sub_1449959f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc5bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc5bb0)), ((uint64_t)(sub_1449959a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449959b0)), ((uint64_t)(sub_1449959e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc5c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc5c78)), ((uint64_t)(sub_144995950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995960)), ((uint64_t)(sub_144995990)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc5d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc5d00)), ((uint64_t)(sub_144995900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995910)), ((uint64_t)(sub_144995940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
