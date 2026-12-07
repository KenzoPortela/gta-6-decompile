#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac1bd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a1860.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a18c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a18d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458d2350.h"
#include "americas/src/sub_story/game/task/ai_145a6ecd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/peds/peds_145ef3e50.h"
#include "americas/src/sub_story/game/peds/peds_145ef3e60.h"

uint64_t sub_145ac1bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbca48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbca48)), ((uint64_t)(sub_145ef3e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a1860)), ((uint64_t)(sub_145ef3e60)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bbc9cb = sub_145ac1c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac1c30(void)
{
    return sub_145ac1c40();
}

uint64_t sub_145ac1c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbc948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbc948)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a18d0)), ((uint64_t)(sub_145a6ecd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bbc819 = sub_1458d23b0();
    }
    return (uint64_t)v1;
}
