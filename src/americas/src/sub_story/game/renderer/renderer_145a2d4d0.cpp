#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d4d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/audio/audio_1429c9790.h"
#include "americas/src/sub_story/game/audio/audio_1429c97e0.h"
#include "americas/src/sub_story/game/script/script_1429ca6d0.h"
#include "americas/src/sub_story/game/network/network_1429cb880.h"
#include "americas/src/sub_story/game/network/network_1429cb890.h"
#include "americas/src/sub_story/game/network/network_1429cb8a0.h"

uint64_t sub_145a2d4d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961418)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9790)), ((uint64_t)(sub_1429c97e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469613df = sub_145a2d540();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2d540(void)
{
    return sub_145a2d550();
}

uint64_t sub_145a2d550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695f028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695f028)), ((uint64_t)(sub_1429ca6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1424a2300)));
        *(uint64_u *)&g_14695ee77 = sub_145a2d5d0();
        *(uint64_u *)&g_14695ef13 = sub_145a2d5e0();
        *(uint64_u *)&g_14695efaf = sub_145a2d5f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2d5d0(void)
{
    return sub_145a2d600();
}

uint64_t sub_145a2d5e0(void)
{
    return sub_145a2d650();
}

uint64_t sub_145a2d5f0(void)
{
    return sub_145a2d6a0();
}

uint64_t sub_145a2d600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956d40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956d40)), ((uint64_t)(sub_1429cb8a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2d650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956d90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956d90)), ((uint64_t)(sub_1429cb890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2d6a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956de0)), ((uint64_t)(sub_1429cb880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
