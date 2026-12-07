#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27330.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0150.h"
#include "americas/src/sub_story/game/physics/physics_1424ddcc0.h"
#include "americas/src/sub_story/game/physics/physics_1424ddde0.h"
#include "americas/src/sub_story/game/physics/physics_1424dddf0.h"
#include "americas/src/sub_story/game/physics/physics_1424ddec0.h"
#include "americas/src/sub_story/game/physics/physics_1424dded0.h"
#include "americas/src/sub_story/game/physics/physics_1424ddf00.h"
#include "americas/src/sub_story/game/physics/physics_1424ddf10.h"
#include "americas/src/sub_story/game/physics/physics_1424ddf80.h"
#include "americas/src/sub_story/game/system/system_145eb3de0.h"
#include "americas/src/sub_story/game/system/system_145eb3df0.h"
#include "americas/src/sub_story/game/system/system_145eb3e10.h"

uint64_t sub_145a27330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a9488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a9488)), ((uint64_t)(sub_145eb3de0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424ddcc0)));
        *(uint64_u *)&g_1468a93f1 = sub_145a273a0();
        *(uint64_u *)&g_1468a944d = sub_145a273b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a273a0(void)
{
    return sub_145a273c0();
}

uint64_t sub_145a273b0(void)
{
    return sub_145a27480();
}

uint64_t sub_145a273c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a9150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a9150)), ((uint64_t)(sub_1424ddf00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1424ddf10)));
        *(uint64_u *)&g_1468a90d3 = sub_145a27420();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27420(void)
{
    return sub_145a27430();
}

uint64_t sub_145a27430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a9088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a9088)), ((uint64_t)(sub_1424ddf80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0150)), ((uint64_t)(sub_145eb3e10)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a93a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a93a8)), ((uint64_t)(sub_1424ddde0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1424dddf0)));
        *(uint64_u *)&g_1468a932b = sub_145a274e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a274e0(void)
{
    return sub_145a274f0();
}

uint64_t sub_145a274f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a92b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a92b0)), ((uint64_t)(sub_1424ddec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424dded0)), ((uint64_t)(sub_145eb3df0)), ((uint64_t)(sub_1423cdbe0)));
    }
    return (uint64_t)v1;
}
