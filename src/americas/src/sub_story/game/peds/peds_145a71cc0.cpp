#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a71cc0.h"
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
#include "americas/src/sub_story/game/streaming/streaming_1429c8e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1429c8e90.h"
#include "americas/src/sub_story/game/script/script_1429ca2d0.h"
#include "americas/src/sub_story/game/script/script_1429cae10.h"
#include "americas/src/sub_story/game/peds/peds_1429cae20.h"
#include "americas/src/sub_story/game/peds/peds_1429cae50.h"

uint64_t sub_145a71cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961f98)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c8e60)), ((uint64_t)(sub_1429c8e90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146961f5f = sub_145a71d30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a71d30(void)
{
    return sub_145a71d40();
}

uint64_t sub_145a71d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469607f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469607f0)), ((uint64_t)(sub_1429ca2d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146960777 = sub_145a71da0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a71da0(void)
{
    return sub_145a71db0();
}

uint64_t sub_145a71db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695b5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695b5e0)), ((uint64_t)(sub_1429cae10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cae20)), ((uint64_t)(sub_1429cae50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
