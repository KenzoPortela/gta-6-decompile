#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f970.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_142e81c70.h"
#include "americas/src/sub_story/game/scene/scene_142e81db0.h"
#include "americas/src/sub_story/game/audio/audio_142e81dc0.h"
#include "americas/src/sub_story/game/scene/scene_142e81dd0.h"
#include "americas/src/sub_story/game/scene/scene_142e81de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0a20.h"
#include "americas/src/sub_story/game/audio/audio_145822be0.h"

uint64_t sub_14595f970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a499f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a499f8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145822be0)), ((uint64_t)(sub_142e81c70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a49980 = sub_14595f9f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595f9e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f9e0(void)
{
    return ((uint64_t)(sub_14595fa00()));
}

uint64_t sub_14595f9f0(void)
{
    return sub_14595fa20();
}

struct class_14659e650 *sub_14595fa00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a49848));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a49848)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_14595fa20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a498f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a498f8)), ((uint64_t)(sub_142e81dd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e81de0)), ((uint64_t)(sub_1457e0a20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
