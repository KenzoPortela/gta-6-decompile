#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145996f70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98350.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140fad3e0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de60.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac56a0.h"
#include "americas/src/sub_story/game/camera/camera_14203b1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1422f2d40.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6f00.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad9940.h"
#include "americas/src/sub_story/game/renderer/renderer_143632880.h"
#include "americas/src/sub_story/game/camera/camera_143632b60.h"
#include "americas/src/sub_story/game/network/network_1456c40a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145816880.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ac820.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dd760.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6eba0.h"
#include "americas/src/sub_story/game/peds/peds_145ee0680.h"

uint64_t sub_145996f70(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72318)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143632880)), ((uint64_t)(sub_145d6eba0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b721a7 = sub_145997040();
        *(uint64_u *)&g_146b72203 = sub_141ac56a0();
        *(uint64_u *)&g_146b7229f = sub_145997050();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec600());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145997060(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145997040(void)
{
    return sub_145997070();
}

uint64_t sub_145997050(void)
{
    return sub_1459970d0();
}

void sub_145997060(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_140fad3e0;
    return;
}

uint64_t sub_145997070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72158)), ((uint64_t)(sub_143632ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6f00)), ((uint64_t)(sub_142ad9940)), ((uint64_t)(sub_1422f2ef0)));
        *(uint64_u *)&g_146b72119 = sub_145816880();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459970d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72090)), ((uint64_t)(sub_143632cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143632cc0)), ((uint64_t)(sub_143632cf0)), ((uint64_t)(sub_143632d00)));
        *(uint64_u *)&g_146b71d5b = sub_1458ac820();
        *(uint64_u *)&g_146b71df7 = sub_1458dd760();
        *(uint64_u *)&g_146b71e53 = sub_14167de60();
        *(uint64_u *)&g_146b71eaf = sub_145997170();
        *(uint64_u *)&g_146b71f4b = sub_145997170();
        *(uint64_u *)&g_146b71fe7 = sub_145997170();
    }
    return (uint64_t)v1;
}

uint64_t sub_145997170(void)
{
    return sub_145997180();
}

uint64_t sub_145997180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b71c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b71c80)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14203b1e0)), ((uint64_t)(sub_145ee0680)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
