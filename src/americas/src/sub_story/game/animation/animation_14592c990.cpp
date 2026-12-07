#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592c990.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_140d3bc20.h"
#include "americas/src/sub_story/game/peds/peds_141473a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/task/ai_14415bb20.h"
#include "americas/src/sub_story/game/task/ai_14415bb30.h"
#include "americas/src/sub_story/game/task/ai_14415bb60.h"
#include "americas/src/sub_story/game/renderer/renderer_144767c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144767c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144767d10.h"
#include "americas/src/sub_story/game/renderer/renderer_144767d20.h"
#include "americas/src/sub_story/game/renderer/renderer_144767d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144767d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144767d70.h"
#include "americas/src/sub_story/game/renderer/renderer_144767d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144767da0.h"
#include "americas/src/sub_story/game/renderer/renderer_144767db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144767df0.h"

uint64_t sub_14592c990(void)
{
    return sub_14592c9a0();
}

uint64_t sub_14592c9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a47800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a47800)), ((uint64_t)(sub_142e64a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141473a90)), ((uint64_t)(sub_142e649f0)), ((uint64_t)(sub_142e64a00)));
        *(uint64_u *)&g_146a47543 = sub_14592ca40();
        *(uint64_u *)&g_146a4762e = sub_14592ca30();
        *(uint64_u *)&g_146a476ca = sub_14592ca30();
        *(uint64_u *)&g_146a47726 = sub_14592ca50();
        *(uint64_u *)&g_146a47782 = sub_14592ca60();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ca30(void)
{
    return sub_14592ca70();
}

uint64_t sub_14592ca40(void)
{
    return sub_14592cac0();
}

uint64_t sub_14592ca50(void)
{
    return sub_14592cb10();
}

uint64_t sub_14592ca60(void)
{
    return sub_14592cb80();
}

uint64_t sub_14592ca70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cae548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cae548)), ((uint64_t)(sub_14415bb20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415bb30)), ((uint64_t)(sub_14415bb60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592cac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a47468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a47468)), ((uint64_t)(sub_142e64aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e64ab0)), ((uint64_t)(sub_142e64ae0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592cb10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a47318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a47318)), ((uint64_t)(sub_142e64b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e64b10)), ((uint64_t)(sub_142e64b40)), ((uint64_t)(sub_142e64b50)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14592cb70());
    }
    return (uint64_t)v1;
}

uint64_t sub_14592cb70(void)
{
    return sub_14592ccd0();
}

uint64_t sub_14592cb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a46e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a46e78)), ((uint64_t)(sub_142e64b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e64b90)), ((uint64_t)(sub_140d3bc20)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a46de1 = sub_14592cbf0();
        *(uint64_u *)&g_146a46e3d = sub_14592cc00();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592cbf0(void)
{
    return sub_14592cc10();
}

uint64_t sub_14592cc00(void)
{
    return sub_14592cc60();
}

uint64_t sub_14592cc10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a46d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a46d00)), ((uint64_t)(sub_142e64c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e64c40)), ((uint64_t)(sub_142e64c80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592cc60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a46d98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a46d98)), ((uint64_t)(sub_142e64be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e64bf0)), ((uint64_t)(sub_142e64c20)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a46d5b = sub_14592ccc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ccc0(void)
{
    return sub_14592cda0();
}

uint64_t sub_14592ccd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d78db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d78db0)), ((uint64_t)(sub_144767c50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144767c60)), ((uint64_t)(sub_144767c90)), ((uint64_t)(sub_142e64b50)));
        *(uint64_u *)&g_146d78d1b = sub_14592ce10();
        *(uint64_u *)&g_146d78d77 = sub_14592cd40();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592cd40(void)
{
    return sub_14592cd50();
}

uint64_t sub_14592cd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d78910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d78910)), ((uint64_t)(sub_144767d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cc20)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592cda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d788c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d788c0)), ((uint64_t)(sub_144767d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e64bf0)), ((uint64_t)(sub_142e64c20)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d78631 = sub_14592ce10();
        *(uint64_u *)&g_146d7868d = sub_14592ce20();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ce10(void)
{
    return sub_14592ce30();
}

uint64_t sub_14592ce20(void)
{
    return sub_14592ce80();
}

uint64_t sub_14592ce30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d782f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d782f8)), ((uint64_t)(sub_144767da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144767db0)), ((uint64_t)(sub_144767df0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ce80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d785a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d785a0)), ((uint64_t)(sub_144767d30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144767d40)), ((uint64_t)(sub_144767d70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d784a9 = sub_14592cee0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592cee0(void)
{
    return sub_14592cef0();
}

uint64_t sub_14592cef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d78428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d78428)), ((uint64_t)(sub_144767d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1ca0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
