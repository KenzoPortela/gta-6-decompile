#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eca60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_141fcc940.h"
#include "americas/src/sub_story/game/network/network_142beb310.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb680.h"
#include "americas/src/sub_story/game/stats/stats_1457d2dc0.h"
#include "americas/src/sub_story/game/task/ai_1458a6950.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3cb0.h"

uint64_t sub_1458eca60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8c60)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fcc940)), ((uint64_t)(sub_142beb310)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c8be7 = sub_1458ecae0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ecad0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ecad0(void)
{
    return sub_1458ecaf0();
}

uint64_t sub_1458ecae0(void)
{
    return sub_1458ecb40();
}

uint64_t sub_1458ecaf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8a20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8a20)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a6a30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ecb40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c86d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c86d8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf3cb0)), ((uint64_t)(sub_142beb680)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2dc0());
    }
    return (uint64_t)v1;
}
