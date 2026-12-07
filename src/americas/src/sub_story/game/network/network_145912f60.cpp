#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145912f60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64730.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/network_1414d2100.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/scene/scene_1415980e0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb3b0.h"
#include "americas/src/sub_story/game/peds/peds_141712f70.h"
#include "americas/src/sub_story/game/physics/physics_1418838c0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/scene/scene_141fdc620.h"
#include "americas/src/sub_story/game/animation/animation_1420c0b00.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/scene/scene_14238d320.h"
#include "americas/src/sub_story/game/peds/peds_142645540.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/audio/audio_143a27030.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27040.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27050.h"
#include "americas/src/sub_story/game/task/ai_143a27060.h"
#include "americas/src/sub_story/game/task/ai_143a27090.h"
#include "americas/src/sub_story/game/audio/audio_143a270a0.h"
#include "americas/src/sub_story/game/task/ai_1442bd280.h"
#include "americas/src/sub_story/game/task/ai_1442bd290.h"
#include "americas/src/sub_story/game/task/ai_1442bd2c0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd2d0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd2e0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd2f0.h"
#include "americas/src/sub_story/game/task/ai_1442bd300.h"
#include "americas/src/sub_story/game/task/ai_1442bd310.h"
#include "americas/src/sub_story/game/task/ai_1442bd340.h"
#include "americas/src/sub_story/game/audio/audio_1442bd350.h"
#include "americas/src/sub_story/game/audio/audio_1442bd360.h"
#include "americas/src/sub_story/game/task/ai_1442bd370.h"
#include "americas/src/sub_story/game/task/ai_1442bd3a0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd3b0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd3c0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd3d0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd3e0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd3f0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd470.h"
#include "americas/src/sub_story/game/audio/audio_1442bd480.h"
#include "americas/src/sub_story/game/audio/audio_1442bd4d0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd510.h"
#include "americas/src/sub_story/game/audio/audio_1442bd5f0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd600.h"
#include "americas/src/sub_story/game/audio/audio_1442bd660.h"
#include "americas/src/sub_story/game/audio/audio_1442bd6b0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd750.h"
#include "americas/src/sub_story/game/audio/audio_1442bd760.h"
#include "americas/src/sub_story/game/audio/audio_1442bd7c0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd800.h"
#include "americas/src/sub_story/game/audio/audio_1442bd900.h"
#include "americas/src/sub_story/game/audio/audio_1442bd910.h"
#include "americas/src/sub_story/game/audio/audio_1442bd920.h"
#include "americas/src/sub_story/game/audio/audio_1442bd970.h"
#include "americas/src/sub_story/game/audio/audio_1442bd9b0.h"
#include "americas/src/sub_story/game/scene/scene_1442bd9c0.h"
#include "americas/src/sub_story/game/scene/scene_1442bd9d0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd9e0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd9f0.h"
#include "americas/src/sub_story/game/audio/audio_1442bda00.h"
#include "americas/src/sub_story/game/audio/audio_1442bda40.h"
#include "americas/src/sub_story/game/audio/audio_1442bda70.h"
#include "americas/src/sub_story/game/audio/audio_1442bda80.h"
#include "americas/src/sub_story/game/audio/audio_1442bdab0.h"
#include "americas/src/sub_story/game/scene/scene_1442bdac0.h"
#include "americas/src/sub_story/game/scene/scene_1442bdad0.h"
#include "americas/src/sub_story/game/scene/scene_1442bdb00.h"
#include "americas/src/sub_story/game/scene/scene_1442bdb10.h"
#include "americas/src/sub_story/game/scene/scene_1442bdb20.h"
#include "americas/src/sub_story/game/scene/scene_1442bdb50.h"
#include "americas/src/sub_story/game/audio/audio_1442bdb60.h"
#include "americas/src/sub_story/game/audio/audio_1442bdb70.h"
#include "americas/src/sub_story/game/audio/audio_1442bdb80.h"
#include "americas/src/sub_story/game/audio/audio_1442bdb90.h"
#include "americas/src/sub_story/game/audio/audio_1442bdbc0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdbd0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdc20.h"
#include "americas/src/sub_story/game/audio/audio_1442bdc30.h"
#include "americas/src/sub_story/game/audio/audio_1442bdc40.h"
#include "americas/src/sub_story/game/audio/audio_1442bdc50.h"
#include "americas/src/sub_story/game/audio/audio_1442bdcb0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdcc0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdcd0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdd00.h"
#include "americas/src/sub_story/game/audio/audio_1442bdd10.h"
#include "americas/src/sub_story/game/audio/audio_1442bdd20.h"
#include "americas/src/sub_story/game/audio/audio_1442bdd50.h"
#include "americas/src/sub_story/game/audio/audio_1442bdd60.h"
#include "americas/src/sub_story/game/audio/audio_1442bde70.h"
#include "americas/src/sub_story/game/audio/audio_1442bde80.h"
#include "americas/src/sub_story/game/audio/audio_1442bdeb0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdec0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdef0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf00.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf10.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf20.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf30.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf40.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf50.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf60.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf70.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf80.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf90.h"
#include "americas/src/sub_story/game/audio/audio_1442bdfa0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdfb0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdfc0.h"
#include "americas/src/sub_story/game/audio/audio_1442be090.h"
#include "americas/src/sub_story/game/audio/audio_1442be0c0.h"
#include "americas/src/sub_story/game/audio/audio_1442be580.h"
#include "americas/src/sub_story/game/audio/audio_1442be5b0.h"
#include "americas/src/sub_story/game/audio/audio_1442be5d0.h"
#include "americas/src/sub_story/game/audio/audio_1442be5e0.h"
#include "americas/src/sub_story/game/audio/audio_1442be5f0.h"
#include "americas/src/sub_story/game/audio/audio_1442be620.h"
#include "americas/src/sub_story/game/audio/audio_1442be630.h"
#include "americas/src/sub_story/game/audio/audio_1442be640.h"
#include "americas/src/sub_story/game/audio/audio_1442be650.h"
#include "americas/src/sub_story/game/audio/audio_1442be680.h"
#include "americas/src/sub_story/game/audio/audio_1442be690.h"
#include "americas/src/sub_story/game/network/network_1442be6c0.h"
#include "americas/src/sub_story/game/network/network_1442be6d0.h"
#include "americas/src/sub_story/game/audio/audio_1442be700.h"
#include "americas/src/sub_story/game/audio/audio_1442bea10.h"
#include "americas/src/sub_story/game/audio/audio_1442bea40.h"
#include "americas/src/sub_story/game/audio/audio_1442bea50.h"
#include "americas/src/sub_story/game/audio/audio_1442bea80.h"
#include "americas/src/sub_story/game/audio/audio_1442bea90.h"
#include "americas/src/sub_story/game/audio/audio_1442beaa0.h"
#include "americas/src/sub_story/game/audio/audio_1442beae0.h"
#include "americas/src/sub_story/game/audio/audio_1442beaf0.h"
#include "americas/src/sub_story/game/audio/audio_1442beb00.h"
#include "americas/src/sub_story/game/audio/audio_1442beb10.h"
#include "americas/src/sub_story/game/audio/audio_1442beb40.h"
#include "americas/src/sub_story/game/audio/audio_1442beb50.h"
#include "americas/src/sub_story/game/audio/audio_1442beb80.h"
#include "americas/src/sub_story/game/audio/audio_1442bebb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457f14c0.h"
#include "americas/src/sub_story/game/script/script_1457fa4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805e70.h"
#include "americas/src/sub_story/game/network/network_1458124c0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/peds/peds_1458183f0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/frontend/frontend_145879590.h"
#include "americas/src/sub_story/game/peds/peds_1458bf2d0.h"
#include "americas/src/sub_story/game/task/ai_1458cfd00.h"
#include "americas/src/sub_story/game/network/network_1458e9ee0.h"
#include "americas/src/sub_story/game/network/network_14599cf10.h"
#include "americas/src/sub_story/game/network/network_1459a0fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17890.h"
#include "americas/src/sub_story/game/task/ai_145a692f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06e80.h"
#include "americas/src/sub_story/game/animation/animation_145f07140.h"
#include "americas/src/sub_story/game/animation/animation_145f07170.h"

