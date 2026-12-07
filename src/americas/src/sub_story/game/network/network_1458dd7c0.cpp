#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458dd7c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/control/control_14053f920.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2fd0.h"
#include "americas/src/sub_story/game/camera/camera_143630710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2050.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ac820.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"

uint64_t sub_1458dd7c0(void)
{
    return sub_1458dd7d0();
}

uint64_t sub_1458dd7d0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b67278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b67278)), ((uint64_t)(sub_1407e13d0)));
        *(uint64_u *)&g_146b66db9 = sub_1411ffa80();
        *(uint64_u *)&g_146b66e55 = sub_1458ac820();
        *(uint64_u *)&g_146b66ef1 = sub_1410c5060();
        *(uint64_u *)&g_146b66f8d = sub_1410c5060();
        *(uint64_u *)&g_146b67029 = sub_1410c5060();
        *(uint64_u *)&g_146b670c5 = sub_1410c5060();
        *(uint64_u *)&g_146b67161 = sub_1410c5060();
        *(uint64_u *)&g_146b671fd = sub_1415c2fd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dd8c0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1457c2050(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dd8c0(void)
{
    return sub_1458dd8d0();
}

uint64_t sub_1458dd8d0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72ec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72ec8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec4a0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(3);
        local_20 = 0;
        sub_1457c2050(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        local_30 = 0;
        sub_1458dd9b0(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x8244d7ac, &local_38);
        local_40 = 0;
        sub_1458dd9c0(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1458dd9b0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_140bb7060;
    return;
}

void sub_1458dd9c0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14053f920;
    return;
}
