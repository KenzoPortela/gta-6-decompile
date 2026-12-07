#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7590.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_14201b7e0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/camera/camera_1433d5c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d76f0.h"
#include "americas/src/sub_story/game/task/ai_145edbeb0.h"

uint64_t sub_1458d7590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b23ac8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b23ac8)), ((uint64_t)(sub_145edbeb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1433d5f90)));
        *(uint64_u *)&g_146b23a4b = sub_1458d75f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d75f0(void)
{
    return sub_1458d7600();
}

uint64_t sub_1458d7600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b239d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b239d8)), ((uint64_t)(sub_1433d5fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1433d5fd0)));
        *(uint64_u *)&g_146b2395d = sub_1458d7660();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d7660(void)
{
    return sub_1458d7670();
}

uint64_t sub_1458d7670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b238e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b238e0)), ((uint64_t)(sub_1433d5fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14201b7e0)), ((uint64_t)(sub_1433d5ff0)), ((uint64_t)(sub_1433d6030)));
        *(uint64_u *)&g_146b23751 = sub_140435740();
        *(uint64_u *)&g_146b237ed = sub_1458d76f0();
        *(uint64_u *)&g_146b23849 = sub_1458d76f0();
        *(uint64_u *)&g_146b238a5 = sub_1458d76f0();
    }
    return (uint64_t)v1;
}
