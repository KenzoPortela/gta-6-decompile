#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a34750.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_143a92e20.h"
#include "americas/src/sub_story/game/task/ai_143a92e30.h"
#include "americas/src/sub_story/game/task/ai_143a92e80.h"
#include "americas/src/sub_story/game/task/ai_143a92f10.h"
#include "americas/src/sub_story/game/task/ai_143a92f20.h"
#include "americas/src/sub_story/game/task/ai_143a92f80.h"
#include "americas/src/sub_story/game/task/ai_143a92f90.h"
#include "americas/src/sub_story/game/task/ai_143a92fc0.h"
#include "americas/src/sub_story/game/task/ai_143a92fd0.h"
#include "americas/src/sub_story/game/task/ai_143a92fe0.h"
#include "americas/src/sub_story/game/task/ai_143a93010.h"

uint64_t sub_145a34750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03b18)), ((uint64_t)(sub_143a92e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a92e30)), ((uint64_t)(sub_143a92e80)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c039df = sub_145a347d0();
        *(uint64_u *)&g_146c03a7f = sub_145a347e0();
        *(uint64_u *)&g_146c03adb = sub_145a347f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a347d0(void)
{
    return sub_145a348a0();
}

uint64_t sub_145a347e0(void)
{
    return sub_145a34800();
}

uint64_t sub_145a347f0(void)
{
    return sub_145a34850();
}

uint64_t sub_145a34800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03750)), ((uint64_t)(sub_143a92fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a92fe0)), ((uint64_t)(sub_143a93010)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03870)), ((uint64_t)(sub_143a92f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a92f90)), ((uint64_t)(sub_143a92fc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a348a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03960)), ((uint64_t)(sub_143a92f10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a92f20)), ((uint64_t)(sub_143a92f50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
