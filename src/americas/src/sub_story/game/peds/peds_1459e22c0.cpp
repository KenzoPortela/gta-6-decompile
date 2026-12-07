#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e22c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/animation/animation_142049160.h"
#include "americas/src/sub_story/game/animation/animation_1420491a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/animation/animation_143725c20.h"
#include "americas/src/sub_story/game/renderer/renderer_143725c30.h"
#include "americas/src/sub_story/game/animation/animation_143725de0.h"

uint64_t sub_1459e22c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b911e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b911e8)), ((uint64_t)(sub_143725c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143725c30)));
        *(uint64_u *)&g_146b9116b = sub_1459e2320();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2320(void)
{
    return sub_1459e2330();
}

uint64_t sub_1459e2330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b910c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b910c8)), ((uint64_t)(sub_143725d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142049160)), ((uint64_t)(sub_143725da0)), ((uint64_t)(sub_143725dd0)));
        *(uint64_u *)&g_146b90e5d = sub_1459e23a0();
        *(uint64_u *)&g_146b90ef9 = sub_1459e23a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e23a0(void)
{
    return sub_1459e23b0();
}

uint64_t sub_1459e23b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b90d58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b90d58)), ((uint64_t)(sub_143725de0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420491a0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146b90d1b = sub_140435740();
    }
    return (uint64_t)v1;
}
