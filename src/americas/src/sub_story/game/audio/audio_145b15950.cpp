#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b15950.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_142beaef0.h"
#include "americas/src/sub_story/game/network/network_142beafd0.h"
#include "americas/src/sub_story/game/network/network_142beb210.h"
#include "americas/src/sub_story/game/task/ai_1458a6950.h"

uint64_t sub_145b15950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8f48)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142beaef0)), ((uint64_t)(sub_142beaf20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c8ecb = sub_145b159c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a69c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b159c0(void)
{
    return sub_145b159d0();
}

uint64_t sub_145b159d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8d10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8d10)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142beb210)), ((uint64_t)(sub_142beb240)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c8cd5 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a69d0());
    }
    return (uint64_t)v1;
}
