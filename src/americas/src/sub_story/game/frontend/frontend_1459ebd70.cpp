#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebd70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e1430.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d4c0.h"
#include "americas/src/sub_story/game/network/network_144088e40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144089a40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144089a80.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/physics/physics_1440a16a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458a92f0.h"
#include "americas/src/sub_story/game/peds/peds_1459e0d70.h"
#include "americas/src/sub_story/game/audio/audio_145de4690.h"
#include "americas/src/sub_story/game/audio/audio_145de46a0.h"

uint64_t sub_1459ebd70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca94f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca94f0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458a92f0)), ((uint64_t)(sub_145de4690)), ((uint64_t)(sub_1459e0d70)));
        *(uint64_u *)&g_146ca94b3 = sub_1459ebde0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14128d4c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ebde0(void)
{
    return sub_1459ebdf0();
}

uint64_t sub_1459ebdf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca9470)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440a16a0)), ((uint64_t)(sub_145de46a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ebe50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ebe50(void)
{
    return sub_1459ebe60();
}

uint64_t sub_1459ebe60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cac6f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cac6f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144089a40)), ((uint64_t)(sub_144089a80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cac623 = sub_14128d4c0();
    }
    return (uint64_t)v1;
}
