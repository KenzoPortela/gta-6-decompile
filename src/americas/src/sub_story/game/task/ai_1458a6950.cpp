#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458a6950.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140979fa0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fcca30.h"
#include "americas/src/sub_story/game/network/network_142beb470.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb6c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2dc0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817960.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3c40.h"

uint64_t sub_1458a6950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8ae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8ae0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf3c40)), ((uint64_t)(sub_142beb470)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c8a63 = sub_1458a69d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a69c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a69c0(void)
{
    return sub_1458a69e0();
}

uint64_t sub_1458a69d0(void)
{
    return sub_1458a6a60();
}

uint64_t sub_1458a69e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c89e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c89e0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a6a30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a6a30(void)
{
    return ((uint64_t)(sub_1458a6a40()));
}

struct class_14659e650 *sub_1458a6a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c89c0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c89c0)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_1458a6a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8688)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fcca30)), ((uint64_t)(sub_142beb6c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2dc0());
    }
    return (uint64_t)v1;
}
