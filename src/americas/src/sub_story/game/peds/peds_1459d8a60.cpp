#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d8a60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436047d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143604a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143604a80.h"
#include "americas/src/sub_story/game/renderer/renderer_143604a90.h"
#include "americas/src/sub_story/game/renderer/renderer_143604aa0.h"
#include "americas/src/sub_story/game/peds/peds_1458eb380.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65310.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"

uint64_t sub_1459d8a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5f5b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5f5b8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d65310)), ((uint64_t)(sub_1436047d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b5f53f = sub_1459d8ad0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458eb380());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8ad0(void)
{
    return sub_1459d8ae0();
}

uint64_t sub_1459d8ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5f4f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5f4f0)), ((uint64_t)(sub_143604a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1421bdb10)), ((uint64_t)(sub_1421bdb50)), ((uint64_t)(sub_14287a8d0)));
        *(uint64_u *)&g_146b5f42f = sub_1459d8b50();
        *(uint64_u *)&g_146b5f48b = sub_1459d8b60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8b50(void)
{
    return sub_1459d8bc0();
}

uint64_t sub_1459d8b60(void)
{
    return sub_1459d8b70();
}

uint64_t sub_1459d8b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5f3e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5f3e0)), ((uint64_t)(sub_143604a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5f2e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5f2e0)), ((uint64_t)(sub_143604a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146b5f1c5 = sub_1459d8c30();
        *(uint64_u *)&g_146b5f261 = sub_1459d8c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8c30(void)
{
    return sub_1459d8c40();
}

uint64_t sub_1459d8c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5f178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5f178)), ((uint64_t)(sub_143604aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
