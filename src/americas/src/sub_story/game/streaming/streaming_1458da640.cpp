#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458da640.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_1436b8bd0.h"
#include "americas/src/sub_story/game/network/network_1436cc900.h"
#include "americas/src/sub_story/game/network/network_1436cc930.h"
#include "americas/src/sub_story/game/network/network_1436cc940.h"
#include "americas/src/sub_story/game/network/network_1436cc950.h"
#include "americas/src/sub_story/game/network/network_1436cc960.h"
#include "americas/src/sub_story/game/network/network_1436cc990.h"
#include "americas/src/sub_story/game/network/network_1436cc9a0.h"
#include "americas/src/sub_story/game/network/network_1436cc9f0.h"
#include "americas/src/sub_story/game/network/network_1436cca00.h"
#include "americas/src/sub_story/game/network/network_1436cca30.h"
#include "americas/src/sub_story/game/stats/stats_1457d31c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a86e0.h"
#include "americas/src/sub_story/game/physics/physics_145d733f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3660.h"

uint64_t sub_1458da640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b82f58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b82f58)), ((uint64_t)(sub_145ee3660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cc900)), ((uint64_t)(sub_1436cc930)), ((uint64_t)(sub_1436cc940)));
        *(uint64_u *)&g_146b82cc1 = sub_1458da6d0();
        *(uint64_u *)&g_146b82d61 = sub_1458da6d0();
        *(uint64_u *)&g_146b82dbd = sub_1458da6d0();
        *(uint64_u *)&g_146b82e19 = sub_1458da6e0();
        *(uint64_u *)&g_146b82e75 = sub_1459a8750();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458da6d0(void)
{
    return sub_1458da6f0();
}

uint64_t sub_1458da6e0(void)
{
    return sub_1458da780();
}

uint64_t sub_1458da6f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b829c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b829c0)), ((uint64_t)(sub_1436cc9f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cca00)), ((uint64_t)(sub_145d733f0)), ((uint64_t)(sub_1436cca30)));
        *(uint64_u *)&g_146b82983 = sub_1458da750();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458da750(void)
{
    return ((uint64_t)(sub_1458da760()));
}

struct class_14659e650 *sub_1458da760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b84ac8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b84ac8)), ((uint64_t)(sub_1457d31c0)));
    }
    return v1;
}

uint64_t sub_1458da780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b82c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b82c30)), ((uint64_t)(sub_1436cc950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cc960)), ((uint64_t)(sub_1436cc990)), ((uint64_t)(sub_1436cc9a0)));
    }
    return (uint64_t)v1;
}
