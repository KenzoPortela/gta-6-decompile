#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a846b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_141c92490.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/task/ai_143505eb0.h"
#include "americas/src/sub_story/game/task/ai_143505ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435068c0.h"
#include "americas/src/sub_story/game/task/ai_1435068f0.h"
#include "americas/src/sub_story/game/peds/peds_1458c7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b060.h"
#include "americas/src/sub_story/game/task/ai_145edd710.h"

uint64_t sub_145a846b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3bab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3bab0)), ((uint64_t)(sub_143505eb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_143505ec0)));
        *(uint64_u *)&g_146b3b965 = sub_145a84760();
        *(uint64_u *)&g_146b3ba2d = sub_145a84770();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a84780(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84760(void)
{
    return sub_145a84790();
}

uint64_t sub_145a84770(void)
{
    return sub_145a847e0();
}

void sub_145a84780(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141c92490;
    return;
}

uint64_t sub_145a84790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b8f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3b8f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435068c0)), ((uint64_t)(sub_145d5b060)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a847e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3b830)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435068f0)), ((uint64_t)(sub_145edd710)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3b7b1 = sub_1458c7f90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8020());
    }
    return (uint64_t)v1;
}
