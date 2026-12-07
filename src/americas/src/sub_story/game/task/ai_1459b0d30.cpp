#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459b0d30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd21c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_1431c23a0.h"
#include "americas/src/sub_story/game/scene/scene_1431c23b0.h"
#include "americas/src/sub_story/game/task/ai_1431c6bb0.h"
#include "americas/src/sub_story/game/task/ai_1431c6bc0.h"

uint64_t sub_1459b0d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac5ae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac5ae8)), ((uint64_t)(sub_1431c6bb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1431c6bc0)));
        *(uint64_u *)&g_146ac5a6b = sub_1459b0d90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0d90(void)
{
    return sub_1459b0da0();
}

uint64_t sub_1459b0da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac59f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac59f8)), ((uint64_t)(sub_1431c6d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1431c6d10)));
        *(uint64_u *)&g_146ac5979 = sub_1459b0e00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0e00(void)
{
    return sub_1459b0e10();
}

uint64_t sub_1459b0e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad29c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad29c8)), ((uint64_t)(sub_1431c23a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd21c0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146ad294f = sub_1459b0e70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0e70(void)
{
    return sub_1459b0e80();
}

uint64_t sub_1459b0e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad28b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad28b0)), ((uint64_t)(sub_1431c23b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
