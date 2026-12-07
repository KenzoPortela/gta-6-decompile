#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a147d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03c0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ee20.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d40.h"
#include "americas/src/sub_story/game/animation/animation_142bb10a0.h"
#include "americas/src/sub_story/game/system/system_143b1c8f0.h"
#include "americas/src/sub_story/game/stats/stats_143b790e0.h"
#include "americas/src/sub_story/game/stats/stats_143b790f0.h"
#include "americas/src/sub_story/game/stats/stats_143b79110.h"
#include "americas/src/sub_story/game/stats/stats_143b792c0.h"
#include "americas/src/sub_story/game/stats/stats_143b792d0.h"
#include "americas/src/sub_story/game/stats/stats_143b79300.h"
#include "americas/src/sub_story/game/stats/stats_143b79310.h"
#include "americas/src/sub_story/game/stats/stats_143b79320.h"
#include "americas/src/sub_story/game/stats/stats_143b79350.h"
#include "americas/src/sub_story/game/stats/stats_143b79360.h"
#include "americas/src/sub_story/game/stats/stats_143b793a0.h"
#include "americas/src/sub_story/game/stats/stats_143b79440.h"
#include "americas/src/sub_story/game/stats/stats_143b79450.h"
#include "americas/src/sub_story/game/stats/stats_143b79480.h"
#include "americas/src/sub_story/game/stats/stats_143b79490.h"
#include "americas/src/sub_story/game/stats/stats_143b794f0.h"
#include "americas/src/sub_story/game/stats/stats_143b79500.h"
#include "americas/src/sub_story/game/network/network_145da3050.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_145a147d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15e30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15e30)), ((uint64_t)(sub_143b790e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249f200)), ((uint64_t)(sub_143b790f0)), ((uint64_t)(sub_143b79110)));
        *(uint64_u *)&g_146c15d99 = sub_145a14840();
        *(uint64_u *)&g_146c15df5 = sub_145a14850();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14840(void)
{
    return sub_145a14860();
}

uint64_t sub_145a14850(void)
{
    return sub_145a148d0();
}

uint64_t sub_145a14860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15b80)), ((uint64_t)(sub_143b79310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_143b79320)));
        *(uint64_u *)&g_146c15ad5 = sub_145a148c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a148c0(void)
{
    return sub_145a14990();
}

uint64_t sub_145a148d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15d50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15d50)), ((uint64_t)(sub_143b792c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143b792d0)));
        *(uint64_u *)&g_146c15cce = sub_145a14930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14930(void)
{
    return sub_145a14940();
}

uint64_t sub_145a14940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15c50)), ((uint64_t)(sub_143b79300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_142bb10a0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15a60)), ((uint64_t)(sub_143b79350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b79360)), ((uint64_t)(sub_145da3050)), ((uint64_t)(sub_143b793a0)));
        *(uint64_u *)&g_146c15989 = sub_145a14a00();
        *(uint64_u *)&g_146c15a25 = sub_145a14a10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14a00(void)
{
    return sub_145a14a70();
}

uint64_t sub_145a14a10(void)
{
    return sub_145a14a20();
}

uint64_t sub_145a14a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15940)), ((uint64_t)(sub_143b79440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b79450)), ((uint64_t)(sub_143b1c8f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c158e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c158e0)), ((uint64_t)(sub_143b79480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f240)), ((uint64_t)(sub_141fd03c0)), ((uint64_t)(sub_143b79490)));
        *(uint64_u *)&g_146c15864 = sub_145a14ad0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a14ad0(void)
{
    return sub_145a14ae0();
}

uint64_t sub_145a14ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c157e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c157e0)), ((uint64_t)(sub_143b794f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b79500)), ((uint64_t)(sub_142993d40)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146c1577b = sub_140435740();
    }
    return (uint64_t)v1;
}