uint64_t sub_145912f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf3fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf3fd8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a692f0)), ((uint64_t)(sub_142645540)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e2736 = sub_145912fd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145912fd0(void)
{
    return sub_145912fe0();
}

uint64_t sub_145912fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf2a88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf2a88)), ((uint64_t)(sub_143a27050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a27060)), ((uint64_t)(sub_143a27090)), ((uint64_t)(sub_143a270a0)));
        *(uint64_u *)&g_146bf2a4b = sub_145913040();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913040(void)
{
    return sub_145913050();
}

uint64_t sub_145913050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd2b50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd2b50)), ((uint64_t)(sub_1442bd280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd290)), ((uint64_t)(sub_1442bd2c0)), ((uint64_t)(sub_1442bd2d0)));
        *(uint64_u *)&g_146cd26c7 = sub_145913140();
        *(uint64_u *)&g_146cd2723 = sub_145913150();
        *(uint64_u *)&g_146cd277f = sub_145913160();
        *(uint64_u *)&g_146cd27db = sub_145913170();
        *(uint64_u *)&g_146cd2837 = sub_145913180();
        *(uint64_u *)&g_146cd2893 = sub_145913190();
        *(uint64_u *)&g_146cd28ef = sub_1459131a0();
        *(uint64_u *)&g_146cd294b = sub_145914720();
        *(uint64_u *)&g_146cd29a7 = sub_145914730();
        *(uint64_u *)&g_146cd2a03 = sub_1459131b0();
        *(uint64_u *)&g_146cd2a5f = sub_1459131c0();
        *(uint64_u *)&g_146cd2abb = sub_1459131d0();
        *(uint64_u *)&g_146cd2b17 = sub_145914740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913140(void)
{
    return sub_145914050();
}

