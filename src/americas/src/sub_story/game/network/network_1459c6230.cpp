#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c6230.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd21c0.h"
#include "americas/src/sub_story/game/physics/physics_1420abb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/renderer/renderer_144055840.h"
#include "americas/src/sub_story/game/renderer/renderer_144055850.h"
#include "americas/src/sub_story/game/renderer/renderer_144055860.h"
#include "americas/src/sub_story/game/renderer/renderer_144055870.h"
#include "americas/src/sub_story/game/renderer/renderer_144055880.h"
#include "americas/src/sub_story/game/renderer/renderer_144055890.h"
#include "americas/src/sub_story/game/renderer/renderer_1440558d0.h"
#include "americas/src/sub_story/game/stats/stats_1457e1db0.h"
#include "americas/src/sub_story/game/network/network_145f02760.h"

uint64_t sub_1459c6230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c75418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c75418)), ((uint64_t)(sub_145f02760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_144055850)));
        *(uint64_u *)&g_146c75263 = sub_1459c62b0();
        *(uint64_u *)&g_146c752ff = sub_1459c63f0();
        *(uint64_u *)&g_146c7539b = sub_1459c62c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c62b0(void)
{
    return sub_1459c6390();
}

uint64_t sub_1459c62c0(void)
{
    return sub_1459c62d0();
}

uint64_t sub_1459c62d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c750c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c750c8)), ((uint64_t)(sub_144055880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abb50)), ((uint64_t)(sub_144055890)), ((uint64_t)(sub_1440558d0)));
        *(uint64_u *)&g_146c75089 = sub_1459c6330();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6330(void)
{
    return sub_1459c6340();
}

uint64_t sub_1459c6340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c75580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c75580)), ((uint64_t)(sub_144055840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1424a2300)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c75218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c75218)), ((uint64_t)(sub_144055860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd21c0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_1422a4070)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459c63f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c63f0(void)
{
    return sub_1459c6400();
}

uint64_t sub_1459c6400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c751c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c751c0)), ((uint64_t)(sub_144055870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
