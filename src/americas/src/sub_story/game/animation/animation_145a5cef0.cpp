#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5cef0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_14378c7f0.h"
#include "americas/src/sub_story/game/animation/animation_14378c850.h"
#include "americas/src/sub_story/game/animation/animation_14378cc70.h"
#include "americas/src/sub_story/game/animation/animation_14378cda0.h"
#include "americas/src/sub_story/game/animation/animation_145bab0d0.h"
#include "americas/src/sub_story/game/camera/camera_145eef740.h"
#include "americas/src/sub_story/game/camera/camera_145eef750.h"

uint64_t sub_145a5cef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc3a10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc3a10)), ((uint64_t)(sub_145eef740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c7f0)), ((uint64_t)(sub_145eef750)), ((uint64_t)(sub_145bab0d0)));
        *(uint64_u *)&g_146bc3993 = sub_145a5cf50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5cf50(void)
{
    return sub_145a5cf60();
}

uint64_t sub_145a5cf60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc3920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc3920)), ((uint64_t)(class_1465094e8__vf1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c940)), ((uint64_t)(sub_14378c970)), ((uint64_t)(sub_14378c980)));
        *(uint64_u *)&g_146bc3879 = sub_145a5cfc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5cfc0(void)
{
    return sub_145a5cfd0();
}

uint64_t sub_145a5cfd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc37e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc37e0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378cc70)), ((uint64_t)(sub_14378cca0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
