#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145924020.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e1480.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac56a0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/script/script_142aea670.h"
#include "americas/src/sub_story/game/camera/camera_1436302f0.h"
#include "americas/src/sub_story/game/camera/camera_143630830.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2050.h"
#include "americas/src/sub_story/game/text/text_1458d0f50.h"
#include "americas/src/sub_story/game/task/ai_145924160.h"
#include "americas/src/sub_story/game/animation/animation_145a5cd30.h"

uint64_t sub_145924020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72cb0)), ((uint64_t)(sub_1436302f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142aea670)));
        *(uint64_u *)&g_146b72c33 = sub_145924080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145924080(void)
{
    return sub_145924090();
}

uint64_t sub_145924090(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7ddb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7ddb8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143630830)), ((uint64_t)(sub_145a5cd30)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b7250f = sub_1458d0f50();
        *(uint64_u *)&g_146b725ab = sub_145924160();
        *(uint64_u *)&g_146b72647 = sub_141ac56a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145924160());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1457c2050(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
