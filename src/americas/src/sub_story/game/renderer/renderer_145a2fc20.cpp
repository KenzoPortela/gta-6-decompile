#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fc20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417619b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b8b0.h"
#include "americas/src/sub_story/game/network/network_141f7ad90.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/system/system_14378c5c0.h"
#include "americas/src/sub_story/game/system/system_14378c5f0.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145878730.h"
#include "americas/src/sub_story/game/network/network_145efc250.h"

uint64_t sub_145a2fc20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c251f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c251f8)), ((uint64_t)(sub_145efc250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c2517f = sub_145a2fc80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2fc80(void)
{
    return sub_145a2fc90();
}

uint64_t sub_145a2fc90(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c25360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c25360)), ((uint64_t)(sub_143c4e610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c4e620)), ((uint64_t)(sub_1417619b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c2526d = sub_145a2fd50();
        *(uint64_u *)&g_146c252c9 = sub_145a2fd60();
        *(uint64_u *)&g_146c25325 = sub_145a2fd70();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a2fd80(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2fd50(void)
{
    return sub_145a2fd90();
}

uint64_t sub_145a2fd60(void)
{
    return sub_145a2fde0();
}

uint64_t sub_145a2fd70(void)
{
    return sub_145a2fe30();
}

void sub_145a2fd80(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141b7b8f0;
    return;
}

uint64_t sub_145a2fd90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c25fc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c25fc0)), ((uint64_t)(sub_143c4e5c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c4e5d0)), ((uint64_t)(sub_143c4e600)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2fde0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c26140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c26140)), ((uint64_t)(sub_143c4e5b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1ce0)), ((uint64_t)(sub_141f7ad90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2fe30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c26210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c26210)), ((uint64_t)(sub_143c4e5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c5c0)), ((uint64_t)(sub_14378c5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
