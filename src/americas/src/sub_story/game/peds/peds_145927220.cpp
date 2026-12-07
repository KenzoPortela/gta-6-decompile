#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145927220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/system/system_140a647d0.h"
#include "americas/src/sub_story/game/script/script_140a64860.h"
#include "americas/src/sub_story/game/audio/audio_140a648c0.h"
#include "americas/src/sub_story/game/audio/audio_140a64970.h"
#include "americas/src/sub_story/game/audio/audio_140a64990.h"
#include "americas/src/sub_story/game/audio/audio_140a649a0.h"
#include "americas/src/sub_story/game/audio/audio_140a649b0.h"
#include "americas/src/sub_story/game/audio/audio_140a64a00.h"
#include "americas/src/sub_story/game/audio/audio_140a64a70.h"
#include "americas/src/sub_story/game/audio/audio_140a64aa0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b98d0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141713bb0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/task/ai_141743c90.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/network/network_141909d00.h"
#include "americas/src/sub_story/game/system/system_14193eea0.h"
#include "americas/src/sub_story/game/script/script_1419713b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197caf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c7e0.h"
#include "americas/src/sub_story/game/network/network_141a508e0.h"
#include "americas/src/sub_story/game/audio/audio_141a9afd0.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/system/system_141f7af20.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0410.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0420.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/stats/stats_141fedaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0f00.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/animation/animation_14213fb50.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/camera/camera_142c23770.h"
#include "americas/src/sub_story/game/camera/camera_142c238f0.h"
#include "americas/src/sub_story/game/scene/scene_142c24a90.h"
#include "americas/src/sub_story/game/scene/scene_142c24ac0.h"
#include "americas/src/sub_story/game/system/system_142c24ad0.h"
#include "americas/src/sub_story/game/system/system_142c24ae0.h"
#include "americas/src/sub_story/game/system/system_142c24af0.h"
#include "americas/src/sub_story/game/system/system_142c24c40.h"
#include "americas/src/sub_story/game/system/system_142c24c50.h"
#include "americas/src/sub_story/game/system/system_142c24cf0.h"
#include "americas/src/sub_story/game/network/network_142c24d00.h"
#include "americas/src/sub_story/game/network/network_142c24d30.h"
#include "americas/src/sub_story/game/network/network_142c24e80.h"
#include "americas/src/sub_story/game/network/network_142c24e90.h"
#include "americas/src/sub_story/game/network/network_142c24ec0.h"
#include "americas/src/sub_story/game/stats/stats_142c24f20.h"
#include "americas/src/sub_story/game/stats/stats_142c24f30.h"
#include "americas/src/sub_story/game/peds/peds_142c25010.h"
#include "americas/src/sub_story/game/renderer/renderer_142c28500.h"
#include "americas/src/sub_story/game/renderer/renderer_142c28510.h"
#include "americas/src/sub_story/game/renderer/renderer_142c28520.h"
#include "americas/src/sub_story/game/script/script_142c285e0.h"
#include "americas/src/sub_story/game/script/script_142c285f0.h"
#include "americas/src/sub_story/game/stats/stats_142c286b0.h"
#include "americas/src/sub_story/game/stats/stats_142c286c0.h"
#include "americas/src/sub_story/game/stats/stats_142c286d0.h"
#include "americas/src/sub_story/game/stats/stats_142c28710.h"
#include "americas/src/sub_story/game/stats/stats_142c28740.h"
#include "americas/src/sub_story/game/stats/stats_142c28750.h"
#include "americas/src/sub_story/game/stats/stats_142c287e0.h"
#include "americas/src/sub_story/game/stats/stats_142c287f0.h"
#include "americas/src/sub_story/game/stats/stats_142c28800.h"
#include "americas/src/sub_story/game/stats/stats_142c28810.h"
#include "americas/src/sub_story/game/audio/audio_142c28880.h"
#include "americas/src/sub_story/game/stats/stats_142c288e0.h"
#include "americas/src/sub_story/game/task/ai_142c288f0.h"
#include "americas/src/sub_story/game/stats/stats_142c28920.h"
#include "americas/src/sub_story/game/camera/camera_143048f50.h"
#include "americas/src/sub_story/game/physics/physics_144b843f0.h"
#include "americas/src/sub_story/game/physics/physics_144b84400.h"
#include "americas/src/sub_story/game/task/ai_14576abc0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7120.h"
#include "americas/src/sub_story/game/stats/stats_1457d7150.h"
#include "americas/src/sub_story/game/stats/stats_1457d7190.h"
#include "americas/src/sub_story/game/stats/stats_1457d72d0.h"
#include "americas/src/sub_story/game/stats/stats_1457d72e0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7340.h"
#include "americas/src/sub_story/game/stats/stats_1457d73b0.h"
#include "americas/src/sub_story/game/stats/stats_1457d73c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d74b0.h"
#include "americas/src/sub_story/game/network/network_145817820.h"
#include "americas/src/sub_story/game/text/text_145829a00.h"
#include "americas/src/sub_story/game/stats/stats_145834910.h"
#include "americas/src/sub_story/game/network/network_14585dca0.h"
#include "americas/src/sub_story/game/text/text_1458cb980.h"
#include "americas/src/sub_story/game/peds/peds_1458ea140.h"
#include "americas/src/sub_story/game/audio/audio_1458f6c10.h"
#include "americas/src/sub_story/game/peds/peds_145916df0.h"
#include "americas/src/sub_story/game/animation/animation_145973270.h"
#include "americas/src/sub_story/game/network/network_14597cbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ae30.h"
#include "americas/src/sub_story/game/peds/peds_145cf72d0.h"
#include "americas/src/sub_story/game/peds/peds_145cf73c0.h"
#include "americas/src/sub_story/game/peds/peds_145cf7480.h"
#include "americas/src/sub_story/game/task/ai_145ec5560.h"
#include "americas/src/sub_story/game/task/ai_145ec5570.h"
#include "americas/src/sub_story/game/task/ai_145ec5580.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2350.h"

