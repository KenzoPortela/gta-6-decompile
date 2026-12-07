#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145870fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_141b6fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/task/ai_142643eb0.h"
#include "americas/src/sub_story/game/task/ai_142643ec0.h"
#include "americas/src/sub_story/game/task/ai_142644760.h"
#include "americas/src/sub_story/game/task/ai_142644770.h"
#include "americas/src/sub_story/game/task/ai_1426447a0.h"
#include "americas/src/sub_story/game/network/network_145915620.h"

uint64_t sub_145870fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b34f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b34f90)), ((uint64_t)(sub_142643eb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142643ec0)));
        *(uint64_u *)&g_1468ee2ff = sub_145871020();
    }
    return (uint64_t)v1;
}

uint64_t sub_145871020(void)
{
    return sub_145871030();
}

uint64_t sub_145871030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ed750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ed750)), ((uint64_t)(sub_142644760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644770)), ((uint64_t)(sub_145915620)), ((uint64_t)(sub_1426447a0)));
        *(uint64_u *)&g_1468eceb3 = sub_141b6fc30();
        *(uint64_u *)&g_1468ecf0f = sub_141b6fc30();
        *(uint64_u *)&g_1468ecf6b = sub_141b6fc30();
        *(uint64_u *)&g_1468ecfc7 = sub_141b6fc30();
        *(uint64_u *)&g_1468ed023 = sub_141b6fc30();
        *(uint64_u *)&g_1468ed07f = sub_141b6fc30();
        *(uint64_u *)&g_1468ed0db = sub_141b6fc30();
        *(uint64_u *)&g_1468ed137 = sub_141b6fc30();
        *(uint64_u *)&g_1468ed193 = sub_141b6fc30();
        *(uint64_u *)&g_1468ed1ef = sub_141b6fc30();
        *(uint64_u *)&g_1468ed24b = sub_141b6fc30();
        *(uint64_u *)&g_1468ed2a7 = sub_141b6fc30();
        *(uint64_u *)&g_1468ed303 = sub_141b6fc30();
        *(uint64_u *)&g_1468ed35f = sub_141b6fc30();
        *(uint64_u *)&g_1468ed3bb = sub_141b6fc30();
        *(uint64_u *)&g_1468ed417 = sub_141b6fc30();
        *(uint64_u *)&g_1468ed473 = sub_141b6fc30();
        *(uint64_u *)&g_1468ed4cf = sub_141b6fc30();
        *(uint64_u *)&g_1468ed52b = sub_141b6fc30();
        *(uint64_u *)&g_1468ed587 = sub_141b6fc30();
    }
    return (uint64_t)v1;
}
