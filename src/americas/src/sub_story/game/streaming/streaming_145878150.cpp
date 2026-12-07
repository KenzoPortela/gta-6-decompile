#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145878150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe660.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/frontend/frontend_144615500.h"
#include "americas/src/sub_story/game/animation/animation_144615ad0.h"
#include "americas/src/sub_story/game/animation/animation_144615b00.h"
#include "americas/src/sub_story/game/animation/animation_144615b10.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"

uint64_t sub_145878150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d48b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d48b60)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144615ad0)), ((uint64_t)(sub_144615b00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d48827 = sub_1458781c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458781c0(void)
{
    return sub_1458781d0();
}

uint64_t sub_1458781d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d487b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d487b8)), ((uint64_t)(sub_144615b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14334e160)), ((uint64_t)(sub_140fbe660)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
