#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458902e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/task/ai_1420222b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/task/ai_142646900.h"
#include "americas/src/sub_story/game/task/ai_1426472b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143534760.h"
#include "americas/src/sub_story/game/renderer/renderer_143534770.h"
#include "americas/src/sub_story/game/renderer/renderer_143534780.h"
#include "americas/src/sub_story/game/renderer/renderer_143534790.h"
#include "americas/src/sub_story/game/renderer/renderer_1435347a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435347b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435347c0.h"
#include "americas/src/sub_story/game/animation/animation_1435347d0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819310.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c340.h"

uint64_t sub_1458902e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b44bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b44bb0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d5c340)), ((uint64_t)(sub_143534760)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b44109 = sub_1458904e0();
        *(uint64_u *)&g_146b44165 = sub_1458904e0();
        *(uint64_u *)&g_146b441c1 = sub_1458904e0();
        *(uint64_u *)&g_146b4421d = sub_1458904c0();
        *(uint64_u *)&g_146b44279 = sub_1458904c0();
        *(uint64_u *)&g_146b442d5 = sub_1458904c0();
        *(uint64_u *)&g_146b44331 = sub_1458904c0();
        *(uint64_u *)&g_146b4438d = sub_1458904c0();
        *(uint64_u *)&g_146b443e9 = sub_1458904f0();
        *(uint64_u *)&g_146b44445 = sub_1458904f0();
        *(uint64_u *)&g_146b444a1 = sub_1458904f0();
        *(uint64_u *)&g_146b444fd = sub_145890500();
        *(uint64_u *)&g_146b44559 = sub_145890500();
        *(uint64_u *)&g_146b445b5 = sub_145890500();
        *(uint64_u *)&g_146b44611 = sub_1458904b0();
        *(uint64_u *)&g_146b4466d = sub_1458904b0();
        *(uint64_u *)&g_146b446c9 = sub_1458904b0();
        *(uint64_u *)&g_146b44725 = sub_1458904b0();
        *(uint64_u *)&g_146b44781 = sub_1458904b0();
        *(uint64_u *)&g_146b447dd = sub_1458904b0();
        *(uint64_u *)&g_146b44839 = sub_1458904b0();
        *(uint64_u *)&g_146b44895 = sub_1458904b0();
        *(uint64_u *)&g_146b448f1 = sub_1458904b0();
        *(uint64_u *)&g_146b4494d = sub_1458904d0();
        *(uint64_u *)&g_146b449a9 = sub_1458904d0();
        *(uint64_u *)&g_146b44a05 = sub_1458904d0();
        *(uint64_u *)&g_146b44a61 = sub_1458904d0();
        *(uint64_u *)&g_146b44abd = sub_145890510();
        *(uint64_u *)&g_146b44b19 = sub_145890510();
        *(uint64_u *)&g_146b44b75 = sub_145890510();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458904b0(void)
{
    return sub_145890520();
}

uint64_t sub_1458904c0(void)
{
    return sub_145890570();
}

uint64_t sub_1458904d0(void)
{
    return sub_1458905c0();
}

uint64_t sub_1458904e0(void)
{
    return sub_145890610();
}

uint64_t sub_1458904f0(void)
{
    return sub_145890660();
}

uint64_t sub_145890500(void)
{
    return sub_1458906b0();
}

uint64_t sub_145890510(void)
{
    return sub_145890700();
}

uint64_t sub_145890520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b43ca8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b43ca8)), ((uint64_t)(sub_143534790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145890570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b43a28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b43a28)), ((uint64_t)(sub_1435347c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458905c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b43f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b43f98)), ((uint64_t)(sub_143534780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145890610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b43900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b43900)), ((uint64_t)(sub_1435347d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145890660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b43ab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b43ab8)), ((uint64_t)(sub_1435347b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458906b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b43b10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b43b10)), ((uint64_t)(sub_1435347a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420222b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145890700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b44080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b44080)), ((uint64_t)(sub_143534770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
