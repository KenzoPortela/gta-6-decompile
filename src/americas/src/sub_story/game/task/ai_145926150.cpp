#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145926150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0530.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46a20.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1df20.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1df30.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1df40.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1dfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1dfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e020.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e030.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e060.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e070.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e110.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e120.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e130.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e140.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142f1e150.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142f1e160.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145819190.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

uint64_t sub_145926150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5a3c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5a3c0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bc9ef0)), ((uint64_t)(sub_142f1df20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a5a271 = sub_1459261e0();
        *(uint64_u *)&g_146a5a2cd = sub_1459261f0();
        *(uint64_u *)&g_146a5a329 = sub_145926200();
        *(uint64_u *)&g_146a5a385 = sub_145926210();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459261e0(void)
{
    return sub_145926220();
}

uint64_t sub_1459261f0(void)
{
    return sub_145926270();
}

uint64_t sub_145926200(void)
{
    return sub_145926530();
}

uint64_t sub_145926210(void)
{
    return sub_145926680();
}

uint64_t sub_145926220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a597e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a597e8)), ((uint64_t)(sub_142f1e160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0530)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145926270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a59da8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a59da8)), ((uint64_t)(sub_142f1e0b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_142f1e0c0)));
        *(uint64_u *)&g_146a59c8d = sub_1459262e0();
        *(uint64_u *)&g_146a59d29 = sub_1459262f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459262e0(void)
{
    return sub_145926300();
}

uint64_t sub_1459262f0(void)
{
    return sub_145926450();
}

uint64_t sub_145926300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a59aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a59aa0)), ((uint64_t)(sub_142f1e130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a59a09 = sub_145926370();
        *(uint64_u *)&g_146a59a65 = sub_1459263f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145926370(void)
{
    return sub_145926380();
}

uint64_t sub_145926380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a599b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a599b8)), ((uint64_t)(sub_142f1e140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a598f3 = sub_1459263f0();
        *(uint64_u *)&g_146a5994f = sub_1459263f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459263f0(void)
{
    return sub_145926400();
}

uint64_t sub_145926400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a598a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a598a0)), ((uint64_t)(sub_142f1e150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145926450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a59c40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a59c40)), ((uint64_t)(sub_142f1e110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a59ba5 = sub_1459264c0();
        *(uint64_u *)&g_146a59c01 = sub_1459263f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459264c0(void)
{
    return sub_1459264d0();
}

uint64_t sub_1459264d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a59b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a59b58)), ((uint64_t)(sub_142f1e120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a59aed = sub_1459263f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145926530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5a0b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5a0b8)), ((uint64_t)(sub_142f1dfc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_142f1dfd0)));
        *(uint64_u *)&g_146a59f9d = sub_1459265a0();
        *(uint64_u *)&g_146a5a039 = sub_1459265b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459265a0(void)
{
    return sub_1459265c0();
}

uint64_t sub_1459265b0(void)
{
    return sub_145926620();
}

uint64_t sub_1459265c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a59e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a59e90)), ((uint64_t)(sub_142f1e060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1e070)), ((uint64_t)(sub_142f1e0a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a59e1b = sub_145926370();
    }
    return (uint64_t)v1;
}

uint64_t sub_145926620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a59f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a59f50)), ((uint64_t)(sub_142f1e020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1e030)), ((uint64_t)(sub_142a46a20)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a59edd = sub_1459264c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145926680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5a220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5a220)), ((uint64_t)(sub_142f1df30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_142f1df40)));
        *(uint64_u *)&g_146a5a105 = sub_145926370();
        *(uint64_u *)&g_146a5a1a1 = sub_1459264c0();
    }
    return (uint64_t)v1;
}
