#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20880.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fb30e0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/system/system_1428c6390.h"
#include "americas/src/sub_story/game/audio/audio_1429c95f0.h"
#include "americas/src/sub_story/game/audio/audio_1429c9650.h"
#include "americas/src/sub_story/game/script/script_1429ca620.h"
#include "americas/src/sub_story/game/script/script_1429ca630.h"
#include "americas/src/sub_story/game/script/script_1429ca680.h"
#include "americas/src/sub_story/game/network/network_1429cb450.h"
#include "americas/src/sub_story/game/network/network_1429cb460.h"
#include "americas/src/sub_story/game/network/network_1429cb470.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb480.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb4b0.h"
#include "americas/src/sub_story/game/network/network_1429cb4c0.h"

uint64_t sub_145a20880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961598)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c95f0)), ((uint64_t)(sub_1429c9650)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14696155f = sub_145a208f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a208f0(void)
{
    return sub_145a20900();
}

uint64_t sub_145a20900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695f6a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695f6a0)), ((uint64_t)(sub_1429ca620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca630)), ((uint64_t)(sub_1429ca680)), ((uint64_t)(sub_1424a2300)));
        *(uint64_u *)&g_14695f48d = sub_145a20980();
        *(uint64_u *)&g_14695f529 = sub_145a20990();
        *(uint64_u *)&g_14695f5c5 = sub_145a209a0();
        *(uint64_u *)&g_14695f661 = sub_145a209b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20980(void)
{
    return sub_145a209c0();
}

uint64_t sub_145a20990(void)
{
    return sub_145a20a10();
}

uint64_t sub_145a209a0(void)
{
    return sub_145a20a60();
}

uint64_t sub_145a209b0(void)
{
    return sub_145a20ab0();
}

uint64_t sub_145a209c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146958420));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146958420)), ((uint64_t)(sub_1429cb4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146958618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146958618)), ((uint64_t)(sub_1429cb470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb480)), ((uint64_t)(sub_1429cb4b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146958710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146958710)), ((uint64_t)(sub_1429cb460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469587a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469587a0)), ((uint64_t)(sub_1429cb450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6390)), ((uint64_t)(sub_141fb30e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
