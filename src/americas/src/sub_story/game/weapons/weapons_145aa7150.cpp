#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa7150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/camera/camera_1433d7b50.h"
#include "americas/src/sub_story/game/camera/camera_1433d7bd0.h"
#include "americas/src/sub_story/game/task/ai_145edbfc0.h"

uint64_t sub_145aa7150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b21950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b21950)), ((uint64_t)(sub_145edbfc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1433d7b50)));
        *(uint64_u *)&g_146b218d3 = sub_145aa71b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa71b0(void)
{
    return sub_145aa71c0();
}

uint64_t sub_145aa71c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b21828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b21828)), ((uint64_t)(sub_1433d7bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
