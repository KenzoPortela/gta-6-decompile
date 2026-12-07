#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459ca470.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/control/control_1422f0180.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/script/script_142ac8fb0.h"
#include "americas/src/sub_story/game/script/script_142ac8fc0.h"
#include "americas/src/sub_story/game/script/script_142ac92c0.h"
#include "americas/src/sub_story/game/script/script_142ac92d0.h"
#include "americas/src/sub_story/game/script/script_142ac9400.h"
#include "americas/src/sub_story/game/script/script_142ac9410.h"
#include "americas/src/sub_story/game/script/script_142ac9420.h"
#include "americas/src/sub_story/game/script/script_142ac9430.h"
#include "americas/src/sub_story/game/script/script_142ac94a0.h"
#include "americas/src/sub_story/game/script/script_142ac94b0.h"
#include "americas/src/sub_story/game/script/script_142ac9510.h"
#include "americas/src/sub_story/game/script/script_142ac9520.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac9530.h"

uint64_t sub_1459ca470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1828)), ((uint64_t)(sub_142ac8fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac8fc0)), ((uint64_t)(sub_142ac8ff0)), ((uint64_t)(sub_142ac9000)));
        *(uint64_u *)&g_1469a160f = sub_1459ca4f0();
        *(uint64_u *)&g_1469a16db = sub_1459ca500();
        *(uint64_u *)&g_1469a17a7 = sub_1459ca510();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ca4f0(void)
{
    return sub_1459ca5e0();
}

uint64_t sub_1459ca500(void)
{
    return sub_1459ca640();
}

uint64_t sub_1459ca510(void)
{
    return sub_1459ca520();
}

uint64_t sub_1459ca520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a0f28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a0f28)), ((uint64_t)(sub_142ac94a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142ac94b0)));
        *(uint64_u *)&g_1469a0e6a = sub_1459ca580();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ca580(void)
{
    return sub_1459ca590();
}

uint64_t sub_1459ca590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a0de8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a0de8)), ((uint64_t)(sub_142ac9510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ca5e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1050)), ((uint64_t)(sub_142ac9420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac9430)), ((uint64_t)(sub_142ac9460)), ((uint64_t)(sub_14256cb60)));
        *(uint64_u *)&g_1469a0f73 = sub_1459ca580();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ca640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1538)), ((uint64_t)(sub_142ac92a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f0180)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_142ac92b0)));
        *(uint64_u *)&g_1469a14be = sub_1459ca6a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ca6a0(void)
{
    return sub_1459ca6b0();
}

uint64_t sub_1459ca6b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1400)), ((uint64_t)(sub_142ac92c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac92d0)), ((uint64_t)(sub_142ac9300)), ((uint64_t)(sub_142ac9310)));
        *(uint64_u *)&g_1469a11ef = sub_1459ca730();
        *(uint64_u *)&g_1469a124b = sub_1459ca740();
        *(uint64_u *)&g_1469a12e7 = sub_1459ca750();
        *(uint64_u *)&g_1469a1383 = sub_1459ca760();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ca730(void)
{
    return sub_1459ca860();
}

uint64_t sub_1459ca740(void)
{
    return sub_1459ca770();
}

uint64_t sub_1459ca750(void)
{
    return sub_1459ca810();
}

uint64_t sub_1459ca760(void)
{
    return sub_1459ca7c0();
}

uint64_t sub_1459ca770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a0c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a0c78)), ((uint64_t)(sub_142ac9530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f240)), ((uint64_t)(sub_141fd03c0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ca7c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a0d58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a0d58)), ((uint64_t)(sub_142ac9520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ca810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a10e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a10e0)), ((uint64_t)(sub_142ac9410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ca860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1170)), ((uint64_t)(sub_142ac9400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
