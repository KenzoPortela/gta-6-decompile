#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a74a20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_14183c150.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/task/ai_142cb95b0.h"
#include "americas/src/sub_story/game/task/ai_142cb95c0.h"
#include "americas/src/sub_story/game/task/ai_142cb96e0.h"
#include "americas/src/sub_story/game/scene/scene_145857140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d07330.h"

uint64_t sub_145a74a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0b6b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0b6b8)), ((uint64_t)(sub_142cb95b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_142cb95c0)));
        *(uint64_u *)&g_146a0b63b = sub_145a74a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a74a80(void)
{
    return sub_145a74a90();
}

uint64_t sub_145a74a90(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0b5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0b5e8)), ((uint64_t)(sub_142cb96b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145857140)), ((uint64_t)(sub_142cb96c0)), ((uint64_t)(sub_142cb96d0)));
        *(uint64_u *)&g_146a0b569 = sub_145a74b30();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a74b40(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a74b30(void)
{
    return sub_145a74b50();
}

void sub_145a74b40(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145d07330;
    return;
}

uint64_t sub_145a74b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0b4a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0b4a0)), ((uint64_t)(sub_142cb96e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(class_1461aad00__vf11)));
        *(uint64_u *)&g_146a0b42d = sub_140435740();
    }
    return (uint64_t)v1;
}
