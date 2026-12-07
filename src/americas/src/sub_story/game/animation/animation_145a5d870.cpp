#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5d870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/camera/camera_143b64300.h"
#include "americas/src/sub_story/game/camera/camera_143b643b0.h"
#include "americas/src/sub_story/game/camera/camera_143b643c0.h"
#include "americas/src/sub_story/game/camera/camera_143b64430.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9190.h"

uint64_t sub_145a5d870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0c648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0c648)), ((uint64_t)(sub_145ef9190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143b64300)));
        *(uint64_u *)&g_146c0c5c6 = sub_145a5d8d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d8d0(void)
{
    return sub_145a5d8e0();
}

uint64_t sub_145a5d8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0c548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0c548)), ((uint64_t)(sub_143b643b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_143b643c0)));
        *(uint64_u *)&g_146c0c4cf = sub_145a5d940();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d940(void)
{
    return sub_145a5d950();
}

uint64_t sub_145a5d950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0c488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0c488)), ((uint64_t)(sub_143b64430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
