#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6fc80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/physics/physics_1420abbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055cf0.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ca0a70.h"
#include "americas/src/sub_story/game/network/network_145f027f0.h"
#include "americas/src/sub_story/game/network/network_145f02800.h"

uint64_t sub_145a6fc80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74438)), ((uint64_t)(sub_145f027f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144055cc0)));
        *(uint64_u *)&g_146c743b7 = sub_145a6fce0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6fce0(void)
{
    return sub_145a6fcf0();
}

uint64_t sub_145a6fcf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74348)), ((uint64_t)(sub_145f02800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0a70)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144055cd0)));
        *(uint64_u *)&g_146c742ca = sub_145a6fd50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6fd50(void)
{
    return sub_145a6fd60();
}

uint64_t sub_145a6fd60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74248)), ((uint64_t)(sub_144055ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbe0)), ((uint64_t)(sub_144055cf0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c7420f = sub_145876dd0();
    }
    return (uint64_t)v1;
}
