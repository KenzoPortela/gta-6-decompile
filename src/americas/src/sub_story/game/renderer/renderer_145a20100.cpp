#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20100.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429c9bf0.h"
#include "americas/src/sub_story/game/script/script_1429c9c40.h"
#include "americas/src/sub_story/game/network/network_1429ca8d0.h"
#include "americas/src/sub_story/game/peds/peds_1429cb040.h"
#include "americas/src/sub_story/game/network/network_1429cb4d0.h"
#include "americas/src/sub_story/game/physics/physics_1429cb4e0.h"
#include "americas/src/sub_story/game/network/network_1429cb510.h"
#include "americas/src/sub_story/game/network/network_1429cb520.h"
#include "americas/src/sub_story/game/network/network_1429cb530.h"
#include "americas/src/sub_story/game/network/network_1429cb560.h"

uint64_t sub_145a20100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961098)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9bf0)), ((uint64_t)(sub_1429c9c40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14696105f = sub_145a20170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20170(void)
{
    return sub_145a20180();
}

uint64_t sub_145a20180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695d8b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695d8b0)), ((uint64_t)(sub_1429ca8d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
        *(uint64_u *)&g_14695d661 = sub_145a20200();
        *(uint64_u *)&g_14695d6fd = sub_145a20210();
        *(uint64_u *)&g_14695d799 = sub_145a20220();
        *(uint64_u *)&g_14695d835 = sub_145a20230();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20200(void)
{
    return sub_145a20240();
}

uint64_t sub_145a20210(void)
{
    return sub_145a20290();
}

uint64_t sub_145a20220(void)
{
    return sub_145a202e0();
}

uint64_t sub_145a20230(void)
{
    return sub_145a20330();
}

uint64_t sub_145a20240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957f78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957f78)), ((uint64_t)(sub_1429cb520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb530)), ((uint64_t)(sub_1429cb560)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146958150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146958150)), ((uint64_t)(sub_1429cb510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb4e0)), ((uint64_t)(sub_141ff0ef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a202e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146958328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146958328)), ((uint64_t)(sub_1429cb4d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb4e0)), ((uint64_t)(sub_141ff0ef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695a280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695a280)), ((uint64_t)(sub_1429cb040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
