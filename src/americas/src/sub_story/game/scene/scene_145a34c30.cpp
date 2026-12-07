#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a34c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d30.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/network/network_1441c3b90.h"
#include "americas/src/sub_story/game/network/network_1441c3bd0.h"
#include "americas/src/sub_story/game/network/network_1441c3bf0.h"
#include "americas/src/sub_story/game/network/network_1441c3e90.h"
#include "americas/src/sub_story/game/network/network_1441c3ea0.h"
#include "americas/src/sub_story/game/network/network_145f049b0.h"

uint64_t sub_145a34c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb3c58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb3c58)), ((uint64_t)(sub_145f049b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c3b90)), ((uint64_t)(sub_1441c3bd0)), ((uint64_t)(sub_1441c3bf0)));
        *(uint64_u *)&g_146cb3a7b = sub_145a34cb0();
        *(uint64_u *)&g_146cb3b17 = sub_145a34cc0();
        *(uint64_u *)&g_146cb3bdb = sub_145a34cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34cb0(void)
{
    return sub_145a34d30();
}

uint64_t sub_145a34cc0(void)
{
    return sub_145a34d80();
}

uint64_t sub_145a34cd0(void)
{
    return sub_145a34ce0();
}

uint64_t sub_145a34ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb32d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb32d0)), ((uint64_t)(sub_1441c3ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d30)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb3478));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb3478)), ((uint64_t)(sub_1441c3e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960060)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb3990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb3990)), ((uint64_t)(sub_1441c3e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c3e10)), ((uint64_t)(sub_1441c3e40)), ((uint64_t)(sub_1441c3e50)));
    }
    return (uint64_t)v1;
}
