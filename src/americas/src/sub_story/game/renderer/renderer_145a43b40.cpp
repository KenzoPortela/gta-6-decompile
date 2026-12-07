#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43b40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1416568a0.h"
#include "americas/src/sub_story/game/animation/animation_141729540.h"
#include "americas/src/sub_story/game/streaming/streaming_141788c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/animation/animation_142b96d60.h"
#include "americas/src/sub_story/game/animation/animation_142b96da0.h"
#include "americas/src/sub_story/game/animation/animation_142b96dd0.h"
#include "americas/src/sub_story/game/animation/animation_142b96f00.h"
#include "americas/src/sub_story/game/animation/animation_142b96f10.h"
#include "americas/src/sub_story/game/animation/animation_142b96f40.h"
#include "americas/src/sub_story/game/animation/animation_142b96f50.h"
#include "americas/src/sub_story/game/animation/animation_142b96f60.h"
#include "americas/src/sub_story/game/animation/animation_142b96f70.h"
#include "americas/src/sub_story/game/animation/animation_142b96fa0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

uint64_t sub_145a43b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4bc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c4bc8)), ((uint64_t)(sub_145ec3690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b96d60)), ((uint64_t)(sub_142b96da0)), ((uint64_t)(sub_142b96dd0)));
        *(uint64_u *)&g_1469c4961 = sub_145a43bb0();
        *(uint64_u *)&g_1469c4a01 = sub_145a43bc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43bb0(void)
{
    return sub_145a43c20();
}

uint64_t sub_145a43bc0(void)
{
    return sub_145a43bd0();
}

uint64_t sub_145a43bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c48e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c48e8)), ((uint64_t)(sub_142b96f00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b96f10)), ((uint64_t)(sub_141788c40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c4850)), ((uint64_t)(sub_142b96f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_142b96f50)));
        *(uint64_u *)&g_1469c47cf = sub_145a43c80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43c80(void)
{
    return sub_145a43c90();
}

uint64_t sub_145a43c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4758));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c4758)), ((uint64_t)(sub_142b96f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b96f70)), ((uint64_t)(sub_1416568a0)), ((uint64_t)(sub_142b96fa0)));
        *(uint64_u *)&g_1469c46db = sub_141729540();
    }
    return (uint64_t)v1;
}
