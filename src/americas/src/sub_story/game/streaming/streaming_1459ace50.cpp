#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ace50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7e90.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/network/network_141a8d960.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/camera/camera_142652070.h"
#include "americas/src/sub_story/game/camera/camera_1426520a0.h"
#include "americas/src/sub_story/game/network/network_1427f0730.h"
#include "americas/src/sub_story/game/script/script_142ac81a0.h"
#include "americas/src/sub_story/game/script/script_142ac81d0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/system/system_143b54a70.h"
#include "americas/src/sub_story/game/system/system_143b56ca0.h"
#include "americas/src/sub_story/game/system/system_143b56cb0.h"
#include "americas/src/sub_story/game/system/system_143b56cf0.h"
#include "americas/src/sub_story/game/system/system_143b56d10.h"
#include "americas/src/sub_story/game/system/system_143b56d20.h"
#include "americas/src/sub_story/game/audio/audio_143b56f30.h"
#include "americas/src/sub_story/game/audio/audio_143b56f40.h"
#include "americas/src/sub_story/game/audio/audio_143b56f50.h"
#include "americas/src/sub_story/game/audio/audio_143b56f60.h"
#include "americas/src/sub_story/game/audio/audio_143b57040.h"
#include "americas/src/sub_story/game/audio/audio_143b57050.h"
#include "americas/src/sub_story/game/audio/audio_143b570a0.h"
#include "americas/src/sub_story/game/audio/audio_143b570d0.h"
#include "americas/src/sub_story/game/audio/audio_143b60370.h"
#include "americas/src/sub_story/game/audio/audio_143b60380.h"
#include "americas/src/sub_story/game/audio/audio_143b603b0.h"
#include "americas/src/sub_story/game/camera/camera_143b625d0.h"
#include "americas/src/sub_story/game/camera/camera_143b625e0.h"
#include "americas/src/sub_story/game/camera/camera_143b62650.h"
#include "americas/src/sub_story/game/camera/camera_143b62660.h"
#include "americas/src/sub_story/game/camera/camera_143b626a0.h"
#include "americas/src/sub_story/game/camera/camera_143b626c0.h"
#include "americas/src/sub_story/game/camera/camera_143b62840.h"
#include "americas/src/sub_story/game/camera/camera_143b62850.h"
#include "americas/src/sub_story/game/camera/camera_143b62880.h"
#include "americas/src/sub_story/game/camera/camera_143b62890.h"
#include "americas/src/sub_story/game/camera/camera_143b628a0.h"
#include "americas/src/sub_story/game/camera/camera_143b629c0.h"
#include "americas/src/sub_story/game/camera/camera_143b629d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14589c9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8f30.h"

uint64_t sub_1459ace50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c13268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c13268)), ((uint64_t)(sub_145ef8f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b54a70)), ((uint64_t)(sub_143b54aa0)), ((uint64_t)(sub_143b54ab0)));
        *(uint64_u *)&g_146c12923 = sub_1459acf60();
        *(uint64_u *)&g_146c129a7 = sub_1459acf70();
        *(uint64_u *)&g_146c12a6f = sub_1459acf80();
        *(uint64_u *)&g_146c12b37 = sub_1459acf90();
        *(uint64_u *)&g_146c12bff = sub_1459acfa0();
        *(uint64_u *)&g_146c12cc7 = sub_1459acf40();
        *(uint64_u *)&g_146c12d8f = sub_1459acf50();
        *(uint64_u *)&g_146c12e2f = sub_1459acf50();
        *(uint64_u *)&g_146c12ef3 = sub_1459acfb0();
        *(uint64_u *)&g_146c12fbb = sub_1459acfc0();
        *(uint64_u *)&g_146c13083 = sub_1459acfd0();
        *(uint64_u *)&g_146c1314b = sub_1459acfe0();
        *(uint64_u *)&g_146c131eb = sub_1459acff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459acf40(void)
{
    return sub_1459ad070();
}

uint64_t sub_1459acf50(void)
{
    return sub_1459ad000();
}

uint64_t sub_1459acf60(void)
{
    return sub_1459ad210();
}

uint64_t sub_1459acf70(void)
{
    return sub_1459ad170();
}

uint64_t sub_1459acf80(void)
{
    return sub_1459ad640();
}

uint64_t sub_1459acf90(void)
{
    return sub_1459ad700();
}

uint64_t sub_1459acfa0(void)
{
    return sub_1459ad760();
}

uint64_t sub_1459acfb0(void)
{
    return sub_1459ad120();
}

uint64_t sub_1459acfc0(void)
{
    return sub_1459ad4c0();
}

uint64_t sub_1459acfd0(void)
{
    return sub_1459ad400();
}

uint64_t sub_1459acfe0(void)
{
    return sub_1459ad580();
}

uint64_t sub_1459acff0(void)
{
    return sub_1459ad1c0();
}

uint64_t sub_1459ad000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c11c98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c11c98)), ((uint64_t)(sub_143b56bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b56be0)), ((uint64_t)(sub_143b56c10)), ((uint64_t)(sub_143b56c20)));
        *(uint64_u *)&g_146c11c17 = sub_1459ad060();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad060(void)
{
    return sub_1459ad2d0();
}

