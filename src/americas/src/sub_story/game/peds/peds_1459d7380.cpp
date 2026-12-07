#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d7380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06620.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/physics/physics_141249b40.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14141dfb0.h"
#include "americas/src/sub_story/game/peds/peds_1414aaf50.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/scene/scene_1439cff80.h"
#include "americas/src/sub_story/game/scene/scene_1439cff90.h"
#include "americas/src/sub_story/game/scene/scene_1439cffc0.h"
#include "americas/src/sub_story/game/scene/scene_1439cffe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439cfff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0030.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0050.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0060.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d00b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d00e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d00f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0180.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0190.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d01e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0210.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0220.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0270.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d02b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d02c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0300.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0370.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0380.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7420.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a6980.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5a90.h"

uint64_t sub_1459d7380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be5d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be5d70)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cf4a0)), ((uint64_t)(sub_1439cf4d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146be59d7 = sub_1459d7410();
        *(uint64_u *)&g_146be5a9b = sub_1459a6a50();
        *(uint64_u *)&g_146be5b63 = sub_1459d7420();
        *(uint64_u *)&g_146be5c2b = sub_1459d7430();
        *(uint64_u *)&g_146be5cf3 = sub_1459d7440();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7410(void)
{
    return sub_1459d7580();
}

uint64_t sub_1459d7420(void)
{
    return sub_1459d74a0();
}

uint64_t sub_1459d7430(void)
{
    return sub_1459d7510();
}

uint64_t sub_1459d7440(void)
{
    return sub_1459d7450();
}

uint64_t sub_1459d7450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be5760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be5760)), ((uint64_t)(sub_1439cf4e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cf4f0)), ((uint64_t)(sub_145ef5a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d74a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be5680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be5680)), ((uint64_t)(sub_1439cf530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(96), (uint64_t)(sub_14222fd30));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be5710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be5710)), ((uint64_t)(sub_1439cf520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(64), (uint64_t)(sub_14222fd30));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be3bd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be3bd8)), ((uint64_t)(sub_1439cfbe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1414aaf50)), ((uint64_t)(sub_1439cfbf0)), ((uint64_t)(sub_1439cfc00)));
        *(uint64_u *)&g_146be39ce = sub_1459d7640();
        *(uint64_u *)&g_146be3a2a = sub_1459d7650();
        *(uint64_u *)&g_146be3a86 = sub_1459d7660();
        *(uint64_u *)&g_146be3ae2 = sub_1459d7630();
        *(uint64_u *)&g_146be3b3e = sub_1459d7630();
        *(uint64_u *)&g_146be3b9a = sub_1459d7630();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7630(void)
{
    return sub_1459d7670();
}

uint64_t sub_1459d7640(void)
{
    return sub_1459d7790();
}

uint64_t sub_1459d7650(void)
{
    return sub_1459d7880();
}

uint64_t sub_1459d7660(void)
{
    return sub_1459d7db0();
}

