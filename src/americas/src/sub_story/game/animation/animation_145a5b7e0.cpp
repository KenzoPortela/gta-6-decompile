#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5b7e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/system/system_14081bb80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5fc00.h"
#include "americas/src/sub_story/game/scene/scene_142e5fc80.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5fc90.h"
#include "americas/src/sub_story/game/scene/scene_142e5fca0.h"
#include "americas/src/sub_story/game/scene/scene_142e5fcb0.h"
#include "americas/src/sub_story/game/scene/scene_145ecd290.h"

uint64_t sub_145a5b7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a38920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a38920)), ((uint64_t)(sub_145ecd290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142e5fc00)));
        *(uint64_u *)&g_146a388a3 = sub_145a5b840();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b840(void)
{
    return sub_145a5b850();
}

uint64_t sub_145a5b850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a38858));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a38858)), ((uint64_t)(sub_142e5fc80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_142e5fc90)));
        *(uint64_u *)&g_146a387dd = sub_145a5b8b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b8b0(void)
{
    return sub_145a5b8c0();
}

uint64_t sub_145a5b8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a38740));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a38740)), ((uint64_t)(sub_142e5fca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5fcb0)), ((uint64_t)(sub_14081bb80)), ((uint64_t)(sub_142dd3840)));
    }
    return (uint64_t)v1;
}
