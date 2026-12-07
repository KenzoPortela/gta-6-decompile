#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5d9a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141a0b180.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_143c3d890.h"
#include "americas/src/sub_story/game/renderer/renderer_143c3d8a0.h"

uint64_t sub_145a5d9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c248d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c248d0)), ((uint64_t)(sub_143c3d890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143c3d8a0)));
        *(uint64_u *)&g_146c2484f = sub_145a5da00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5da00(void)
{
    return sub_145a5da10();
}

uint64_t sub_145a5da10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c247e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c247e0)), ((uint64_t)(sub_143c3dad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143c3dae0)));
        *(uint64_u *)&g_146c24767 = sub_145a5da70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5da70(void)
{
    return sub_145a5da80();
}

uint64_t sub_145a5da80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c24718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c24718)), ((uint64_t)(sub_143c3daf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c3db00)), ((uint64_t)(sub_141a0b180)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}