uint64_t sub_1459d7670(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be3838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be3838)), ((uint64_t)(sub_1439cfc10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140e06620)), ((uint64_t)(sub_1439cfc20)), ((uint64_t)(sub_1439cfc30)));
        *(uint64_u *)&g_146be36a7 = sub_1459d7750();
        *(uint64_u *)&g_146be3703 = sub_1459d7760();
        *(uint64_u *)&g_146be375f = sub_1459d7740();
        *(uint64_u *)&g_146be37bb = sub_1459d7770();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_1459d7780(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7740(void)
{
    return sub_1459d7c80();
}

uint64_t sub_1459d7750(void)
{
    return sub_1459d77e0();
}

uint64_t sub_1459d7760(void)
{
    return sub_1459d79c0();
}

uint64_t sub_1459d7770(void)
{
    return sub_1459d7830();
}

void sub_1459d7780(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1439cfce0;
    return;
}

uint64_t sub_1459d7790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be23b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be23b8)), ((uint64_t)(sub_1439d02b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d02c0)), ((uint64_t)(sub_1439d0300)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d77e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be2578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be2578)), ((uint64_t)(sub_1439d0210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d0220)), ((uint64_t)(sub_1439d0270)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be4768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be4768)), ((uint64_t)(sub_1439cf920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cf930)), ((uint64_t)(sub_1439cf960)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be2770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be2770)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d0190)), ((uint64_t)(sub_1439d01e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146be2695 = sub_1459d7900();
        *(uint64_u *)&g_146be2731 = sub_1459d7910();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7900(void)
{
    return sub_1459d7920();
}

uint64_t sub_1459d7910(void)
{
    return sub_1459d7970();
}

uint64_t sub_1459d7920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be1ff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be1ff0)), ((uint64_t)(sub_1439d0380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be2078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be2078)), ((uint64_t)(sub_1439d0370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433a88d0)), ((uint64_t)(sub_1433a8900)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d79c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be3090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be3090)), ((uint64_t)(sub_1439cff20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cff30)), ((uint64_t)(sub_1439cff60)), ((uint64_t)(sub_1439cff70)));
        *(uint64_u *)&g_146be2f3d = sub_1459d7a40();
        *(uint64_u *)&g_146be2f99 = sub_1459d7a50();
        *(uint64_u *)&g_146be2ff5 = sub_1459d7a60();
        *(uint64_u *)&g_146be3051 = sub_1459d7a70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7a40(void)
{
    return sub_1459d7ad0();
}

uint64_t sub_1459d7a50(void)
{
    return sub_1459d7ba0();
}

uint64_t sub_1459d7a60(void)
{
    return sub_1459d7c10();
}

uint64_t sub_1459d7a70(void)
{
    return sub_1459d7a80();
}

uint64_t sub_1459d7a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be2ee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be2ee8)), ((uint64_t)(sub_1439cff80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cff90)), ((uint64_t)(sub_1439cffc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be2a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be2a68)), ((uint64_t)(sub_1439d00e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d00f0)), ((uint64_t)(sub_1439d0140)), ((uint64_t)(sub_142993180)));
        *(uint64_u *)&g_146be29ef = sub_1459d7b40();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7b40(void)
{
    return sub_1459d7b50();
}

uint64_t sub_1459d7b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be2830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be2830)), ((uint64_t)(sub_1439d0180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be2c90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be2c90)), ((uint64_t)(sub_1439d0050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d0060)), ((uint64_t)(sub_1439d00b0)), ((uint64_t)(sub_142993180)));
        *(uint64_u *)&g_146be2c11 = sub_1459d7b40();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be2e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be2e28)), ((uint64_t)(sub_1439cffe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cfff0)), ((uint64_t)(sub_1439d0030)), ((uint64_t)(sub_14256cb60)));
        *(uint64_u *)&g_146be2dab = sub_1459d7b40();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7c80(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be34c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be34c8)), ((uint64_t)(sub_1439cfec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cfed0)), ((uint64_t)(sub_1439cff00)), ((uint64_t)(sub_1439cff10)));
        *(uint64_u *)&g_146be30f7 = sub_141b108f0();
        *(uint64_u *)&g_146be3153 = sub_141b108f0();
        *(uint64_u *)&g_146be31af = sub_141b108f0();
        *(uint64_u *)&g_146be320b = sub_141b108f0();
        *(uint64_u *)&g_146be3267 = sub_141b108f0();
        *(uint64_u *)&g_146be32c3 = sub_141b108f0();
        *(uint64_u *)&g_146be331f = sub_141b108f0();
        *(uint64_u *)&g_146be337b = sub_141b108f0();
        *(uint64_u *)&g_146be33d7 = sub_141b108f0();
        *(uint64_u *)&g_146be3433 = sub_141b108f0();
        *(uint64_u *)&g_146be348f = sub_141b108f0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459d7da0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459d7da0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141249b40;
    return;
}

uint64_t sub_1459d7db0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be35d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be35d0)), ((uint64_t)(sub_1439cfe60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cfe70)), ((uint64_t)(sub_1439cfea0)), ((uint64_t)(sub_1439cfeb0)));
        *(uint64_u *)&g_146be3539 = sub_141b108f0();
        *(uint64_u *)&g_146be3595 = sub_141b108f0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459d7e60(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459d7e60(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14141dfb0;
    return;
}