uint64_t sub_145913150(void)
{
    return sub_145913b90();
}

uint64_t sub_145913160(void)
{
    return sub_145913db0();
}

uint64_t sub_145913170(void)
{
    return sub_145913700();
}

uint64_t sub_145913180(void)
{
    return sub_1459132c0();
}

uint64_t sub_145913190(void)
{
    return sub_145913400();
}

uint64_t sub_1459131a0(void)
{
    return sub_145913250();
}

uint64_t sub_1459131b0(void)
{
    return sub_145913320();
}

uint64_t sub_1459131c0(void)
{
    return sub_1459131e0();
}

uint64_t sub_1459131d0(void)
{
    return sub_145913470();
}

uint64_t sub_1459131e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce3c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce3c8)), ((uint64_t)(sub_1442beb00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bd9f0)));
        *(uint64_u *)&g_146cce34b = sub_145913240();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913240(void)
{
    return sub_1459134d0();
}

uint64_t sub_145913250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccfaa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccfaa8)), ((uint64_t)(sub_1442bdf20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdf30)));
        *(uint64_u *)&g_146ccfa2f = sub_1459132b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459132b0(void)
{
    return sub_145913690();
}

uint64_t sub_1459132c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd23e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd23e0)), ((uint64_t)(sub_1442bd3c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bd3d0)));
        *(uint64_u *)&g_146cd23a7 = sub_1459146f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd2518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd2518)), ((uint64_t)(sub_1442bd360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd370)), ((uint64_t)(sub_1442bd3a0)), ((uint64_t)(sub_1442bd3b0)));
        *(uint64_u *)&g_146cd24df = sub_145913380();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913380(void)
{
    return sub_145913390();
}

uint64_t sub_145913390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce6b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce6b0)), ((uint64_t)(sub_1442bea90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bd9f0)));
        *(uint64_u *)&g_146cce633 = sub_1459133f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459133f0(void)
{
    return sub_1459135c0();
}

uint64_t sub_145913400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd25a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd25a8)), ((uint64_t)(sub_1442bd300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd310)), ((uint64_t)(sub_1442bd340)), ((uint64_t)(sub_1442bd350)));
        *(uint64_u *)&g_146cd256f = sub_145913460();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913460(void)
{
    return sub_145913880();
}

uint64_t sub_145913470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd2668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd2668)), ((uint64_t)(sub_1442bd2e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bd2f0)));
        *(uint64_u *)&g_146cd25ef = sub_145913540();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459134d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce300)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442beb10)), ((uint64_t)(sub_145a17890)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cce2c5 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145913540());
    }
    return (uint64_t)v1;
}

uint64_t sub_145913540(void)
{
    return sub_145913550();
}

