#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145976c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b620.h"
#include "americas/src/sub_story/game/scene/scene_14238b630.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/frontend/frontend_14238cb10.h"
#include "americas/src/sub_story/game/frontend/frontend_14238cb60.h"
#include "americas/src/sub_story/game/scene/scene_14238cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238cbe0.h"

uint64_t sub_145976c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468764a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468764a8)), ((uint64_t)(class_1461c25e0__vf4)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238ba30)), ((uint64_t)(sub_14238ba60)), ((uint64_t)(sub_14238ba70)));
        *(uint64_u *)&g_146876155 = sub_145976cc0();
        *(uint64_u *)&g_1468761b1 = sub_145976cd0();
        *(uint64_u *)&g_14687620d = sub_145976ce0();
        *(uint64_u *)&g_146876269 = sub_145976cf0();
        *(uint64_u *)&g_146876391 = sub_145976d00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145976d10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145976cc0(void)
{
    return sub_145976de0();
}

uint64_t sub_145976cd0(void)
{
    return sub_145976d90();
}

uint64_t sub_145976ce0(void)
{
    return sub_145976e40();
}

uint64_t sub_145976cf0(void)
{
    return ((uint64_t)(sub_145976d20()));
}

uint64_t sub_145976d00(void)
{
    return sub_145976d40();
}

uint64_t sub_145976d10(void)
{
    return sub_145976ea0();
}

struct class_14659e650 *sub_145976d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146875130));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146875130)), ((uint64_t)(class_1461c1e68__vf1)));
}

uint64_t sub_145976d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146876070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146876070)), ((uint64_t)(class_1461c23f8__vf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238c990)), ((uint64_t)(sub_14238c9c0)), ((uint64_t)(sub_14238c9d0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145976d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146876a20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146876a20)), ((uint64_t)(class_1461c28e8__vf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238b8b0)), ((uint64_t)(sub_14238b8e0)), ((uint64_t)(sub_14238b8f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145976de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146876500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146876500)), ((uint64_t)(class_1461cb9f0__vf3)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238b990)), ((uint64_t)(sub_14238b9d0)), ((uint64_t)(sub_14238ba00)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145976f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145976e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146876ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146876ad8)), ((uint64_t)(class_1461c2910__vf3)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238b5f0)), ((uint64_t)(sub_14238b620)), ((uint64_t)(sub_14238b630)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145976f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145976ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146875fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146875fb8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238ca70)), ((uint64_t)(sub_14238caa0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146875f23 = sub_145976f10();
        *(uint64_u *)&g_146875f7f = sub_145976f20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145976f10(void)
{
    return sub_145976f30();
}

uint64_t sub_145976f20(void)
{
    return sub_145976ff0();
}

uint64_t sub_145976f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146875ec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146875ec8)), ((uint64_t)(class_1461cb9b0__vf3)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238cb10)), ((uint64_t)(sub_14238cb60)), ((uint64_t)(sub_14238cba0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145976f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145976f90(void)
{
    return sub_145976fa0();
}

uint64_t sub_145976fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146875cd0));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146875cd0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238cc60)), ((uint64_t)(sub_14238cc90)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145976ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146875fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146875fe0)), ((uint64_t)(class_1461cb9d0__vf3)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238ca00)), ((uint64_t)(sub_14238ca40)), ((uint64_t)(sub_14238ba00)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145976f90());
    }
    return (uint64_t)v1;
}
