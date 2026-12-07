#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a188f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1414d20f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416182f0.h"
#include "americas/src/sub_story/game/network/network_141853250.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429cb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbbd0.h"
#include "americas/src/sub_story/game/scene/scene_142ae7300.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf370.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf810.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf870.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf880.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf890.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcf8f0.h"
#include "americas/src/sub_story/game/task/ai_145765770.h"
#include "americas/src/sub_story/game/peds/peds_1457b8000.h"
#include "americas/src/sub_story/game/animation/animation_145a053e0.h"
#include "americas/src/sub_story/game/task/ai_145d0fd20.h"

uint64_t sub_145a188f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2b9e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2b9e8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a053e0)), ((uint64_t)(sub_142dcf370)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a2b6da = sub_145765770();
        *(uint64_u *)&g_146a2b77a = sub_145a18980();
        *(uint64_u *)&g_146a2b816 = sub_145a18990();
        *(uint64_u *)&g_146a2b8da = sub_145a189a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d20f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18980(void)
{
    return sub_145a189b0();
}

uint64_t sub_145a18990(void)
{
    return sub_145a18a70();
}

uint64_t sub_145a189a0(void)
{
    return sub_145a18b30();
}

uint64_t sub_145a189b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2b010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2b010)), ((uint64_t)(sub_142dcf8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146a2af91 = sub_145a18a10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18a10(void)
{
    return sub_145a18a20();
}

uint64_t sub_145a18a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2af18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2af18)), ((uint64_t)(sub_142dcf8f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb970)), ((uint64_t)(sub_1416182f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2b1b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2b1b8)), ((uint64_t)(sub_142dcf890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcf8a0)), ((uint64_t)(sub_145d0fd20)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146a2b10f = sub_145a18ad0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18ad0(void)
{
    return sub_145a18ae0();
}

uint64_t sub_145a18ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2b098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2b098)), ((uint64_t)(sub_142dcf8d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbba0)), ((uint64_t)(sub_1429cbbd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2b628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2b628)), ((uint64_t)(sub_142dcf7d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcf7e0)), ((uint64_t)(sub_141853250)), ((uint64_t)(sub_142dcf810)));
        *(uint64_u *)&g_146a2b3b7 = sub_145a18ba0();
        *(uint64_u *)&g_146a2b51b = sub_145a18bb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18ba0(void)
{
    return sub_145a18bc0();
}

uint64_t sub_145a18bb0(void)
{
    return sub_145a18c10();
}

uint64_t sub_145a18bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2b250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2b250)), ((uint64_t)(sub_142dcf880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae7300)), ((uint64_t)(sub_1457b8000)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2b2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2b2d8)), ((uint64_t)(sub_142dcf870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
