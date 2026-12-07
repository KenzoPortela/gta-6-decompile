#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa7c90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f510.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_1437a00a0.h"
#include "americas/src/sub_story/game/scene/scene_1437a0100.h"
#include "americas/src/sub_story/game/scene/scene_1437a0110.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/peds/peds_145ef3cd0.h"
#include "americas/src/sub_story/game/peds/peds_145ef3ce0.h"

uint64_t sub_145aa7c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbcdb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbcdb0)), ((uint64_t)(sub_145ef3cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a00a0)), ((uint64_t)(sub_145ef3ce0)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bbcd33 = sub_145aa7cf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7cf0(void)
{
    return sub_145aa7d00();
}

uint64_t sub_145aa7d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbccc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbccc0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a0110)), ((uint64_t)(sub_145a1f1b0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
