#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14589c9f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/audio/audio_14207a500.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/scene/scene_14277a170.h"
#include "americas/src/sub_story/game/audio/audio_143b622a0.h"
#include "americas/src/sub_story/game/audio/audio_143b624a0.h"
#include "americas/src/sub_story/game/audio/audio_143b624e0.h"
#include "americas/src/sub_story/game/audio/audio_143b624f0.h"
#include "americas/src/sub_story/game/camera/camera_143b62560.h"
#include "americas/src/sub_story/game/camera/camera_143b62570.h"
#include "americas/src/sub_story/game/camera/camera_143b625c0.h"

uint64_t sub_14589c9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c100f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c100f8)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207a500)), ((uint64_t)(sub_143b622a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c1007b = sub_14589ca70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589ca60());
    }
    return (uint64_t)v1;
}

uint64_t sub_14589ca60(void)
{
    return sub_14589ca80();
}

uint64_t sub_14589ca70(void)
{
    return sub_14589cb60();
}

uint64_t sub_14589ca80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0ff48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0ff48)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b624f0)), ((uint64_t)(sub_143b62520)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589cae0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14589cae0(void)
{
    return sub_14589caf0();
}

uint64_t sub_14589caf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0fea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0fea0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b62570)), ((uint64_t)(sub_143b625a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(160), (uint64_t)(sub_140c10490));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14589cb60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c10028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c10028)), ((uint64_t)(sub_143b624e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277a170)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(160), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
