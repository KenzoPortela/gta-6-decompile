#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2f1f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1414d20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_14256ccf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1430.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1850.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd22d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2320.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2330.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2340.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2370.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2380.h"
#include "americas/src/sub_story/game/task/ai_145765770.h"
#include "americas/src/sub_story/game/animation/animation_1457dfdc0.h"
#include "americas/src/sub_story/game/peds/peds_1459e4ad0.h"
#include "americas/src/sub_story/game/network/network_145a9ced0.h"
#include "americas/src/sub_story/game/animation/animation_145caf580.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fd70.h"

uint64_t sub_145a2f1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a298d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a298d0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a9ced0)), ((uint64_t)(sub_142dd1430)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a29446 = sub_145765770();
        *(uint64_u *)&g_146a294e6 = sub_145a2f2b0();
        *(uint64_u *)&g_146a29542 = sub_145a2f2c0();
        *(uint64_u *)&g_146a2959e = sub_145a2f2d0();
        *(uint64_u *)&g_146a2963a = sub_145a2f2e0();
        *(uint64_u *)&g_146a296d6 = sub_145a2f2f0();
        *(uint64_u *)&g_146a297a9 = sub_1459e4bc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d20f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2f2b0(void)
{
    return sub_145a2f3a0();
}

uint64_t sub_145a2f2c0(void)
{
    return sub_145a2f3f0();
}

uint64_t sub_145a2f2d0(void)
{
    return sub_145a2f300();
}

uint64_t sub_145a2f2e0(void)
{
    return sub_145a2f440();
}

uint64_t sub_145a2f2f0(void)
{
    return sub_145a2f350();
}

uint64_t sub_145a2f300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a27718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a27718)), ((uint64_t)(sub_142dd2370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2380)), ((uint64_t)(sub_145d0fd70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2f350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a278f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a278f0)), ((uint64_t)(sub_142dd2330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2340)), ((uint64_t)(sub_1457dfdc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2f3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a27988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a27988)), ((uint64_t)(sub_142dd2320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2f3f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a27b10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a27b10)), ((uint64_t)(sub_142dd22d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ccf0)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_142dd22e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2f440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a293b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a293b0)), ((uint64_t)(sub_142dd1850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_145caf580)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
