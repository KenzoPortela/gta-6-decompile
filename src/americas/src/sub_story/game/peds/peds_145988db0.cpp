#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145988db0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141921a90.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/network/network_1429cb3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f60a0.h"
#include "americas/src/sub_story/game/network/network_1433f60b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f60e0.h"
#include "americas/src/sub_story/game/network/network_1433f60f0.h"
#include "americas/src/sub_story/game/network/network_1433f6120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f6130.h"
#include "americas/src/sub_story/game/network/network_1433f6140.h"
#include "americas/src/sub_story/game/network/network_1433f6170.h"
#include "americas/src/sub_story/game/camera/camera_1433f6180.h"
#include "americas/src/sub_story/game/task/ai_1433f6190.h"
#include "americas/src/sub_story/game/task/ai_1433f61c0.h"
#include "americas/src/sub_story/game/camera/camera_1433f61d0.h"
#include "americas/src/sub_story/game/task/ai_145edc420.h"

uint64_t sub_145988db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b28ec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b28ec8)), ((uint64_t)(sub_145edc420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b28e47 = sub_145988e10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145988e10(void)
{
    return sub_145988e20();
}

uint64_t sub_145988e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b28d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b28d70)), ((uint64_t)(sub_1433f60a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f60b0)), ((uint64_t)(sub_141921a90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b287cb = sub_145988ec0();
        *(uint64_u *)&g_146b28827 = sub_145988ec0();
        *(uint64_u *)&g_146b28883 = sub_145988ed0();
        *(uint64_u *)&g_146b288df = sub_145988ed0();
        *(uint64_u *)&g_146b2893b = sub_145988ee0();
        *(uint64_u *)&g_146b28997 = sub_145988ef0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145988ec0(void)
{
    return sub_145988f00();
}

uint64_t sub_145988ed0(void)
{
    return sub_145988f50();
}

uint64_t sub_145988ee0(void)
{
    return sub_145988fa0();
}

uint64_t sub_145988ef0(void)
{
    return sub_145988ff0();
}

uint64_t sub_145988f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b282b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b282b8)), ((uint64_t)(sub_1433f61d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb3c0)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145988f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b28438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b28438)), ((uint64_t)(sub_1433f6180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f6190)), ((uint64_t)(sub_1433f61c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145988fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b285b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b285b8)), ((uint64_t)(sub_1433f6130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f6140)), ((uint64_t)(sub_1433f6170)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145988ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b28738));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b28738)), ((uint64_t)(sub_1433f60e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f60f0)), ((uint64_t)(sub_1433f6120)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
