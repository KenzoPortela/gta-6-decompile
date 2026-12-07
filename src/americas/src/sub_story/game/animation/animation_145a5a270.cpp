#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5a270.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141f89590.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e3e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e4b0.h"
#include "americas/src/sub_story/game/task/ai_145eb59e0.h"

uint64_t sub_145a5a270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468af560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468af560)), ((uint64_t)(sub_145eb59e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14256e3c0)));
        *(uint64_u *)&g_1468af4e7 = sub_145a5a2d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a2d0(void)
{
    return sub_145a5a2e0();
}

uint64_t sub_145a5a2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468af490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468af490)), ((uint64_t)(sub_14256e3e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256e3f0)), ((uint64_t)(sub_141f89590)), ((uint64_t)(sub_14256e450)));
        *(uint64_u *)&g_1468af343 = sub_145a5a340();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a340(void)
{
    return sub_145a5a350();
}

uint64_t sub_145a5a350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468af2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468af2a0)), ((uint64_t)(sub_14256e4b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
