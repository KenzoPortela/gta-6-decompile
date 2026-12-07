#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a717c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1429c9040.h"
#include "americas/src/sub_story/game/streaming/streaming_1429c9070.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca3e0.h"
#include "americas/src/sub_story/game/peds/peds_1429caeb0.h"
#include "americas/src/sub_story/game/peds/peds_1429caec0.h"
#include "americas/src/sub_story/game/peds/peds_1429caef0.h"

uint64_t sub_145a717c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961d18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961d18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9040)), ((uint64_t)(sub_1429c9070)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146961cdf = sub_145a71830();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a71830(void)
{
    return sub_145a71840();
}

uint64_t sub_145a71840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146960368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146960368)), ((uint64_t)(sub_1429ca3e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1469602ef = sub_145a718a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a718a0(void)
{
    return sub_145a718b0();
}

uint64_t sub_145a718b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695af80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695af80)), ((uint64_t)(sub_1429caeb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429caec0)), ((uint64_t)(sub_1429caef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
