#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5d020.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f110.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143781360.h"
#include "americas/src/sub_story/game/renderer/renderer_143781370.h"
#include "americas/src/sub_story/game/renderer/renderer_1437813a0.h"
#include "americas/src/sub_story/game/system/system_1437897f0.h"
#include "americas/src/sub_story/game/system/system_143789850.h"
#include "americas/src/sub_story/game/audio/audio_143789860.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145a3ca00.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/camera/camera_145eef600.h"
#include "americas/src/sub_story/game/camera/camera_145eef610.h"

uint64_t sub_145a5d020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc51b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc51b8)), ((uint64_t)(sub_145eef600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437897f0)), ((uint64_t)(sub_145eef610)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bc513b = sub_145a5d080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d080(void)
{
    return sub_145a5d090();
}

uint64_t sub_145a5d090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc50c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc50c0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143789860)), ((uint64_t)(sub_145a3ca00)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bc4f95 = sub_145a5d0f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d0f0(void)
{
    return sub_145a5d100();
}

uint64_t sub_145a5d100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc6498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc6498)), ((uint64_t)(sub_143781360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143781370)), ((uint64_t)(sub_1437813a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
