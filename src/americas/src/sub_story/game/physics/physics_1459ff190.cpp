#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff190.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/system/system_1404dde50.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932b70.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143789150.h"
#include "americas/src/sub_story/game/renderer/renderer_1437891b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143789200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143789210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437893b0.h"
#include "americas/src/sub_story/game/network/network_1457dc4f0.h"
#include "americas/src/sub_story/game/network/network_1457dc500.h"
#include "americas/src/sub_story/game/audio/audio_1458bcd00.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93930.h"
#include "americas/src/sub_story/game/camera/camera_145eef5f0.h"

uint64_t sub_1459ff190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5a50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5a50)), ((uint64_t)(sub_145eef5f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143789150)), ((uint64_t)(sub_1437891b0)), ((uint64_t)(sub_1437810b0)));
        *(uint64_u *)&g_146bc59cf = sub_1459ff1f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ff1f0(void)
{
    return sub_1459ff200();
}

uint64_t sub_1459ff200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5960)), ((uint64_t)(sub_1457dc4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d93930)), ((uint64_t)(sub_143789210)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bc58e3 = sub_1459ff270();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ff270());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ff270(void)
{
    return sub_1459ff280();
}

uint64_t sub_1459ff280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5890)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141932b70)), ((uint64_t)(sub_1437893b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bc57f8 = sub_140435740();
        *(uint64_u *)&g_146bc5854 = sub_1458bcd00();
    }
    return (uint64_t)v1;
}
