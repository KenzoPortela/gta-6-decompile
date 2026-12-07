#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6fa20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141426b30.h"
#include "americas/src/sub_story/game/peds/peds_141fc1c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760990.h"
#include "americas/src/sub_story/game/camera/camera_143b64440.h"
#include "americas/src/sub_story/game/camera/camera_143b645d0.h"
#include "americas/src/sub_story/game/camera/camera_143b645e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef91a0.h"

uint64_t sub_145a6fa20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0c3c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0c3c8)), ((uint64_t)(sub_145ef91a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143b64440)));
        *(uint64_u *)&g_146c0c347 = sub_145a6fa80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6fa80(void)
{
    return sub_145a6fa90();
}

uint64_t sub_145a6fa90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0c2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0c2d8)), ((uint64_t)(sub_143b64590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143b645a0)));
        *(uint64_u *)&g_146c0c256 = sub_145a6faf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6faf0(void)
{
    return sub_145a6fb00();
}

uint64_t sub_145a6fb00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0c1d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0c1d8)), ((uint64_t)(sub_143b645d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b645e0)), ((uint64_t)(sub_141fc1c90)), ((uint64_t)(sub_143760990)));
        *(uint64_u *)&g_146c0c199 = sub_141426b30();
    }
    return (uint64_t)v1;
}
