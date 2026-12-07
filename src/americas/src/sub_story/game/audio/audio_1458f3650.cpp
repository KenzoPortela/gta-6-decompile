#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f3650.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e1610.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d30c0.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d96c0.h"
#include "americas/src/sub_story/game/animation/animation_1458ab140.h"
#include "americas/src/sub_story/game/audio/audio_1458f3720.h"

uint64_t sub_1458f3650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a46a78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a46a78)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458ab140)), ((uint64_t)(sub_142e64d20)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f36b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f36b0(void)
{
    return sub_1458f36c0();
}

uint64_t sub_1458f36c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a46a08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a46a08)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418d30c0)), ((uint64_t)(sub_142e64e50)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f3720());
    }
    return (uint64_t)v1;
}
