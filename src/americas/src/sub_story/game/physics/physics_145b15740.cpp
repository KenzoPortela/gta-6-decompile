#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b15740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2e20.h"

uint64_t sub_145b15740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8298)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c2b10)), ((uint64_t)(sub_1448c2b40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d95d1f = sub_141a755a0();
        *(uint64_u *)&g_146d95d7b = sub_145b157c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b157c0(void)
{
    return sub_145b157d0();
}

uint64_t sub_145b157d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d95b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d95b98)), ((uint64_t)(sub_1448c2e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c2e20)), ((uint64_t)(sub_1448c2e50)), ((uint64_t)(sub_1448c2e60)));
        *(uint64_u *)&g_146d95b5b = sub_141a755a0();
    }
    return (uint64_t)v1;
}
