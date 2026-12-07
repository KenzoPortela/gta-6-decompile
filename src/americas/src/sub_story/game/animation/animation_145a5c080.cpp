#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5c080.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/audio/audio_142a95c10.h"
#include "americas/src/sub_story/game/task/ai_1431c6ac0.h"
#include "americas/src/sub_story/game/task/ai_1431c6ad0.h"
#include "americas/src/sub_story/game/peds/peds_1431c7440.h"

uint64_t sub_145a5c080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac5cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac5cf0)), ((uint64_t)(sub_1431c6ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1431c6ad0)));
        *(uint64_u *)&g_146ac5c73 = sub_145a5c0e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c0e0(void)
{
    return sub_145a5c0f0();
}

uint64_t sub_145a5c0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac5c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac5c00)), ((uint64_t)(sub_1431c6b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab780)), ((uint64_t)(sub_142a95c10)), ((uint64_t)(sub_1431c6ba0)));
        *(uint64_u *)&g_146ac5b81 = sub_145a5c150();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c150(void)
{
    return sub_145a5c160();
}

uint64_t sub_145a5c160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac45c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac45c0)), ((uint64_t)(sub_1431c7440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
