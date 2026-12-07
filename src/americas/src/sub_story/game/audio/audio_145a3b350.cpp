#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142bb10a0.h"
#include "americas/src/sub_story/game/system/system_14378c5c0.h"
#include "americas/src/sub_story/game/system/system_14378c5f0.h"
#include "americas/src/sub_story/game/camera/camera_144d93760.h"
#include "americas/src/sub_story/game/camera/camera_144d93770.h"
#include "americas/src/sub_story/game/camera/camera_144d939b0.h"
#include "americas/src/sub_story/game/camera/camera_144d939c0.h"
#include "americas/src/sub_story/game/camera/camera_144d93b60.h"
#include "americas/src/sub_story/game/camera/camera_144d93b70.h"

uint64_t sub_145a3b350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfc738));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfc738)), ((uint64_t)(sub_144d93760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_144d93770)));
        *(uint64_u *)&g_146dfc6b7 = sub_145a3b3b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3b3b0(void)
{
    return sub_145a3b3c0();
}

uint64_t sub_145a3b3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfc648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfc648)), ((uint64_t)(sub_144d939b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_144d939c0)));
        *(uint64_u *)&g_146dfc5cb = sub_145a3b420();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3b420(void)
{
    return sub_145a3b430();
}

uint64_t sub_145a3b430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfc558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfc558)), ((uint64_t)(sub_144d93b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142bb10a0)));
        *(uint64_u *)&g_146dfc4d7 = sub_145a3b490();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3b490(void)
{
    return sub_145a3b4a0();
}

uint64_t sub_145a3b4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfc460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfc460)), ((uint64_t)(sub_144d93b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c5c0)), ((uint64_t)(sub_14378c5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
