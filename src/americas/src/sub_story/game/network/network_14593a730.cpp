#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593a730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dbd60.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0360.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/camera/camera_14203f1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f590.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f4a0.h"
#include "americas/src/sub_story/game/audio/audio_143680fa0.h"
#include "americas/src/sub_story/game/audio/audio_143681030.h"

uint64_t sub_14593a730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b74a58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b74a58)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14203f1f0)), ((uint64_t)(sub_143680fa0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b74a1f = sub_14593a7a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1415dbd60());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593a7a0(void)
{
    return sub_14593a7b0();
}

uint64_t sub_14593a7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3e30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e3e30)), ((uint64_t)(sub_142c1f6a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_142c1f6b0)));
        *(uint64_u *)&g_1469e3d99 = sub_14593a820();
        *(uint64_u *)&g_1469e3df5 = sub_14593a820();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593a820(void)
{
    return sub_14593a830();
}

uint64_t sub_14593a830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3d40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e3d40)), ((uint64_t)(sub_142c1f700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd0360)), ((uint64_t)(sub_142c1f710)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469e3c4b = sub_14593a8b0();
        *(uint64_u *)&g_1469e3ca7 = sub_14593a8b0();
        *(uint64_u *)&g_1469e3d03 = sub_14593a8b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593a8b0(void)
{
    return sub_14593a8c0();
}

uint64_t sub_14593a8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3ba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e3ba0)), ((uint64_t)(sub_142c1f720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f590)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
