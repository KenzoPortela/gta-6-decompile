#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac4e50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/scene/scene_14277a170.h"
#include "americas/src/sub_story/game/streaming/streaming_142882d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142882d80.h"
#include "americas/src/sub_story/game/streaming/streaming_142882e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142882e80.h"

uint64_t sub_145ac4e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146935990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146935990)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142882d50)), ((uint64_t)(sub_142882d80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469357b7 = sub_145ac4ec0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac4ec0(void)
{
    return sub_145ac4ed0();
}

uint64_t sub_145ac4ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146935750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146935750)), ((uint64_t)(sub_142882e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277a170)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
