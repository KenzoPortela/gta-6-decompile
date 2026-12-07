#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a34410.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/physics/physics_140c13930.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae74d0.h"
#include "americas/src/sub_story/game/physics/physics_142ae74e0.h"
#include "americas/src/sub_story/game/physics/physics_142ae75f0.h"
#include "americas/src/sub_story/game/physics/physics_142ae7600.h"
#include "americas/src/sub_story/game/physics/physics_142ae7630.h"
#include "americas/src/sub_story/game/physics/physics_142ae7640.h"

uint64_t sub_145a34410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469860b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469860b8)), ((uint64_t)(sub_142ae74d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd5c0)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_142ae74e0)));
        *(uint64_u *)&g_146985dd1 = sub_145a34490();
        *(uint64_u *)&g_146985e99 = sub_145a344a0();
        *(uint64_u *)&g_146986035 = sub_145a344b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34490(void)
{
    return sub_145a344c0();
}

uint64_t sub_145a344a0(void)
{
    return sub_145a34560();
}

uint64_t sub_145a344b0(void)
{
    return sub_145a34510();
}

uint64_t sub_145a344c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146985b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146985b30)), ((uint64_t)(sub_142ae7640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146985c08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146985c08)), ((uint64_t)(sub_142ae7630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146985d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146985d48)), ((uint64_t)(sub_142ae75f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae7600)), ((uint64_t)(sub_140c13930)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
