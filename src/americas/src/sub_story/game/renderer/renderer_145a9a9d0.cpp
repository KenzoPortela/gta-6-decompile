#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9a9d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_142baed90.h"
#include "americas/src/sub_story/game/animation/animation_144284530.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7590.h"

uint64_t sub_145a9a9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cba098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cba098)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144286260)), ((uint64_t)(sub_144286290)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cba01b = sub_145a9aa30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9aa30(void)
{
    return sub_145a9aa40();
}

uint64_t sub_145a9aa40(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb9f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb9f68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442862d0)), ((uint64_t)(sub_144286300)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(0), (uint64_t)(sub_140c10490));
        local_20 = 0;
        sub_145a9aad0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a9aad0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144286310;
    return;
}
