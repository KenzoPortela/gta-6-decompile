#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aaa3f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_141975af0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/camera/camera_144d94ab0.h"
#include "americas/src/sub_story/game/camera/camera_144d94ac0.h"
#include "americas/src/sub_story/game/camera/camera_144d94b40.h"
#include "americas/src/sub_story/game/camera/camera_144d94b50.h"
#include "americas/src/sub_story/game/camera/camera_144d94b80.h"

uint64_t sub_145aaa3f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfef90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfef90)), ((uint64_t)(sub_144d94ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_144d94ac0)));
        *(uint64_u *)&g_146dfef13 = sub_145aaa450();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aaa450(void)
{
    return sub_145aaa460();
}

uint64_t sub_145aaa460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfeec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfeec0)), ((uint64_t)(sub_144d94b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d94b50)), ((uint64_t)(sub_141975af0)), ((uint64_t)(sub_144d94b80)));
    }
    return (uint64_t)v1;
}
