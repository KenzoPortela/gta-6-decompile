#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593a5f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_142651a00.h"
#include "americas/src/sub_story/game/camera/camera_142651c70.h"
#include "americas/src/sub_story/game/camera/camera_142651c80.h"
#include "americas/src/sub_story/game/camera/camera_142651cb0.h"
#include "americas/src/sub_story/game/camera/camera_142651cc0.h"

uint64_t sub_14593a5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fcc98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fcc98)), ((uint64_t)(sub_142651b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142651b50)), ((uint64_t)(sub_142651b80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468fcba7 = sub_14593a680();
        *(uint64_u *)&g_1468fcc03 = sub_14593a670();
        *(uint64_u *)&g_1468fcc5f = sub_14593a670();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593a670(void)
{
    return sub_14593a690();
}

uint64_t sub_14593a680(void)
{
    return sub_14593a6e0();
}

uint64_t sub_14593a690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fcad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fcad0)), ((uint64_t)(sub_142651cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142651c80)), ((uint64_t)(sub_142651cb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593a6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fcb58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fcb58)), ((uint64_t)(sub_142651c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142651c80)), ((uint64_t)(sub_142651cb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