uint64_t sub_145913550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce258)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442beb50)), ((uint64_t)(sub_1414dc4f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cce21b = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459135c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce5e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442beaa0)), ((uint64_t)(sub_145f07170)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cce569 = sub_145913630();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145913630(void)
{
    return sub_145913640();
}

uint64_t sub_145913640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce4c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce4c8)), ((uint64_t)(sub_1442beaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3d90)), ((uint64_t)(sub_141fdc620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145913690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf570)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442be090)), ((uint64_t)(sub_145879590)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccf531 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145913700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd2350));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd2350)), ((uint64_t)(sub_1442bd3e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142210420)), ((uint64_t)(sub_142210460)), ((uint64_t)(sub_1442bd3f0)));
        *(uint64_u *)&g_146cd21a3 = sub_145913790();
        *(uint64_u *)&g_146cd21ff = sub_1459146e0();
        *(uint64_u *)&g_146cd225b = sub_145914710();
        *(uint64_u *)&g_146cd22b7 = sub_1459146f0();
        *(uint64_u *)&g_146cd2313 = sub_145914120();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913790(void)
{
    return sub_1459137a0();
}

uint64_t sub_1459137a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0bc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0bc8)), ((uint64_t)(sub_1442bdb50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdb60)));
        *(uint64_u *)&g_146cd0b4f = sub_145913800();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913800(void)
{
    return sub_145913810();
}

uint64_t sub_145913810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0a40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bdb90)), ((uint64_t)(sub_14582cae0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cd0a08 = sub_1459145f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145913540());
    }
    return (uint64_t)v1;
}

uint64_t sub_145913880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd16e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd16e8)), ((uint64_t)(sub_1442bd900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd310)), ((uint64_t)(sub_1442bd340)), ((uint64_t)(sub_1442bd350)));
        *(uint64_u *)&g_146cd14e1 = sub_145913930();
        *(uint64_u *)&g_146cd153d = sub_145913930();
        *(uint64_u *)&g_146cd1599 = sub_145913a20();
        *(uint64_u *)&g_146cd15f5 = sub_145913920();
        *(uint64_u *)&g_146cd1651 = sub_145913920();
        *(uint64_u *)&g_146cd16ad = sub_145913920();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913920(void)
{
    return sub_145913940();
}

uint64_t sub_145913930(void)
{
    return sub_1459139a0();
}

uint64_t sub_145913940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0d00)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bdb20)), ((uint64_t)(sub_1415980e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459139a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd1488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd1488)), ((uint64_t)(sub_1442bd910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd920)), ((uint64_t)(sub_1442bd970)), ((uint64_t)(sub_1442bd9b0)));
        *(uint64_u *)&g_146cd1393 = sub_145913a20();
        *(uint64_u *)&g_146cd13ef = sub_145913a20();
        *(uint64_u *)&g_146cd144b = sub_145913a20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913a20(void)
{
    return sub_145913a30();
}

uint64_t sub_145913a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd1180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd1180)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bda40)), ((uint64_t)(sub_141712f70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cd1033 = sub_145913ad0();
        *(uint64_u *)&g_146cd108f = sub_145913ac0();
        *(uint64_u *)&g_146cd10eb = sub_145913ac0();
        *(uint64_u *)&g_146cd1147 = sub_145913920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145913540());
    }
    return (uint64_t)v1;
}

uint64_t sub_145913ac0(void)
{
    return sub_145913ae0();
}

uint64_t sub_145913ad0(void)
{
    return sub_145913b40();
}

uint64_t sub_145913ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0e30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0e30)), ((uint64_t)(sub_1442bdac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bdad0)), ((uint64_t)(sub_1442bdb00)), ((uint64_t)(sub_1442bdb10)));
        *(uint64_u *)&g_146cd0db7 = sub_145913920();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0f18)), ((uint64_t)(sub_1442bda70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bda80)), ((uint64_t)(sub_1442bdab0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145913b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd1e08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd1e08)), ((uint64_t)(sub_1442bd5f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd600)), ((uint64_t)(sub_1442bd660)), ((uint64_t)(sub_1442bd6b0)));
        *(uint64_u *)&g_146cd1b49 = sub_145913c50();
        *(uint64_u *)&g_146cd1ba5 = sub_1459146e0();
        *(uint64_u *)&g_146cd1c01 = sub_145914700();
        *(uint64_u *)&g_146cd1c5d = sub_1459146f0();
        *(uint64_u *)&g_146cd1cb9 = sub_145913c60();
        *(uint64_u *)&g_146cd1d15 = sub_145914140();
        *(uint64_u *)&g_146cd1d71 = sub_145914120();
        *(uint64_u *)&g_146cd1dcd = sub_145914400();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913c50(void)
{
    return sub_145913ce0();
}

uint64_t sub_145913c60(void)
{
    return sub_145913c70();
}

uint64_t sub_145913c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf928)), ((uint64_t)(sub_1442bdf60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdf70)));
        *(uint64_u *)&g_146ccf8af = sub_145913cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913cd0(void)
{
    return sub_145913d40();
}

