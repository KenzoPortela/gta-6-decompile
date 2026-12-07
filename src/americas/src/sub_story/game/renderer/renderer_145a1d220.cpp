#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408580.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a03b0.h"
#include "americas/src/sub_story/game/camera/camera_14264ec20.h"
#include "americas/src/sub_story/game/camera/camera_14264ec30.h"
#include "americas/src/sub_story/game/camera/camera_14264ec80.h"
#include "americas/src/sub_story/game/camera/camera_14264ecb0.h"
#include "americas/src/sub_story/game/camera/camera_14264ed80.h"
#include "americas/src/sub_story/game/camera/camera_14264ed90.h"
#include "americas/src/sub_story/game/camera/camera_14264ee00.h"
#include "americas/src/sub_story/game/camera/camera_14264ee50.h"
#include "americas/src/sub_story/game/scene/scene_14277a030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d320.h"
#include "americas/src/sub_story/game/script/script_142891450.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f1b0.h"

uint64_t sub_145a1d220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fd948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fd948)), ((uint64_t)(sub_14264ec20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14264ec30)), ((uint64_t)(sub_14264ec80)), ((uint64_t)(sub_14264ecb0)));
        *(uint64_u *)&g_1468fd86d = sub_141408580();
        *(uint64_u *)&g_1468fd8c9 = sub_145a1d290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1d290(void)
{
    return sub_145a1d2a0();
}

uint64_t sub_145a1d2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fd820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fd820)), ((uint64_t)(sub_14264ed80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14264ed90)), ((uint64_t)(sub_14264ee00)), ((uint64_t)(sub_14264ee50)));
        *(uint64_u *)&g_1468fd7e1 = sub_145a1d300();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1d300(void)
{
    return sub_145a1d310();
}

uint64_t sub_145a1d310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146953d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146953d00)), ((uint64_t)(sub_14297f1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14297f200)), ((uint64_t)(sub_14297f270)), ((uint64_t)(sub_142891450)));
        *(uint64_u *)&g_1469539e1 = sub_145a1d3a0();
        *(uint64_u *)&g_146953a7d = sub_145a1d3b0();
        *(uint64_u *)&g_146953b19 = sub_145a1d3c0();
        *(uint64_u *)&g_146953c29 = sub_145a1d3d0();
        *(uint64_u *)&g_146953cc5 = sub_141408580();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1d3a0(void)
{
    return sub_145a1d3e0();
}

uint64_t sub_145a1d3b0(void)
{
    return sub_145a1d430();
}

uint64_t sub_145a1d3c0(void)
{
    return sub_145a1d480();
}

uint64_t sub_145a1d3d0(void)
{
    return sub_145a1d4d0();
}

uint64_t sub_145a1d3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469537b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469537b0)), ((uint64_t)(sub_14297f320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14297f330)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1d430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146953830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146953830)), ((uint64_t)(sub_14297f310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277a030)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1d480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469538f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469538f8)), ((uint64_t)(sub_14297f300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1d4d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146953990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146953990)), ((uint64_t)(sub_14297f2c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14297f2d0)), ((uint64_t)(sub_1424a03b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
