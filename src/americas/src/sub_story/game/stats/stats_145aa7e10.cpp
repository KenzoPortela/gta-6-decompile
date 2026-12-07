#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa7e10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f330.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_143789b80.h"
#include "americas/src/sub_story/game/system/system_143789be0.h"
#include "americas/src/sub_story/game/system/system_143789bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_145ab1730.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/camera/camera_145eef6c0.h"
#include "americas/src/sub_story/game/camera/camera_145eef6d0.h"

uint64_t sub_145aa7e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc4af8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc4af8)), ((uint64_t)(sub_145eef6c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143789b80)), ((uint64_t)(sub_145eef6d0)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bc4a77 = sub_145aa7e70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7e70(void)
{
    return sub_145aa7e80();
}

uint64_t sub_145aa7e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc49e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc49e8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143789bf0)), ((uint64_t)(sub_145ab1730)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
