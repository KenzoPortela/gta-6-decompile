#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145979540.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/peds/peds_14302e530.h"
#include "americas/src/sub_story/game/animation/animation_143180f20.h"
#include "americas/src/sub_story/game/streaming/streaming_143601a90.h"
#include "americas/src/sub_story/game/streaming/streaming_143601c50.h"
#include "americas/src/sub_story/game/vfx/vfx_14367ab00.h"
#include "americas/src/sub_story/game/vfx/vfx_14367ab10.h"
#include "americas/src/sub_story/game/vfx/vfx_14367ab20.h"
#include "americas/src/sub_story/game/script/script_1457f9790.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a81a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d70860.h"

uint64_t sub_145979540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b60968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b60968)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459a81a0)), ((uint64_t)(sub_143601a90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459795a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459795a0(void)
{
    return sub_1459795b0();
}

uint64_t sub_1459795b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77768)), ((uint64_t)(sub_1407e13d0)));
        *(uint64_u *)&g_146b77627 = sub_1459796a0();
        *(uint64_u *)&g_146b776c3 = sub_145979620();
        sub_141293be0(&g_146b77743, 0x91ff06e8);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145979620(void)
{
    return sub_145979630();
}

uint64_t sub_145979630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b775d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b775d8)), ((uint64_t)(sub_14367ab00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302e530)), ((uint64_t)(sub_145d70860)), ((uint64_t)(sub_143180f20)));
        *(uint64_u *)&g_146b77501 = sub_140435740();
        *(uint64_u *)&g_146b7755d = sub_1459796a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459796a0(void)
{
    return sub_1459796b0();
}

uint64_t sub_1459796b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b774a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b774a8)), ((uint64_t)(sub_14367ab10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367ab20)), ((uint64_t)(sub_1457f9790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
