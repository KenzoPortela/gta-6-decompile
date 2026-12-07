#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eee40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf2c0.h"
#include "americas/src/sub_story/game/control/control_1408cf2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8510.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8520.h"
#include "americas/src/sub_story/game/network/network_142ae8550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9f10.h"
#include "americas/src/sub_story/game/network/network_145884860.h"
#include "americas/src/sub_story/game/camera/camera_145a0a480.h"
#include "americas/src/sub_story/game/camera/camera_145a0a4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d11d20.h"

uint64_t sub_1458eee40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146983e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146983e90)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae84d0)), ((uint64_t)(sub_145884860)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146983cff = sub_1458eeed0();
        *(uint64_u *)&g_146983d9b = sub_1458eeee0();
        *(uint64_u *)&g_146983df7 = sub_1458eeef0();
        *(uint64_u *)&g_146983e53 = sub_1458eef00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458eeed0(void)
{
    return sub_1458eef10();
}

uint64_t sub_1458eeee0(void)
{
    return sub_1458eef60();
}

uint64_t sub_1458eeef0(void)
{
    return sub_1458eeff0();
}

uint64_t sub_1458eef00(void)
{
    return sub_1458ef050();
}

uint64_t sub_1458eef10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146983bd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146983bd8)), ((uint64_t)(sub_142ae8510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae8520)), ((uint64_t)(sub_142ae8550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458eef60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a33440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a33440)), ((uint64_t)(sub_1457c9ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0e8a0)), ((uint64_t)(sub_145a0a4c0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458eefc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458eefc0(void)
{
    return ((uint64_t)(sub_1458eefd0()));
}

struct class_14659e650 *sub_1458eefd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a333e8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a333e8)), ((uint64_t)(sub_1408cefd0)));
    }
    return v1;
}

uint64_t sub_1458eeff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a33490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a33490)), ((uint64_t)(sub_1457c9ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0e870)), ((uint64_t)(sub_145a0a480)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458eefc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ef050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a334b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a334b0)), ((uint64_t)(sub_1457c9ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0e830)), ((uint64_t)(sub_145d11d20)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458eefc0());
    }
    return (uint64_t)v1;
}
