#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a81f20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141523b60.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eba30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eba80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433d8820.h"
#include "americas/src/sub_story/game/camera/camera_1433d8990.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8140.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abf70.h"

uint64_t sub_145a81f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab4c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab4c80)), ((uint64_t)(sub_1430eb9c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1430eb9d0)));
        *(uint64_u *)&g_146ab4c03 = sub_145a81f80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a81f80(void)
{
    return sub_145a81f90();
}

uint64_t sub_145a81f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab4bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab4bb0)), ((uint64_t)(sub_1430eba30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eba40)), ((uint64_t)(sub_1430eba80)), ((uint64_t)(sub_1430ebaa0)));
        *(uint64_u *)&g_146ab4b71 = sub_145a81ff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a81ff0(void)
{
    return sub_145a82000();
}

uint64_t sub_145a82000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b20f80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b20f80)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d8820)), ((uint64_t)(sub_1459a8140)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b20e57 = sub_1459ac040();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141523b60());
    }
    return (uint64_t)v1;
}
