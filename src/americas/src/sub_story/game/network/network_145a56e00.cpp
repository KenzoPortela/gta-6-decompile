#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56e00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141fc2700.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/camera/camera_1429cba20.h"
#include "americas/src/sub_story/game/animation/animation_142baf590.h"
#include "americas/src/sub_story/game/animation/animation_142baf5a0.h"
#include "americas/src/sub_story/game/animation/animation_142baf5b0.h"
#include "americas/src/sub_story/game/animation/animation_142baf5c0.h"

uint64_t sub_145a56e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2a28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2a28)), ((uint64_t)(sub_142baf590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_1469c290d = sub_145a56e70();
        *(uint64_u *)&g_1469c29a9 = sub_145a56e80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56e70(void)
{
    return sub_145a56e90();
}

uint64_t sub_145a56e80(void)
{
    return sub_145a56ee0();
}

uint64_t sub_145a56e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2820)), ((uint64_t)(sub_142baf5b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baf5c0)), ((uint64_t)(sub_142baf5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c28c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c28c0)), ((uint64_t)(sub_142baf5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cba20)), ((uint64_t)(sub_141fc2700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
