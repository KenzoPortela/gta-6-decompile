#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e2ac0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142645240.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/camera/camera_142fcdaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_142fcdab0.h"
#include "americas/src/sub_story/game/frontend/frontend_142fcdae0.h"
#include "americas/src/sub_story/game/peds/peds_143048f00.h"
#include "americas/src/sub_story/game/frontend/frontend_143048f10.h"
#include "americas/src/sub_story/game/frontend/frontend_143048f40.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_1458181a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2b000.h"

uint64_t sub_1459e2ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a92d20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a92d20)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a2b000)), ((uint64_t)(sub_142645240)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e935a = sub_1459e2b30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2b30(void)
{
    return sub_1459e2b40();
}

uint64_t sub_1459e2b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a8ee78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a8ee78)), ((uint64_t)(sub_142fcdaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcdab0)), ((uint64_t)(sub_142fcdae0)), ((uint64_t)(sub_142960200)));
        *(uint64_u *)&g_146a8eab7 = sub_1459e2bb0();
        *(uint64_u *)&g_146a8eb13 = sub_1459e2bb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2bb0(void)
{
    return sub_1459e2bc0();
}

uint64_t sub_1459e2bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2cb0)), ((uint64_t)(sub_143048f00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143048f10)), ((uint64_t)(sub_143048f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
