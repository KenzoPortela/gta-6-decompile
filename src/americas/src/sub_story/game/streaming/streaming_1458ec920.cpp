#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec920.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a090.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208420.h"
#include "americas/src/sub_story/game/network/network_142beb3c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2dc0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817930.h"
#include "americas/src/sub_story/game/task/ai_1458a6950.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3ca0.h"

uint64_t sub_1458ec920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8ba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8ba0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf3c10)), ((uint64_t)(sub_142beb3c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c8b27 = sub_1458ec9a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec990());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ec990(void)
{
    return sub_1458ec9b0();
}

uint64_t sub_1458ec9a0(void)
{
    return sub_1458eca00();
}

uint64_t sub_1458ec9b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8a00)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a6a30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458eca00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c243f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c243f8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141208420)), ((uint64_t)(sub_145cf3ca0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2dc0());
    }
    return (uint64_t)v1;
}
