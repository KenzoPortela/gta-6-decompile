#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a7dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c60.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/text/text_1423886c0.h"
#include "americas/src/sub_story/game/text/text_1423886d0.h"
#include "americas/src/sub_story/game/text/text_142388760.h"
#include "americas/src/sub_story/game/text/text_142388aa0.h"
#include "americas/src/sub_story/game/scene/scene_142389480.h"
#include "americas/src/sub_story/game/scene/scene_1423894b0.h"
#include "americas/src/sub_story/game/audio/audio_1458a7f00.h"

uint64_t sub_1458a7dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687afa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687afa0)), ((uint64_t)(class_1461cc460__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423886d0)), ((uint64_t)(sub_142388720)), ((uint64_t)(sub_142388760)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a7e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a7e30(void)
{
    return sub_1458a7e40();
}

uint64_t sub_1458a7e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b0a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b0a8)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_14687b03d = sub_1417b1c60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a7e90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a7e90(void)
{
    return sub_1458a7ea0();
}

uint64_t sub_1458a7ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687a6b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687a6b8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142389480)), ((uint64_t)(sub_1423894b0)), ((uint64_t)(sub_14224e6e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a7f00());
    }
    return (uint64_t)v1;
}
