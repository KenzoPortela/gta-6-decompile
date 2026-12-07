#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8e150.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140334140.h"
#include "americas/src/sub_story/game/physics/physics_140334150.h"
#include "americas/src/sub_story/game/physics/physics_140334160.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc9a0.h"
#include "americas/src/sub_story/game/physics/physics_1416d0100.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdc80.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdf80.h"

uint64_t sub_145a8e150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699b2a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699b2a8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418bbfc0)), ((uint64_t)(sub_142acdc80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14699b211 = sub_145a8e1d0();
        *(uint64_u *)&g_14699b26d = sub_145a8e1e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416d0100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8e1d0(void)
{
    return sub_145a8e250();
}

uint64_t sub_145a8e1e0(void)
{
    return sub_145a8e1f0();
}

uint64_t sub_145a8e1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699ae70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699ae70)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1410bc9a0)), ((uint64_t)(sub_142acdf80)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416d0100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8e250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699b1c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699b1c0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140878b00)), ((uint64_t)(sub_142acdcc0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416d0100());
    }
    return (uint64_t)v1;
}
