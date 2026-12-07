#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5b580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f240.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f190.h"
#include "americas/src/sub_story/game/animation/animation_142baff80.h"
#include "americas/src/sub_story/game/animation/animation_142bb0000.h"
#include "americas/src/sub_story/game/animation/animation_142bb0010.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

uint64_t sub_145a5b580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1cd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c1cd0)), ((uint64_t)(sub_145ec3ae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288f190)), ((uint64_t)(sub_14256f240)), ((uint64_t)(sub_142baff80)));
        *(uint64_u *)&g_1469c1c53 = sub_145a5b5e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b5e0(void)
{
    return sub_145a5b5f0();
}

uint64_t sub_145a5b5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c1b48)), ((uint64_t)(sub_142bb0000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288f190)), ((uint64_t)(sub_14256f240)), ((uint64_t)(sub_14256cb60)));
        *(uint64_u *)&g_1469c1ac9 = sub_145a5b650();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b650(void)
{
    return sub_145a5b660();
}

uint64_t sub_145a5b660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c19f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c19f0)), ((uint64_t)(sub_142bb0010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
