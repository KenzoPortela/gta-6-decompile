#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c6010.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1413c2f30.h"
#include "americas/src/sub_story/game/stats/stats_141fb30e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/system/system_1428c6140.h"
#include "americas/src/sub_story/game/system/system_1428c6230.h"
#include "americas/src/sub_story/game/system/system_1428c6290.h"
#include "americas/src/sub_story/game/system/system_1428c62a0.h"
#include "americas/src/sub_story/game/system/system_1428c62d0.h"
#include "americas/src/sub_story/game/system/system_1428c62e0.h"
#include "americas/src/sub_story/game/system/system_1428c6320.h"
#include "americas/src/sub_story/game/system/system_1428c6330.h"
#include "americas/src/sub_story/game/system/system_1428c6360.h"
#include "americas/src/sub_story/game/system/system_1428c6370.h"
#include "americas/src/sub_story/game/system/system_1428c6380.h"
#include "americas/src/sub_story/game/system/system_1428c6390.h"

uint64_t sub_1459c6010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693aa80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693aa80)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6140)), ((uint64_t)(sub_1428c6170)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14693aa44 = sub_1459c6080();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413c2f30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6080(void)
{
    return sub_1459c6090();
}

uint64_t sub_1459c6090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693a7f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693a7f0)), ((uint64_t)(sub_1428c6290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c62a0)), ((uint64_t)(sub_1428c62d0)), ((uint64_t)(sub_1428c62e0)));
        *(uint64_u *)&g_14693a700 = sub_1459c6110();
        *(uint64_u *)&g_14693a75c = sub_1459c6120();
        *(uint64_u *)&g_14693a7b8 = sub_1459c6130();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6110(void)
{
    return sub_1459c6190();
}

uint64_t sub_1459c6120(void)
{
    return sub_1459c61e0();
}

uint64_t sub_1459c6130(void)
{
    return sub_1459c6140();
}

uint64_t sub_1459c6140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693a470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693a470)), ((uint64_t)(sub_1428c6380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6390)), ((uint64_t)(sub_141fb30e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693a568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693a568)), ((uint64_t)(sub_1428c6370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6330)), ((uint64_t)(sub_1428c6360)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c61e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693a678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693a678)), ((uint64_t)(sub_1428c6320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6330)), ((uint64_t)(sub_1428c6360)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
