#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a34dd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/network/network_1420ab6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_14235e800.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec00.h"
#include "americas/src/sub_story/game/task/ai_1426472b0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"
#include "americas/src/sub_story/game/peds/peds_145ecaba0.h"

uint64_t sub_145a34dd0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1f870)), ((uint64_t)(sub_142d706e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d706f0)), ((uint64_t)(sub_142d70730)), ((uint64_t)(sub_142d70760)));
        *(uint64_u *)&g_146a1f665 = sub_145a34e90();
        *(uint64_u *)&g_146a1f729 = sub_145a34ea0();
        *(uint64_u *)&g_146a1f7ed = sub_145a34eb0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34e90(void)
{
    return sub_145a34ec0();
}

uint64_t sub_145a34ea0(void)
{
    return sub_145a34f10();
}

uint64_t sub_145a34eb0(void)
{
    return sub_145a34f60();
}

uint64_t sub_145a34ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1efe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1efe0)), ((uint64_t)(sub_142d708e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472b0)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1f250)), ((uint64_t)(sub_142d70890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d708a0)), ((uint64_t)(sub_145ecaba0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1f618)), ((uint64_t)(sub_142d707b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_142d707c0)));
        *(uint64_u *)&g_146a1f597 = sub_145a34fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34fc0(void)
{
    return sub_145a34fd0();
}

uint64_t sub_145a34fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1f528)), ((uint64_t)(sub_142d70860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14235e800)));
        *(uint64_u *)&g_146a1f4ab = sub_145a35030();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35030(void)
{
    return sub_145a35040();
}

uint64_t sub_145a35040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1f460)), ((uint64_t)(sub_142d70870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6e0)), ((uint64_t)(sub_14256ec00)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146a1f3e4 = sub_145a350a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a350a0(void)
{
    return sub_145a350b0();
}

uint64_t sub_145a350b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f358));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1f358)), ((uint64_t)(sub_142d70880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
