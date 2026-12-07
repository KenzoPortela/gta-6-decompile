#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458df400.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/physics/physics_1412380e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5120.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/network/network_141fca910.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/peds/peds_142003c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/network/network_1429cb5f0.h"
#include "americas/src/sub_story/game/animation/animation_143096690.h"
#include "americas/src/sub_story/game/animation/animation_1430966c0.h"
#include "americas/src/sub_story/game/animation/animation_1431ba600.h"
#include "americas/src/sub_story/game/animation/animation_1431ba610.h"
#include "americas/src/sub_story/game/animation/animation_1431ba640.h"
#include "americas/src/sub_story/game/animation/animation_1431ba650.h"
#include "americas/src/sub_story/game/animation/animation_1431ba6c0.h"
#include "americas/src/sub_story/game/animation/animation_1431ba6d0.h"
#include "americas/src/sub_story/game/animation/animation_1431ba700.h"
#include "americas/src/sub_story/game/animation/animation_1431ba710.h"
#include "americas/src/sub_story/game/animation/animation_1431ba720.h"
#include "americas/src/sub_story/game/animation/animation_1431ba750.h"
#include "americas/src/sub_story/game/network/network_1431ba760.h"
#include "americas/src/sub_story/game/network/network_1431ba790.h"
#include "americas/src/sub_story/game/animation/animation_1431ba7a0.h"
#include "americas/src/sub_story/game/animation/animation_1431ba7c0.h"
#include "americas/src/sub_story/game/physics/physics_1431ba7d0.h"
#include "americas/src/sub_story/game/physics/physics_1431ba800.h"
#include "americas/src/sub_story/game/animation/animation_1431ba810.h"
#include "americas/src/sub_story/game/physics/physics_1431ba820.h"
#include "americas/src/sub_story/game/physics/physics_1431ba850.h"
#include "americas/src/sub_story/game/peds/peds_1431ba860.h"
#include "americas/src/sub_story/game/physics/physics_1431ba870.h"
#include "americas/src/sub_story/game/physics/physics_1431ba8a0.h"
#include "americas/src/sub_story/game/peds/peds_1431ba8b0.h"
#include "americas/src/sub_story/game/peds/peds_1431ba8c0.h"
#include "americas/src/sub_story/game/physics/physics_1431ba8d0.h"
#include "americas/src/sub_story/game/peds/peds_1431ba900.h"
#include "americas/src/sub_story/game/peds/peds_1431ba910.h"
#include "americas/src/sub_story/game/peds/peds_1431ba920.h"
#include "americas/src/sub_story/game/peds/peds_1431ba930.h"
#include "americas/src/sub_story/game/peds/peds_1431ba960.h"
#include "americas/src/sub_story/game/peds/peds_1431ba970.h"
#include "americas/src/sub_story/game/peds/peds_1431ba980.h"
#include "americas/src/sub_story/game/peds/peds_1431ba9b0.h"
#include "americas/src/sub_story/game/peds/peds_1431ba9c0.h"
#include "americas/src/sub_story/game/peds/peds_1431ba9d0.h"
#include "americas/src/sub_story/game/peds/peds_1431baa00.h"
#include "americas/src/sub_story/game/audio/audio_1431c5640.h"
#include "americas/src/sub_story/game/audio/audio_1431c5650.h"
#include "americas/src/sub_story/game/audio/audio_1431c58c0.h"
#include "americas/src/sub_story/game/audio/audio_1431c58d0.h"
#include "americas/src/sub_story/game/audio/audio_1431c5900.h"
#include "americas/src/sub_story/game/audio/audio_1431c5910.h"
#include "americas/src/sub_story/game/audio/audio_1431c5920.h"
#include "americas/src/sub_story/game/audio/audio_1431c5930.h"
#include "americas/src/sub_story/game/audio/audio_1431c5960.h"
#include "americas/src/sub_story/game/audio/audio_1431c5970.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5990.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c59a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874820.h"
#include "americas/src/sub_story/game/peds/peds_1458c1e50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458efc80.h"
#include "americas/src/sub_story/game/network/network_145d3f750.h"

uint64_t sub_1458df400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8368)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1412380e0)), ((uint64_t)(sub_145d3f750)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac832b = sub_1458df470();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458efc80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458df470(void)
{
    return sub_1458df480();
}

uint64_t sub_1458df480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad7d98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad7d98)), ((uint64_t)(sub_1431ba600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba610)), ((uint64_t)(sub_1431ba640)), ((uint64_t)(sub_1431ba650)));
        *(uint64_u *)&g_146ad6441 = sub_1458c1fd0();
        *(uint64_u *)&g_146ad71ad = sub_1458df610();
        *(uint64_u *)&g_146ad7209 = sub_1458df610();
        *(uint64_u *)&g_146ad7265 = sub_1458df610();
        *(uint64_u *)&g_146ad72c1 = sub_1458df610();
        *(uint64_u *)&g_146ad7349 = sub_1458df620();
        *(uint64_u *)&g_146ad73a5 = sub_1458df620();
        *(uint64_u *)&g_146ad7401 = sub_1458df620();
        *(uint64_u *)&g_146ad745d = sub_1458df620();
        *(uint64_u *)&g_146ad74b9 = sub_1458df600();
        *(uint64_u *)&g_146ad7515 = sub_1458df600();
        *(uint64_u *)&g_146ad7571 = sub_1458df600();
        *(uint64_u *)&g_146ad75cd = sub_1458df600();
        *(uint64_u *)&g_146ad7629 = sub_1458df600();
        *(uint64_u *)&g_146ad7685 = sub_1458df5f0();
        *(uint64_u *)&g_146ad76e1 = sub_1458df5f0();
        *(uint64_u *)&g_146ad773d = sub_1458df5f0();
        *(uint64_u *)&g_146ad7799 = sub_1458df5f0();
        *(uint64_u *)&g_146ad77f5 = sub_1458df5f0();
        *(uint64_u *)&g_146ad7a8d = sub_1458df630();
        *(uint64_u *)&g_146ad7ca1 = sub_1458df640();
        *(uint64_u *)&g_146ad7cfd = sub_1458df650();
        *(uint64_u *)&g_146ad7d59 = sub_1458df660();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458df5f0(void)
{
    return sub_1458df670();
}

