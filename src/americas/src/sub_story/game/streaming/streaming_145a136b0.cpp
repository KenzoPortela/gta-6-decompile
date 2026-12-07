#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a136b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbde60.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/script/script_142891450.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429c9970.h"
#include "americas/src/sub_story/game/script/script_1429ca7c0.h"
#include "americas/src/sub_story/game/script/script_1429ca7d0.h"
#include "americas/src/sub_story/game/peds/peds_1429cb130.h"
#include "americas/src/sub_story/game/peds/peds_1429cb1b0.h"
#include "americas/src/sub_story/game/peds/peds_1429cb1c0.h"
#include "americas/src/sub_story/game/peds/peds_1429cb1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb210.h"
#include "americas/src/sub_story/game/peds/peds_1429cb220.h"
#include "americas/src/sub_story/game/system/system_1429cb230.h"
#include "americas/src/sub_story/game/network/network_1429cb260.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb270.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb2a0.h"

uint64_t sub_145a136b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961298)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9970)), ((uint64_t)(sub_1429c99a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14696125f = sub_145a13720();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13720(void)
{
    return sub_145a13730();
}

uint64_t sub_145a13730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695e7a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695e7a0)), ((uint64_t)(sub_1429ca7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca7d0)), ((uint64_t)(sub_1429ca800)), ((uint64_t)(sub_142891450)));
        *(uint64_u *)&g_14695e455 = sub_145a137d0();
        *(uint64_u *)&g_14695e4f1 = sub_145a137e0();
        *(uint64_u *)&g_14695e58d = sub_145a137f0();
        *(uint64_u *)&g_14695e629 = sub_145a13800();
        *(uint64_u *)&g_14695e6c5 = sub_145a13810();
        *(uint64_u *)&g_14695e761 = sub_145a13820();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a137d0(void)
{
    return sub_145a13830();
}

uint64_t sub_145a137e0(void)
{
    return sub_145a13880();
}

uint64_t sub_145a137f0(void)
{
    return sub_145a138d0();
}

uint64_t sub_145a13800(void)
{
    return sub_145a13920();
}

uint64_t sub_145a13810(void)
{
    return sub_145a13970();
}

uint64_t sub_145a13820(void)
{
    return sub_145a139c0();
}

uint64_t sub_145a13830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469595e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469595e8)), ((uint64_t)(sub_1429cb260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb270)), ((uint64_t)(sub_1429cb2a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146959738));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146959738)), ((uint64_t)(sub_1429cb220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb230)), ((uint64_t)(sub_141fbde60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a138d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146959800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146959800)), ((uint64_t)(sub_1429cb1d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb1e0)), ((uint64_t)(sub_1429cb210)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146959888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146959888)), ((uint64_t)(sub_1429cb1c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146959910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146959910)), ((uint64_t)(sub_1429cb1b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a139c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146959b10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146959b10)), ((uint64_t)(sub_1429cb130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
