#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459be420.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/scene/scene_142132470.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43da0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43ec0.h"
#include "americas/src/sub_story/game/network/network_142b43ed0.h"
#include "americas/src/sub_story/game/peds/peds_1458ea140.h"

uint64_t sub_1459be420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4620)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43da0)), ((uint64_t)(sub_142b43dd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469b4575 = sub_1459be490();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ea1d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be490(void)
{
    return sub_1459be4a0();
}

uint64_t sub_1459be4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4528)), ((uint64_t)(sub_142b43ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43ed0)), ((uint64_t)(sub_142132470)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
