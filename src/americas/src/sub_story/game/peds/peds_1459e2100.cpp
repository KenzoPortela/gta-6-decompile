#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e2100.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a0160.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/script/script_1429c9d10.h"
#include "americas/src/sub_story/game/script/script_1429c9d50.h"
#include "americas/src/sub_story/game/network/network_1429ca9f0.h"
#include "americas/src/sub_story/game/peds/peds_1429cb060.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb070.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb0a0.h"
#include "americas/src/sub_story/game/peds/peds_1429cb0b0.h"

uint64_t sub_1459e2100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146960f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146960f98)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9d10)), ((uint64_t)(sub_1429c9d50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146960f5f = sub_1459e2170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2170(void)
{
    return sub_1459e2180();
}

uint64_t sub_1459e2180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695d260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695d260)), ((uint64_t)(sub_1429ca9f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_14695d149 = sub_1459e2260();
        *(uint64_u *)&g_14695d1e5 = sub_1459e21f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e21f0(void)
{
    return sub_1459e2200();
}

uint64_t sub_1459e2200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695a168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695a168)), ((uint64_t)(sub_1429cb060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb070)), ((uint64_t)(sub_1429cb0a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14695a09d = sub_1459e2260();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2260(void)
{
    return sub_1459e2270();
}

uint64_t sub_1459e2270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695a040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695a040)), ((uint64_t)(sub_1429cb0b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993150)), ((uint64_t)(sub_1410a0160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
