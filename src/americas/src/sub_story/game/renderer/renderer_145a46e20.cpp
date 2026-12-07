#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46e20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f600.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b6b0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/system/system_143789900.h"
#include "americas/src/sub_story/game/system/system_143789960.h"
#include "americas/src/sub_story/game/system/system_143789970.h"
#include "americas/src/sub_story/game/system/system_1437899a0.h"
#include "americas/src/sub_story/game/system/system_143789ad0.h"
#include "americas/src/sub_story/game/system/system_143789ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_145a606d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/camera/camera_145eef660.h"
#include "americas/src/sub_story/game/camera/camera_145eef670.h"

uint64_t sub_145a46e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc4f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc4f48)), ((uint64_t)(sub_145eef660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143789900)), ((uint64_t)(sub_145eef670)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bc4ecb = sub_145a46e80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46e80(void)
{
    return sub_145a46e90();
}

uint64_t sub_145a46e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc4e58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc4e58)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143789970)), ((uint64_t)(sub_145a606d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bc4de0 = sub_145a46ef0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46ef0(void)
{
    return sub_145a46f00();
}

uint64_t sub_145a46f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc4d58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc4d58)), ((uint64_t)(sub_143789a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143789a50)), ((uint64_t)(sub_143789a80)), ((uint64_t)(sub_143789a90)));
        *(uint64_u *)&g_146bc4cb2 = sub_145a46f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46f60(void)
{
    return sub_145a46f70();
}

uint64_t sub_145a46f70(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc4c20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc4c20)), ((uint64_t)(sub_143789ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143789ae0)), ((uint64_t)(sub_143789b10)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(16), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_145a47000(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a47000(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14129b730;
    return;
}
