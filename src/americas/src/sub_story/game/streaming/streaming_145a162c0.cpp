#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a162c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_141b44290.h"
#include "americas/src/sub_story/game/stats/stats_141fedb50.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/network/network_14256da80.h"
#include "americas/src/sub_story/game/network/network_14256da90.h"
#include "americas/src/sub_story/game/network/network_14256dac0.h"
#include "americas/src/sub_story/game/network/network_14256dad0.h"
#include "americas/src/sub_story/game/network/network_14256dae0.h"
#include "americas/src/sub_story/game/network/network_14256db50.h"
#include "americas/src/sub_story/game/network/network_14256dbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256dd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256dd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ddb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256de00.h"
#include "americas/src/sub_story/game/renderer/renderer_14256de10.h"
#include "americas/src/sub_story/game/renderer/renderer_14256de40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256de50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256de60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256df60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256df70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256dfc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e000.h"

uint64_t sub_145a162c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b02d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b02d0)), ((uint64_t)(sub_14256de50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_14256de60)));
        *(uint64_u *)&g_1468b0251 = sub_145a16320();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16320(void)
{
    return sub_145a16330();
}

uint64_t sub_145a16330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b0180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b0180)), ((uint64_t)(sub_14256df60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256df70)), ((uint64_t)(sub_14256dfc0)), ((uint64_t)(sub_14256e000)));
        *(uint64_u *)&g_1468afdcd = sub_145a163c0();
        *(uint64_u *)&g_1468afe69 = sub_145a163d0();
        *(uint64_u *)&g_1468aff05 = sub_145a163e0();
        *(uint64_u *)&g_1468b000d = sub_145a163f0();
        *(uint64_u *)&g_1468b00a9 = sub_145a16400();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a163c0(void)
{
    return sub_145a16410();
}

uint64_t sub_145a163d0(void)
{
    return sub_145a16550();
}

uint64_t sub_145a163e0(void)
{
    return sub_145a16490();
}

uint64_t sub_145a163f0(void)
{
    return sub_145a164f0();
}

uint64_t sub_145a16400(void)
{
    return sub_145a165c0();
}

uint64_t sub_145a16410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b06a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b06a8)), ((uint64_t)(sub_14256de00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256de10)), ((uint64_t)(sub_14256de40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468b03e8 = sub_141b44290();
        *(uint64_u *)&g_1468b0444 = sub_141b44290();
        *(uint64_u *)&g_1468b04a0 = sub_141b44290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b12f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b12f0)), ((uint64_t)(sub_14256dbb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb50)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468b117d = sub_141b44290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a164f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b1490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b1490)), ((uint64_t)(sub_14256dad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256dae0)), ((uint64_t)(sub_14256db50)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468b141d = sub_141b44290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b09b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b09b8)), ((uint64_t)(sub_14256dd40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256dd50)), ((uint64_t)(sub_14256ddb0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468b075f = sub_141b44290();
        *(uint64_u *)&g_1468b07bb = sub_141b44290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a165c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b1798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b1798)), ((uint64_t)(sub_14256da80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256da90)), ((uint64_t)(sub_14256dac0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468b14ff = sub_141b44290();
        *(uint64_u *)&g_1468b155b = sub_141b44290();
    }
    return (uint64_t)v1;
}
