#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5be20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1419351f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/scene/scene_1431764d0.h"
#include "americas/src/sub_story/game/scene/scene_143176500.h"
#include "americas/src/sub_story/game/scene/scene_143176510.h"
#include "americas/src/sub_story/game/scene/scene_143176540.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4f00.h"

uint64_t sub_145a5be20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abd180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abd180)), ((uint64_t)(sub_145ed4f00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1431764d0)));
        *(uint64_u *)&g_146abd103 = sub_145a5be80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5be80(void)
{
    return sub_145a5be90();
}

uint64_t sub_145a5be90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abd088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abd088)), ((uint64_t)(sub_143176500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143176510)), ((uint64_t)(sub_1419351f0)), ((uint64_t)(sub_14224a040)));
        *(uint64_u *)&g_146abd00c = sub_145a5bef0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5bef0(void)
{
    return sub_145a5bf00();
}

uint64_t sub_145a5bf00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abcef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abcef0)), ((uint64_t)(sub_143176540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
