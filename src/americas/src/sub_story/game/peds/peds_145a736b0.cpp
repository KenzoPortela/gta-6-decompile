#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a736b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/scene/scene_142132470.h"
#include "americas/src/sub_story/game/network/network_142b43ed0.h"
#include "americas/src/sub_story/game/scene/scene_143e52a30.h"
#include "americas/src/sub_story/game/camera/camera_143e52a70.h"
#include "americas/src/sub_story/game/camera/camera_143e52a80.h"
#include "americas/src/sub_story/game/camera/camera_143e52a90.h"
#include "americas/src/sub_story/game/camera/camera_143e52aa0.h"
#include "americas/src/sub_story/game/camera/camera_143e52ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145dc27d0.h"

uint64_t sub_145a736b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72fb0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52a30)), ((uint64_t)(sub_145dc27d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c5fb63 = sub_145a73720();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73720(void)
{
    return sub_145a73730();
}

uint64_t sub_145a73730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5fb18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5fb18)), ((uint64_t)(sub_143e52a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43ed0)), ((uint64_t)(sub_142132470)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c5fa65 = sub_145a73790();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73790(void)
{
    return sub_145a737a0();
}

uint64_t sub_145a737a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5fa18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5fa18)), ((uint64_t)(sub_143e52a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52aa0)), ((uint64_t)(sub_143e52ad0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
