#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa7f90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143780fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_143781020.h"
#include "americas/src/sub_story/game/streaming/streaming_143781030.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817970.h"
#include "americas/src/sub_story/game/network/network_145964590.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/camera/camera_145eef490.h"
#include "americas/src/sub_story/game/camera/camera_145eef4a0.h"

uint64_t sub_145aa7f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc6ae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc6ae0)), ((uint64_t)(sub_145eef490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143780fc0)), ((uint64_t)(sub_145eef4a0)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bc6a63 = sub_145aa7ff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7ff0(void)
{
    return sub_145aa8000();
}

uint64_t sub_145aa8000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc69f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc69f0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143781030)), ((uint64_t)(sub_145964590)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
