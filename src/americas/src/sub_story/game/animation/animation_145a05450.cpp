#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a05450.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/scene/scene_142e0ccc0.h"
#include "americas/src/sub_story/game/text/text_142e0ccd0.h"
#include "americas/src/sub_story/game/text/text_142e0cd00.h"
#include "americas/src/sub_story/game/scene/scene_142e0cd10.h"
#include "americas/src/sub_story/game/scene/scene_142e0cd20.h"
#include "americas/src/sub_story/game/scene/scene_142e0cd50.h"
#include "americas/src/sub_story/game/scene/scene_142e0cd60.h"
#include "americas/src/sub_story/game/text/text_142e0cd70.h"
#include "americas/src/sub_story/game/text/text_142e0cda0.h"
#include "americas/src/sub_story/game/scene/scene_142e0cdb0.h"
#include "americas/src/sub_story/game/text/text_142e0cdc0.h"
#include "americas/src/sub_story/game/text/text_142e0cdf0.h"
#include "americas/src/sub_story/game/scene/scene_142e0ce00.h"
#include "americas/src/sub_story/game/text/text_142e0ce10.h"
#include "americas/src/sub_story/game/text/text_142e0ce40.h"
#include "americas/src/sub_story/game/scene/scene_142e0ce50.h"
#include "americas/src/sub_story/game/text/text_142e0ce60.h"
#include "americas/src/sub_story/game/text/text_142e0ce90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cea0.h"
#include "americas/src/sub_story/game/text/text_142e0ceb0.h"
#include "americas/src/sub_story/game/text/text_142e0cee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cef0.h"
#include "americas/src/sub_story/game/text/text_142e0cf00.h"
#include "americas/src/sub_story/game/text/text_142e0cf30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cf40.h"
#include "americas/src/sub_story/game/text/text_142e0cf50.h"
#include "americas/src/sub_story/game/text/text_142e0cf80.h"
#include "americas/src/sub_story/game/text/text_142e0cf90.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/text/text_145819050.h"
#include "americas/src/sub_story/game/text/text_1458ce1f0.h"

uint64_t sub_145a05450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34958));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34958)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458ce1f0)), ((uint64_t)(sub_142e0cf90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a34809 = sub_145a054e0();
        *(uint64_u *)&g_146a34865 = sub_145a054f0();
        *(uint64_u *)&g_146a348c1 = sub_145a05500();
        *(uint64_u *)&g_146a3491d = sub_145a05510();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a054e0(void)
{
    return sub_145a05520();
}

uint64_t sub_145a054f0(void)
{
    return sub_145a05570();
}

uint64_t sub_145a05500(void)
{
    return sub_145a055c0();
}

uint64_t sub_145a05510(void)
{
    return sub_145a05680();
}

uint64_t sub_145a05520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34b00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34b00)), ((uint64_t)(sub_142e0cf40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0cf50)), ((uint64_t)(sub_142e0cf80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34bc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34bc0)), ((uint64_t)(sub_142e0cef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0cf00)), ((uint64_t)(sub_142e0cf30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a055c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34d00)), ((uint64_t)(sub_142e0ce50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0ce60)), ((uint64_t)(sub_142e0ce90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a34cc1 = sub_145a05620();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05620(void)
{
    return sub_145a05630();
}

uint64_t sub_145a05630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34c48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34c48)), ((uint64_t)(sub_142e0cea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0ceb0)), ((uint64_t)(sub_142e0cee0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a35140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a35140)), ((uint64_t)(sub_142e0ccc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0ccd0)), ((uint64_t)(sub_142e0cd00)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a34ff3 = sub_145a05700();
        *(uint64_u *)&g_146a3504f = sub_145a05710();
        *(uint64_u *)&g_146a350ab = sub_145a05720();
        *(uint64_u *)&g_146a35107 = sub_145a05730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05700(void)
{
    return sub_145a05740();
}

uint64_t sub_145a05710(void)
{
    return sub_145a05790();
}

uint64_t sub_145a05720(void)
{
    return sub_145a057e0();
}

uint64_t sub_145a05730(void)
{
    return sub_145a05830();
}

uint64_t sub_145a05740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34db0)), ((uint64_t)(sub_142e0ce00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0ce10)), ((uint64_t)(sub_142e0ce40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34e38)), ((uint64_t)(sub_142e0cdb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0cdc0)), ((uint64_t)(sub_142e0cdf0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a057e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34ec0)), ((uint64_t)(sub_142e0cd60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0cd70)), ((uint64_t)(sub_142e0cda0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34f70)), ((uint64_t)(sub_142e0cd10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0cd20)), ((uint64_t)(sub_142e0cd50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
