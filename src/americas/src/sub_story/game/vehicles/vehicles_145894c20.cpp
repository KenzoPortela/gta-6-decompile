#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422effe0.h"
#include "americas/src/sub_story/game/network/network_14256dac0.h"
#include "americas/src/sub_story/game/task/ai_143a931d0.h"
#include "americas/src/sub_story/game/task/ai_143a931e0.h"
#include "americas/src/sub_story/game/task/ai_143a94b90.h"
#include "americas/src/sub_story/game/task/ai_143a94ba0.h"
#include "americas/src/sub_story/game/task/ai_143a94bd0.h"
#include "americas/src/sub_story/game/task/ai_143a94ca0.h"
#include "americas/src/sub_story/game/task/ai_143a94cb0.h"
#include "americas/src/sub_story/game/task/ai_143a94ce0.h"
#include "americas/src/sub_story/game/task/ai_143bb74a0.h"
#include "americas/src/sub_story/game/task/ai_143bb74b0.h"

uint64_t sub_145894c20(void)
{
    return sub_145894c30();
}

uint64_t sub_145894c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfd668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfd668)), ((uint64_t)(sub_143a94b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a94ba0)), ((uint64_t)(sub_143a94bd0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bfd0c5 = sub_145894cd0();
        *(uint64_u *)&g_146bfd121 = sub_145894cd0();
        *(uint64_u *)&g_146bfd17d = sub_145894cd0();
        *(uint64_u *)&g_146bfd4a1 = sub_145894ce0();
        *(uint64_u *)&g_146bfd4fd = sub_145894ce0();
        *(uint64_u *)&g_146bfd559 = sub_145894ce0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145894cd0(void)
{
    return sub_145894cf0();
}

uint64_t sub_145894ce0(void)
{
    return sub_145894d60();
}

uint64_t sub_145894cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c23c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c23c28)), ((uint64_t)(sub_143bb74a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143bb74b0)), ((uint64_t)(sub_1422effe0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c23b97 = sub_145894d50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145894d50(void)
{
    return sub_145894db0();
}

uint64_t sub_145894d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfcda8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfcda8)), ((uint64_t)(sub_143a94ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a94cb0)), ((uint64_t)(sub_143a94ce0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145894db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c005e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c005e0)), ((uint64_t)(sub_143a931d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a931e0)), ((uint64_t)(sub_14256dac0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
