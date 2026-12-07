#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa87d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/camera/camera_143b62c50.h"
#include "americas/src/sub_story/game/camera/camera_143b62c60.h"
#include "americas/src/sub_story/game/camera/camera_143b62cd0.h"
#include "americas/src/sub_story/game/camera/camera_143b62ce0.h"
#include "americas/src/sub_story/game/camera/camera_143b62d10.h"

uint64_t sub_145aa87d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0eb00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0eb00)), ((uint64_t)(sub_143b62c50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f590)), ((uint64_t)(sub_14222f5c0)), ((uint64_t)(sub_143b62c60)));
        *(uint64_u *)&g_146c0ea7f = sub_145aa8830();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa8830(void)
{
    return sub_145aa8840();
}

uint64_t sub_145aa8840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0e9f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0e9f0)), ((uint64_t)(sub_143b62cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b62ce0)), ((uint64_t)(sub_143b62d10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
