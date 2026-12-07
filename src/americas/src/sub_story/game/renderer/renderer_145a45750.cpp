#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45750.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/system/system_141fc2700.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429ca0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429cac30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429cac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429cac80.h"
#include "americas/src/sub_story/game/network/network_1429cba10.h"
#include "americas/src/sub_story/game/camera/camera_1429cba20.h"
#include "americas/src/sub_story/game/network/network_1429cba50.h"

uint64_t sub_145a45750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146960c18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146960c18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca0d0)), ((uint64_t)(sub_1429ca120)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146960bdf = sub_145a457c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a457c0(void)
{
    return sub_145a457d0();
}

uint64_t sub_145a457d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695bbd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695bbd0)), ((uint64_t)(sub_1429cac30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cac40)), ((uint64_t)(sub_1429cac80)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_14695baf5 = sub_145a45840();
        *(uint64_u *)&g_14695bb91 = sub_145a45850();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45840(void)
{
    return sub_145a45860();
}

uint64_t sub_145a45850(void)
{
    return sub_145a458b0();
}

uint64_t sub_145a45860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956320)), ((uint64_t)(sub_1429cba50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cba20)), ((uint64_t)(sub_141fc2700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a458b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469563a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469563a0)), ((uint64_t)(sub_1429cba10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cba20)), ((uint64_t)(sub_141fc2700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
