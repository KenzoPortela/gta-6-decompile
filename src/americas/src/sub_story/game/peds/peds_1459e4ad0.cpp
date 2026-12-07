#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e4ad0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14135e450.h"
#include "americas/src/sub_story/game/network/network_141912240.h"
#include "americas/src/sub_story/game/network/network_141a35880.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/task/ai_142dd2870.h"
#include "americas/src/sub_story/game/task/ai_142dd2880.h"
#include "americas/src/sub_story/game/task/ai_142dd28b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

uint64_t sub_1459e4ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a26428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a26428)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d100b0)), ((uint64_t)(sub_145d100e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a26294 = sub_1459e4b50();
        *(uint64_u *)&g_146a26334 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a35880());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4b50(void)
{
    return sub_1459e4b60();
}

uint64_t sub_1459e4b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a25e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a25e78)), ((uint64_t)(sub_142dd2870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2880)), ((uint64_t)(sub_141912240)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459e4bc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4bc0(void)
{
    return sub_1459e4bd0();
}

uint64_t sub_1459e4bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a25dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a25dc0)), ((uint64_t)(sub_142dd28b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993150)), ((uint64_t)(sub_145d10130)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
