#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abf70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_1430957e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebb30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebbd0.h"

uint64_t sub_1459abf70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab4aa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab4aa8)), ((uint64_t)(sub_1430ebab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1430ebac0)));
        *(uint64_u *)&g_146ab4a2f = sub_1459abfd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459abfd0(void)
{
    return sub_1459abfe0();
}

uint64_t sub_1459abfe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab49e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab49e0)), ((uint64_t)(sub_1430ebb20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430ebb30)), ((uint64_t)(sub_1430ebb60)), ((uint64_t)(sub_1430ebb80)));
        *(uint64_u *)&g_146ab4967 = sub_1459ac040();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ac040(void)
{
    return sub_1459ac050();
}

uint64_t sub_1459ac050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab48a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab48a8)), ((uint64_t)(sub_1430ebb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430ebba0)), ((uint64_t)(sub_1430ebbd0)), ((uint64_t)(sub_1430957e0)));
    }
    return (uint64_t)v1;
}