uint64_t sub_145927220(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dee40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dee40)), ((uint64_t)(sub_145ec5560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24a90)), ((uint64_t)(sub_142c24ac0)), ((uint64_t)(sub_142c24ad0)));
        *(uint64_u *)&g_1469dd947 = sub_145927450();
        *(uint64_u *)&g_1469dda0f = sub_145927460();
        *(uint64_u *)&g_1469ddad7 = sub_145927470();
        *(uint64_u *)&g_1469ddb9f = sub_145927480();
        *(uint64_u *)&g_1469ddc67 = sub_145927490();
        *(uint64_u *)&g_1469ddd2f = sub_1459274a0();
        *(uint64_u *)&g_1469dddf7 = sub_1459274b0();
        *(uint64_u *)&g_1469ddebf = sub_1459274c0();
        *(uint64_u *)&g_1469ddf87 = sub_1459274d0();
        *(uint64_u *)&g_1469de04f = sub_145927410();
        *(uint64_u *)&g_1469de117 = sub_1459274e0();
        *(uint64_u *)&g_1469de1df = sub_1459273f0();
        *(uint64_u *)&g_1469de2a7 = sub_1459274f0();
        *(uint64_u *)&g_1469de36f = sub_1458cb980();
        *(uint64_u *)&g_1469de437 = sub_145927500();
        *(uint64_u *)&g_1469de4ff = sub_145927420();
        *(uint64_u *)&g_1469de5c7 = sub_145927400();
        *(uint64_u *)&g_1469de68f = sub_145927430();
        *(uint64_u *)&g_1469de757 = sub_145927510();
        *(uint64_u *)&g_1469de81f = sub_145927520();
        *(uint64_u *)&g_1469de8e7 = sub_145927530();
        *(uint64_u *)&g_1469de9af = sub_141bfde90();
        *(uint64_u *)&g_1469dea77 = sub_14576abc0();
        *(uint64_u *)&g_1469dec22 = sub_145927540();
        *(uint64_u *)&g_1469decf9 = sub_145927440();
        *(uint64_u *)&g_1469dedc1 = sub_145927440();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145927550(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459273f0(void)
{
    return sub_1459275c0();
}

uint64_t sub_145927400(void)
{
    return sub_145927560();
}

uint64_t sub_145927410(void)
{
    return sub_145927730();
}

uint64_t sub_145927420(void)
{
    return sub_145927630();
}

uint64_t sub_145927430(void)
{
    return sub_1459276d0();
}

uint64_t sub_145927440(void)
{
    return sub_145927680();
}

uint64_t sub_145927450(void)
{
    return sub_145928140();
}

uint64_t sub_145927460(void)
{
    return sub_1459279f0();
}

uint64_t sub_145927470(void)
{
    return sub_145928080();
}

uint64_t sub_145927480(void)
{
    return sub_1459278d0();
}

uint64_t sub_145927490(void)
{
    return sub_145927870();
}

uint64_t sub_1459274a0(void)
{
    return sub_145927ff0();
}

uint64_t sub_1459274b0(void)
{
    return sub_1459277b0();
}

uint64_t sub_1459274c0(void)
{
    return sub_145927810();
}

uint64_t sub_1459274d0(void)
{
    return sub_145927ac0();
}

uint64_t sub_1459274e0(void)
{
    return sub_145927ef0();
}

uint64_t sub_1459274f0(void)
{
    return sub_145927b90();
}

uint64_t sub_145927500(void)
{
    return sub_145927930();
}

uint64_t sub_145927510(void)
{
    return sub_145927c00();
}

uint64_t sub_145927520(void)
{
    return sub_145927cd0();
}

uint64_t sub_145927530(void)
{
    return sub_145927e20();
}

uint64_t sub_145927540(void)
{
    return sub_145927990();
}

void sub_145927550(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145cf72d0;
    return;
}

uint64_t sub_145927560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2ac0)), ((uint64_t)(sub_145ed2350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff0f00)), ((uint64_t)(sub_143048f50)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146aa2a43 = sub_1458ea420();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459275c0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dd2268));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dd2268)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14213fb50)), ((uint64_t)(sub_144b843f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dd208d = sub_1417ac600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145916df0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469db570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469db570)), ((uint64_t)(sub_142c28500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a8ae30)), ((uint64_t)(sub_142c28510)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145927680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dd8a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dd8a8)), ((uint64_t)(sub_145ec5570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7af20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459276d0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dd1f20));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dd1f20)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141909d00)), ((uint64_t)(sub_144b84400)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145916df0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469da1b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469da1b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a3c7e0)), ((uint64_t)(sub_142c28750)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469da05b = sub_1417ac600();
        *(uint64_u *)&g_1469da0b7 = sub_1417ac600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459277b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d9910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d9910)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf7480)), ((uint64_t)(sub_142c28810)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d9c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d9c00)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458f6c10)), ((uint64_t)(sub_142c28800)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469da6c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469da6c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a508e0)), ((uint64_t)(sub_142c286b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459278d0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1469db058));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1469db058)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419713b0)), ((uint64_t)(sub_142c285e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927930(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1469dc4d8));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1469dc4d8)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145834910)), ((uint64_t)(sub_142c24f30)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dd820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dd820)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145973270)), ((uint64_t)(sub_142c24ae0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459279f0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1469d9858));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1469d9858)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a9afd0)), ((uint64_t)(sub_142c28880)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469d96ef = sub_145927a60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927a60(void)
{
    return sub_145927a70();
}

uint64_t sub_145927a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d9540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d9540)), ((uint64_t)(sub_142c288e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c288f0)), ((uint64_t)(sub_141743c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145927ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d9e68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d9e68)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14597cbc0)), ((uint64_t)(sub_142c287e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469d9deb = sub_145927b30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927b30(void)
{
    return sub_145927b40();
}

uint64_t sub_145927b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d9ce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d9ce8)), ((uint64_t)(sub_142c287f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145927b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dc190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dc190)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd0420)), ((uint64_t)(sub_142c25010)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469dc10f = sub_141bfde90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dc838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dc838)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145817820)), ((uint64_t)(sub_142c24ec0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469dc6dd = sub_145927c70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927c70(void)
{
    return sub_145927c80();
}

uint64_t sub_145927c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dc678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dc678)), ((uint64_t)(sub_142c24f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedaf0)), ((uint64_t)(sub_141fd0410)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145927cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dcc40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dcc40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd03d0)), ((uint64_t)(sub_142c24d00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469dcbbe = sub_145927d40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927d40(void)
{
    return sub_145927d50();
}

uint64_t sub_145927d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dcb40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dcb40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24e20)), ((uint64_t)(sub_142c24e60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469dcac7 = sub_145927dc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927dc0(void)
{
    return sub_145927dd0();
}

uint64_t sub_145927dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dca60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dca60)), ((uint64_t)(sub_142c24e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24e90)), ((uint64_t)(sub_1412b98d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145927e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dcdf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dcdf0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf73c0)), ((uint64_t)(sub_142c24c50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469dcd73 = sub_145927e90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927e90(void)
{
    return sub_145927ea0();
}

uint64_t sub_145927ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dcd28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dcd28)), ((uint64_t)(sub_142c24cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab780)), ((uint64_t)(sub_145ec5580)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145927ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469da440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469da440)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14585dca0)), ((uint64_t)(sub_142c286c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469da34b = sub_145927f80();
        *(uint64_u *)&g_1469da3a7 = sub_145927f80();
        *(uint64_u *)&g_1469da403 = sub_145927f80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927f80(void)
{
    return sub_145927f90();
}

uint64_t sub_145927f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469da2f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469da2f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c28710)), ((uint64_t)(sub_142c28740)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145927ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dab80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dab80)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145829a00)), ((uint64_t)(sub_142c285f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469da97a = sub_145928110();
        *(uint64_u *)&g_1469daa70 = sub_1459281e0();
        *(uint64_u *)&g_1469dab0c = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145928080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469db428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469db428)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14197caf0)), ((uint64_t)(sub_142c28520)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469db1ee = sub_145928110();
        *(uint64_u *)&g_1469db24a = sub_145928110();
        *(uint64_u *)&g_1469db346 = sub_1459281e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145928110(void)
{
    return ((uint64_t)(sub_145928120()));
}

struct class_14659e650 *sub_145928120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e1060));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e1060)), ((uint64_t)(sub_1404ddc70)));
    }
    return v1;
}