uint64_t sub_1459ad070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c11098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c11098)), ((uint64_t)(sub_143b57040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b57050)), ((uint64_t)(sub_143b570a0)), ((uint64_t)(sub_143b570d0)));
        *(uint64_u *)&g_146c10ded = sub_1459ad0f0();
        *(uint64_u *)&g_146c10e89 = sub_1459ad100();
        *(uint64_u *)&g_146c10f25 = sub_1459ad110();
        *(uint64_u *)&g_146c10fc1 = sub_14589cae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad0f0(void)
{
    return sub_1459ad830();
}

uint64_t sub_1459ad100(void)
{
    return sub_1459ad8a0();
}

uint64_t sub_1459ad110(void)
{
    return sub_1459ad7c0();
}

uint64_t sub_1459ad120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c11d90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c11d90)), ((uint64_t)(sub_143b56bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427f07c0)), ((uint64_t)(sub_1427f07f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c12620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c12620)), ((uint64_t)(sub_143b56a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b56a40)), ((uint64_t)(sub_143b56a70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad1c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c128c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c128c0)), ((uint64_t)(sub_143b56a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0fa10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0fa10)), ((uint64_t)(sub_143b62890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b628a0)), ((uint64_t)(sub_143b628d0)), ((uint64_t)(sub_143b628e0)));
        *(uint64_u *)&g_146c0f72d = sub_1459ad270();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad270(void)
{
    return sub_1459ad280();
}

uint64_t sub_1459ad280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0f280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0f280)), ((uint64_t)(sub_143b629c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b629d0)), ((uint64_t)(sub_143b62a20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c11aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c11aa0)), ((uint64_t)(sub_143b56c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143b56c90)));
        *(uint64_u *)&g_146c11a27 = sub_1459ad330();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad330(void)
{
    return sub_1459ad340();
}

uint64_t sub_1459ad340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c119d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c119d0)), ((uint64_t)(sub_143b56ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b56cb0)), ((uint64_t)(sub_143b56cf0)), ((uint64_t)(sub_143554ed0)));
        *(uint64_u *)&g_146c11873 = sub_1459ad3a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad3a0(void)
{
    return sub_1459ad3b0();
}

uint64_t sub_1459ad3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c11788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c11788)), ((uint64_t)(sub_143b56d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b56d20)), ((uint64_t)(sub_143b56d50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c11f58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c11f58)), ((uint64_t)(sub_143b56b50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c11ea9 = sub_1459ad460();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad460(void)
{
    return sub_1459ad470();
}

uint64_t sub_1459ad470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c12000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c12000)), ((uint64_t)(sub_143b56af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b56b00)), ((uint64_t)(sub_143b56b30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c12128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c12128)), ((uint64_t)(sub_143b56a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b56a90)), ((uint64_t)(sub_143b56ad0)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c12053 = sub_1459ad520();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad520(void)
{
    return sub_1459ad530();
}

uint64_t sub_1459ad530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c11e58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c11e58)), ((uint64_t)(sub_143b56b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b56b70)), ((uint64_t)(sub_143b56ba0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c127c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c127c8)), ((uint64_t)(sub_143b56a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c1274b = sub_1459ad5e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad5e0(void)
{
    return sub_1459ad5f0();
}

uint64_t sub_1459ad5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c12700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c12700)), ((uint64_t)(sub_143b56a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433a88d0)), ((uint64_t)(sub_1433a8900)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c114e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c114e0)), ((uint64_t)(sub_143b56f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652070)), ((uint64_t)(sub_1426520a0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ad6a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad6a0(void)
{
    return sub_1459ad6b0();
}

uint64_t sub_1459ad6b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c114b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c114b8)), ((uint64_t)(sub_143b56f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652070)), ((uint64_t)(sub_1426520a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c11500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c11500)), ((uint64_t)(sub_143b56f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652070)), ((uint64_t)(sub_1426520a0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ad6a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c11520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c11520)), ((uint64_t)(sub_143b56f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652070)), ((uint64_t)(sub_1426520a0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ad6a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad7c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c106c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c106c8)), ((uint64_t)(sub_143b60370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b60380)), ((uint64_t)(sub_141a8d960)), ((uint64_t)(sub_143b603b0)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(96), (uint64_t)(sub_143b603b0));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0fba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0fba8)), ((uint64_t)(sub_143b62840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b62850)), ((uint64_t)(sub_140aa7e90)), ((uint64_t)(sub_143b62880)));
        *(uint64_u *)&g_146c0fb69 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0fe78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0fe78)), ((uint64_t)(sub_143b625d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac81a0)), ((uint64_t)(sub_142ac81d0)), ((uint64_t)(sub_143b625e0)));
        *(uint64_u *)&g_146c0fdf9 = sub_1459ad910();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad910(void)
{
    return sub_1459ad920();
}

uint64_t sub_1459ad920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0fd80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0fd80)), ((uint64_t)(sub_143b62650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b62660)), ((uint64_t)(sub_143b626a0)), ((uint64_t)(sub_143b626c0)));
        *(uint64_u *)&g_146c0fd47 = sub_1458fc7d0();
    }
    return (uint64_t)v1;
}
