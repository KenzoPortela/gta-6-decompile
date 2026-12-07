#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4160.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a59c0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/system/system_1425c7120.h"
#include "americas/src/sub_story/game/system/system_1425c7180.h"
#include "americas/src/sub_story/game/system/system_1425c7190.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

uint64_t sub_145aa4160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ba7ce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ba7ce0)), ((uint64_t)(sub_145eb6d60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1425c7120)));
        *(uint64_u *)&g_1468ba8cb = sub_145aa41c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa41c0(void)
{
    return sub_145aa41d0();
}

uint64_t sub_145aa41d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ba840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ba840)), ((uint64_t)(sub_1425c7180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c7190)), ((uint64_t)(sub_1414a59c0)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}
