#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145978ad0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/scene/scene_142e5aa40.h"
#include "americas/src/sub_story/game/scene/scene_142e5acf0.h"
#include "americas/src/sub_story/game/scene/scene_142e5ea20.h"
#include "americas/src/sub_story/game/scene/scene_142e5ea30.h"
#include "americas/src/sub_story/game/scene/scene_142e5ea90.h"
#include "americas/src/sub_story/game/scene/scene_142e5eaa0.h"
#include "americas/src/sub_story/game/scene/scene_142e5eab0.h"
#include "americas/src/sub_story/game/scene/scene_142e5eac0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a9d50.h"
#include "americas/src/sub_story/game/system/system_145b30740.h"

uint64_t sub_145978ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3e358));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3e358)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5aa40)), ((uint64_t)(sub_145b30740)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a3e29a = sub_145978b50();
        *(uint64_u *)&g_146a3e31e = sub_1458a9d50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145978b50(void)
{
    return sub_145978b60();
}

uint64_t sub_145978b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a39fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a39fb8)), ((uint64_t)(sub_142e5eaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142e5ea90)));
        *(uint64_u *)&g_146a39f37 = sub_145978bc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145978bc0(void)
{
    return sub_145978bd0();
}

uint64_t sub_145978bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a39ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a39ec0)), ((uint64_t)(sub_142e5eab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5eac0)), ((uint64_t)(sub_142e5eaf0)), ((uint64_t)(sub_142e5eb00)));
        *(uint64_u *)&g_146a39e87 = sub_145978c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145978c30(void)
{
    return sub_145978c40();
}

uint64_t sub_145978c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3a128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3a128)), ((uint64_t)(sub_142e5ea20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5ea30)), ((uint64_t)(sub_142e5ea60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
