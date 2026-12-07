#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa7b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222320.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a2040.h"
#include "americas/src/sub_story/game/system/system_1437a2100.h"
#include "americas/src/sub_story/game/system/system_1437a2110.h"

uint64_t sub_145aa7b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbb5a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbb5a0)), ((uint64_t)(sub_1437a2040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142222320)));
        *(uint64_u *)&g_146bbb527 = sub_145aa7b70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7b70(void)
{
    return sub_145aa7b80();
}

uint64_t sub_145aa7b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbb270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbb270)), ((uint64_t)(sub_1437a2100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437561a0)), ((uint64_t)(sub_1437a2110)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
