#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bd300.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_1459bd300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd1020)), ((uint64_t)(sub_1438d3d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146bd0fa3 = sub_1459bd360();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd360(void)
{
    return sub_1459bd370();
}

uint64_t sub_1459bd370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0f38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd0f38)), ((uint64_t)(sub_1438d3d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d3d60)), ((uint64_t)(sub_14582ae30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd0d6d = sub_1459bd3e0();
        *(uint64_u *)&g_146bd0dc9 = sub_1459bd3e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd3e0(void)
{
    return sub_1459bd3f0();
}

uint64_t sub_1459bd3f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0cd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd0cd0)), ((uint64_t)(sub_1438d3d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d3da0)), ((uint64_t)(sub_1438d3de0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