uint64_t sub_145913ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0908)), ((uint64_t)(sub_1442bdc30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bd2f0)));
        *(uint64_u *)&g_146cd088f = sub_145913540();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccec08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccec08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442be650)), ((uint64_t)(sub_14599cf10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccebcb = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145913db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd2138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd2138)), ((uint64_t)(sub_1442bd470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd480)), ((uint64_t)(sub_1442bd4d0)), ((uint64_t)(sub_1442bd510)));
        *(uint64_u *)&g_146cd1e79 = sub_145913e70();
        *(uint64_u *)&g_146cd1ed5 = sub_1459146e0();
        *(uint64_u *)&g_146cd1f31 = sub_145914710();
        *(uint64_u *)&g_146cd1f8d = sub_145914130();
        *(uint64_u *)&g_146cd1fe9 = sub_145914700();
        *(uint64_u *)&g_146cd2045 = sub_1459146f0();
        *(uint64_u *)&g_146cd20a1 = sub_145914120();
        *(uint64_u *)&g_146cd20fd = sub_145913e80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913e70(void)
{
    return sub_145913f00();
}

uint64_t sub_145913e80(void)
{
    return sub_145913e90();
}

uint64_t sub_145913e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccfb68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccfb68)), ((uint64_t)(sub_1442bdf00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdf10)));
        *(uint64_u *)&g_146ccfaef = sub_145913ef0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913ef0(void)
{
    return sub_145913f70();
}

uint64_t sub_145913f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0b08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0b08)), ((uint64_t)(sub_1442bdb70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdb80)));
        *(uint64_u *)&g_146cd0a8b = sub_145913f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145913f60(void)
{
    return sub_145913fe0();
}

uint64_t sub_145913f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf620)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bdfc0)), ((uint64_t)(sub_1442bdff0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccf5e1 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145913fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0988)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bdbd0)), ((uint64_t)(sub_145e06e80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cd094f = sub_1459145f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145913540());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd1ad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd1ad0)), ((uint64_t)(sub_1442bd750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd760)), ((uint64_t)(sub_1442bd7c0)), ((uint64_t)(sub_1442bd800)));
        *(uint64_u *)&g_146cd1755 = sub_145914150();
        *(uint64_u *)&g_146cd17b1 = sub_145914160();
        *(uint64_u *)&g_146cd180d = sub_1459146e0();
        *(uint64_u *)&g_146cd1869 = sub_145914130();
        *(uint64_u *)&g_146cd18c5 = sub_145914700();
        *(uint64_u *)&g_146cd1921 = sub_145914710();
        *(uint64_u *)&g_146cd197d = sub_1459146f0();
        *(uint64_u *)&g_146cd19d9 = sub_145914140();
        *(uint64_u *)&g_146cd1a35 = sub_145914120();
        *(uint64_u *)&g_146cd1a91 = sub_145914170();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914120(void)
{
    return sub_145914180();
}

uint64_t sub_145914130(void)
{
    return sub_145914260();
}

uint64_t sub_145914140(void)
{
    return sub_1459141f0();
}

uint64_t sub_145914150(void)
{
    return sub_1459142d0();
}

uint64_t sub_145914160(void)
{
    return sub_145914340();
}

uint64_t sub_145914170(void)
{
    return sub_1459143a0();
}

uint64_t sub_145914180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf868)), ((uint64_t)(sub_1442bdf80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdf70)));
        *(uint64_u *)&g_146ccf7ef = sub_1459141e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459141e0(void)
{
    return sub_1459144f0();
}

uint64_t sub_1459141f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cced88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cced88)), ((uint64_t)(sub_1442be620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdf30)));
        *(uint64_u *)&g_146cced0f = sub_145914250();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914250(void)
{
    return sub_145914480();
}

uint64_t sub_145914260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf0c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf0c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420c0b00)), ((uint64_t)(sub_1442be5b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccf04f = sub_1458cfe50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459147b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459142d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0638)), ((uint64_t)(sub_1442bdcb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdcc0)));
        *(uint64_u *)&g_146cd05bb = sub_145914330();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914330(void)
{
    return sub_145914560();
}

uint64_t sub_145914340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0848)), ((uint64_t)(sub_1442bdc40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdc50)));
        *(uint64_u *)&g_146cd07cf = sub_1458e9f50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459143a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd1348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd1348)), ((uint64_t)(sub_1442bd9e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bd9f0)));
        *(uint64_u *)&g_146cd12cb = sub_145914400();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914400(void)
{
    return sub_145914410();
}

