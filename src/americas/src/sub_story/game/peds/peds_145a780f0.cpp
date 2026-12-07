#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a780f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecab0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144395e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144395eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144395ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443969c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443969d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443969e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144396a20.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d75e0.h"

uint64_t sub_145a780f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cebe80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cebe80)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144395e80)), ((uint64_t)(sub_144395eb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cebe01 = sub_145a78190();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a781a0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a78190(void)
{
    return sub_145a781b0();
}

void sub_145a781a0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144395ec0;
    return;
}

uint64_t sub_145a781b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cebc78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cebc78)), ((uint64_t)(sub_1443969c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146cebbfd = sub_145a78210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a78210(void)
{
    return sub_145a78220();
}

uint64_t sub_145a78220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cebb80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cebb80)), ((uint64_t)(sub_1443969d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443969e0)), ((uint64_t)(sub_144396a20)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146cebac1 = sub_1413ecab0();
    }
    return (uint64_t)v1;
}
