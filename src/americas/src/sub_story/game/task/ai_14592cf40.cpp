#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14592cf40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/audio/audio_141079db0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/camera/camera_143630300.h"
#include "americas/src/sub_story/game/camera/camera_143630310.h"
#include "americas/src/sub_story/game/camera/camera_143630360.h"
#include "americas/src/sub_story/game/camera/camera_1436303a0.h"
#include "americas/src/sub_story/game/camera/camera_1436304e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2050.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"
#include "americas/src/sub_story/game/task/ai_145924160.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae190.h"

uint64_t sub_14592cf40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72be0)), ((uint64_t)(sub_143630300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143630310)), ((uint64_t)(sub_143630360)), ((uint64_t)(sub_1436303a0)));
        *(uint64_u *)&g_146b72905 = sub_14592cfc0();
        *(uint64_u *)&g_146b729cd = sub_14592cfc0();
        *(uint64_u *)&g_146b72a95 = sub_14592cfc0();
        *(uint64_u *)&g_146b72b5d = sub_14592cfc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592cfc0(void)
{
    return sub_14592cfd0();
}

uint64_t sub_14592cfd0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72890)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436304e0)), ((uint64_t)(sub_145aae190)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b72857 = sub_145924160();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec400());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1457c2050(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
