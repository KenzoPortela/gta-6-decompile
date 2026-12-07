#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8f540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140ee7c20.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_1419a94f0.h"
#include "americas/src/sub_story/game/network/network_141b27f20.h"
#include "americas/src/sub_story/game/scene/scene_141b39380.h"
#include "americas/src/sub_story/game/frontend/frontend_1423538a0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/renderer/renderer_14597a210.h"

uint64_t sub_145a8f540(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a10718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a10718)), ((uint64_t)(sub_142cb1e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb1e30)), ((uint64_t)(sub_1423538a0)), ((uint64_t)(sub_142cb1e70)));
        *(uint64_u *)&g_146a10669 = sub_145a8f5e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a8f5f0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8f5e0(void)
{
    return sub_145a8f600();
}

void sub_145a8f5f0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141b27f20;
    return;
}

uint64_t sub_145a8f600(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a10250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a10250)), ((uint64_t)(sub_142cb4360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb4370)), ((uint64_t)(sub_141b39380)), ((uint64_t)(sub_142cb43a0)));
        *(uint64_u *)&g_146a10029 = sub_145a8f6c0();
        *(uint64_u *)&g_146a10158 = sub_140435740();
        *(uint64_u *)&g_146a10217 = sub_14597a510();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a8f6d0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8f6c0(void)
{
    return sub_145a8f6e0();
}

void sub_145a8f6d0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142cb43b0;
    return;
}

uint64_t sub_145a8f6e0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0ff70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0ff70)), ((uint64_t)(sub_142cb4400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb4410)), ((uint64_t)(sub_1419a94f0)), ((uint64_t)(sub_142cb4440)));
        *(uint64_u *)&g_146a0fad5 = sub_140435740();
        *(uint64_u *)&g_146a0ff33 = sub_14597a510();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a8f790(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a8f790(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_140ee7c20;
    return;
}
