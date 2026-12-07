#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fcfe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141642260.h"
#include "americas/src/sub_story/game/peds/peds_141653e40.h"
#include "americas/src/sub_story/game/script/script_1416a3fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7c60.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe7610.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a01d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f590.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef4f20.h"
#include "americas/src/sub_story/game/task/ai_142ef4fc0.h"
#include "americas/src/sub_story/game/stats/stats_142efb610.h"
#include "americas/src/sub_story/game/stats/stats_142efb620.h"
#include "americas/src/sub_story/game/stats/stats_142efb630.h"
#include "americas/src/sub_story/game/stats/stats_142efb640.h"
#include "americas/src/sub_story/game/stats/stats_142efb650.h"
#include "americas/src/sub_story/game/stats/stats_142efb690.h"
#include "americas/src/sub_story/game/stats/stats_142efb6a0.h"
#include "americas/src/sub_story/game/stats/stats_142efb6b0.h"
#include "americas/src/sub_story/game/stats/stats_142efb750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb880.h"
#include "americas/src/sub_story/game/audio/audio_14580fc10.h"
#include "americas/src/sub_story/game/network/network_14583bb30.h"
#include "americas/src/sub_story/game/text/text_1458cbea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"
#include "americas/src/sub_story/game/scene/scene_145ecf690.h"
#include "americas/src/sub_story/game/scene/scene_145ecf960.h"

uint64_t sub_1459fcfe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a71490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a71490)), ((uint64_t)(sub_145ecf690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142ef4f20)));
        *(uint64_u *)&g_146a71375 = sub_1459fd050();
        *(uint64_u *)&g_146a71415 = sub_1459fd060();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd050(void)
{
    return sub_1459fd540();
}

uint64_t sub_1459fd060(void)
{
    return sub_1459fd070();
}

uint64_t sub_1459fd070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a712e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a712e8)), ((uint64_t)(sub_142ef5ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef5bb0)), ((uint64_t)(sub_141653e40)), ((uint64_t)(sub_142ef5be0)));
        *(uint64_u *)&g_146a710a9 = sub_1459fd0f0();
        *(uint64_u *)&g_146a7112d = sub_141642260();
        *(uint64_u *)&g_146a711cd = sub_1459fd100();
        *(uint64_u *)&g_146a71269 = sub_1459fd110();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd0f0(void)
{
    return sub_1459fd320();
}

uint64_t sub_1459fd100(void)
{
    return sub_1459fd170();
}

uint64_t sub_1459fd110(void)
{
    return sub_1459fd120();
}

uint64_t sub_1459fd120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6c8f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6c8f8)), ((uint64_t)(sub_142efb690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f590)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6c860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6c860)), ((uint64_t)(sub_142efb6a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_142efb6b0)));
        *(uint64_u *)&g_146a6c7e5 = sub_1459fd1d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd1d0(void)
{
    return sub_1459fd1e0();
}

uint64_t sub_1459fd1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6c768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6c768)), ((uint64_t)(sub_142efb750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142efb760)), ((uint64_t)(sub_1417c7c60)), ((uint64_t)(sub_142efb790)));
        *(uint64_u *)&g_146a6c693 = sub_1459fd2c0();
        *(uint64_u *)&g_146a6c6ef = sub_1459fd250();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd250(void)
{
    return sub_1459fd260();
}

uint64_t sub_1459fd260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6c5c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6c5c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142efb800)), ((uint64_t)(sub_145ecf960)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459fd2c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd2c0(void)
{
    return sub_1459fd2d0();
}

uint64_t sub_1459fd2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6c570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6c570)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142efb850)), ((uint64_t)(sub_142efb880)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a70f80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a70f80)), ((uint64_t)(sub_142ef5bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe7610)), ((uint64_t)(sub_142ef5c00)), ((uint64_t)(sub_142ef5c40)));
        *(uint64_u *)&g_146a708bf = sub_1459fd3a0();
        *(uint64_u *)&g_146a70987 = sub_1459fd3b0();
        *(uint64_u *)&g_146a70eff = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd3a0(void)
{
    return sub_1459fd3c0();
}

uint64_t sub_1459fd3b0(void)
{
    return sub_1459fd480();
}

uint64_t sub_1459fd3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6cb18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6cb18)), ((uint64_t)(sub_142efb630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146a6ca9f = sub_1459fd420();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd420(void)
{
    return sub_1459fd430();
}

uint64_t sub_1459fd430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6ca50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6ca50)), ((uint64_t)(sub_142efb640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142efb650)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6cc28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6cc28)), ((uint64_t)(sub_142efb610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146a6cbaf = sub_1459fd4e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd4e0(void)
{
    return sub_1459fd4f0();
}

uint64_t sub_1459fd4f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6cb68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6cb68)), ((uint64_t)(sub_142efb620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a707d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a707d8)), ((uint64_t)(sub_142ef5c50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef5c60)), ((uint64_t)(sub_14583bb30)), ((uint64_t)(sub_142ef5c90)));
        *(uint64_u *)&g_146a703b9 = sub_1459fd5e0();
        *(uint64_u *)&g_146a70415 = sub_1459fd5f0();
        *(uint64_u *)&g_146a70501 = sub_1459fd600();
        *(uint64_u *)&g_146a705c9 = sub_141642260();
        *(uint64_u *)&g_146a70691 = sub_140435740();
        *(uint64_u *)&g_146a70759 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd5e0(void)
{
    return sub_1459fd660();
}

uint64_t sub_1459fd5f0(void)
{
    return sub_1459fd610();
}

uint64_t sub_1459fd600(void)
{
    return sub_1459fd6b0();
}

uint64_t sub_1459fd610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6fce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6fce8)), ((uint64_t)(sub_142ef5cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6fdc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6fdc8)), ((uint64_t)(sub_142ef5ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960060)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd6b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6fc58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6fc58)), ((uint64_t)(sub_142ef5cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef5cd0)), ((uint64_t)(sub_1416a3fa0)), ((uint64_t)(sub_142ef5d00)));
        *(uint64_u *)&g_146a6fb43 = sub_14580fc10();
        *(uint64_u *)&g_146a6fbdf = sub_1459fd720();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fd720(void)
{
    return sub_1459fd730();
}

uint64_t sub_1459fd730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6fa10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6fa10)), ((uint64_t)(sub_142ef5d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a01d0)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_142ef5d20)));
        *(uint64_u *)&g_146a6f91b = sub_140435740();
        *(uint64_u *)&g_146a6f977 = sub_140435740();
        *(uint64_u *)&g_146a6f9d3 = sub_141642260();
    }
    return (uint64_t)v1;
}
