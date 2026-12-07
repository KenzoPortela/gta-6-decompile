#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14596b0c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142881c80.h"
#include "americas/src/sub_story/game/streaming/streaming_142881cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142881ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142881ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142881f00.h"
#include "americas/src/sub_story/game/streaming/streaming_142881f40.h"
#include "americas/src/sub_story/game/streaming/streaming_142881f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142881ff0.h"

uint64_t sub_14596b0c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936490)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142881c80)), ((uint64_t)(sub_142881cc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146936379 = sub_14596b1c0();
        *(uint64_u *)&g_146936415 = sub_14596b140();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_14596b140(void)
{
    return sub_14596b150();
}

uint64_t sub_14596b150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936240)), ((uint64_t)(sub_142881ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142881f00)), ((uint64_t)(sub_142881f40)), ((uint64_t)(sub_142881f60)));
        *(uint64_u *)&g_14693616b = sub_14596b1c0();
        *(uint64_u *)&g_146936207 = sub_14596b1c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596b1c0(void)
{
    return sub_14596b1d0();
}

uint64_t sub_14596b1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936038)), ((uint64_t)(sub_142881ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
