#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a37990.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/control/control_14233dc20.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/peds/peds_1424a5390.h"
#include "americas/src/sub_story/game/peds/peds_14281ef80.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1840.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1850.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf18e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf18f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1900.h"

uint64_t sub_145a37990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c51e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c51e0)), ((uint64_t)(sub_142bf1840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_142bf1850)));
        *(uint64_u *)&g_1469c50c5 = sub_145a37a00();
        *(uint64_u *)&g_1469c5161 = sub_145a37a10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37a00(void)
{
    return sub_145a37a70();
}

uint64_t sub_145a37a10(void)
{
    return sub_145a37a20();
}

uint64_t sub_145a37a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c5078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c5078)), ((uint64_t)(sub_142bf18e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14233dd00)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c4ff8)), ((uint64_t)(sub_142bf18f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5390)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14238b530)));
        *(uint64_u *)&g_1469c4fb9 = sub_145a37ad0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37ad0(void)
{
    return sub_145a37ae0();
}

uint64_t sub_145a37ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4f40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c4f40)), ((uint64_t)(sub_142bf1900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
