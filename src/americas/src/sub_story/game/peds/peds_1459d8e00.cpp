#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d8e00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/script/script_142ac5940.h"
#include "americas/src/sub_story/game/script/script_142ac5950.h"
#include "americas/src/sub_story/game/script/script_142ac5960.h"
#include "americas/src/sub_story/game/script/script_142ac5970.h"
#include "americas/src/sub_story/game/script/script_142ac59a0.h"
#include "americas/src/sub_story/game/script/script_142ac59b0.h"
#include "americas/src/sub_story/game/script/script_142ac59c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac59f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac5a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab4f0.h"

uint64_t sub_1459d8e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aad80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aad80)), ((uint64_t)(sub_142ac5940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458ab4f0)), ((uint64_t)(sub_142ac5950)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469aabf3 = sub_1459d8ea0();
        *(uint64_u *)&g_1469aac8f = sub_1459d8e90();
        *(uint64_u *)&g_1469aaceb = sub_1459d8e90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8e90(void)
{
    return sub_1459d8eb0();
}

uint64_t sub_1459d8ea0(void)
{
    return sub_1459d8f70();
}

uint64_t sub_1459d8eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aa9d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aa9d8)), ((uint64_t)(sub_142ac59b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac59c0)), ((uint64_t)(sub_142ac59f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469aa8d5 = sub_1459d8f10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8f10(void)
{
    return sub_1459d8f20();
}

uint64_t sub_1459d8f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aa888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aa888)), ((uint64_t)(sub_142ac5a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aab88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aab88)), ((uint64_t)(sub_142ac5960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5970)), ((uint64_t)(sub_142ac59a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
