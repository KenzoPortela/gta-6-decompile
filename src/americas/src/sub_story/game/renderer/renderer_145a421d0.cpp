#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a421d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a960.h"

uint64_t sub_145a421d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146939c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146939c30)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14287a640)), ((uint64_t)(sub_14287a6a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146939ad1 = sub_145a42260();
        *(uint64_u *)&g_146939b2d = sub_145a42270();
        *(uint64_u *)&g_146939b89 = sub_145a42280();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a42260(void)
{
    return sub_145a42290();
}

uint64_t sub_145a42270(void)
{
    return sub_145a422e0();
}

uint64_t sub_145a42280(void)
{
    return sub_145a42330();
}

uint64_t sub_145a42290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469396b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469396b0)), ((uint64_t)(sub_14287a960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a422e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146939890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146939890)), ((uint64_t)(sub_14287a950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd5c0)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_14287a8d0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a42330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146939a78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146939a78)), ((uint64_t)(sub_14287a8c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd5c0)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_14287a8d0)));
    }
    return (uint64_t)v1;
}
