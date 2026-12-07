#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145929910.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e370.h"

uint64_t sub_145929910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468af750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468af750)), ((uint64_t)(sub_14256e2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_14256e300)));
        *(uint64_u *)&g_1468af635 = sub_145929980();
        *(uint64_u *)&g_1468af6d1 = sub_145929990();
    }
    return (uint64_t)v1;
}

uint64_t sub_145929980(void)
{
    return sub_1459299a0();
}

uint64_t sub_145929990(void)
{
    return sub_145929a70();
}

uint64_t sub_1459299a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468af968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468af968)), ((uint64_t)(sub_14256e210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256e220)), ((uint64_t)(sub_14256e290)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_1468af7cb = sub_145929a10();
        *(uint64_u *)&g_1468af827 = sub_145929a10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145929a10(void)
{
    return sub_145929a20();
}

uint64_t sub_145929a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468af5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468af5e8)), ((uint64_t)(sub_14256e370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256e0a0)), ((uint64_t)(sub_14256e0c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145929a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468afb80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468afb80)), ((uint64_t)(sub_14256e120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256e130)), ((uint64_t)(sub_14256e160)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468af9f5 = sub_145929a10();
        *(uint64_u *)&g_1468afa51 = sub_145929a10();
    }
    return (uint64_t)v1;
}