uint64_t sub_145914410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd1280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd1280)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bda00)), ((uint64_t)(sub_145f07140)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cd1205 = sub_145913a20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce1d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce1d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442beb80)), ((uint64_t)(sub_145805e70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cce195 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459144f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce730)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bea50)), ((uint64_t)(sub_1457fa4b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cce6f7 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0560)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bdcd0)), ((uint64_t)(sub_1457f14c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cd03f4 = sub_145914600();
        *(uint64_u *)&g_146cd0490 = sub_145914610();
        *(uint64_u *)&g_146cd04ec = sub_1459145f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145913540());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459145f0(void)
{
    return sub_145914620();
}

uint64_t sub_145914600(void)
{
    return sub_145914b30();
}

uint64_t sub_145914610(void)
{
    return sub_145914ae0();
}

uint64_t sub_145914620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0328)), ((uint64_t)(sub_1442bdd10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bdd20)), ((uint64_t)(sub_1442bdd50)), ((uint64_t)(sub_1442bdd60)));
        *(uint64_u *)&g_146cd003b = sub_1459146e0();
        *(uint64_u *)&g_146cd0097 = sub_1459146e0();
        *(uint64_u *)&g_146cd00f3 = sub_145914700();
        *(uint64_u *)&g_146cd014f = sub_145914710();
        *(uint64_u *)&g_146cd01ab = sub_145914720();
        *(uint64_u *)&g_146cd0207 = sub_1459146f0();
        *(uint64_u *)&g_146cd0263 = sub_145914730();
        *(uint64_u *)&g_146cd02bf = sub_145914740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459146e0(void)
{
    return sub_145914750();
}

uint64_t sub_1459146f0(void)
{
    return sub_1459147c0();
}

uint64_t sub_145914700(void)
{
    return sub_1459148e0();
}

uint64_t sub_145914710(void)
{
    return sub_145914880();
}

uint64_t sub_145914720(void)
{
    return sub_145914a00();
}

uint64_t sub_145914730(void)
{
    return sub_145914a70();
}

uint64_t sub_145914740(void)
{
    return sub_1459149a0();
}

uint64_t sub_145914750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf008)), ((uint64_t)(sub_1442be5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14238d320)));
        *(uint64_u *)&g_146ccef8b = sub_1459147b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459147b0(void)
{
    return sub_145914830();
}

uint64_t sub_1459147c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf6e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf6e8)), ((uint64_t)(sub_1442bdfb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bd3d0)));
        *(uint64_u *)&g_146ccf66b = sub_145914820();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914820(void)
{
    return sub_145914c70();
}

uint64_t sub_145914830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccef48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccef48)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccef28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccef28)), ((uint64_t)(sub_1442be5e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442be5f0)));
        *(uint64_u *)&g_146cceeaf = sub_1459a1020();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459148e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf2d8)), ((uint64_t)(sub_1442be580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14238d320)));
        *(uint64_u *)&g_146ccf25b = sub_145914940();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914940(void)
{
    return sub_145914950();
}

uint64_t sub_145914950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf218)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459149a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccecc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccecc8)), ((uint64_t)(sub_1442be630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442be640)));
        *(uint64_u *)&g_146ccec4f = sub_1458bf2d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf7a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf7a8)), ((uint64_t)(sub_1442bdf90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdfa0)));
        *(uint64_u *)&g_146ccf72f = sub_145914a60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914a60(void)
{
    return sub_145914c00();
}

uint64_t sub_145914a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf9e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf9e8)), ((uint64_t)(sub_1442bdf40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdf50)));
        *(uint64_u *)&g_146ccf96f = sub_145914ad0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914ad0(void)
{
    return sub_145914b90();
}

uint64_t sub_145914ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccffd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccffd8)), ((uint64_t)(sub_1442bde70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bde80)), ((uint64_t)(sub_1442bdeb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145914b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccfec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccfec0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bdec0)), ((uint64_t)(sub_1419c9e90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145913540());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce848)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bea10)), ((uint64_t)(sub_1418838c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cce80f = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccead0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccead0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442be6d0)), ((uint64_t)(sub_1458124c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccea95 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cceb80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cceb80)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442be690)), ((uint64_t)(sub_1416fb3b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cceb41 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}
