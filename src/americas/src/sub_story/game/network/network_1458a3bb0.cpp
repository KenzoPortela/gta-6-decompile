#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a3bb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14194e140.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/control/control_1422f8e00.h"
#include "americas/src/sub_story/game/control/control_1422f91e0.h"
#include "americas/src/sub_story/game/control/control_142329340.h"
#include "americas/src/sub_story/game/control/control_1423293e0.h"
#include "americas/src/sub_story/game/peds/peds_1457c3dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb310.h"
#include "americas/src/sub_story/game/network/network_1457dc4f0.h"
#include "americas/src/sub_story/game/network/network_1457dc530.h"

uint64_t sub_1458a3bb0(void)
{
    return sub_1458a3ca0();
}

uint64_t sub_1458a3bc0(void)
{
    return sub_1458a3be0();
}

uint64_t sub_1458a3bd0(void)
{
    return sub_1458a3c50();
}

uint64_t sub_1458a3be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685aca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685aca0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6b590)), ((uint64_t)(sub_1422f8e00)), ((uint64_t)(sub_14224e6e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a3c40());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a3c40(void)
{
    return sub_1458a3d60();
}

uint64_t sub_1458a3c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685abb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685abb0)), ((uint64_t)(sub_1422f91e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a3ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869108)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14194e140)), ((uint64_t)(sub_142329340)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_146869093 = sub_1457cb310();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a3d10());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a3d10(void)
{
    return sub_1458a3d20();
}

uint64_t sub_1458a3d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685ab38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685ab38)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c3dd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a3d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685ad00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685ad00)), ((uint64_t)(sub_1457dc4f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c3dd0());
    }
    return (uint64_t)v1;
}