uint64_t sub_145928140(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1469dd700));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1469dd700)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14193eea0)), ((uint64_t)(sub_142c24af0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469dd1fa = sub_1459281e0();
        *(uint64_u *)&g_1469dd296 = sub_1459281e0();
        *(uint64_u *)&g_1469dd44a = sub_1459281f0();
        *(uint64_u *)&g_1469dd5c5 = sub_145928110();
        *(uint64_u *)&g_1469dd621 = sub_145928110();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459281e0(void)
{
    return sub_145928200();
}

uint64_t sub_1459281f0(void)
{
    return sub_145928320();
}

uint64_t sub_145928200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d9348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d9348)), ((uint64_t)(sub_142c28920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_1469d92e3 = sub_145928260();
    }
    return (uint64_t)v1;
}

uint64_t sub_145928260(void)
{
    return sub_145928270();
}

uint64_t sub_145928270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e15a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e15a0)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_1469e1563 = sub_1459282c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459282c0(void)
{
    return sub_1459282d0();
}

uint64_t sub_1459282d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e1520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e1520)), ((uint64_t)(sub_142c23770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7af20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145928320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dcf20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dcf20)), ((uint64_t)(sub_142c24c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f240)), ((uint64_t)(sub_141fd03c0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_1469dce87 = sub_140435740();
    }
    return (uint64_t)v1;
}
