#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5c870.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_14235e800.h"
#include "americas/src/sub_story/game/frontend/frontend_143557880.h"
#include "americas/src/sub_story/game/frontend/frontend_143557890.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/stats/stats_145ea5e50.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ede250.h"

uint64_t sub_145a5c870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b52978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b52978)), ((uint64_t)(sub_145ede250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14235e800)));
        *(uint64_u *)&g_146b528fb = sub_145a5c8d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c8d0(void)
{
    return sub_145a5c8e0();
}

uint64_t sub_145a5c8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b528b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b528b0)), ((uint64_t)(sub_143557880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_145eaaee0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b52831 = sub_145a5c940();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c940(void)
{
    return sub_145a5c950();
}

uint64_t sub_145a5c950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b527b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b527b8)), ((uint64_t)(sub_143557890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_145ea5e50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
