#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459228b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac56f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac5720.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb39d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb39e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3a20.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3b30.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3b60.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3b70.h"
#include "americas/src/sub_story/game/peds/peds_142eb3bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3c80.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8330.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8360.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c83a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8670.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c86a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c86d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8fd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145849310.h"
#include "americas/src/sub_story/game/peds/peds_1459932e0.h"
#include "americas/src/sub_story/game/peds/peds_1459e0830.h"
#include "americas/src/sub_story/game/frontend/frontend_145a542c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4d090.h"
#include "americas/src/sub_story/game/scene/scene_145ece920.h"
#include "americas/src/sub_story/game/scene/scene_145ece930.h"
#include "americas/src/sub_story/game/scene/scene_145ece940.h"
#include "americas/src/sub_story/game/scene/scene_145ece9d0.h"

uint64_t sub_1459228b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aff010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aff010)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c8330)), ((uint64_t)(sub_145a542c0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146afe93c = sub_1459229d0();
        *(uint64_u *)&g_146afe998 = sub_1459229e0();
        *(uint64_u *)&g_146afecb8 = sub_145849310();
        *(uint64_u *)&g_146afed54 = sub_145922c00();
        *(uint64_u *)&g_146afedf0 = sub_145922980();
        *(uint64_u *)&g_146afeec3 = sub_145922990();
        *(uint64_u *)&g_146afef1f = sub_1459229a0();
        *(uint64_u *)&g_146afef7b = sub_1459229b0();
        *(uint64_u *)&g_146afefd7 = sub_1459229c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145922980(void)
{
    return sub_145922b90();
}

uint64_t sub_145922990(void)
{
    return sub_1459229f0();
}

uint64_t sub_1459229a0(void)
{
    return sub_145922ab0();
}

uint64_t sub_1459229b0(void)
{
    return sub_145922b20();
}

uint64_t sub_1459229c0(void)
{
    return sub_145922a40();
}

uint64_t sub_1459229d0(void)
{
    return sub_145922db0();
}

uint64_t sub_1459229e0(void)
{
    return sub_145922c60();
}

uint64_t sub_1459229f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a53840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a53840)), ((uint64_t)(sub_145ece940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb39f0)), ((uint64_t)(sub_142eb3a20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145922a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a53110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a53110)), ((uint64_t)(sub_145ece9d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3b30)), ((uint64_t)(sub_142eb3b60)), ((uint64_t)(sub_142eb3b70)));
        *(uint64_u *)&g_146a52fb9 = sub_145922aa0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145922aa0(void)
{
    return sub_145922d50();
}

uint64_t sub_145922ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a53a30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a53a30)), ((uint64_t)(sub_145ece930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146a539b3 = sub_145922b10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145922b10(void)
{
    return sub_145922cb0();
}

uint64_t sub_145922b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a53b78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a53b78)), ((uint64_t)(sub_145ece920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146a53afb = sub_145922b80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145922b80(void)
{
    return sub_145922d00();
}

uint64_t sub_145922b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afe2a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afe2a8)), ((uint64_t)(sub_1432c8fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146afe20d = sub_140435740();
        *(uint64_u *)&g_146afe269 = sub_145922c00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145922c00(void)
{
    return sub_145922c10();
}

uint64_t sub_145922c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afe1c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afe1c0)), ((uint64_t)(sub_1432c8fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145922c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a52c18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a52c18)), ((uint64_t)(sub_142eb3c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac56f0)), ((uint64_t)(sub_142ac5720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145922cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a53960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a53960)), ((uint64_t)(sub_142eb39e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145922d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a53ab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a53ab0)), ((uint64_t)(sub_142eb39d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145922d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a52ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a52ea8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3bc0)), ((uint64_t)(sub_1459e0830)), ((uint64_t)(sub_1457e6b20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145922db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afe778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afe778)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c8670)), ((uint64_t)(sub_145d4d090)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146afe637 = sub_145922e20();
        *(uint64_u *)&g_146afe6d3 = sub_145922e20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145922e20(void)
{
    return sub_145922e30();
}

uint64_t sub_145922e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afe5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afe5e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c86a0)), ((uint64_t)(sub_1459932e0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
