#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c1e30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/physics/physics_1420abac0.h"
#include "americas/src/sub_story/game/physics/physics_1420abaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/camera/camera_143630310.h"
#include "americas/src/sub_story/game/camera/camera_143630360.h"
#include "americas/src/sub_story/game/task/ai_144053400.h"
#include "americas/src/sub_story/game/renderer/renderer_144054c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144054e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144054e90.h"
#include "americas/src/sub_story/game/renderer/renderer_144054ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144054ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144054f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144054fa0.h"
#include "americas/src/sub_story/game/text/text_145de1690.h"
#include "americas/src/sub_story/game/text/text_145de1d40.h"
#include "americas/src/sub_story/game/network/network_145f02710.h"
#include "americas/src/sub_story/game/network/network_145f02720.h"
#include "americas/src/sub_story/game/network/network_145f02730.h"

uint64_t sub_1459c1e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c79660));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c79660)), ((uint64_t)(sub_145f02710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143630310)), ((uint64_t)(sub_143630360)), ((uint64_t)(sub_144054e70)));
        *(uint64_u *)&g_146c79389 = sub_1459c1eb0();
        *(uint64_u *)&g_146c79451 = sub_1459c1ec0();
        *(uint64_u *)&g_146c79519 = sub_1459c1ed0();
        *(uint64_u *)&g_146c795e1 = sub_1459c1ee0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1eb0(void)
{
    return sub_1459c1fe0();
}

uint64_t sub_1459c1ec0(void)
{
    return sub_1459c1ef0();
}

uint64_t sub_1459c1ed0(void)
{
    return sub_1459c1f40();
}

uint64_t sub_1459c1ee0(void)
{
    return sub_1459c1f90();
}

uint64_t sub_1459c1ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c78e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c78e28)), ((uint64_t)(sub_145f02730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1d40)), ((uint64_t)(sub_144053400)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c78f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c78f50)), ((uint64_t)(sub_144054e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abac0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_14238b530)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c792d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c792d0)), ((uint64_t)(sub_145f02720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1690)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c78cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c78cb0)), ((uint64_t)(sub_144054e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abaf0)), ((uint64_t)(sub_144054ea0)), ((uint64_t)(sub_144054ef0)));
        *(uint64_u *)&g_146c78b8c = sub_1459c2050();
        *(uint64_u *)&g_146c78c10 = sub_1459c2050();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c2050(void)
{
    return sub_1459c2060();
}

uint64_t sub_1459c2060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c78990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c78990)), ((uint64_t)(sub_144054f90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054fa0)), ((uint64_t)(sub_14222f900)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