uint64_t sub_1458df600(void)
{
    return sub_1458df7c0();
}

uint64_t sub_1458df610(void)
{
    return sub_1458df6e0();
}

uint64_t sub_1458df620(void)
{
    return sub_1458df730();
}

uint64_t sub_1458df630(void)
{
    return sub_1458dfa90();
}

uint64_t sub_1458df640(void)
{
    return ((uint64_t)(sub_1458df7a0()));
}

uint64_t sub_1458df650(void)
{
    return sub_1458dfbd0();
}

uint64_t sub_1458df660(void)
{
    return sub_1458dfca0();
}

uint64_t sub_1458df670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad62f0));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad62f0)), ((uint64_t)(sub_1431ba6c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba6d0)), ((uint64_t)(sub_1431ba700)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146ad615f = sub_1458df6d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458df6d0(void)
{
    return sub_1458dfb80();
}

uint64_t sub_1458df6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad5340));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad5340)), ((uint64_t)(sub_1431ba7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba7d0)), ((uint64_t)(sub_1431ba800)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458df730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad4e68));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad4e68)), ((uint64_t)(sub_1431ba810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba820)), ((uint64_t)(sub_1431ba850)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ad4e2f = sub_1458df790();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458df790(void)
{
    return sub_1458dfb30();
}

struct class_14659e650 *sub_1458df7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8440));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8440)), ((uint64_t)(sub_140a64340)));
}

uint64_t sub_1458df7c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad5e70));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad5e70)), ((uint64_t)(sub_1431ba750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba760)), ((uint64_t)(sub_1431ba790)), ((uint64_t)(sub_1431ba7a0)));
        *(uint64_u *)&g_146ad583f = sub_1458df880();
        *(uint64_u *)&g_146ad589b = sub_1458dfd60();
        *(uint64_u *)&g_146ad58f7 = sub_1458df8c0();
        *(uint64_u *)&g_146ad5953 = sub_1458dfa30();
        *(uint64_u *)&g_146ad59af = sub_1458df890();
        *(uint64_u *)&g_146ad5d4f = sub_1458df8d0();
        *(uint64_u *)&g_146ad5dab = sub_1458df8a0();
        *(uint64_u *)&g_146ad5e07 = sub_1458df8b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458df880(void)
{
    return sub_1458df8e0();
}

uint64_t sub_1458df890(void)
{
    return sub_1458df9d0();
}

uint64_t sub_1458df8a0(void)
{
    return sub_1458df930();
}

uint64_t sub_1458df8b0(void)
{
    return sub_1458df980();
}

uint64_t sub_1458df8c0(void)
{
    return sub_1458dfd00();
}

uint64_t sub_1458df8d0(void)
{
    return sub_1458dfae0();
}

uint64_t sub_1458df8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad4808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad4808)), ((uint64_t)(sub_1431ba970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba980)), ((uint64_t)(sub_1431ba9b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458df930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad4a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad4a80)), ((uint64_t)(sub_1431ba8c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba8d0)), ((uint64_t)(sub_1431ba900)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458df980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad4ae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad4ae0)), ((uint64_t)(sub_1431ba8b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb5f0)), ((uint64_t)(sub_141fca910)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458df9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac87f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac87f8)), ((uint64_t)(sub_1431c5910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146ac877a = sub_1458dfa30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfa30(void)
{
    return sub_1458dfa40();
}

uint64_t sub_1458dfa40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac86f0));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac86f0)), ((uint64_t)(sub_1431c5920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5930)), ((uint64_t)(sub_142003c20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfa90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8878)), ((uint64_t)(sub_1431c58c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c58d0)), ((uint64_t)(sub_1431c5900)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad4970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad4970)), ((uint64_t)(sub_1431ba910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096690)), ((uint64_t)(sub_1430966c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfb30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad4b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad4b60)), ((uint64_t)(sub_1431ba860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba870)), ((uint64_t)(sub_1431ba8a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad60f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad60f0)), ((uint64_t)(sub_1431ba710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba720)), ((uint64_t)(sub_140f43830)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfbd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8610)), ((uint64_t)(sub_1431c5960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1431c5970)));
        *(uint64_u *)&g_146ac858f = sub_1458dfc30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfc30(void)
{
    return sub_1458dfc40();
}

uint64_t sub_1458dfc40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8518)), ((uint64_t)(sub_1431c5990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c59a0)), ((uint64_t)(sub_1413db550)), ((uint64_t)(sub_142809240)));
        *(uint64_u *)&g_146ac8487 = sub_141139e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8ef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8ef0)), ((uint64_t)(sub_1431c5640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1431c5650)));
        *(uint64_u *)&g_146ac8e6f = sub_145874820();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfd00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad48e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad48e8)), ((uint64_t)(sub_1431ba920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba930)), ((uint64_t)(sub_1431ba960)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ad48ad = sub_1458dfd60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dfd60(void)
{
    return sub_1458dfd70();
}

uint64_t sub_1458dfd70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad4580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad4580)), ((uint64_t)(sub_1431ba9c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba9d0)), ((uint64_t)(sub_1431baa00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
