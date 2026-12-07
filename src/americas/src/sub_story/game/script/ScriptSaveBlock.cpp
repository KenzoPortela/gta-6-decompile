#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409699c0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55ef0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140caca30.h"
#include "americas/src/sub_story/game/renderer/renderer_140caca90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacaf0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee2c0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/audio/audio_1415448d0.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f170.h"
#include "americas/src/sub_story/game/frontend/frontend_141792190.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/system/system_14193b8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/network/network_141a741f0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/script/script_141ac7760.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa970.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/script/script_141cd6a20.h"
#include "americas/src/sub_story/game/audio/audio_141cf0cb0.h"
#include "americas/src/sub_story/game/audio/audio_141cf0d60.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"
#include "americas/src/sub_story/game/streaming/streaming_141d75520.h"
#include "americas/src/sub_story/game/system/system_141dadc90.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/audio/audio_142219b60.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_14221fd80.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14225d290.h"
#include "americas/src/sub_story/game/streaming/streaming_142357400.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/frontend/frontend_142642d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1426431a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142643310.h"
#include "americas/src/sub_story/game/peds/peds_142852bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/script/script_142876f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428783b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428785a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878680.h"
#include "americas/src/sub_story/game/script/script_142878890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428789f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a970.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab70.h"
#include "americas/src/sub_story/game/script/script_14287ac70.h"
#include "americas/src/sub_story/game/script/script_14287aed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14287b140.h"
#include "americas/src/sub_story/game/script/script_14287b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880c60.h"
#include "americas/src/sub_story/game/script/script_142880ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880dd0.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/streaming/streaming_142881c80.h"
#include "americas/src/sub_story/game/streaming/streaming_142882000.h"
#include "americas/src/sub_story/game/peds/peds_142882050.h"
#include "americas/src/sub_story/game/script/script_1428828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142882d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142882e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142885b80.h"
#include "americas/src/sub_story/game/streaming/streaming_142886390.h"
#include "americas/src/sub_story/game/streaming/streaming_1428868c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142886900.h"
#include "americas/src/sub_story/game/streaming/streaming_142886f90.h"
#include "americas/src/sub_story/game/streaming/streaming_1428870c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142887100.h"
#include "americas/src/sub_story/game/streaming/streaming_1428873f0.h"
#include "americas/src/sub_story/game/script/script_1428874a0.h"
#include "americas/src/sub_story/game/script/script_14288c310.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d710.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d7f0.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/streaming/streaming_14288ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f8f0.h"
#include "americas/src/sub_story/game/script/script_14288f930.h"
#include "americas/src/sub_story/game/streaming/streaming_142890050.h"
#include "americas/src/sub_story/game/script/script_142890090.h"
#include "americas/src/sub_story/game/streaming/streaming_142890270.h"
#include "americas/src/sub_story/game/script/script_1428905e0.h"
#include "americas/src/sub_story/game/script/script_1428906e0.h"
#include "americas/src/sub_story/game/script/script_142890720.h"
#include "americas/src/sub_story/game/script/script_1428914e0.h"
#include "americas/src/sub_story/game/script/script_142891520.h"
#include "americas/src/sub_story/game/script/script_142891c70.h"
#include "americas/src/sub_story/game/script/script_142892f30.h"
#include "americas/src/sub_story/game/script/script_142892fd0.h"
#include "americas/src/sub_story/game/script/script_142893320.h"
#include "americas/src/sub_story/game/script/script_142893360.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/script_14289fa50.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/stats/stats_1428a0490.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1428ad390.h"
#include "americas/src/sub_story/game/script/script_1428ad3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a8eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aedc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b32d0.h"
#include "americas/src/sub_story/game/audio/audio_1429c7170.h"
#include "americas/src/sub_story/game/script/script_1429dc1c0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1c4c0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079f50.h"
#include "americas/src/sub_story/game/text/text_144083b00.h"
#include "americas/src/sub_story/game/text/text_144083cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_1458366e0.h"
#include "americas/src/sub_story/game/audio/audio_145836750.h"
#include "americas/src/sub_story/game/audio/audio_1458367e0.h"
#include "americas/src/sub_story/game/audio/audio_145836830.h"
#include "americas/src/sub_story/game/script/script_1458e20f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb1a0.h"
#include "americas/src/sub_story/game/physics/physics_1459ffa30.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29f90.h"
#include "americas/src/sub_story/game/scene/scene_145a339e0.h"
#include "americas/src/sub_story/game/script/script_145a635d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b7d8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4250.h"
#include "americas/src/sub_story/game/script/script_145bbef50.h"
#include "americas/src/sub_story/game/system/system_145cd2650.h"
#include "americas/src/sub_story/game/network/network_145ea6980.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd6f0.h"
#include "americas/src/sub_story/game/audio/audio_145ebd700.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"

uint64_t class_1462fa930::vf2(uint64_t a2)
{
    if ((uint32_t)a2 == 8) {
        sub_1458366e0(((struct class_1462fa8d0 *)(this)));
        a2 = 8;
    }
    return ((struct class_1462fa870 *)((struct class_1462fa870 *)this))->vf2(a2);
}

int8_t class_1462fa930::vf8()
{
    return this->f0x6c_8 != 0;
}

int32_t class_1462fa930::vf10()
{
    uint64_t v1;
    uint32_t v2;

    v1 = this->vt->vf9__purecall(this);
    v2 = (uint32_t)sub_1459eb1a0(this->f0x8_32);
    return (uint32_t)v1 - ((uint32_t)v1 > v2 ? v2 : 0);
}

struct class_1462fb390 *class_1462fb390::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int32_t class_1462fb390::vf2(uint64_t a2, uint32_t a3)
{
    return sub_1428ae240(((struct s_1428ad5d0_0 *)(((char *)((void *)this)) + 56)), a2, a3);
}

int32_t class_1462fb390::vf3(uint64_t a2, uint32_t a3, struct s_140014c20_0 *a4, uint8_t a5)
{
    int8_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = ((char *)((void *)this)) + 8;
    sub_1428ad640(((struct s_1428ad640_0 *)(v2)));
    this->f0x30_32 = 0;
    v3 = this->sub_1428ad7c0(a2, a3, ((struct s_1428ad7c0_3 *)(a4)));
    if ((((uint8_t)v3 ^ 1) | v1) == 0) {
        v4 = sub_14289eb20(a4->f0x8_32);
        sub_1429dc1c0((uint32_t)v4);
    }
    sub_145836760(((struct s_1428ad640_0 *)(v2)));
    return v3;
}

int32_t class_1462fb390::vf4(void *a2)
{
    return sub_1428ad5d0(((struct s_1428ad5d0_0 *)(((char *)((void *)this)) + 56)), a2);
}

int32_t sub_1428ad5d0(struct s_1428ad5d0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1428ad5d0_32 *v2;

    v1 = sub_144fc1290(30, a2);
    v2 = (struct s_1428ad5d0_32 *)sub_1428ad620(((void *)(a1->f0x8_64)), a1->f0x10_16, (uint32_t)v1);
    if (v2 == NULL) {
        v2 = (struct s_1428ad5d0_32 *)sub_1428ad620(((void *)(a1->f0x18_64)), a1->f0x20_16, (uint32_t)v1);
        if (v2 == NULL) {
            return 0;
        }
    }
    return v2->f0x4_32;
}

void *sub_1428ad620(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 20;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void sub_1428ad640(struct s_1428ad640_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct class_1462fc060 *v3, *v8;
    struct class_1462fc1a0 *v5, *v9;
    struct class_1461884e0 *v6, *v7;

    v1 = *(uint64_u *)&g_1478b2828;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_1478b2830;
        v3 = (struct class_1462fc060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4776, 8);
        if (v3 != NULL) {
            ((struct class_1462fc060 *)(v3))->ctor_2(v1, v2);
        }
        a1->f0x0_64 = (uint64_t)v3;
        v4 = ((uint64_t)(sub_144fc99c0(0, 0)));
        v5 = (struct class_1462fc1a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
        if (v5 != NULL) {
            ((struct class_146187c20 *)((struct class_146187c20 *)v5))->ctor();
            v5->f0x20_64 = v4;
            v5->vt = ((struct class_1462fc1a0_vtbl *)((void *)&g_1462fc1a0));
            v5->f0x28_64 = 0;
        }
        a1->f0x8_64 = (uint64_t)v5;
        v6 = (struct class_1461884e0 *)sub_144d9c160(112);
        if (v6 != NULL) {
            ((struct class_1461884e0 *)(v6))->ctor();
        }
        a1->f0x10_64 = (uint64_t)v6;
        sub_145ea6980(v6, a1->f0x0_64);
        sub_145ea6980(((struct class_1461884e0 *)(a1->f0x10_64)), a1->f0x8_64); return;
    }
    v7 = (struct class_1461884e0 *)a1->f0x10_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v7))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v7)));
        }
        v7->vt->vf8(v7, 1);
        a1->f0x10_64 = 0;
    }
    v8 = (struct class_1462fc060 *)a1->f0x0_64;
    if (v8 != NULL) {
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v8))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v8)));
        }
        v8->vt->vf8(v8, 1);
        a1->f0x0_64 = 0;
    }
    v9 = (struct class_1462fc1a0 *)a1->f0x8_64;
    if (v9 != NULL) {
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v9))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v9)));
        }
        v9->vt->vf8(v9, 1);
        a1->f0x8_64 = 0;
    }
    return;
}

int8_t class_1462fb390::sub_1428ad7c0(uint64_t a2, uint32_t a3, struct s_1428ad7c0_3 *a4)
{
    struct s_1428ad7c0_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v8, v9;
    void *v4, *v7;
    struct s_1428ad7c0_33 *v6;
    struct s_1428ad7c0_34 *v10;
    uint32_t v11, v12;
    uint8_t v13;
    uint64_t local_48;

    if (this->f0x48_16 == 0) {
        return 1;
    }
    v1 = (struct s_1428ad7c0_32 *)a4->f0x10_64;
    v2 = v1->f0x10_16;
    local_48 = (uint64_t)v1;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = (void *)v1->f0x8_64;
        v5 = 0;
        do {
            v6 = ((struct s_1428ad7c0_33 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            v7 = (void *)v6->f0x8_64;
            if (v7 != NULL && *(uint8_t *)v7 != 1) goto continue_b13;
            v8 = v6->f0x18_64;
            v9 = sub_144fc1290(30, ((void *)((int8_t)v6->f0x27_8 < 0 ? (uint64_t)&v6->f0x18_64 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8))));
            if (v6->f0x2d_8 == 0) {
                v10 = (struct s_1428ad7c0_34 *)sub_1428ad620(((void *)(this->f0x40_64)), this->f0x48_16, (uint32_t)v9);
            } else {
                v10 = (struct s_1428ad7c0_34 *)sub_1428ad620(((void *)(this->f0x50_64)), this->f0x58_16, (uint32_t)v9);
            }
            if (v10 == NULL) goto continue_b13;
            v11 = v10->f0x10_32;
            if (v11 == 0) goto continue_b13;
            v12 = v10->f0xc_32;
            if (v12 >= a3 || v11 + v12 >= a3) {
                return 0;
            }
            if ((uint8_t)this->sub_1428ad8f0(v12 + a2, v11, v6) == 0) {
                return 0;
            }
        continue_b13:
            v5 = v5 + 8;
        } while (v3 != v5);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 0) {
        v13 = 0;
    } else {
        VCALL(v1, 2)(v1, 0);
        v13 = 1;
    }
    return v13;
}

int32_t class_1462fb390::sub_1428ad8f0(uint64_t a2, uint32_t a3, struct s_1428ad7c0_33 *a4)
{
    struct s_140048b50_0 *v1;
    uint32_t v2;
    void *v3, *v5, *v6, *v8, *v20, *v21;
    uint64_t v4, v10, v15, v16, v18, v19, v22;
    uint8_t v7, v12, v14;
    struct s_1428ad8f0_37 *v9;
    struct s_1428ad8f0_39 *v11;
    struct s_1428ad8f0_45 *v13;
    struct s_1428ad8f0_46 *v17;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[32];
    uint8_t local_1d8[144];
    uint8_t local_148[264];

    sub_1414e7eb0(local_148, 256, ((void *)(a2)), a3, 0, ((uint64_t)(&g_14678d1bb)));
    v1 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), local_148, ((void *)(&g_14678d1bb)), 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abcd240;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) {
            v5 = ((char *)(v3)) + 104;
            v6 = NULL;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = v5;
        } else {
            sub_1455db994();
            v5 = *(ptr_u *)v4;
            v6 = v5;
        }
        *(uint128_u *)&local_1f8[8] = *(uint128_u *)(((char *)(v5)) + 8);
        *(ptr_u *)local_1f8 = (void *)&g_14667d140;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_1f8[24] = *(uint64_u *)v4;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                sub_1455db994();
            }
        } else {
            *(ptr_u *)&local_1f8[24] = v6;
        }
        v8 = ((char *)((void *)this)) + 8;
        *(ptr_u *)v4 = local_1f8;
        *(uint64_u *)&local_1f8[16] = *(uint64_u *)&local_1f8[16] | 0x18000000000;
        *(uint32_u *)&local_1f8[12] = 1;
        if (this->f0x18_64 != 0) {
            sub_1428adcd0(((struct s_1428ad640_0 *)(v8)), 1);
        }
        v9 = (struct s_1428ad8f0_37 *)this->sub_1428add60(v1);
        if (__builtin_expect(!!(v9 == NULL || v9->f0x0_64 == 0), 1)) {
            v2 = 0;
        } else {
            v10 = this->f0x18_64;
            local_208 = (uint64_t)v9;
            if (v10 != 0) {
                sub_1428adcd0(((struct s_1428ad640_0 *)(v8)), 0);
            }
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v12 = v11->f0x8_8;
            if (__builtin_expect(!!(v12 == 0), 0)) {
                sub_1455db994();
                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v14 = v13->f0x8_8;
            } else {
                v14 = v12;
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
            v16 = *(uint64_u *)v15;
            local_210 = v15;
            if (v16 == 0) {
                v16 = *(uint64_u *)&g_14aad45b0;
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    sub_1455db994();
                    v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v17->f0x8_8;
                }
                v15 = local_210;
                *(uint64_u *)v15 = v16;
            }
            if (__builtin_expect(!!(v14 == 0), 0)) {
                sub_1455db994();
                v16 = *(uint64_u *)v15;
            }
            local_200 = v16;
            v18 = sub_1459ffa30();
            if (v18 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)v15 = v18;
            }
            ((struct class_14659e670 *)((struct class_14659e670 *)local_1d8))->ctor(((void *)(a4->f0x2d_8 != 0 ? (uint64_t)"ScriptSaveBlock" : (uint64_t)"CodeSaveBlock")));
            v19 = a4->f0x18_64;
            v20 = (void *)a4->f0x0_64;
            v21 = (void *)((int8_t)a4->f0x27_8 < 0 ? (uint64_t)&a4->f0x18_64 : (v19 != 0 ? v19 : (uint64_t)&g_14678d1bb));
            *(ptr_u *)(*(uint64_u *)(((char *)(((struct class_14659e670 *)(local_1d8))->sub_144083cd0(v21, VCALL(v20, 8)(v20)))) + 8) + 16) = v20;
            v2 = (uint32_t)sub_144079490(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), ((void *)(*(uint64_u *)local_208)), ((struct class_14659e650 *)(local_1d8)), 0, 0);
            ((struct class_14659e670 *)((struct class_14659e670 *)local_1d8))->dtor();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)local_210 = local_200;
            v9 = (struct s_1428ad8f0_37 *)local_208;
        }
        this->sub_1428adeb0(v9);
        sub_140048b50(v1);
        *(ptr_u *)local_1f8 = (void *)&g_14667d140;
        v22 = *(uint64_u *)&local_1f8[24];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v4 = v22;
    }
    return v2;
}

void sub_1428adcd0(struct s_1428adcd0_0 *a1, uint64_t a2)
{
    struct class_1462fc060 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = (struct class_1462fc060 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    v2 = v1->vt->vf12__purecall(v1, a2);
    if ((uint8_t)a2 == 0) {
        v3 = a1->f0x18_64;
        v4 = *(uint64_u *)(a1->f0x8_64 + 40);
        v5 = a1->f0x20_64;
        v6 = (uint32_t)(v4 < v5 ? 0 : v4 - v5) + (uint32_t)(v2 < v3 ? 0 : v2 - v3);
        if (a1->f0x28_32 < v6) {
            a1->f0x28_32 = v6;
        }
        if ((uint32_t)sub_1428adff0() < v6) {
            ((void (*)(FD_ANYARGS))sub_1428ae010)(v6, 0); return;
        }
    } else {
        a1->f0x18_64 = v2;
        *(uint64_u *)(a1->f0x8_64 + 40) = 0;
        a1->f0x20_64 = 0;
    }
    return;
}

void *class_1462fb390::sub_1428add60(struct s_140006410_0 *a2)
{
    struct s_1428add60_33 *v1;
    uint8_t v2, v4;
    struct s_1428add60_37 *v3;
    uint64_t v5, v6, v8;
    struct s_1428add60_38 *v7;
    void *v9;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = this->f0x18_64;
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    v9 = (void *)sub_140115900(((struct s_1400dddc0_43 *)(*(uint64_u *)&g_14abcd240)), a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return v9;
}

void class_1462fb390::sub_1428adeb0(struct s_1401154a0_33 *a2)
{
    struct s_1428adeb0_33 *v1;
    uint8_t v2, v4;
    struct s_1428adeb0_37 *v3;
    uint64_t v5, v6, v8;
    struct s_1428adeb0_38 *v7;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = this->f0x18_64;
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    if (a2 != NULL) {
        sub_140115780(a2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 40);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return;
}

int32_t sub_1428adff0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14692cdc8;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return 0;
    }
    return *(uint32_u *)(g_1478b2840 + ((uint64_t)v1 << 2));
}

void sub_1428ae010(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14692cdc8;
    if (v1 <= 3) {
        *(uint32_u *)(g_1478b2840 + ((uint64_t)v1 << 2)) = (a1 + 15) & 0xfffffff0;
    }
    return;
}

struct class_1462fc060 *class_1462fc060::ctor_2(uint64_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t v1, v3, v4;
    uint32_t v2;

    ((struct class_1465f5420 *)((struct class_1465f5420 *)this))->ctor(10, a2, a3);
    this->vt = ((struct class_1462fc060_vtbl *)((void *)&g_1462fc060));
    v1 = this->f0x1288_64;
    if (v1 == 0) {
        return this;
    }
    sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64)), this, ((char *)((void *)this)) + 4736, 8);
    if (v1 == 1) {
        return this;
    }
    sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + 184)), this, ((char *)((void *)this)) + 4736, 16);
    if (v1 == 2) {
        return this;
    }
    sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + 368)), this, ((char *)((void *)this)) + 4736, 24);
    if (v1 != 3) {
        sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + 552)), this, ((char *)((void *)this)) + 4736, 32);
        if (v1 != 4) {
            v2 = (rbx & 0xffffffffffff0000) | 48;
            v3 = 736;
            v4 = v1 - 4;
            do {
                sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + v3)), this, ((char *)((void *)this)) + 4736, (uint16_t)v2);
                v2 = v2 + 16;
                v3 = v3 + 184;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    return this;
}

uint64_t class_1462fc1a0::vf0(uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 0)(v1);
    if (v2 != 0) {
        this->f0x28_64 = this->f0x28_64 + a2;
    }
    return v2;
}

uint64_t class_1462fc1a0::vf1(uint64_t a2, uint64_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v7;

    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 9)(v1);
    v3 = (void *)this->f0x20_64;
    v4 = VCALL(v3, 1)(v3, a2, a3);
    v5 = this->f0x28_64;
    v6 = v2 - v4;
    v7 = v5 - v6;
    if (v5 >= v6) {
        this->f0x28_64 = v7;
    }
    return v4;
}

uint64_t class_1462fc1a0::vf2(uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 9)(v1);
    v3 = (void *)this->f0x20_64;
    VCALL(v3, 2)(v3, a2);
    v4 = this->f0x28_64;
    v5 = v4 - v2;
    if (v4 >= v2) {
        this->f0x28_64 = v5;
    }
    return v5;
}

uint64_t class_1462fc1a0__vf7(void)
{
    return (uint64_t)&g_14692cf08;
}

struct class_1462fc1a0 *class_1462fc1a0::deleting_dtor(uint32_t a2)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int32_t sub_1428ae240(struct s_1428ae240_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rdi;
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v7, v8, v9, v12, v13, v14, v17, v19, v20, v23, v24, v26, v27, v30;
    uint32_t v5, v6, v22, v29;
    void *v10, *v11, *v15, *v16, *v18, *v21, *v25, *v28;
    uint8_t local_84[4];
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    *(uint64_u *)local_70 = a2;
    *(uint32_u *)&local_70[8] = a3;
    if ((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_70)), 0) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 1;
        v3 = 486;
        v4 = 0xe07f5d40;
    } else if ((uint8_t)sub_1428ae910(((struct s_140003fc0_36 *)(local_70)), a1, 4) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 1;
        v3 = 487;
        v4 = 0x6c91412a;
    } else {
        *(uint32_u *)local_4c = 0;
        if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), local_4c) == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v2 = 1;
            v3 = 490;
            v4 = 0xa43e84fd;
        } else {
            if (a1->f0x4_32 != *(uint32_u *)local_4c) goto L_b62;
            local_50 = 0;
            if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_50) == 0) {
                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                v2 = 1;
                v3 = 499;
                v4 = 0x6b5afd73;
            } else {
                v5 = local_50;
                sub_1428ae980(a1, v5);
                local_54 = 0;
                if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_54) == 0) {
                    v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v2 = 1;
                    v3 = 503;
                    v4 = 0xc764cda4;
                } else {
                    v6 = local_54;
                    *(uint64_u *)&local_70[16] = v6;
                    sub_1428aea00(a1, v6);
                    *(uint64_u *)&local_4c[4] = v5;
                    if (__builtin_expect(!!(v5 != 0), 1)) {
                        v7 = *(uint64_u *)&local_4c[4];
                        v8 = (v7 << 2) + (v7 << 4);
                        v9 = 0;
                        do {
                            v10 = (void *)a1->f0x8_64;
                            *(uint32_u *)local_84 = 0;
                            if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), local_84) == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 511;
                                v4 = 0xb1e73085;
                                goto L_b61;
                            }
                            v11 = ((char *)(v10)) + v9;
                            *(uint32_u *)v11 = *(uint32_u *)local_84;
                            local_74 = 0;
                            if (__builtin_expect(!!((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_74) == 0), 0)) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 515;
                                v4 = 0x38bb799b;
                                goto L_b61;
                            }
                            *(uint32_u *)(((char *)(v11)) + 4) = local_74;
                            local_78 = 0;
                            if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_78) == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 519;
                                v4 = 0x93bc9f35;
                                goto L_b61;
                            }
                            *(uint32_u *)(((char *)(v11)) + 8) = local_78;
                            local_7c = 0;
                            if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_7c) == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 523;
                                v4 = 0x7a22685a;
                                goto L_b61;
                            }
                            *(uint32_u *)(((char *)(v11)) + 12) = local_7c;
                            local_80 = 0;
                            if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_80) == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 527;
                                v4 = 0x296d9919;
                                goto L_b61;
                            }
                            ((struct class_1461ba660 *)((struct class_1461ba660 *)v11))->vf9(local_80);
                            v9 = v9 + 20;
                        } while (v8 != v9);
                        rdi = (uint64_t)&local_80;
                    }
                    if (*(uint64_u *)&local_70[16] != 0) {
                        v12 = *(uint64_u *)&local_70[16];
                        v13 = (v12 << 2) + (v12 << 4);
                        v14 = 0;
                        do {
                            v15 = (void *)a1->f0x18_64;
                            *(uint32_u *)local_84 = 0;
                            if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), local_84) == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 536;
                                v4 = 0xa9654433;
                                goto L_b61;
                            }
                            v16 = ((char *)(v15)) + v14;
                            *(uint32_u *)v16 = *(uint32_u *)local_84;
                            local_74 = 0;
                            if (__builtin_expect(!!((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_74) == 0), 0)) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 540;
                                v4 = 0xe96903bf;
                                goto L_b61;
                            }
                            *(uint32_u *)(((char *)(v16)) + 4) = local_74;
                            local_78 = 0;
                            if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_78) == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 544;
                                v4 = 0x9af2a5d8;
                                goto L_b61;
                            }
                            *(uint32_u *)(((char *)(v16)) + 8) = local_78;
                            local_7c = 0;
                            if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_7c) == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 548;
                                v4 = 0x24c18df6;
                                goto L_b61;
                            }
                            *(uint32_u *)(((char *)(v16)) + 12) = local_7c;
                            local_80 = 0;
                            if ((uint8_t)sub_1428ae950(((struct s_140003fc0_36 *)(local_70)), &local_80) == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 552;
                                v4 = 0x200e42dd;
                                goto L_b61;
                            }
                            ((struct class_1461ba660 *)((struct class_1461ba660 *)v16))->vf9(local_80);
                            v14 = v14 + 20;
                        } while (v13 != v14);
                        rdi = (uint64_t)&local_80;
                    }
                    v17 = *(uint64_u *)&local_4c[4];
                    if (v17 != 0) {
                        v18 = (void *)a1->f0x8_64;
                        v19 = (v17 << 2) + (v17 << 4);
                        v20 = 0;
                        do {
                            v21 = ((char *)(v18)) + v20;
                            v22 = *(uint32_u *)(((char *)(v21)) + 12);
                            v23 = *(uint32_u *)(((char *)(v21)) + 16);
                            if (__builtin_expect(!!((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_70)), v22) == 0), 1)) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 567;
                                v4 = 0xf83be08;
                                goto L_b61;
                            }
                            *(uint8_t *)local_84 = 123;
                            if (__builtin_expect(!!((uint8_t)sub_1428ae910(((struct s_140003fc0_36 *)(local_70)), local_84, 1) == 0), 1)) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 569;
                                v4 = 0x841f1fa0;
                                goto L_b61;
                            }
                            if ((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_70)), (uint32_t)(v22 + v23 - 1)) == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                                v2 = 1;
                                v3 = 571;
                                v4 = 0xb325decb;
                                goto L_b61;
                            }
                            *(uint8_t *)local_84 = 125;
                            if ((uint8_t)sub_1428ae910(((struct s_140003fc0_36 *)(local_70)), local_84, 1) != 0) goto continue_1428ae59f;
                            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                            v2 = 1;
                            v3 = 573;
                            v4 = 0x841f1fa0;
                            goto L_b61;
                        continue_1428ae59f:
                            v20 = v20 + 20;
                        } while (v19 != v20);
                        rdi = (uint64_t)local_70;
                    }
                    v24 = *(uint64_u *)&local_70[16];
                    if (v24 == 0) {
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                    v25 = (void *)a1->f0x18_64;
                    v26 = (v24 << 2) + (v24 << 4);
                    v27 = 0;
                    for (;;) {
                        v28 = ((char *)(v25)) + v27;
                        v29 = *(uint32_u *)(((char *)(v28)) + 12);
                        v30 = *(uint32_u *)(((char *)(v28)) + 16);
                        if ((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_70)), v29) == 0) break;
                        *(uint8_t *)local_84 = 123;
                        if ((uint8_t)sub_1428ae910(((struct s_140003fc0_36 *)(local_70)), local_84, 1) == 0) {
                            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                            v2 = 1;
                            v3 = 590;
                            v4 = 0x841f1fa0;
                            goto L_b61;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_70)), (uint32_t)(v29 + v30 - 1)) == 0), 1)) {
                            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                            v2 = 1;
                            v3 = 592;
                            v4 = 0x770fdf6e;
                            goto L_b61;
                        }
                        *(uint8_t *)local_84 = 125;
                        if ((uint8_t)sub_1428ae910(((struct s_140003fc0_36 *)(local_70)), local_84, 1) != 0) goto continue_1428ae63d;
                        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                        v2 = 1;
                        v3 = 594;
                        v4 = 0x841f1fa0;
                        goto L_b61;
                    continue_1428ae63d:
                        v27 = v27 + 20;
                        if (v26 == v27) {
                            rdi = (uint64_t)local_70;
                            return (rdi & 0xffffffffffffff00) | 1;
                        }
                    }
                    v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v2 = 1;
                    v3 = 588;
                    v4 = 0x38648861;
                }
            }
        }
    }
L_b61:
    sub_1457d1ec0(v1, v2, v3, v4);
L_b62:
    sub_1428ae980(a1, 0);
    sub_1428aea00(a1, 0);
    return 0;
}

int8_t sub_1428ae900(struct s_1428ae900_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 > a2) {
        a1->f0xc_32 = a2;
    }
    return v1 > a2;
}

int8_t sub_1428ae910(struct s_1428ae910_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0xc_32;
    v2 = v1 + a3;
    if (v2 >= a1->f0x8_32) {
        return 0;
    }
    v3 = v1 + a1->f0x0_64;
    v4 = 0;
    do {
        if (*(uint8_t *)(v3 + v4) != *(uint8_t *)(((char *)(a2)) + v4)) {
            return 0;
        }
        v4 = v4 + 1;
    } while ((uint32_t)a3 != v4);
    a1->f0xc_32 = v2;
    return 1;
}

int8_t sub_1428ae950(struct s_1428ae950_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = v1 + 4;
    if (v3 < v2) {
        *(uint32_u *)a2 = *(uint32_u *)(a1->f0x0_64 + v1);
        a1->f0xc_32 = v3;
    }
    return v3 < v2;
}

void sub_1428ae980(struct s_1428ae980_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    if (a2 == 0) {
        return;
    }
    v2 = a2;
    v3 = (v2 << 2) + (v2 << 4);
    v4 = sub_144d9c140(4, v3);
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            sub_140784570(((struct s_140784570_0 *)(v6)));
        }
        v5 = v5 + 20;
    } while (v3 != v5);
    a1->f0x12_16 = a2;
    a1->f0x8_64 = v4;
    a1->f0x10_16 = a2;
    return;
}

void sub_1428aea00(struct s_1428aea00_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    if (a2 == 0) {
        return;
    }
    v2 = a2;
    v3 = (v2 << 2) + (v2 << 4);
    v4 = sub_144d9c140(4, v3);
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            sub_140784570(((struct s_140784570_0 *)(v6)));
        }
        v5 = v5 + 20;
    } while (v3 != v5);
    a1->f0x22_16 = a2;
    a1->f0x18_64 = v4;
    a1->f0x20_16 = a2;
    return;
}

void class_1462fb390::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462fb390_vtbl *)((void *)&g_1462fb390));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x4a_16 != 0) {
        v2 = this->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_1462fb3d0 *class_1462fb3d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int32_t class_1462fb3d0::vf1(struct s_1428af8d0_1 *a2)
{
    uint64_t v1;

    v1 = ((struct class_1461ae0e0 *)(this))->sub_1428a0530();
    if ((uint8_t)v1 != 0) {
        sub_1428af8d0(this, a2);
        this->f0x10_64 = (uint64_t)sub_1428af960;
        this->f0x18_32 = 0;
        this->f0x1c_16 = 4096;
        this->f0x1b_8 = 2;
        this->f0x50_64 = (uint64_t)sub_1428af960;
        this->f0x5c_16 = 4096;
        this->f0x58_32 = 0;
        this->f0x5b_8 = 2;
        sub_1428af990(((struct s_140014c20_0 *)(this)), a2, 0, 0, 0);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t class_1462fb3d0::vf3(uint64_t a2, uint32_t a3, struct s_1428af230_3 *a4)
{
    if ((uint8_t)sub_1428aebd0(((struct s_1428ad5d0_0 *)(((char *)((void *)this)) + 264)), a2, a3) == 0) {
        return 0;
    }
    return sub_1428af230(this, a2, a3, a4);
}

int32_t class_1462fb3d0::vf4()
{
    return this->f0x100_32;
}

int8_t sub_1428aebd0(struct s_1428aebd0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v12, v16, v17, v22, v23, v29;
    uint16_t v2, v3;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    uint64_t v6, v7, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21, v24, v25, v26, v27, v28, v30;
    bool v8;
    uint8_t local_58[24];

    v1 = (a3 + 15) & 0xfffffff0;
    *(uint64_u *)local_58 = a2;
    *(uint32_u *)&local_58[8] = v1;
    v2 = a1->f0x10_16;
    v3 = a1->f0x20_16;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1428ae900)(local_58, 0, (uint8_t)v1)   == 0) {
        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v5 = 1;
        v6 = 385;
        v7 = 0xdbfdd182;
    } else if ((uint8_t)sub_1428af860(((struct s_140003fc0_36 *)(local_58)), a1, 4) == 0) {
        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v5 = 1;
        v6 = 386;
        v7 = 0x3596a62c;
    } else if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), a1->f0x4_32) == 0) {
        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v5 = 1;
        v6 = 387;
        v7 = 0x5756e331;
    } else if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), v2) == 0) {
        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v5 = 1;
        v6 = 388;
        v7 = 0x433fe2cf;
    } else if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), v3) == 0) {
        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v5 = 1;
        v6 = 389;
        v7 = 0x5db77bdc;
    } else {
        v8 = v2 == 0;
        if (!v8) {
            v9 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
            v10 = 0;
            do {
                v11 = a1->f0x8_64 + v10;
                v12 = *(uint32_u *)(v11 + 12);
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), *(uint32_u *)v11) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 397;
                    v7 = 0x280bda2a;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), *(uint32_u *)(v11 + 4)) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 398;
                    v7 = 0xd2b06efd;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), *(uint32_u *)(v11 + 8)) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 399;
                    v7 = 0x21ce2322;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), v12) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 400;
                    v7 = 0x1f07ae52;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), *(uint32_u *)(v11 + 16)) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 401;
                    v7 = 0x327f3a67;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                v10 = v10 + 20;
            } while (v9 != v10);
        }
        if (v3 != 0) {
            v13 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
            v14 = 0;
            do {
                v15 = a1->f0x18_64 + v14;
                v16 = *(uint32_u *)(v15 + 12);
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), *(uint32_u *)v15) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 410;
                    v7 = 0xd9762c95;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), *(uint32_u *)(v15 + 4)) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 411;
                    v7 = 0x54666a65;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), *(uint32_u *)(v15 + 8)) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 412;
                    v7 = 0x57c68dd7;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), v16) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 413;
                    v7 = 0xbf24a293;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                if ((uint8_t)sub_1428af8a0(((struct s_140003fc0_36 *)(local_58)), *(uint32_u *)(v15 + 16)) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 414;
                    v7 = 0xd0a56cdc;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                v14 = v14 + 20;
            } while (v13 != v14);
        }
        if ((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_58)), (*(uint32_u *)&local_58[12] + 15) & 0xfffffff0) == 0) {
            v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v5 = 1;
            v6 = 418;
            v7 = 0x31e0db5c;
        } else if ((uint8_t)sub_1428af860(((struct s_140003fc0_36 *)(local_58)), ((void *)("{\"CodeSaveBlocks\":[\r\n")), 21) == 0) {
            v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v5 = 1;
            v6 = 419;
            v7 = 0xb25a0dae;
        } else {
            v17 = *(uint32_u *)&local_58[12];
            *(uint64_u *)&local_58[16] = v3;
            if (__builtin_expect(!!(!v8), 0)) {
                v18 = (uint32_t)((uint64_t)v2 - 1);
                v19 = 16;
                v20 = 0;
                for (;;) {
                    v21 = a1->f0x8_64 + v19;
                    v22 = *(uint32_u *)v21 + *(uint32_u *)(v21 - 4);
                    if (__builtin_expect(!!((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_58)), v22) == 0), 1)) {
                        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                        v5 = 1;
                        v6 = 430;
                        v7 = 0x10a75927;
                        sub_1457d1ec0(v4, v5, v6, v7);
                        return 0;
                    }
                    if (v20 >= v18) {
                        v17 = v22;
                        goto continue_b28;
                    }
                    if ((uint8_t)sub_1428af860(((struct s_140003fc0_36 *)(local_58)), ((void *)(",\r\n")), 3) == 0) {
                        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                        v5 = 1;
                        v6 = 433;
                        v7 = 0xdc67dad1;
                        sub_1457d1ec0(v4, v5, v6, v7);
                        return 0;
                    }
                    v17 = v17;
                continue_b28:
                    v20 = v20 + 1;
                    if (v2 != v20) {
                        v19 = v19 + 20;
                        v17 = v17;
                    } else {
                        break;
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_58)), v17) == 0), 1)) {
                v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                v5 = 1;
                v6 = 441;
            } else {
                if ((uint8_t)sub_1428af860(((struct s_140003fc0_36 *)(local_58)), ((void *)("],\r\n\"ScriptSaveBlocks\":[\r\n")), 26) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 442;
                    v7 = 0x6257567f;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                v23 = *(uint32_u *)&local_58[12];
                v24 = *(uint64_u *)&local_58[16];
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    v25 = (uint32_t)(v24 - 1);
                    v26 = 16;
                    v27 = 0;
                    for (;;) {
                        v28 = a1->f0x18_64 + v26;
                        v29 = *(uint32_u *)v28 + *(uint32_u *)(v28 - 4);
                        if ((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_58)), v29) == 0) {
                            v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                            v5 = 1;
                            v6 = 452;
                            v7 = 0x1472ee11;
                            sub_1457d1ec0(v4, v5, v6, v7);
                            return 0;
                        }
                        if (v27 >= v25) {
                            v23 = v29;
                            goto continue_b38;
                        }
                        if ((uint8_t)sub_1428af860(((struct s_140003fc0_36 *)(local_58)), ((void *)(",\r\n")), 3) == 0) {
                            v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                            v5 = 1;
                            v6 = 455;
                            v7 = 0xdc67dad1;
                            sub_1457d1ec0(v4, v5, v6, v7);
                            return 0;
                        }
                        v23 = v23;
                    continue_b38:
                        v27 = v27 + 1;
                        if (__builtin_expect(!!((uint32_t)v24 != v27), 0)) {
                            v26 = v26 + 20;
                            v23 = v23;
                        } else {
                            break;
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_1428ae900(((struct s_1401a3360_32 *)(local_58)), v23) != 0), 0)) {
                    if ((uint8_t)sub_1428af860(((struct s_140003fc0_36 *)(local_58)), ((void *)("]\r\n}")), 4) == 0) {
                        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                        v5 = 1;
                        v6 = 464;
                        v7 = 0x308099a0;
                        sub_1457d1ec0(v4, v5, v6, v7);
                        return 0;
                    }
                    v30 = sub_1428af860(((struct s_140003fc0_36 *)(local_58)), ((void *)(&g_14678d1ba)), 1);
                    if ((uint8_t)v30 != 0) {
                        return 1;
                    }
                    v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                    v5 = 1;
                    v6 = 465;
                    v7 = 0xdfdb5a54;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return 0;
                }
                v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                v5 = 1;
                v6 = 463;
            }
            v7 = 0x9f6a3ac6;
        }
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    return 0;
}

int32_t sub_1428af230(struct class_1462fb3d0 *a1, uint64_t a2, uint32_t a3, struct s_1428af230_3 *a4)
{
    uint64_t rsi;
    uint32_t v1;
    uint32_t local_34;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a4->f0x10_64 == 0) {
        return v1;
    }
    local_34 = 0;
    do {
        if (local_34 >= *(uint16_u *)(a4->f0x10_64 + 16)) {
            return v1;
        }
    } while ((uint8_t)sub_1428af2a0(a1, a4, &local_34, a2, a3) != 0);
    return 0;
}

int32_t sub_1428af2a0(struct class_1462fb3d0 *a1, struct s_1428af2a0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v4, v6, v11, v12, v18, v20, v21;
    struct s_1428af2a0_33 *v2;
    void *v3, *v13, *v14, *v15, *v16;
    uint8_t v5;
    struct s_1428af2a0_34 *v7;
    uint32_t v8, v9, v10, v23;
    struct s_1428af2a0_32 *v17;
    uint32_t v19;
    struct s_1428af2a0_37 *v22;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[144];
    uint8_t local_148[264];

    v1 = *(uint32_u *)a3;
    v2 = ((struct s_1428ad7c0_33 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + (v1 << 3))));
    if (v2 == NULL) {
        *(uint32_u *)a3 = (uint32_t)v1 + 1;
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)v2->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL && *(uint8_t *)v3 != 1), 0)) {
        *(uint32_u *)a3 = (uint32_t)v1 + 1;
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    ((struct class_14659e670 *)((struct class_14659e670 *)local_1d8))->ctor(((void *)(v2->f0x2d_8 != 0 ? (uint64_t)"ScriptSaveBlock" : (uint64_t)"CodeSaveBlock")));
    v4 = v2->f0x18_64;
    v5 = v2->f0x2d_8;
    v6 = sub_144fc1290(30, ((void *)((int8_t)v2->f0x27_8 < 0 ? (uint64_t)&v2->f0x18_64 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4))));
    if (v5 == 0) {
        v7 = (struct s_1428af2a0_34 *)sub_1428ad620(((void *)(a1->f0x110_64)), a1->f0x118_16, (uint32_t)v6);
    } else {
        v7 = (struct s_1428af2a0_34 *)sub_1428ad620(((void *)(a1->f0x120_64)), a1->f0x128_16, (uint32_t)v6);
    }
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        if (v8 != 0) {
            v9 = a5;
            v10 = v7->f0xc_32;
            if (v10 >= v9) {
                ((struct class_14659e670 *)((struct class_14659e670 *)local_1d8))->dtor();
                return 0;
            }
            if (v8 + v10 >= v9) {
                ((struct class_14659e670 *)((struct class_14659e670 *)local_1d8))->dtor();
                return 0;
            }
            sub_1414e7eb0(local_148, 256, ((void *)(a4 + v10)), v8, 0, ((uint64_t)(&g_14678d1bb)));
            v11 = sub_141d75520(((struct s_14097cfe0_0 *)(sub_140643cd0())), local_148, ((void *)(&g_14678d1bb)));
            local_1e8 = v11;
            local_1e0 = v11;
            ((struct class_14659e670 *)(local_1d8))->sub_144083c70();
            v12 = v2->f0x18_64;
            v13 = (void *)v2->f0x0_64;
            v14 = (void *)((int8_t)v2->f0x27_8 < 0 ? (uint64_t)&v2->f0x18_64 : (v12 == 0 ? (uint64_t)&g_14678d1bb : v12));
            *(ptr_u *)(*(uint64_u *)(((char *)(((struct class_14659e670 *)(local_1d8))->sub_144083cd0(v14, VCALL(v13, 8)(v13)))) + 8) + 16) = v13;
            sub_1428af540(((struct s_14043f050_32 *)(a1)), ((struct class_14659e670 *)(local_1d8)), &local_1e0);
            v15 = *(ptr_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + ((uint64_t)*(uint32_u *)a3 << 3));
            v16 = *(ptr_u *)v15;
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
                v17 = (struct s_1428af2a0_32 *)a2->f0x10_64;
                v18 = *(uint32_u *)a3;
                v15 = *(ptr_u *)(v17->f0x8_64 + (v18 << 3));
                if (v15 == NULL) goto L_b13;
            }
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v15)) + 24)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 48);
            v17 = (struct s_1428af2a0_32 *)a2->f0x10_64;
            v18 = *(uint16_u *)a3;
        L_b13:
            v19 = (uint32_t)v17->f0x10_16 - 1;
            if (v19 > (uint16_t)v18) {
                v20 = (uint16_t)v18;
                do {
                    v21 = v17->f0x8_64 + (v20 << 3);
                    *(uint64_u *)v21 = *(uint64_u *)(v21 + 8);
                    v20 = v20 + 1;
                } while (v20 < (uint32_t)v19);
            }
            v22 = (struct s_1428af2a0_37 *)local_1e8;
            v17->f0x10_16 = v19;
            v23 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v8 - (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v22->f0x0_64, v22->f0x8_64)   < 16);
            sub_140048b50(v22);
            ((struct class_14659e670 *)((struct class_14659e670 *)local_1d8))->dtor();
            return v23;
        }
    }
    ((struct class_14659e670 *)((struct class_14659e670 *)local_1d8))->dtor();
    v1 = *(uint32_u *)a3;
    *(uint32_u *)a3 = (uint32_t)v1 + 1;
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

void sub_1428af540(struct s_1428af540_0 *a1, struct class_14659e670 *a2, void *a3)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3, v12, v14, v15, v17, v18, v20;
    struct s_1428af540_36 *v6;
    uint8_t v7, v8, v10, v19;
    struct s_1428af540_40 *v9;
    struct s_1428af540_41 *v11;
    struct s_1428af540_42 *v13;
    struct s_1428af540_43 *v16;
    uint8_t local_88[32];
    uint64_t local_68;

    v1 = ((char *)((void *)a1)) + 216;
    if (a1->f0xe8_64 != 0) {
        sub_1428adcd0(((struct s_1428ad640_0 *)(v1)), 1);
    }
    v2 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v4 = ((char *)(v2)) + 104;
        v5 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
        v5 = v4;
    }
    *(uint128_u *)&local_88[8] = *(uint128_u *)(((char *)(v4)) + 8);
    *(ptr_u *)local_88 = (void *)&g_14667d140;
    v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v7 = v6->f0x8_8;
    v8 = v7;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        sub_1455db994();
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v10 = v9->f0x8_8;
        *(uint64_u *)&local_88[24] = *(uint64_u *)v3;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v8 = v10;
        } else {
            sub_1455db994();
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v11->f0x8_8;
        }
    } else {
        *(ptr_u *)&local_88[24] = v5;
    }
    *(ptr_u *)v3 = local_88;
    v12 = *(uint64_u *)&local_88[16] & 0xffffe27ffdfffffe;
    *(uint64_u *)&local_88[16] = v12 | 0x1d8000000000;
    *(uint32_u *)&local_88[12] = 1;
    if (v8 == 0) {
        sub_1455db994();
        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = v13->f0x8_8;
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v15 = *(uint64_u *)v14;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        v15 = *(uint64_u *)&g_14aad45b0;
        if (v8 == 0) {
            sub_1455db994();
            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v16->f0x8_8;
        }
        *(uint64_u *)v14 = v15;
    }
    if (v8 == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    v17 = a1->f0xe8_64;
    if (v17 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v14 = v17;
    }
    sub_14128bdf0(((struct s_140003340_34 *)(&local_68)));
    v18 = sub_144079f50(((void *)(*(uint64_u *)&g_14abcd240)), ((struct class_14659e650 *)(a2)), 0);
    local_68 = v18;
    if (a1->f0xe8_64 != 0) {
        sub_1428adcd0(((struct s_1428ad640_0 *)(v1)), 0);
        v18 = local_68;
    }
    sub_145bb4250(((struct s_14056fec0_46 *)(*(uint64_u *)&g_14abcd240)), *(uint64_u *)a3, v18, 2);
    sub_140006410(((struct s_140006410_0 *)(*(uint64_u *)a3)));
    sub_140115780(((struct s_1401154a0_33 *)(&local_68)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)v14 = v15;
        *(ptr_u *)local_88 = (void *)&g_14667d140;
        v20 = *(uint64_u *)&local_88[24];
        if (v19 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(64);
        }
    } else {
        *(uint64_u *)v14 = v15;
        v20 = *(uint64_u *)&local_88[24];
    }
    *(uint64_u *)v3 = v20;
    return;
}

int8_t sub_1428af860(struct s_1428af860_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = v1 + a3;
    if (v3 < v2) {
        v4 = v1 + a1->f0x0_64;
        v5 = 0;
        do {
            *(uint8_t *)(v4 + v5) = *(uint8_t *)(((char *)(a2)) + v5);
            v5 = v5 + 1;
        } while ((uint32_t)a3 != v5);
        a1->f0xc_32 = v3;
    }
    return v3 < v2;
}

int8_t sub_1428af8a0(struct s_1428af8a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = v1 + 4;
    if (v3 < v2) {
        *(uint32_u *)(a1->f0x0_64 + v1) = a2;
        a1->f0xc_32 = v3;
    }
    return v3 < v2;
}

void sub_1428af8d0(struct class_1462fb3d0 *a1, struct s_1428af8d0_1 *a2)
{
    struct s_1428af8d0_32 *v1;
    uint16_t v2;
    int64_t v3;
    uint32_t v4, v9;
    void *v5, *v10;
    uint64_t v6, v7, v8;

    sub_1428ad640(((struct s_1428ad640_0 *)(((char *)((void *)a1)) + 216)));
    a1->f0x100_32 = 0;
    v1 = (struct s_1428af8d0_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x8_64;
        v6 = (uint32_t)v2 << 3;
        v7 = 0;
        v4 = 0;
        v3 = 0;
        do {
            v8 = v7 + 8;
            v9 = *(uint8_t *)(*(uint64_u *)(((char *)(v5)) + v7) + 45);
            v4 = v4 + v9;
            v3 = (uint32_t)v3 + (v9 ^ 1);
            v7 = v8;
        } while (v6 != v7);
    }
    v10 = ((char *)((void *)a1)) + 264;
    sub_1428ae980(((struct s_1428ad5d0_0 *)(v10)), v3);
    sub_1428aea00(((struct s_1428ad5d0_0 *)(v10)), v4); return;
}

int8_t sub_1428af960(struct s_1428af960_0 *a1)
{
    sub_1428af9e0(((struct s_1428af9e0_0 *)(a1->f0x18_64)), ((struct s_1428af9e0_1 *)(a1->f0x20_64)), a1->f0x28_32, a1->f0x30_32, a1->f0x38_32);
    return 1;
}

void sub_1428af990(struct s_1428af990_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + ((uint64_t)a1->f0x8_32 << 6);
    *(ptr_u *)(((char *)(v2)) + 40) = a1;
    *(ptr_u *)(((char *)(v2)) + 48) = a2;
    *(uint32_u *)(((char *)(v2)) + 56) = a3;
    *(uint32_u *)(((char *)(v2)) + 64) = a4;
    *(uint32_u *)(((char *)(v2)) + 72) = v1;
    sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)(v2)) + 16)));
    v3 = a1->f0x8_32 + 1;
    a1->f0x8_32 = v3 < 2 ? v3 : 0;
    return;
}

void sub_1428af9e0(struct s_1428af9e0_0 *a1, struct s_1428af9e0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    struct s_1428af9e0_32 *v1;
    uint32_t v2, v3, v4, v5, v17, v18;
    struct s_1428af9e0_33 *v6;
    void *v7, *v12, *v13;
    int8_t v8, v9;
    struct class_1461ba660 *v10;
    uint64_t v11, v15, v16;
    struct s_1428af9e0_36 *v14;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[144];

    v1 = (struct s_1428af9e0_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1428a0d50(((struct s_1428a0d50_0 *)(a1)), 0); return;
    }
    v2 = a5;
    v3 = v1->f0x10_16;
    v4 = a4;
    if (__builtin_expect(!!(v3 <= (uint32_t)a3), 0)) {
        v5 = v2;
    } else {
        v6 = ((struct s_1428af9e0_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)(uint32_t)a3 << 3))));
        if (v6 == NULL) {
            v5 = v2;
        } else {
            v7 = (void *)v6->f0x8_64;
            if (v7 == NULL) {
                v8 = 1;
            } else {
                v8 = *(uint8_t *)v7;
            }
            if (v3 <= v2 || v3 <= a4) {
                v5 = v2;
            } else if (v8 == 0) {
                v5 = v2;
            } else {
                v9 = v6->f0x2d_8;
                local_f0 = a3;
                local_e8 = (uint64_t)a2;
                if (v9 == 0) {
                    v10 = (struct class_1461ba660 *)sub_1428afc30(a1->f0x110_64, a1->f0x118_16, a4);
                } else {
                    v10 = (struct class_1461ba660 *)sub_1428afc30(a1->f0x120_64, a1->f0x128_16, v2);
                }
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v5 = v2;
                } else {
                    ((struct class_14659e670 *)((struct class_14659e670 *)local_d0))->ctor(((void *)(v9 != 0 ? (uint64_t)"ScriptSaveBlock" : (uint64_t)"CodeSaveBlock")));
                    v11 = v6->f0x18_64;
                    local_e0 = (uint64_t)&v6->f0x18_64;
                    local_ec = v9;
                    v12 = (void *)v6->f0x0_64;
                    v13 = (void *)((int8_t)v6->f0x27_8 < 0 ? (uint64_t)&v6->f0x18_64 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11));
                    *(ptr_u *)(*(uint64_u *)(((char *)(((struct class_14659e670 *)(local_d0))->sub_144083cd0(v13, VCALL(v12, 8)(v12)))) + 8) + 16) = v12;
                    v14 = (struct s_1428af9e0_36 *)sub_141d75520(((struct s_14097cfe0_0 *)(sub_140643cd0())), ((void *)("count:")), ((void *)(&g_14678d1bb)));
                    local_d8 = (uint64_t)v14;
                    sub_1428af540(((struct s_14043f050_32 *)(a1)), ((struct class_14659e670 *)(local_d0)), &local_d8);
                    v15 = ((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v14->f0x0_64, v14->f0x8_64);
                    sub_1428afc50(v6, (uint32_t)v15);
                    v16 = v6->f0x18_64;
                    *(uint32_u *)v10 = (uint32_t)sub_144fc1290(30, ((void *)((int8_t)v6->f0x27_8 < 0 ? local_e0 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16))));
                    *(uint32_u *)(((char *)((void *)v10)) + 4) = v6->f0x28_32;
                    ((struct class_1461ba660 *)(v10))->vf9((uint32_t)v15);
                    v17 = local_ec;
                    v4 = a4 + ((uint8_t)v17 ^ 1);
                    v5 = v2 + v17;
                    sub_140048b50(v14);
                    ((struct class_14659e670 *)((struct class_14659e670 *)local_d0))->dtor();
                }
                a3 = local_f0;
                a2 = (struct s_1428af9e0_1 *)local_e8;
            }
        }
    }
    v18 = (uint32_t)a3 + 1;
    if (v18 >= v3) {
        sub_1428afcd0(a1, ((struct s_140014c20_0 *)(a2)));
        sub_1428a0d50(((struct s_1428a0d50_0 *)(a1)), 1);
    } else {
        sub_1428af990(((struct s_140014c20_0 *)(a1)), a2, v18, v4, v5);
    }
    return;
}

void *sub_1428afc30(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return (void *)(a2 > a3 ? a1 + (uint64_t)a3 * 20 : 0);
}

void sub_1428afc50(struct s_1428afc50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x18_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0x27_8 < 0 ? (uint64_t)&a1->f0x18_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb),   &v2);
    v3 = (uint32_t)sub_1428afdb0((uint32_t)v2);
    if (((v3 >= a2) | (v3 == 0)) == 0) {
        local_18 = (uint32_t)v2;
        local_20 = (int32_t)a2;
        sub_142632150(0x842d8a62, 0, &local_18, &local_20, 0);
    }
    return;
}

uint64_t sub_1428afcd0(void *a1, struct s_1428afcd0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint32_t)sub_1428afd10(((struct s_140f94dd0_1 *)(((char *)(a1)) + 264)));
    v2 = (uint32_t)(v1 + sub_1459eb1a0(a2->f0x8_32) + 15) & 0xfffffff0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14289bac0)(((struct s_140567160_44 *)(a2)), v2)));
}

int32_t sub_1428afd10(struct s_1428afd10_0 *a1)
{
    int16_t v1, v2;
    uint64_t v3, v4, v6, v7, v8, v9, v11, v12;
    void *v5, *v10;

    v1 = a1->f0x10_16;
    v2 = a1->f0x20_16;
    v3 = ((uint32_t)((v2 + (uint64_t)v1) * 20 + 31) & 0xfffffff0) + 21;
    if (v1 != 0) {
        v4 = (uint32_t)((uint64_t)v1 - 1);
        v5 = (void *)(a1->f0x8_64 + 16);
        v6 = 0;
        do {
            *(uint32_u *)(((char *)(v5)) - 4) = v3;
            v7 = *(uint32_u *)v5 + v3;
            v3 = v6 >= v4 ? (uint32_t)v7 : (uint32_t)(v7 + 3);
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 20;
        } while (v1 != v6);
    }
    v8 = (uint32_t)v3 + 26;
    if (v2 != 0) {
        v9 = (uint32_t)((uint64_t)v2 - 1);
        v10 = (void *)(a1->f0x18_64 + 16);
        v11 = 0;
        do {
            *(uint32_u *)(((char *)(v10)) - 4) = v8;
            v12 = *(uint32_u *)v10 + v8;
            v8 = v11 >= v9 ? (uint32_t)v12 : (uint32_t)(v12 + 3);
            v11 = v11 + 1;
            v10 = ((char *)(v10)) + 20;
        } while (v2 != v11);
    }
    return ((uint32_t)v8 + 21) & 0xfffffff0;
}

int32_t sub_1428afdb0(int32_t a1)
{
    uint64_t v1, v2;

    if (a1 <= 244962188) {
        if (a1 < -736113126) {
            if (__builtin_expect(!!(a1 == -2034535310), 1)) {
                v1 = 0x9771343b;
                return sub_141849450(v1, 0x6400);
            }
            if (a1 == -1159616717) {
                return sub_141849450(0xe9417788, 0x20800);
            }
            if (__builtin_expect(!!(a1 != -1001746294), 1)) {
                return 0;
            }
            v2 = 0xbd10d78f;
        } else {
            if (a1 > 23385624) {
                if (a1 == 23385625) {
                    return sub_141849450(0x505f0012, 0x25800);
                }
                if (__builtin_expect(!!(a1 != 92549968), 0)) {
                    return 0;
                }
                return sub_141849450(0x70650a90, 0x2a800);
            }
            if (a1 != -736113126) {
                if (a1 != -7898406) {
                    return 0;
                }
                return sub_141849450(0x8ef28d2, 0xa000);
            }
            v2 = 0xb44d221a;
        }
        return sub_141849450(v2, 0x16800);
    }
    if (a1 < 1963512077) {
        if (a1 == 244962189) {
            return sub_141849450(0xf1d3328b, 0x55000);
        }
        if (a1 == 1725409518) {
            return sub_141849450(0xc5af641e, 0x39800);
        }
        if (__builtin_expect(!!(a1 != 1957895139), 0)) {
            return 0;
        }
        return sub_141849450(0xd2a5bc54, 0x41000);
    }
    if (a1 > 2006483121) {
        if (a1 == 2006483122) {
            return sub_141849450(0x9c83d3c8, 0x21c00);
        }
        if (__builtin_expect(!!(a1 != 2035582934), 0)) {
            return 0;
        }
        return sub_141849450(0xfc602452, 0x1e000);
    }
    if (a1 != 1963512077) {
        if (a1 != 1982519467) {
            return 0;
        }
        return sub_141849450(0x6d3ed1b2, 0x7d000);
    }
    v1 = 0xbbadf9c;
    return sub_141849450(v1, 0x6400);
}

void class_1462fb3d0::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462fb3d0_vtbl *)((void *)&g_1462fb3d0));
    this->vf2((uint64_t)(0));
    if (this->f0x12a_16 != 0) {
        v1 = this->f0x120_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x11a_16 != 0) {
        v2 = this->f0x110_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->vt = ((struct class_1462fb3d0_vtbl *)((void *)&g_1461ae0e0));
    return;
}

struct class_1462fa7c0 *class_1462fa7c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1462fa7c0::vf3()
{
    struct s_1428affe0_33 *v1;
    uint8_t v2, v4, v11;
    struct s_1428affe0_39 *v3;
    uint64_t v5, v6, v8, v10, v13, v17, v20, v24, v25, v27;
    struct s_1428affe0_40 *v7;
    struct s_1428affe0_36 *v9;
    struct class_1462fadb0 *v12;
    uint16_t v14, v15, v19;
    void *v16, *v18, *v28, *v29;
    uint32_t v21, v22;
    struct s_1428affe0_37 *v23;
    struct class_14630ba50 *v26;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = sub_1459ffa30();
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    this->vt->vf1(this);
    v9 = (struct s_1428affe0_36 *)sub_144f97130(48);
    if (v9 != NULL) {
        if (*(uint8_t *)g_1478b2d8f == 0) {
            *(uint8_t *)g_1478b2d8f = 1;
            v10 = 0xfffffffffffffff2;
            v11 = 152;
            do {
                *(uint8_t *)(g_1478b2d9e + v10) = *(uint8_t *)(g_1478b2d8f + v10) + v11;
                v10 = v10 + 1;
                v11 = v11 - 1;
            } while (v10 != 0);
        }
        v12 = (struct class_1462fadb0 *)sub_144f97130(24);
        if (v12 != NULL) {
            ((struct class_1462fadb0 *)(v12))->ctor_2(2);
        }
        v9->f0x0_64 = (uint64_t)v12;
        v9->f0x8_64 = (uint64_t)&g_1462fa640;
        v9->f0x10_64 = (uint64_t)&g_1478b3a08;
        v13 = strlen(&g_1478b2d90);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 24)), &g_1478b2d90, (uint32_t)v13);
        v9->f0x28_32 = 1;
        v9->f0x2c_16 = 0;
    }
    v14 = this->f0x10_16;
    v15 = this->f0x12_16;
    v16 = (void *)this->f0x8_64;
    if (v14 != v15) {
        v17 = v14;
        v18 = v16;
        v19 = v15;
    } else {
        v20 = (uint64_t)v14 << 3;
        v21 = (uint32_t)v14 + 16;
        v18 = (void *)sub_144d9c140(8, v20 + 128);
        memcpy(v18, v16, v20);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        this->f0x12_16 = v21;
        this->f0x8_64 = (uint64_t)v18;
        v17 = this->f0x10_16;
        v19 = v21;
    }
    v22 = v17 + 1;
    this->f0x10_16 = v22;
    *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v17 << 3)) = v9;
    v23 = (struct s_1428affe0_37 *)sub_144f97130(48);
    if (v23 == NULL) {
        v24 = v22;
    } else {
        if (*(uint8_t *)g_1478b3998 == 0) {
            *(uint8_t *)g_1478b3998 = 1;
            v25 = 0xffffffffffffffe7;
            do {
                *(uint8_t *)(g_1478b39b2 + v25) = (uint8_t)(v25 - 64) ^ *(uint8_t *)(g_1478b3998 + v25);
                v25 = v25 + 1;
            } while (v25 != 0);
        }
        v26 = (struct class_14630ba50 *)sub_144f97130(24);
        if (v26 != NULL) {
            v26->vt = ((struct class_14630ba50_vtbl *)((void *)&g_14630ba50));
            v26->f0x8_64 = 0;
            v26->f0x10_32 = 0;
        }
        v23->f0x0_64 = (uint64_t)v26;
        v23->f0x8_64 = (uint64_t)&g_1462fa661;
        v23->f0x10_64 = (uint64_t)&g_1478b4110;
        v27 = strlen(&g_1478b3999);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v23)) + 24)), &g_1478b3999, (uint32_t)v27);
        v23->f0x28_32 = 1;
        v23->f0x2c_16 = 0;
        v24 = this->f0x10_16;
        v19 = this->f0x12_16;
    }
    v28 = (void *)this->f0x8_64;
    if ((uint16_t)v24 != v19) {
        v29 = v28;
    } else {
        v29 = (void *)sub_144d9c140(8, ((uint64_t)v19 << 3) + 128);
        memcpy(v29, v28, (uint32_t)v19 << 3);
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        this->f0x12_16 = v19 + 16;
        this->f0x8_64 = (uint64_t)v29;
        v24 = this->f0x10_16;
    }
    this->f0x10_16 = v24 + 1;
    *(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v24 << 3)) = v23;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return;
}

struct class_14630ba50 *class_14630ba50::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ba50_vtbl *)((void *)&g_14630ba50));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630ba50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146962098));
}

void class_1462fa7c0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462fa7c0_vtbl *)((void *)&g_1462fa7c0));
    ((struct class_1462fa700 *)((struct class_1462fa700 *)this))->vf1();
    this->vt = ((struct class_1462fa7c0_vtbl *)((void *)&g_1462fa700));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_1462fa790 *class_1462fa790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1462fa790::vf3()
{
    struct s_1428b0440_33 *v1;
    uint8_t v2, v4;
    struct s_1428b0440_37 *v3;
    uint64_t v5, v6, v8;
    struct s_1428b0440_38 *v7;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = sub_1459ffa30();
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    this->vt->vf1(this);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return;
}

void class_1462fa790::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462fa790_vtbl *)((void *)&g_1462fa790));
    ((struct class_1462fa700 *)((struct class_1462fa700 *)this))->vf1();
    this->vt = ((struct class_1462fa790_vtbl *)((void *)&g_1462fa700));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_1462fa730 *class_1462fa730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1462fa730::vf3(uint8_t a2)
{
    struct class_1462fa730 *self = this;
    struct s_1428b05e0_33 *v1;
    uint8_t v2, v4, v9, v12, v27, v38, v69, v80, v91, v102, v111, v122, v133, v144, v155, v166, v177,
        v188, v199, v213, v224, v235, v246, v257, v930;
    struct s_1428b05e0_128 *v3;
    uint64_t v5, v6, v8, v11, v14, v18, v21, v25, v26, v29, v33, v36, v37, v40, v44, v46, v49, v51, v55,
        v58, v60, v64, v66, v68, v71, v75, v78, v79, v82, v86, v89, v90, v93, v97, v100, v101, v104, v107,
        v110, v113, v117, v120, v121, v124, v128, v131, v132, v135, v139, v142, v143, v146, v150, v153,
        v154, v157, v161, v164, v165, v168, v172, v175, v176, v179, v183, v186, v187, v190, v194, v197,
        v198, v202, v204, v208, v211, v212, v215, v219, v222, v223, v226, v230, v233, v234, v237, v241,
        v244, v245, v248, v252, v255, v256, v259, v263, v266, v267, v269, v273, v276, v277, v279, v283,
        v286, v287, v289, v293, v295, v297, v299, v303, v306, v308, v312, v315, v316, v318, v322, v325,
        v326, v328, v332, v335, v336, v338, v342, v345, v346, v348, v352, v355, v356, v358, v362, v365,
        v366, v368, v372, v375, v376, v378, v382, v384, v386, v388, v392, v395, v397, v401, v404, v405,
        v407, v411, v414, v415, v417, v421, v424, v425, v427, v431, v434, v435, v437, v441, v444, v445,
        v447, v451, v454, v455, v457, v461, v463, v465, v467, v471, v474, v476, v480, v483, v484, v486,
        v490, v493, v494, v496, v500, v503, v504, v506, v510, v513, v514, v516, v520, v523, v524, v526,
        v530, v533, v534, v536, v540, v543, v544, v546, v550, v553, v554, v556, v560, v563, v564, v566,
        v570, v573, v574, v576, v580, v583, v584, v586, v590, v593, v594, v596, v600, v603, v604, v606,
        v610, v613, v614, v616, v620, v623, v624, v626, v630, v633, v634, v636, v640, v643, v644, v646,
        v650, v653, v654, v656, v660, v663, v664, v666, v670, v673, v674, v676, v680, v683, v684, v686,
        v690, v693, v694, v696, v700, v703, v704, v706, v710, v713, v714, v716, v720, v723, v724, v726,
        v730, v733, v734, v736, v740, v743, v744, v746, v750, v753, v754, v756, v760, v763, v764, v766,
        v770, v773, v774, v776, v780, v783, v784, v786, v790, v793, v794, v796, v800, v803, v804, v806,
        v810, v813, v814, v816, v820, v823, v824, v826, v830, v833, v834, v836, v840, v843, v844, v846,
        v850, v853, v854, v856, v860, v863, v864, v866, v870, v873, v874, v876, v880, v883, v884, v886,
        v890, v893, v894, v896, v900, v903, v904, v906, v910, v913, v914, v916, v920, v923, v924, v926,
        v929, v932, v936, v939, v943, v944, v946;
    struct s_1428b05e0_129 *v7;
    struct s_1428b05e0_36 *v10;
    struct class_1462fadb0 *v13, *v931;
    uint16_t v15, v16, v20, v32, v43, v54, v63, v74, v85, v96, v116, v127, v138, v149, v160, v171, v182,
        v193, v207, v218, v229, v240, v251, v262, v272, v282, v292, v302, v311, v321, v331, v341, v351,
        v361, v371, v381, v391, v400, v410, v420, v430, v440, v450, v460, v470, v479, v489, v499, v509,
        v519, v529, v539, v549, v559, v569, v579, v589, v599, v609, v619, v629, v639, v649, v659, v669,
        v679, v689, v699, v709, v719, v729, v739, v749, v759, v769, v779, v789, v799, v809, v819, v829,
        v839, v849, v859, v869, v879, v889, v899, v909, v919, v933, v934, v938;
    void *v17, *v19, *v30, *v31, *v41, *v42, *v52, *v53, *v61, *v62, *v72, *v73, *v83, *v84, *v94, *v95,
        *v105, *v106, *v114, *v115, *v125, *v126, *v136, *v137, *v147, *v148, *v158, *v159, *v169, *v170,
        *v180, *v181, *v191, *v192, *v203, *v205, *v206, *v216, *v217, *v227, *v228, *v238, *v239, *v249,
        *v250, *v260, *v261, *v270, *v271, *v280, *v281, *v290, *v291, *v300, *v301, *v309, *v310, *v319,
        *v320, *v329, *v330, *v339, *v340, *v349, *v350, *v359, *v360, *v369, *v370, *v379, *v380, *v389,
        *v390, *v398, *v399, *v408, *v409, *v418, *v419, *v428, *v429, *v438, *v439, *v448, *v449, *v458,
        *v459, *v468, *v469, *v477, *v478, *v487, *v488, *v497, *v498, *v507, *v508, *v517, *v518, *v527,
        *v528, *v537, *v538, *v547, *v548, *v557, *v558, *v567, *v568, *v577, *v578, *v587, *v588, *v597,
        *v598, *v607, *v608, *v617, *v618, *v627, *v628, *v637, *v638, *v647, *v648, *v657, *v658, *v667,
        *v668, *v677, *v678, *v687, *v688, *v697, *v698, *v707, *v708, *v717, *v718, *v727, *v728, *v737,
        *v738, *v747, *v748, *v757, *v758, *v767, *v768, *v777, *v778, *v787, *v788, *v797, *v798, *v807,
        *v808, *v817, *v818, *v827, *v828, *v837, *v838, *v847, *v848, *v857, *v858, *v867, *v868, *v877,
        *v878, *v887, *v888, *v897, *v898, *v907, *v908, *v917, *v918, *v927, *v928, *v935, *v937, *v947,
        *v948;
    uint32_t v22, v23, v34, v45, v56, v65, v76, v87, v98, v108, v118, v129, v140, v151, v162, v173, v184,
        v195, v209, v220, v231, v242, v253, v264, v274, v284, v294, v304, v313, v323, v333, v343, v353,
        v363, v373, v383, v393, v402, v412, v422, v432, v442, v452, v462, v472, v481, v491, v501, v511,
        v521, v531, v541, v551, v561, v571, v581, v591, v601, v611, v621, v631, v641, v651, v661, v671,
        v681, v691, v701, v711, v721, v731, v741, v751, v761, v771, v781, v791, v801, v811, v821, v831,
        v841, v851, v861, v871, v881, v891, v901, v911, v921, v940, v941;
    struct s_1428b05e0_38 *v24;
    struct class_1462fabd0 *v28;
    struct s_1428b05e0_39 *v35;
    struct class_1462fb0c0 *v39;
    bool v47;
    struct s_1428b05e0_40 *v48;
    struct class_1462facd0 *v50;
    struct s_1428b05e0_41 *v57;
    struct class_1462fad40 *v59;
    struct s_1428b05e0_42 *v67;
    struct class_1462fb250 *v70;
    struct s_1428b05e0_43 *v77;
    struct class_1462fb250 *v81;
    struct s_1428b05e0_44 *v88;
    struct class_1462fb250 *v92;
    struct s_1428b05e0_45 *v99;
    struct class_1462fb250 *v103;
    struct s_1428b05e0_46 *v109;
    struct class_1462fb2a0 *v112;
    struct s_1428b05e0_47 *v119;
    struct class_1462fb2a0 *v123;
    struct s_1428b05e0_48 *v130;
    struct class_1462fb2a0 *v134;
    struct s_1428b05e0_49 *v141;
    struct class_1462fb2a0 *v145;
    struct s_1428b05e0_50 *v152;
    struct class_1462fb910 *v156;
    struct s_1428b05e0_51 *v163;
    struct class_1462fae00 *v167;
    struct s_1428b05e0_52 *v174;
    struct class_1462fb020 *v178;
    struct s_1428b05e0_53 *v185;
    struct class_1462fafd0 *v189;
    struct s_1428b05e0_54 *v196;
    struct class_1462fb960 *v200;
    v256_t v201;
    struct s_1428b05e0_55 *v210;
    struct class_1462fb9b0 *v214;
    struct s_1428b05e0_56 *v221;
    struct class_1462fba00 *v225;
    struct s_1428b05e0_57 *v232;
    struct class_1462fba50 *v236;
    struct s_1428b05e0_58 *v243;
    struct class_1462fbaa0 *v247;
    struct s_1428b05e0_59 *v254;
    struct class_1462fac70 *v258;
    struct s_1428b05e0_60 *v265;
    struct class_1462fbaf0 *v268;
    struct s_1428b05e0_61 *v275;
    struct class_1462fa990 *v278;
    struct s_1428b05e0_62 *v285;
    struct class_1462fbb40 *v288;
    struct s_1428b05e0_63 *v296;
    struct class_1462faa40 *v298;
    struct s_1428b05e0_64 *v305;
    struct class_1462faa90 *v307;
    struct s_1428b05e0_65 *v314;
    struct class_1462faea0 *v317;
    struct s_1428b05e0_66 *v324;
    struct class_1462fbba0 *v327;
    struct s_1428b05e0_67 *v334;
    struct class_1462fab80 *v337;
    struct s_1428b05e0_68 *v344;
    struct class_1462fb2f0 *v347;
    struct s_1428b05e0_69 *v354;
    struct class_1462fae50 *v357;
    struct s_1428b05e0_70 *v364;
    struct class_1462fbbf0 *v367;
    struct s_1428b05e0_71 *v374;
    struct class_1462fab30 *v377;
    struct s_1428b05e0_72 *v385;
    struct class_1462fbc40 *v387;
    struct s_1428b05e0_73 *v394;
    struct class_1462fbc90 *v396;
    struct s_1428b05e0_74 *v403;
    struct class_1462fbce0 *v406;
    struct s_1428b05e0_75 *v413;
    struct class_1462fb340 *v416;
    struct s_1428b05e0_76 *v423;
    struct class_1462fbd30 *v426;
    struct s_1428b05e0_77 *v433;
    struct class_1462fbd80 *v436;
    struct s_1428b05e0_78 *v443;
    struct class_1462fbdd0 *v446;
    struct s_1428b05e0_79 *v453;
    struct class_1462fb070 *v456;
    struct s_1428b05e0_80 *v464;
    struct class_1462fb160 *v466;
    struct s_1428b05e0_81 *v473;
    struct class_1462fb200 *v475;
    struct s_1428b05e0_82 *v482;
    struct class_1462fbe20 *v485;
    struct s_1428b05e0_83 *v492;
    struct class_14630ac90 *v495;
    struct s_1428b05e0_84 *v502;
    struct class_14630ace0 *v505;
    struct s_1428b05e0_85 *v512;
    struct class_14630ad30 *v515;
    struct s_1428b05e0_86 *v522;
    struct class_14630ad80 *v525;
    struct s_1428b05e0_87 *v532;
    struct class_14630add0 *v535;
    struct s_1428b05e0_88 *v542;
    struct class_14630ae20 *v545;
    struct s_1428b05e0_89 *v552;
    struct class_14630ae70 *v555;
    struct s_1428b05e0_90 *v562;
    struct class_14630aec0 *v565;
    struct s_1428b05e0_91 *v572;
    struct class_14630af10 *v575;
    struct s_1428b05e0_92 *v582;
    struct class_14630af60 *v585;
    struct s_1428b05e0_93 *v592;
    struct class_14630afb0 *v595;
    struct s_1428b05e0_94 *v602;
    struct class_14630b000 *v605;
    struct s_1428b05e0_95 *v612;
    struct class_14630b050 *v615;
    struct s_1428b05e0_96 *v622;
    struct class_14630b0a0 *v625;
    struct s_1428b05e0_97 *v632;
    struct class_14630b0f0 *v635;
    struct s_1428b05e0_98 *v642;
    struct class_14630b140 *v645;
    struct s_1428b05e0_99 *v652;
    struct class_14630b190 *v655;
    struct s_1428b05e0_100 *v662;
    struct class_14630b1e0 *v665;
    struct s_1428b05e0_101 *v672;
    struct class_14630b230 *v675;
    struct s_1428b05e0_102 *v682;
    struct class_14630b280 *v685;
    struct s_1428b05e0_103 *v692;
    struct class_14630b2d0 *v695;
    struct s_1428b05e0_104 *v702;
    struct class_14630b320 *v705;
    struct s_1428b05e0_105 *v712;
    struct class_14630b370 *v715;
    struct s_1428b05e0_106 *v722;
    struct class_14630b3c0 *v725;
    struct s_1428b05e0_107 *v732;
    struct class_14630b410 *v735;
    struct s_1428b05e0_108 *v742;
    struct class_14630b460 *v745;
    struct s_1428b05e0_109 *v752;
    struct class_14630b4b0 *v755;
    struct s_1428b05e0_110 *v762;
    struct class_14630b500 *v765;
    struct s_1428b05e0_111 *v772;
    struct class_14630b550 *v775;
    struct s_1428b05e0_112 *v782;
    struct class_14630b5a0 *v785;
    struct s_1428b05e0_113 *v792;
    struct class_14630b5f0 *v795;
    struct s_1428b05e0_114 *v802;
    struct class_14630b640 *v805;
    struct s_1428b05e0_115 *v812;
    struct class_14630b690 *v815;
    struct s_1428b05e0_116 *v822;
    struct class_14630b6e0 *v825;
    struct s_1428b05e0_117 *v832;
    struct class_14630b730 *v835;
    struct s_1428b05e0_118 *v842;
    struct class_14630b780 *v845;
    struct s_1428b05e0_119 *v852;
    struct class_14630b7d0 *v855;
    struct s_1428b05e0_120 *v862;
    struct class_14630b820 *v865;
    struct s_1428b05e0_121 *v872;
    struct class_14630b870 *v875;
    struct s_1428b05e0_122 *v882;
    struct class_14630b8c0 *v885;
    struct s_1428b05e0_123 *v892;
    struct class_14630b910 *v895;
    struct s_1428b05e0_124 *v902;
    struct class_14630b960 *v905;
    struct s_1428b05e0_125 *v912;
    struct class_14630b9b0 *v915;
    struct s_1428b05e0_126 *v922;
    struct class_14630ba00 *v925;
    struct s_1428b05e0_37 *v942;
    struct class_1462fae50 *v945;
    uint64_t local_60;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    local_51 = a2;
    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = sub_1459ffa30();
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    self->vt->vf1(self);
    v9 = *(uint8_t *)&g_1478b277b;
    v10 = (struct s_1428b05e0_36 *)sub_144f97130(48);
    local_50 = v6;
    if (v9 != 1) {
        if (v10 != NULL) {
            if (*(uint8_t *)g_1478b2d8f == 0) {
                *(uint8_t *)g_1478b2d8f = 1;
                v11 = 0xfffffffffffffff2;
                v12 = 152;
                do {
                    *(uint8_t *)(g_1478b2d9e + v11) = *(uint8_t *)(g_1478b2d8f + v11) + v12;
                    v11 = v11 + 1;
                    v12 = v12 - 1;
                } while (v11 != 0);
            }
            v13 = (struct class_1462fadb0 *)sub_144f97130(24);
            if (v13 != NULL) {
                ((struct class_1462fadb0 *)(v13))->ctor_2(0);
            }
            v10->f0x0_64 = (uint64_t)v13;
            v10->f0x8_64 = (uint64_t)&g_1462fa640;
            v10->f0x10_64 = (uint64_t)&g_1478b3a08;
            v14 = strlen(&g_1478b2d90);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 24)), &g_1478b2d90, (uint32_t)v14);
            v10->f0x28_32 = 1;
            v10->f0x2c_16 = 0;
        }
        v15 = self->f0x10_16;
        v16 = self->f0x12_16;
        v17 = (void *)self->f0x8_64;
        local_48 = v5;
        local_60 = (uint64_t)&self->f0x12_16;
        if (v15 != v16) {
            v18 = v15;
            v19 = v17;
            v20 = v16;
        } else {
            v21 = (uint64_t)v15 << 3;
            v22 = (uint32_t)v15 + 16;
            v19 = (void *)sub_144d9c140(8, v21 + 128);
            memcpy(v19, v17, v21);
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            self->f0x12_16 = v22;
            self->f0x8_64 = (uint64_t)v19;
            v18 = self->f0x10_16;
            v20 = v22;
        }
        v23 = v18 + 1;
        self->f0x10_16 = v23;
        *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v18 << 3)) = v10;
        v24 = (struct s_1428b05e0_38 *)sub_144f97130(48);
        if (v24 == NULL) {
            v25 = v23;
        } else {
            if (*(uint8_t *)g_1478b2da7 == 0) {
                *(uint8_t *)g_1478b2da7 = 1;
                v26 = 0xfffffffffffffff7;
                v27 = 160;
                do {
                    *(uint8_t *)(g_1478b2db1 + v26) = *(uint8_t *)(g_1478b2da7 + v26) + v27;
                    v26 = v26 + 1;
                    v27 = v27 - 1;
                } while (v26 != 0);
            }
            v28 = (struct class_1462fabd0 *)sub_144f97130(40);
            if (v28 != NULL) {
                ((struct class_1462fabd0 *)(v28))->ctor();
            }
            v24->f0x0_64 = (uint64_t)v28;
            v24->f0x8_64 = (uint64_t)&g_1462fa644;
            v24->f0x10_64 = (uint64_t)&g_1478b3be8;
            v29 = strlen(&g_1478b2da8);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v24)) + 24)), &g_1478b2da8, (uint32_t)v29);
            v24->f0x28_32 = 1;
            v24->f0x2c_16 = 0;
            v25 = self->f0x10_16;
            v20 = self->f0x12_16;
        }
        v30 = (void *)self->f0x8_64;
        if ((uint16_t)v25 != v20) {
            v31 = v30;
            v32 = v20;
        } else {
            v33 = v20;
            v32 = v33 + 16;
            v31 = (void *)sub_144d9c140(8, (v33 << 3) + 128);
            memcpy(v31, v30, (uint32_t)v20 << 3);
            if (v30 != NULL) {
                sub_144d9c130(((uint64_t)(v30)));
            }
            self->f0x12_16 = v32;
            self->f0x8_64 = (uint64_t)v31;
            v25 = self->f0x10_16;
        }
        v34 = v25 + 1;
        self->f0x10_16 = v34;
        *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v25 << 3)) = v24;
        v35 = (struct s_1428b05e0_39 *)sub_144f97130(48);
        if (v35 == NULL) {
            v36 = v34;
        } else {
            if (*(uint8_t *)g_1478b2dde == 0) {
                *(uint8_t *)g_1478b2dde = 1;
                v37 = 0xfffffffffffffff0;
                v38 = 107;
                do {
                    *(uint8_t *)(g_1478b2def + v37) = *(uint8_t *)(g_1478b2dde + v37) + v38;
                    v37 = v37 + 1;
                    v38 = v38 - 1;
                } while (v37 != 0);
            }
            v39 = (struct class_1462fb0c0 *)sub_144f97130(64);
            if (v39 != NULL) {
                ((struct class_1462fb0c0 *)(v39))->ctor();
            }
            v35->f0x0_64 = (uint64_t)v39;
            v35->f0x8_64 = (uint64_t)&g_1462fa642;
            v35->f0x10_64 = (uint64_t)&g_1478b3a30;
            v40 = strlen(&g_1478b2ddf);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v35)) + 24)), &g_1478b2ddf, (uint32_t)v40);
            v35->f0x28_32 = 1;
            v35->f0x2c_16 = 0;
            v36 = self->f0x10_16;
            v32 = self->f0x12_16;
        }
        v41 = (void *)self->f0x8_64;
        if ((uint16_t)v36 != v32) {
            v42 = v41;
            v43 = v32;
        } else {
            v44 = v32;
            v43 = v44 + 16;
            v42 = (void *)sub_144d9c140(8, (v44 << 3) + 128);
            memcpy(v42, v41, (uint32_t)v32 << 3);
            if (v41 != NULL) {
                sub_144d9c130(((uint64_t)(v41)));
            }
            self->f0x12_16 = v43;
            self->f0x8_64 = (uint64_t)v42;
            v36 = self->f0x10_16;
        }
        v45 = v36 + 1;
        v46 = v45;
        self->f0x10_16 = v45;
        *(ptr_u *)(((char *)(v42)) + ((uint64_t)(uint16_t)v36 << 3)) = v35;
        v47 = a2 != 0;
        if (*(uint8_t *)(v47 ? (uint64_t)&g_1478b2853 : (uint64_t)&g_1478b2854) == 0) {
            v48 = (struct s_1428b05e0_40 *)sub_144f97130(48);
            if (v48 != NULL) {
                if (*(uint8_t *)g_1478b306e == 0) {
                    *(uint8_t *)g_1478b306e = 1;
                    v49 = 0xfffffffffffffff6;
                    do {
                        *(uint8_t *)(g_1478b3079 + v49) = (uint8_t)(v49 - 23) ^ *(uint8_t *)(g_1478b306e + v49);
                        v49 = v49 + 1;
                    } while (v49 != 0);
                }
                v50 = (struct class_1462facd0 *)sub_144f97130(1368);
                if (v50 != NULL) {
                    ((struct class_1462facd0 *)(v50))->ctor_2(0);
                }
                v48->f0x0_64 = (uint64_t)v50;
                v48->f0x8_64 = (uint64_t)&g_1462fa653;
                v48->f0x10_64 = (uint64_t)&g_1478b3e90;
                v51 = strlen(&g_1478b306f);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v48)) + 24)), &g_1478b306f, (uint32_t)v51);
                v48->f0x28_32 = 1;
                v48->f0x2c_16 = 0;
                v46 = self->f0x10_16;
                v43 = self->f0x12_16;
            }
            v52 = (void *)self->f0x8_64;
            if ((uint16_t)v46 != v43) {
                v53 = v52;
                v54 = v43;
            } else {
                v55 = v43;
                v54 = v55 + 16;
                v53 = (void *)sub_144d9c140(8, (v55 << 3) + 128);
                memcpy(v53, v52, (uint32_t)v43 << 3);
                if (v52 != NULL) {
                    sub_144d9c130(((uint64_t)(v52)));
                }
                self->f0x12_16 = v54;
                self->f0x8_64 = (uint64_t)v53;
                v46 = self->f0x10_16;
            }
            v56 = v46 + 1;
            self->f0x10_16 = v56;
            *(ptr_u *)(((char *)(v53)) + ((uint64_t)(uint16_t)v46 << 3)) = v48;
            v46 = v56;
            v43 = v54;
        }
        v57 = (struct s_1428b05e0_41 *)sub_144f97130(48);
        if (v57 != NULL) {
            if (*(uint8_t *)g_1478b3085 == 0) {
                *(uint8_t *)g_1478b3085 = 1;
                v58 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(g_1478b3092 + v58) = (uint8_t)(v58 + 84) ^ *(uint8_t *)(g_1478b3085 + v58);
                    v58 = v58 + 1;
                } while (v58 != 0);
            }
            v59 = (struct class_1462fad40 *)sub_144f97130(0x5a08);
            if (v59 != NULL) {
                ((struct class_1462fad40 *)(v59))->ctor_2(0);
            }
            v57->f0x0_64 = (uint64_t)v59;
            v57->f0x8_64 = (uint64_t)&g_1462fa653;
            v57->f0x10_64 = (uint64_t)&g_1478b3eb8;
            v60 = strlen(&g_1478b3086);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v57)) + 24)), &g_1478b3086, (uint32_t)v60);
            v57->f0x28_32 = 1;
            v57->f0x2c_16 = 0;
            v46 = self->f0x10_16;
            v43 = self->f0x12_16;
        }
        v61 = (void *)self->f0x8_64;
        if ((uint16_t)v46 != v43) {
            v62 = v61;
            v63 = v43;
        } else {
            v64 = v43;
            v63 = v64 + 16;
            v62 = (void *)sub_144d9c140(8, (v64 << 3) + 128);
            memcpy(v62, v61, (uint32_t)v43 << 3);
            if (v61 != NULL) {
                sub_144d9c130(((uint64_t)(v61)));
            }
            self->f0x12_16 = v63;
            self->f0x8_64 = (uint64_t)v62;
            v46 = self->f0x10_16;
        }
        v65 = v46 + 1;
        v66 = v65;
        self->f0x10_16 = v65;
        *(ptr_u *)(((char *)(v62)) + ((uint64_t)(uint16_t)v46 << 3)) = v57;
        if (*(uint8_t *)(v47 ? (uint64_t)&g_1478b2855 : (uint64_t)&g_1478b2856) == 0) {
            v67 = (struct s_1428b05e0_42 *)sub_144f97130(48);
            if (v67 != NULL) {
                if (*(uint8_t *)g_1478b2e23 == 0) {
                    *(uint8_t *)g_1478b2e23 = 1;
                    v68 = 0xfffffffffffffff3;
                    v69 = 93;
                    do {
                        *(uint8_t *)(g_1478b2e31 + v68) = *(uint8_t *)(g_1478b2e23 + v68) + v69;
                        v68 = v68 + 1;
                        v69 = v69 - 1;
                    } while (v68 != 0);
                }
                v70 = (struct class_1462fb250 *)sub_144f97130(0x1d4d0);
                if (v70 != NULL) {
                    ((struct class_1462fb250 *)(v70))->ctor_2(0, 0);
                }
                v67->f0x0_64 = (uint64_t)v70;
                v67->f0x8_64 = (uint64_t)&g_1462fa641;
                v67->f0x10_64 = (uint64_t)&g_1478b3a80;
                v71 = strlen(&g_1478b2e24);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v67)) + 24)), &g_1478b2e24, (uint32_t)v71);
                v67->f0x28_32 = 1;
                v67->f0x2c_16 = 0;
                v66 = self->f0x10_16;
                v63 = self->f0x12_16;
            }
            v72 = (void *)self->f0x8_64;
            if ((uint16_t)v66 != v63) {
                v73 = v72;
                v74 = v63;
            } else {
                v75 = v63;
                v74 = v75 + 16;
                v73 = (void *)sub_144d9c140(8, (v75 << 3) + 128);
                memcpy(v73, v72, (uint32_t)v63 << 3);
                if (v72 != NULL) {
                    sub_144d9c130(((uint64_t)(v72)));
                }
                self->f0x12_16 = v74;
                self->f0x8_64 = (uint64_t)v73;
                v66 = self->f0x10_16;
            }
            v76 = v66 + 1;
            self->f0x10_16 = v76;
            *(ptr_u *)(((char *)(v73)) + ((uint64_t)(uint16_t)v66 << 3)) = v67;
            v77 = (struct s_1428b05e0_43 *)sub_144f97130(48);
            if (v77 == NULL) {
                v78 = v76;
            } else {
                if (*(uint8_t *)g_1478b2e3e == 0) {
                    *(uint8_t *)g_1478b2e3e = 1;
                    v79 = 0xfffffffffffffff3;
                    v80 = 101;
                    do {
                        *(uint8_t *)(g_1478b2e4c + v79) = *(uint8_t *)(g_1478b2e3e + v79) + v80;
                        v79 = v79 + 1;
                        v80 = v80 - 1;
                    } while (v79 != 0);
                }
                v81 = (struct class_1462fb250 *)sub_144f97130(0x1d4d0);
                if (v81 != NULL) {
                    ((struct class_1462fb250 *)(v81))->ctor_2(1, 0);
                }
                v77->f0x0_64 = (uint64_t)v81;
                v77->f0x8_64 = (uint64_t)&g_1462fa641;
                v77->f0x10_64 = (uint64_t)&g_1478b3aa8;
                v82 = strlen(&g_1478b2e3f);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v77)) + 24)), &g_1478b2e3f, (uint32_t)v82);
                v77->f0x28_32 = 1;
                v77->f0x2c_16 = 0;
                v78 = self->f0x10_16;
                v74 = self->f0x12_16;
            }
            v83 = (void *)self->f0x8_64;
            if ((uint16_t)v78 != v74) {
                v84 = v83;
                v85 = v74;
            } else {
                v86 = v74;
                v85 = v86 + 16;
                v84 = (void *)sub_144d9c140(8, (v86 << 3) + 128);
                memcpy(v84, v83, (uint32_t)v74 << 3);
                if (v83 != NULL) {
                    sub_144d9c130(((uint64_t)(v83)));
                }
                self->f0x12_16 = v85;
                self->f0x8_64 = (uint64_t)v84;
                v78 = self->f0x10_16;
            }
            v87 = v78 + 1;
            self->f0x10_16 = v87;
            *(ptr_u *)(((char *)(v84)) + ((uint64_t)(uint16_t)v78 << 3)) = v77;
            v88 = (struct s_1428b05e0_44 *)sub_144f97130(48);
            if (v88 == NULL) {
                v89 = v87;
            } else {
                if (*(uint8_t *)g_1478b2e59 == 0) {
                    *(uint8_t *)g_1478b2e59 = 1;
                    v90 = 0xfffffffffffffff3;
                    v91 = 41;
                    do {
                        *(uint8_t *)(g_1478b2e67 + v90) = *(uint8_t *)(g_1478b2e59 + v90) + v91;
                        v90 = v90 + 1;
                        v91 = v91 - 1;
                    } while (v90 != 0);
                }
                v92 = (struct class_1462fb250 *)sub_144f97130(0x1d4d0);
                if (v92 != NULL) {
                    ((struct class_1462fb250 *)(v92))->ctor_2(2, 0);
                }
                v88->f0x0_64 = (uint64_t)v92;
                v88->f0x8_64 = (uint64_t)&g_1462fa641;
                v88->f0x10_64 = (uint64_t)&g_1478b3ad0;
                v93 = strlen(&g_1478b2e5a);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v88)) + 24)), &g_1478b2e5a, (uint32_t)v93);
                v88->f0x28_32 = 1;
                v88->f0x2c_16 = 0;
                v89 = self->f0x10_16;
                v85 = self->f0x12_16;
            }
            v94 = (void *)self->f0x8_64;
            if ((uint16_t)v89 != v85) {
                v95 = v94;
                v96 = v85;
            } else {
                v97 = v85;
                v96 = v97 + 16;
                v95 = (void *)sub_144d9c140(8, (v97 << 3) + 128);
                memcpy(v95, v94, (uint32_t)v85 << 3);
                if (v94 != NULL) {
                    sub_144d9c130(((uint64_t)(v94)));
                }
                self->f0x12_16 = v96;
                self->f0x8_64 = (uint64_t)v95;
                v89 = self->f0x10_16;
            }
            v98 = v89 + 1;
            self->f0x10_16 = v98;
            *(ptr_u *)(((char *)(v95)) + ((uint64_t)(uint16_t)v89 << 3)) = v88;
            v99 = (struct s_1428b05e0_45 *)sub_144f97130(48);
            if (v99 == NULL) {
                v100 = v98;
            } else {
                if (*(uint8_t *)g_1478b2e74 == 0) {
                    *(uint8_t *)g_1478b2e74 = 1;
                    v101 = 0xfffffffffffffff3;
                    v102 = 227;
                    do {
                        *(uint8_t *)(g_1478b2e82 + v101) = *(uint8_t *)(g_1478b2e74 + v101) + v102;
                        v101 = v101 + 1;
                        v102 = v102 - 1;
                    } while (v101 != 0);
                }
                v103 = (struct class_1462fb250 *)sub_144f97130(0x1d4d0);
                if (v103 != NULL) {
                    ((struct class_1462fb250 *)(v103))->ctor_2(3, 0);
                }
                v99->f0x0_64 = (uint64_t)v103;
                v99->f0x8_64 = (uint64_t)&g_1462fa641;
                v99->f0x10_64 = (uint64_t)&g_1478b3af8;
                v104 = strlen(&g_1478b2e75);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v99)) + 24)), &g_1478b2e75, (uint32_t)v104);
                v99->f0x28_32 = 1;
                v99->f0x2c_16 = 0;
                v100 = self->f0x10_16;
                v96 = self->f0x12_16;
            }
            v105 = (void *)self->f0x8_64;
            if ((uint16_t)v100 != v96) {
                v106 = v105;
                v63 = v96;
            } else {
                v107 = v96;
                v63 = v107 + 16;
                v106 = (void *)sub_144d9c140(8, (v107 << 3) + 128);
                memcpy(v106, v105, (uint32_t)v96 << 3);
                if (v105 != NULL) {
                    sub_144d9c130(((uint64_t)(v105)));
                }
                self->f0x12_16 = v63;
                self->f0x8_64 = (uint64_t)v106;
                v100 = self->f0x10_16;
            }
            v108 = v100 + 1;
            self->f0x10_16 = v108;
            *(ptr_u *)(((char *)(v106)) + ((uint64_t)(uint16_t)v100 << 3)) = v99;
            v66 = v108;
        }
        v109 = (struct s_1428b05e0_46 *)sub_144f97130(48);
        if (v109 != NULL) {
            if (*(uint8_t *)g_1478b2e91 == 0) {
                *(uint8_t *)g_1478b2e91 = 1;
                v110 = 0xfffffffffffffff1;
                v111 = 21;
                do {
                    *(uint8_t *)(g_1478b2ea1 + v110) = *(uint8_t *)(g_1478b2e91 + v110) + v111;
                    v110 = v110 + 1;
                    v111 = v111 - 1;
                } while (v110 != 0);
            }
            v112 = (struct class_1462fb2a0 *)sub_144f97130(0x12510);
            if (v112 != NULL) {
                ((struct class_1462fb2a0 *)(v112))->ctor_2(0, 0);
            }
            v109->f0x0_64 = (uint64_t)v112;
            v109->f0x8_64 = (uint64_t)&g_1462fa641;
            v109->f0x10_64 = (uint64_t)&g_1478b3b20;
            v113 = strlen(&g_1478b2e92);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v109)) + 24)), &g_1478b2e92, (uint32_t)v113);
            v109->f0x28_32 = 1;
            v109->f0x2c_16 = 0;
            v66 = self->f0x10_16;
            v63 = self->f0x12_16;
        }
        v114 = (void *)self->f0x8_64;
        if ((uint16_t)v66 != v63) {
            v115 = v114;
            v116 = v63;
        } else {
            v117 = v63;
            v116 = v117 + 16;
            v115 = (void *)sub_144d9c140(8, (v117 << 3) + 128);
            memcpy(v115, v114, (uint32_t)v63 << 3);
            if (v114 != NULL) {
                sub_144d9c130(((uint64_t)(v114)));
            }
            self->f0x12_16 = v116;
            self->f0x8_64 = (uint64_t)v115;
            v66 = self->f0x10_16;
        }
        v118 = v66 + 1;
        self->f0x10_16 = v118;
        *(ptr_u *)(((char *)(v115)) + ((uint64_t)(uint16_t)v66 << 3)) = v109;
        v119 = (struct s_1428b05e0_47 *)sub_144f97130(48);
        if (v119 == NULL) {
            v120 = v118;
        } else {
            if (*(uint8_t *)g_1478b2eb0 == 0) {
                *(uint8_t *)g_1478b2eb0 = 1;
                v121 = 0xfffffffffffffff1;
                v122 = 255;
                do {
                    *(uint8_t *)(g_1478b2ec0 + v121) = *(uint8_t *)(g_1478b2eb0 + v121) + v122;
                    v121 = v121 + 1;
                    v122 = v122 - 1;
                } while (v121 != 0);
            }
            v123 = (struct class_1462fb2a0 *)sub_144f97130(0x12510);
            if (v123 != NULL) {
                ((struct class_1462fb2a0 *)(v123))->ctor_2(1, 0);
            }
            v119->f0x0_64 = (uint64_t)v123;
            v119->f0x8_64 = (uint64_t)&g_1462fa641;
            v119->f0x10_64 = (uint64_t)&g_1478b3b48;
            v124 = strlen(&g_1478b2eb1);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v119)) + 24)), &g_1478b2eb1, (uint32_t)v124);
            v119->f0x28_32 = 1;
            v119->f0x2c_16 = 0;
            v120 = self->f0x10_16;
            v116 = self->f0x12_16;
        }
        v125 = (void *)self->f0x8_64;
        if ((uint16_t)v120 != v116) {
            v126 = v125;
            v127 = v116;
        } else {
            v128 = v116;
            v127 = v128 + 16;
            v126 = (void *)sub_144d9c140(8, (v128 << 3) + 128);
            memcpy(v126, v125, (uint32_t)v116 << 3);
            if (v125 != NULL) {
                sub_144d9c130(((uint64_t)(v125)));
            }
            self->f0x12_16 = v127;
            self->f0x8_64 = (uint64_t)v126;
            v120 = self->f0x10_16;
        }
        v129 = v120 + 1;
        self->f0x10_16 = v129;
        *(ptr_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v120 << 3)) = v119;
        v130 = (struct s_1428b05e0_48 *)sub_144f97130(48);
        if (v130 == NULL) {
            v131 = v129;
        } else {
            if (*(uint8_t *)g_1478b2ecf == 0) {
                *(uint8_t *)g_1478b2ecf = 1;
                v132 = 0xfffffffffffffff1;
                v133 = 56;
                do {
                    *(uint8_t *)(g_1478b2edf + v132) = *(uint8_t *)(g_1478b2ecf + v132) + v133;
                    v132 = v132 + 1;
                    v133 = v133 - 1;
                } while (v132 != 0);
            }
            v134 = (struct class_1462fb2a0 *)sub_144f97130(0x12510);
            if (v134 != NULL) {
                ((struct class_1462fb2a0 *)(v134))->ctor_2(2, 0);
            }
            v130->f0x0_64 = (uint64_t)v134;
            v130->f0x8_64 = (uint64_t)&g_1462fa641;
            v130->f0x10_64 = (uint64_t)&g_1478b3b70;
            v135 = strlen(&g_1478b2ed0);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v130)) + 24)), &g_1478b2ed0, (uint32_t)v135);
            v130->f0x28_32 = 1;
            v130->f0x2c_16 = 0;
            v131 = self->f0x10_16;
            v127 = self->f0x12_16;
        }
        v136 = (void *)self->f0x8_64;
        if ((uint16_t)v131 != v127) {
            v137 = v136;
            v138 = v127;
        } else {
            v139 = v127;
            v138 = v139 + 16;
            v137 = (void *)sub_144d9c140(8, (v139 << 3) + 128);
            memcpy(v137, v136, (uint32_t)v127 << 3);
            if (v136 != NULL) {
                sub_144d9c130(((uint64_t)(v136)));
            }
            self->f0x12_16 = v138;
            self->f0x8_64 = (uint64_t)v137;
            v131 = self->f0x10_16;
        }
        v140 = v131 + 1;
        self->f0x10_16 = v140;
        *(ptr_u *)(((char *)(v137)) + ((uint64_t)(uint16_t)v131 << 3)) = v130;
        v141 = (struct s_1428b05e0_49 *)sub_144f97130(48);
        if (v141 == NULL) {
            v142 = v140;
        } else {
            if (*(uint8_t *)g_1478b2eee == 0) {
                *(uint8_t *)g_1478b2eee = 1;
                v143 = 0xfffffffffffffff1;
                v144 = 192;
                do {
                    *(uint8_t *)(g_1478b2efe + v143) = *(uint8_t *)(g_1478b2eee + v143) + v144;
                    v143 = v143 + 1;
                    v144 = v144 - 1;
                } while (v143 != 0);
            }
            v145 = (struct class_1462fb2a0 *)sub_144f97130(0x12510);
            if (v145 != NULL) {
                ((struct class_1462fb2a0 *)(v145))->ctor_2(3, 0);
            }
            v141->f0x0_64 = (uint64_t)v145;
            v141->f0x8_64 = (uint64_t)&g_1462fa641;
            v141->f0x10_64 = (uint64_t)&g_1478b3b98;
            v146 = strlen(&g_1478b2eef);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v141)) + 24)), &g_1478b2eef, (uint32_t)v146);
            v141->f0x28_32 = 1;
            v141->f0x2c_16 = 0;
            v142 = self->f0x10_16;
            v138 = self->f0x12_16;
        }
        v147 = (void *)self->f0x8_64;
        if ((uint16_t)v142 != v138) {
            v148 = v147;
            v149 = v138;
        } else {
            v150 = v138;
            v149 = v150 + 16;
            v148 = (void *)sub_144d9c140(8, (v150 << 3) + 128);
            memcpy(v148, v147, (uint32_t)v138 << 3);
            if (v147 != NULL) {
                sub_144d9c130(((uint64_t)(v147)));
            }
            self->f0x12_16 = v149;
            self->f0x8_64 = (uint64_t)v148;
            v142 = self->f0x10_16;
        }
        v151 = v142 + 1;
        self->f0x10_16 = v151;
        *(ptr_u *)(((char *)(v148)) + ((uint64_t)(uint16_t)v142 << 3)) = v141;
        v152 = (struct s_1428b05e0_50 *)sub_144f97130(48);
        if (v152 == NULL) {
            v153 = v151;
        } else {
            if (*(uint8_t *)g_1478b2e02 == 0) {
                *(uint8_t *)g_1478b2e02 = 1;
                v154 = 0xffffffffffffffed;
                v155 = 125;
                do {
                    *(uint8_t *)(g_1478b2e16 + v154) = *(uint8_t *)(g_1478b2e02 + v154) + v155;
                    v154 = v154 + 1;
                    v155 = v155 - 1;
                } while (v154 != 0);
            }
            v156 = (struct class_1462fb910 *)sub_144f97130(24);
            if (v156 != NULL) {
                v156->vt = ((struct class_1462fb910_vtbl *)((void *)&g_1462fb910));
                *(uint128_u *)(((char *)((void *)v156)) + 8) = 0;
            }
            v152->f0x0_64 = (uint64_t)v156;
            v152->f0x8_64 = (uint64_t)&g_1462fa641;
            v152->f0x10_64 = (uint64_t)&g_1478b3a58;
            v157 = strlen(&g_1478b2e03);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v152)) + 24)), &g_1478b2e03, (uint32_t)v157);
            v152->f0x28_32 = 1;
            v152->f0x2c_16 = 0;
            v153 = self->f0x10_16;
            v149 = self->f0x12_16;
        }
        v158 = (void *)self->f0x8_64;
        if ((uint16_t)v153 != v149) {
            v159 = v158;
            v160 = v149;
        } else {
            v161 = v149;
            v160 = v161 + 16;
            v159 = (void *)sub_144d9c140(8, (v161 << 3) + 128);
            memcpy(v159, v158, (uint32_t)v149 << 3);
            if (v158 != NULL) {
                sub_144d9c130(((uint64_t)(v158)));
            }
            self->f0x12_16 = v160;
            self->f0x8_64 = (uint64_t)v159;
            v153 = self->f0x10_16;
        }
        v162 = v153 + 1;
        self->f0x10_16 = v162;
        *(ptr_u *)(((char *)(v159)) + ((uint64_t)(uint16_t)v153 << 3)) = v152;
        v163 = (struct s_1428b05e0_51 *)sub_144f97130(48);
        if (v163 == NULL) {
            v164 = v162;
        } else {
            if (*(uint8_t *)g_1478b2f08 == 0) {
                *(uint8_t *)g_1478b2f08 = 1;
                v165 = 0xfffffffffffffff8;
                v166 = 141;
                do {
                    *(uint8_t *)(g_1478b2f11 + v165) = *(uint8_t *)(g_1478b2f08 + v165) + v166;
                    v165 = v165 + 1;
                    v166 = v166 - 1;
                } while (v165 != 0);
            }
            v167 = (struct class_1462fae00 *)sub_144f97130(24);
            if (v167 != NULL) {
                ((struct class_1462fae00 *)(v167))->ctor();
            }
            v163->f0x0_64 = (uint64_t)v167;
            v163->f0x8_64 = (uint64_t)&g_1462fa643;
            v163->f0x10_64 = (uint64_t)&g_1478b3bc0;
            v168 = strlen(&g_1478b2f09);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v163)) + 24)), &g_1478b2f09, (uint32_t)v168);
            v163->f0x28_32 = 1;
            v163->f0x2c_16 = 0;
            v164 = self->f0x10_16;
            v160 = self->f0x12_16;
        }
        v169 = (void *)self->f0x8_64;
        if ((uint16_t)v164 != v160) {
            v170 = v169;
            v171 = v160;
        } else {
            v172 = v160;
            v171 = v172 + 16;
            v170 = (void *)sub_144d9c140(8, (v172 << 3) + 128);
            memcpy(v170, v169, (uint32_t)v160 << 3);
            if (v169 != NULL) {
                sub_144d9c130(((uint64_t)(v169)));
            }
            self->f0x12_16 = v171;
            self->f0x8_64 = (uint64_t)v170;
            v164 = self->f0x10_16;
        }
        v173 = v164 + 1;
        self->f0x10_16 = v173;
        *(ptr_u *)(((char *)(v170)) + ((uint64_t)(uint16_t)v164 << 3)) = v163;
        v174 = (struct s_1428b05e0_52 *)sub_144f97130(48);
        if (v174 == NULL) {
            v175 = v173;
        } else {
            if (*(uint8_t *)g_1478b2f1b == 0) {
                *(uint8_t *)g_1478b2f1b = 1;
                v176 = 0xfffffffffffffff6;
                v177 = 150;
                do {
                    *(uint8_t *)(g_1478b2f26 + v176) = *(uint8_t *)(g_1478b2f1b + v176) + v177;
                    v176 = v176 + 1;
                    v177 = v177 - 1;
                } while (v176 != 0);
            }
            v178 = (struct class_1462fb020 *)sub_144f97130(176);
            if (v178 != NULL) {
                ((struct class_1462fb020 *)(v178))->ctor(1, 0);
            }
            v174->f0x0_64 = (uint64_t)v178;
            v174->f0x8_64 = (uint64_t)&g_1462fa645;
            v174->f0x10_64 = (uint64_t)&g_1478b3c10;
            v179 = strlen(&g_1478b2f1c);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v174)) + 24)), &g_1478b2f1c, (uint32_t)v179);
            v174->f0x28_32 = 1;
            v174->f0x2c_16 = 0;
            v175 = self->f0x10_16;
            v171 = self->f0x12_16;
        }
        v180 = (void *)self->f0x8_64;
        if ((uint16_t)v175 != v171) {
            v181 = v180;
            v182 = v171;
        } else {
            v183 = v171;
            v182 = v183 + 16;
            v181 = (void *)sub_144d9c140(8, (v183 << 3) + 128);
            memcpy(v181, v180, (uint32_t)v171 << 3);
            if (v180 != NULL) {
                sub_144d9c130(((uint64_t)(v180)));
            }
            self->f0x12_16 = v182;
            self->f0x8_64 = (uint64_t)v181;
            v175 = self->f0x10_16;
        }
        v184 = v175 + 1;
        self->f0x10_16 = v184;
        *(ptr_u *)(((char *)(v181)) + ((uint64_t)(uint16_t)v175 << 3)) = v174;
        v185 = (struct s_1428b05e0_53 *)sub_144f97130(48);
        if (v185 == NULL) {
            v186 = v184;
        } else {
            if (*(uint8_t *)g_1478b2f3c == 0) {
                *(uint8_t *)g_1478b2f3c = 1;
                v187 = 0xffffffffffffffea;
                v188 = 88;
                do {
                    *(uint8_t *)(g_1478b2f53 + v187) = *(uint8_t *)(g_1478b2f3c + v187) + v188;
                    v187 = v187 + 1;
                    v188 = v188 - 1;
                } while (v187 != 0);
            }
            v189 = (struct class_1462fafd0 *)sub_144f97130(32);
            if (v189 != NULL) {
                ((struct class_1462fafd0 *)(v189))->ctor_2(0);
            }
            v185->f0x0_64 = (uint64_t)v189;
            v185->f0x8_64 = (uint64_t)&g_1462fa646;
            v185->f0x10_64 = (uint64_t)&g_1478b3c38;
            v190 = strlen(&g_1478b2f3d);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v185)) + 24)), &g_1478b2f3d, (uint32_t)v190);
            v185->f0x28_32 = 1;
            v185->f0x2c_16 = 0;
            v186 = self->f0x10_16;
            v182 = self->f0x12_16;
        }
        v191 = (void *)self->f0x8_64;
        if ((uint16_t)v186 != v182) {
            v192 = v191;
            v193 = v182;
        } else {
            v194 = v182;
            v193 = v194 + 16;
            v192 = (void *)sub_144d9c140(8, (v194 << 3) + 128);
            memcpy(v192, v191, (uint32_t)v182 << 3);
            if (v191 != NULL) {
                sub_144d9c130(((uint64_t)(v191)));
            }
            self->f0x12_16 = v193;
            self->f0x8_64 = (uint64_t)v192;
            v186 = self->f0x10_16;
        }
        v195 = v186 + 1;
        self->f0x10_16 = v195;
        *(ptr_u *)(((char *)(v192)) + ((uint64_t)(uint16_t)v186 << 3)) = v185;
        v196 = (struct s_1428b05e0_54 *)sub_144f97130(48);
        if (v196 == NULL) {
            v197 = v195;
        } else {
            if (*(uint8_t *)g_1478b2f5d == 0) {
                *(uint8_t *)g_1478b2f5d = 1;
                v198 = 0xfffffffffffffff6;
                v199 = 106;
                do {
                    *(uint8_t *)(g_1478b2f68 + v198) = *(uint8_t *)(g_1478b2f5d + v198) + v199;
                    v198 = v198 + 1;
                    v199 = v199 - 1;
                } while (v198 != 0);
            }
            v200 = (struct class_1462fb960 *)sub_144f97130(0x62a0);
            if (v200 != NULL) {
                v201 = *(v256_t *)&g_146162ae0;
                v200->vt = ((struct class_1462fb960_vtbl *)((void *)&g_1462fb960));
                v202 = 98;
                do {
                    v203 = ((char *)((void *)v200)) + v202;
                    *(uint128_t *)(((char *)(v203)) - 82) = 0;
                    *(v256_u *)(((char *)(v203)) - 66) = v201;
                    *(uint64_u *)(((char *)(v203)) - 34) = 0x3f800000;
                    *(uint32_u *)(((char *)(v203)) - 22) = 0;
                    *(uint64_u *)(((char *)(v203)) - 14) = 0x1d632ba100000000;
                    *(uint32_u *)(((char *)(v203)) - 6) = 0;
                    *(uint8_t *)v203 = 0;
                    v202 = v202 + 96;
                } while (v202 != 0x5e22);
                v200->f0x5dd0_32 = 0;
                v200->f0x5de0_64 = 0;
                v200->f0x5df0_64 = 0;
                v200->f0x5e00_64 = 0;
                v200->f0x5e10_64 = 0;
                v200->f0x5e20_64 = 0;
                v200->f0x5e30_64 = 0;
                v200->f0x5e40_64 = 0;
                v200->f0x5e50_64 = 0;
                v200->f0x5e60_64 = 0;
                v200->f0x5e70_64 = 0;
                v200->f0x5e80_64 = 0;
                v200->f0x5e90_64 = 0;
                v200->f0x5ea0_64 = 0;
                v200->f0x5eb0_64 = 0;
                v200->f0x5ec0_64 = 0;
                v200->f0x5ed0_64 = 0;
                v200->f0x5ee0_64 = 0;
                v200->f0x5ef0_64 = 0;
                v200->f0x5f00_64 = 0;
                v200->f0x5f10_64 = 0;
                v200->f0x5f20_64 = 0;
                v200->f0x5f30_64 = 0;
                v200->f0x5f40_64 = 0;
                v200->f0x5f50_64 = 0;
                v200->f0x5f60_64 = 0;
                v200->f0x5f70_64 = 0;
                v200->f0x5f80_64 = 0;
                v200->f0x5f90_64 = 0;
                v200->f0x5fa0_64 = 0;
                v200->f0x5fb0_64 = 0;
                v200->f0x5fc0_64 = 0;
                v200->f0x5fd0_64 = 0;
                v200->f0x5fe0_64 = 0;
                v200->f0x5ff0_64 = 0;
                v200->f0x6000_64 = 0;
                v200->f0x6010_64 = 0;
                v200->f0x6020_64 = 0;
                v200->f0x6030_64 = 0;
                v200->f0x6040_64 = 0;
                v200->f0x6050_64 = 0;
                v200->f0x6060_64 = 0;
                v200->f0x6070_64 = 0;
                v200->f0x6080_64 = 0;
                v200->f0x6090_64 = 0;
                v200->f0x60a0_64 = 0;
                v200->f0x60b0_64 = 0;
                v200->f0x60c0_64 = 0;
                v200->f0x60d0_64 = 0;
                v200->f0x60e0_64 = 0;
                v200->f0x60f0_64 = 0;
                v200->f0x6100_64 = 0;
                v200->f0x610c_32 = 0;
                v200->f0x6114_32 = 0;
                v200->f0x611c_32 = 0;
                v200->f0x6124_32 = 0;
                v200->f0x612c_32 = 0;
                v200->f0x6134_32 = 0;
                v200->f0x613c_32 = 0;
                v200->f0x6144_32 = 0;
                v200->f0x614c_32 = 0;
                v200->f0x6154_32 = 0;
                v200->f0x615c_32 = 0;
                v200->f0x6164_32 = 0;
                v200->f0x616c_32 = 0;
                v200->f0x6174_32 = 0;
                v200->f0x617c_32 = 0;
                v200->f0x6184_32 = 0;
                v200->f0x618c_32 = 0;
                v200->f0x6194_32 = 0;
                v200->f0x619c_32 = 0;
                v200->f0x61a4_32 = 0;
                v200->f0x61ac_32 = 0;
                v200->f0x61b4_32 = 0;
                v200->f0x61bc_32 = 0;
                v200->f0x61c4_32 = 0;
                v200->f0x61cc_32 = 0;
                v200->f0x61d4_32 = 0;
                v200->f0x61dc_32 = 0;
                v200->f0x61e4_32 = 0;
                v200->f0x61ec_32 = 0;
                v200->f0x61f4_32 = 0;
                v200->f0x61fc_32 = 0;
                v200->f0x6204_32 = 0;
                v200->f0x620c_32 = 0;
                v200->f0x6214_32 = 0;
                v200->f0x621c_32 = 0;
                v200->f0x6224_32 = 0;
                v200->f0x622c_32 = 0;
                v200->f0x6234_32 = 0;
                v200->f0x623c_32 = 0;
                v200->f0x6244_32 = 0;
                v200->f0x624c_32 = 0;
                v200->f0x6254_32 = 0;
                v200->f0x625c_32 = 0;
                v200->f0x6264_32 = 0;
                v200->f0x626c_32 = 0;
                v200->f0x6274_32 = 0;
                v200->f0x627c_32 = 0;
                v200->f0x6284_32 = 0;
                v200->f0x628c_32 = 0;
                v200->f0x6294_32 = 0;
            }
            v196->f0x0_64 = (uint64_t)v200;
            v196->f0x8_64 = (uint64_t)&g_1462fa647;
            v196->f0x10_64 = (uint64_t)&g_1478b3c60;
            v204 = strlen(&g_1478b2f5e);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v196)) + 24)), &g_1478b2f5e, (uint32_t)v204);
            v196->f0x28_32 = 1;
            v196->f0x2c_16 = 0;
            v197 = self->f0x10_16;
            v193 = self->f0x12_16;
        }
        v205 = (void *)self->f0x8_64;
        if ((uint16_t)v197 != v193) {
            v206 = v205;
            v207 = v193;
        } else {
            v208 = v193;
            v207 = v208 + 16;
            v206 = (void *)sub_144d9c140(8, (v208 << 3) + 128);
            memcpy(v206, v205, (uint32_t)v193 << 3);
            if (v205 != NULL) {
                sub_144d9c130(((uint64_t)(v205)));
            }
            self->f0x12_16 = v207;
            self->f0x8_64 = (uint64_t)v206;
            v197 = self->f0x10_16;
        }
        v209 = v197 + 1;
        self->f0x10_16 = v209;
        *(ptr_u *)(((char *)(v206)) + ((uint64_t)(uint16_t)v197 << 3)) = v196;
        v210 = (struct s_1428b05e0_55 *)sub_144f97130(48);
        if (v210 == NULL) {
            v211 = v209;
        } else {
            if (*(uint8_t *)g_1478b2f73 == 0) {
                *(uint8_t *)g_1478b2f73 = 1;
                v212 = 0xfffffffffffffff5;
                v213 = 114;
                do {
                    *(uint8_t *)(g_1478b2f7f + v212) = *(uint8_t *)(g_1478b2f73 + v212) + v213;
                    v212 = v212 + 1;
                    v213 = v213 - 1;
                } while (v212 != 0);
            }
            v214 = (struct class_1462fb9b0 *)sub_144f97130(16);
            if (v214 != NULL) {
                v214->vt = ((struct class_1462fb9b0_vtbl *)((void *)&g_1462fb9b0));
            }
            v210->f0x0_64 = (uint64_t)v214;
            v210->f0x8_64 = (uint64_t)&g_1462fa64d;
            v210->f0x10_64 = (uint64_t)&g_1478b3cd8;
            v215 = strlen(&g_1478b2f74);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v210)) + 24)), &g_1478b2f74, (uint32_t)v215);
            v210->f0x28_32 = 1;
            v210->f0x2c_16 = 0;
            v211 = self->f0x10_16;
            v207 = self->f0x12_16;
        }
        v216 = (void *)self->f0x8_64;
        if ((uint16_t)v211 != v207) {
            v217 = v216;
            v218 = v207;
        } else {
            v219 = v207;
            v218 = v219 + 16;
            v217 = (void *)sub_144d9c140(8, (v219 << 3) + 128);
            memcpy(v217, v216, (uint32_t)v207 << 3);
            if (v216 != NULL) {
                sub_144d9c130(((uint64_t)(v216)));
            }
            self->f0x12_16 = v218;
            self->f0x8_64 = (uint64_t)v217;
            v211 = self->f0x10_16;
        }
        v220 = v211 + 1;
        self->f0x10_16 = v220;
        *(ptr_u *)(((char *)(v217)) + ((uint64_t)(uint16_t)v211 << 3)) = v210;
        v221 = (struct s_1428b05e0_56 *)sub_144f97130(48);
        if (v221 == NULL) {
            v222 = v220;
        } else {
            if (*(uint8_t *)g_1478b2f8d == 0) {
                *(uint8_t *)g_1478b2f8d = 1;
                v223 = 0xfffffffffffffff2;
                v224 = 90;
                do {
                    *(uint8_t *)(g_1478b2f9c + v223) = *(uint8_t *)(g_1478b2f8d + v223) + v224;
                    v223 = v223 + 1;
                    v224 = v224 - 1;
                } while (v223 != 0);
            }
            v225 = (struct class_1462fba00 *)sub_144f97130(72);
            if (v225 != NULL) {
                v225->vt = ((struct class_1462fba00_vtbl *)((void *)&g_1462fba00));
                *(v256_u *)(((char *)((void *)v225)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v225)) + 40) = v256(0, 0, 0, 0);
            }
            v221->f0x0_64 = (uint64_t)v225;
            v221->f0x8_64 = (uint64_t)&g_1462fa64e;
            v221->f0x10_64 = (uint64_t)&g_1478b3d00;
            v226 = strlen(&g_1478b2f8e);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v221)) + 24)), &g_1478b2f8e, (uint32_t)v226);
            v221->f0x28_32 = 1;
            v221->f0x2c_16 = 0;
            v222 = self->f0x10_16;
            v218 = self->f0x12_16;
        }
        v227 = (void *)self->f0x8_64;
        if ((uint16_t)v222 != v218) {
            v228 = v227;
            v229 = v218;
        } else {
            v230 = v218;
            v229 = v230 + 16;
            v228 = (void *)sub_144d9c140(8, (v230 << 3) + 128);
            memcpy(v228, v227, (uint32_t)v218 << 3);
            if (v227 != NULL) {
                sub_144d9c130(((uint64_t)(v227)));
            }
            self->f0x12_16 = v229;
            self->f0x8_64 = (uint64_t)v228;
            v222 = self->f0x10_16;
        }
        v231 = v222 + 1;
        self->f0x10_16 = v231;
        *(ptr_u *)(((char *)(v228)) + ((uint64_t)(uint16_t)v222 << 3)) = v221;
        v232 = (struct s_1428b05e0_57 *)sub_144f97130(48);
        if (v232 == NULL) {
            v233 = v231;
        } else {
            if (*(uint8_t *)g_1478b2fa8 == 0) {
                *(uint8_t *)g_1478b2fa8 = 1;
                v234 = 0xfffffffffffffff8;
                v235 = 11;
                do {
                    *(uint8_t *)(g_1478b2fb1 + v234) = *(uint8_t *)(g_1478b2fa8 + v234) + v235;
                    v234 = v234 + 1;
                    v235 = v235 - 1;
                } while (v234 != 0);
            }
            v236 = (struct class_1462fba50 *)sub_144f97130(40);
            if (v236 != NULL) {
                v236->vt = ((struct class_1462fba50_vtbl *)((void *)&g_1462fba50));
                v236->f0x8_64 = 0;
                v236->f0x10_32 = 0;
                v236->f0x18_64 = 0;
                v236->f0x20_32 = 0;
            }
            v232->f0x0_64 = (uint64_t)v236;
            v232->f0x8_64 = (uint64_t)&g_1462fa648;
            v232->f0x10_64 = (uint64_t)&g_1478b3d50;
            v237 = strlen(&g_1478b2fa9);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v232)) + 24)), &g_1478b2fa9, (uint32_t)v237);
            v232->f0x28_32 = 1;
            v232->f0x2c_16 = 0;
            v233 = self->f0x10_16;
            v229 = self->f0x12_16;
        }
        v238 = (void *)self->f0x8_64;
        if ((uint16_t)v233 != v229) {
            v239 = v238;
            v240 = v229;
        } else {
            v241 = v229;
            v240 = v241 + 16;
            v239 = (void *)sub_144d9c140(8, (v241 << 3) + 128);
            memcpy(v239, v238, (uint32_t)v229 << 3);
            if (v238 != NULL) {
                sub_144d9c130(((uint64_t)(v238)));
            }
            self->f0x12_16 = v240;
            self->f0x8_64 = (uint64_t)v239;
            v233 = self->f0x10_16;
        }
        v242 = v233 + 1;
        self->f0x10_16 = v242;
        *(ptr_u *)(((char *)(v239)) + ((uint64_t)(uint16_t)v233 << 3)) = v232;
        v243 = (struct s_1428b05e0_58 *)sub_144f97130(48);
        if (v243 == NULL) {
            v244 = v242;
        } else {
            if (*(uint8_t *)g_1478b2fba == 0) {
                *(uint8_t *)g_1478b2fba = 1;
                v245 = 0xfffffffffffffff7;
                v246 = 197;
                do {
                    *(uint8_t *)(g_1478b2fc4 + v245) = *(uint8_t *)(g_1478b2fba + v245) + v246;
                    v245 = v245 + 1;
                    v246 = v246 - 1;
                } while (v245 != 0);
            }
            v247 = (struct class_1462fbaa0 *)sub_144f97130(24);
            if (v247 != NULL) {
                v247->vt = ((struct class_1462fbaa0_vtbl *)((void *)&g_1462fbaa0));
                *(uint128_u *)(((char *)((void *)v247)) + 8) = 0;
            }
            v243->f0x0_64 = (uint64_t)v247;
            v243->f0x8_64 = (uint64_t)&g_1462fa649;
            v243->f0x10_64 = (uint64_t)&g_1478b3d78;
            v248 = strlen(&g_1478b2fbb);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v243)) + 24)), &g_1478b2fbb, (uint32_t)v248);
            v243->f0x28_32 = 1;
            v243->f0x2c_16 = 0;
            v244 = self->f0x10_16;
            v240 = self->f0x12_16;
        }
        v249 = (void *)self->f0x8_64;
        if ((uint16_t)v244 != v240) {
            v250 = v249;
            v251 = v240;
        } else {
            v252 = v240;
            v251 = v252 + 16;
            v250 = (void *)sub_144d9c140(8, (v252 << 3) + 128);
            memcpy(v250, v249, (uint32_t)v240 << 3);
            if (v249 != NULL) {
                sub_144d9c130(((uint64_t)(v249)));
            }
            self->f0x12_16 = v251;
            self->f0x8_64 = (uint64_t)v250;
            v244 = self->f0x10_16;
        }
        v253 = v244 + 1;
        self->f0x10_16 = v253;
        *(ptr_u *)(((char *)(v250)) + ((uint64_t)(uint16_t)v244 << 3)) = v243;
        v254 = (struct s_1428b05e0_59 *)sub_144f97130(48);
        if (v254 == NULL) {
            v255 = v253;
        } else {
            if (*(uint8_t *)g_1478b2fd8 == 0) {
                *(uint8_t *)g_1478b2fd8 = 1;
                v256 = 0xffffffffffffffec;
                v257 = 24;
                do {
                    *(uint8_t *)(g_1478b2fed + v256) = *(uint8_t *)(g_1478b2fd8 + v256) + v257;
                    v256 = v256 + 1;
                    v257 = v257 - 1;
                } while (v256 != 0);
            }
            v258 = (struct class_1462fac70 *)sub_144f97130(72);
            if (v258 != NULL) {
                ((struct class_1462fac70 *)(v258))->ctor();
            }
            v254->f0x0_64 = (uint64_t)v258;
            v254->f0x8_64 = (uint64_t)&g_1462fa64a;
            v254->f0x10_64 = (uint64_t)&g_1478b3da0;
            v259 = strlen(&g_1478b2fd9);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v254)) + 24)), &g_1478b2fd9, (uint32_t)v259);
            v254->f0x28_32 = 1;
            v254->f0x2c_16 = 0;
            v255 = self->f0x10_16;
            v251 = self->f0x12_16;
        }
        v260 = (void *)self->f0x8_64;
        if ((uint16_t)v255 != v251) {
            v261 = v260;
            v262 = v251;
        } else {
            v263 = v251;
            v262 = v263 + 16;
            v261 = (void *)sub_144d9c140(8, (v263 << 3) + 128);
            memcpy(v261, v260, (uint32_t)v251 << 3);
            if (v260 != NULL) {
                sub_144d9c130(((uint64_t)(v260)));
            }
            self->f0x12_16 = v262;
            self->f0x8_64 = (uint64_t)v261;
            v255 = self->f0x10_16;
        }
        v264 = v255 + 1;
        self->f0x10_16 = v264;
        *(ptr_u *)(((char *)(v261)) + ((uint64_t)(uint16_t)v255 << 3)) = v254;
        v265 = (struct s_1428b05e0_60 *)sub_144f97130(48);
        if (v265 == NULL) {
            v266 = v264;
        } else {
            if (*(uint8_t *)g_1478b2ff4 == 0) {
                *(uint8_t *)g_1478b2ff4 = 1;
                v267 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(g_1478b2ffc + v267) = (uint8_t)(v267 - 77) ^ *(uint8_t *)(g_1478b2ff4 + v267);
                    v267 = v267 + 1;
                } while (v267 != 0);
            }
            v268 = (struct class_1462fbaf0 *)sub_144f97130(32);
            if (v268 != NULL) {
                v268->vt = ((struct class_1462fbaf0_vtbl *)((void *)&g_1462fbaf0));
            }
            v265->f0x0_64 = (uint64_t)v268;
            v265->f0x8_64 = (uint64_t)&g_1462fa64f;
            v265->f0x10_64 = (uint64_t)&g_1478b3dc8;
            v269 = strlen(&g_1478b2ff5);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v265)) + 24)), &g_1478b2ff5, (uint32_t)v269);
            v265->f0x28_32 = 1;
            v265->f0x2c_16 = 0;
            v266 = self->f0x10_16;
            v262 = self->f0x12_16;
        }
        v270 = (void *)self->f0x8_64;
        if ((uint16_t)v266 != v262) {
            v271 = v270;
            v272 = v262;
        } else {
            v273 = v262;
            v272 = v273 + 16;
            v271 = (void *)sub_144d9c140(8, (v273 << 3) + 128);
            memcpy(v271, v270, (uint32_t)v262 << 3);
            if (v270 != NULL) {
                sub_144d9c130(((uint64_t)(v270)));
            }
            self->f0x12_16 = v272;
            self->f0x8_64 = (uint64_t)v271;
            v266 = self->f0x10_16;
        }
        v274 = v266 + 1;
        self->f0x10_16 = v274;
        *(ptr_u *)(((char *)(v271)) + ((uint64_t)(uint16_t)v266 << 3)) = v265;
        v275 = (struct s_1428b05e0_61 *)sub_144f97130(48);
        if (v275 == NULL) {
            v276 = v274;
        } else {
            if (*(uint8_t *)g_1478b3007 == 0) {
                *(uint8_t *)g_1478b3007 = 1;
                v277 = 0xfffffffffffffff5;
                do {
                    *(uint8_t *)(g_1478b3013 + v277) = (uint8_t)(v277 - 124) ^ *(uint8_t *)(g_1478b3007 + v277);
                    v277 = v277 + 1;
                } while (v277 != 0);
            }
            v278 = (struct class_1462fa990 *)sub_144f97130(40);
            if (v278 != NULL) {
                ((struct class_1462fa990 *)(v278))->ctor();
            }
            v275->f0x0_64 = (uint64_t)v278;
            v275->f0x8_64 = (uint64_t)&g_1462fa650;
            v275->f0x10_64 = (uint64_t)&g_1478b3df0;
            v279 = strlen(&g_1478b3008);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v275)) + 24)), &g_1478b3008, (uint32_t)v279);
            v275->f0x28_32 = 1;
            v275->f0x2c_16 = 0;
            v276 = self->f0x10_16;
            v272 = self->f0x12_16;
        }
        v280 = (void *)self->f0x8_64;
        if ((uint16_t)v276 != v272) {
            v281 = v280;
            v282 = v272;
        } else {
            v283 = v272;
            v282 = v283 + 16;
            v281 = (void *)sub_144d9c140(8, (v283 << 3) + 128);
            memcpy(v281, v280, (uint32_t)v272 << 3);
            if (v280 != NULL) {
                sub_144d9c130(((uint64_t)(v280)));
            }
            self->f0x12_16 = v282;
            self->f0x8_64 = (uint64_t)v281;
            v276 = self->f0x10_16;
        }
        v284 = v276 + 1;
        self->f0x10_16 = v284;
        *(ptr_u *)(((char *)(v281)) + ((uint64_t)(uint16_t)v276 << 3)) = v275;
        v285 = (struct s_1428b05e0_62 *)sub_144f97130(48);
        if (v285 == NULL) {
            v286 = v284;
        } else {
            if (*(uint8_t *)g_1478b301e == 0) {
                *(uint8_t *)g_1478b301e = 1;
                v287 = 0xfffffffffffffff5;
                do {
                    *(uint8_t *)(g_1478b302a + v287) = (uint8_t)(v287 + 97) ^ *(uint8_t *)(g_1478b301e + v287);
                    v287 = v287 + 1;
                } while (v287 != 0);
            }
            v288 = (struct class_1462fbb40 *)sub_144f97130(32);
            if (v288 != NULL) {
                v288->f0x8_32 = 0;
                v288->f0x10_64 = 0;
                v288->f0x18_32 = 0;
                v288->vt = ((struct class_1462fbb40_vtbl *)((void *)&g_1462fbb40));
            }
            v285->f0x0_64 = (uint64_t)v288;
            v285->f0x8_64 = (uint64_t)&g_1462fa651;
            v285->f0x10_64 = (uint64_t)&g_1478b3e18;
            v289 = strlen(&g_1478b301f);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v285)) + 24)), &g_1478b301f, (uint32_t)v289);
            v285->f0x28_32 = 1;
            v285->f0x2c_16 = 0;
            v286 = self->f0x10_16;
            v282 = self->f0x12_16;
        }
        v290 = (void *)self->f0x8_64;
        if ((uint16_t)v286 != v282) {
            v291 = v290;
            v292 = v282;
        } else {
            v293 = v282;
            v292 = v293 + 16;
            v291 = (void *)sub_144d9c140(8, (v293 << 3) + 128);
            memcpy(v291, v290, (uint32_t)v282 << 3);
            if (v290 != NULL) {
                sub_144d9c130(((uint64_t)(v290)));
            }
            self->f0x12_16 = v292;
            self->f0x8_64 = (uint64_t)v291;
            v286 = self->f0x10_16;
        }
        v294 = v286 + 1;
        v295 = v294;
        self->f0x10_16 = v294;
        *(ptr_u *)(((char *)(v291)) + ((uint64_t)(uint16_t)v286 << 3)) = v285;
        if (*(uint8_t *)(v47 ? (uint64_t)&g_1478b2857 : (uint64_t)&g_1478b2858) == 0) {
            v296 = (struct s_1428b05e0_63 *)sub_144f97130(48);
            if (v296 != NULL) {
                if (*(uint8_t *)g_1478b3037 == 0) {
                    *(uint8_t *)g_1478b3037 = 1;
                    v297 = 0xfffffffffffffff3;
                    do {
                        *(uint8_t *)(g_1478b3045 + v297) = (uint8_t)(v297 - 43) ^ *(uint8_t *)(g_1478b3037 + v297);
                        v297 = v297 + 1;
                    } while (v297 != 0);
                }
                v298 = (struct class_1462faa40 *)sub_144f97130(48);
                if (v298 != NULL) {
                    ((struct class_1462faa40 *)(v298))->ctor();
                }
                v296->f0x0_64 = (uint64_t)v298;
                v296->f0x8_64 = (uint64_t)&g_1462fa652;
                v296->f0x10_64 = (uint64_t)&g_1478b3e40;
                v299 = strlen(&g_1478b3038);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v296)) + 24)), &g_1478b3038, (uint32_t)v299);
                v296->f0x28_32 = 1;
                v296->f0x2c_16 = 0;
                v295 = self->f0x10_16;
                v292 = self->f0x12_16;
            }
            v300 = (void *)self->f0x8_64;
            if ((uint16_t)v295 != v292) {
                v301 = v300;
                v302 = v292;
            } else {
                v303 = v292;
                v302 = v303 + 16;
                v301 = (void *)sub_144d9c140(8, (v303 << 3) + 128);
                memcpy(v301, v300, (uint32_t)v292 << 3);
                if (v300 != NULL) {
                    sub_144d9c130(((uint64_t)(v300)));
                }
                self->f0x12_16 = v302;
                self->f0x8_64 = (uint64_t)v301;
                v295 = self->f0x10_16;
            }
            v304 = v295 + 1;
            self->f0x10_16 = v304;
            *(ptr_u *)(((char *)(v301)) + ((uint64_t)(uint16_t)v295 << 3)) = v296;
            v295 = v304;
            v292 = v302;
        }
        v305 = (struct s_1428b05e0_64 *)sub_144f97130(48);
        if (v305 != NULL) {
            if (*(uint8_t *)g_1478b3054 == 0) {
                *(uint8_t *)g_1478b3054 = 1;
                v306 = 0xfffffffffffffff1;
                do {
                    *(uint8_t *)(g_1478b3064 + v306) = (uint8_t)(v306 + 34) ^ *(uint8_t *)(g_1478b3054 + v306);
                    v306 = v306 + 1;
                } while (v306 != 0);
            }
            v307 = (struct class_1462faa90 *)sub_144f97130(144);
            if (v307 != NULL) {
                ((struct class_1462faa90 *)(v307))->ctor();
            }
            v305->f0x0_64 = (uint64_t)v307;
            v305->f0x8_64 = (uint64_t)&g_1462fa652;
            v305->f0x10_64 = (uint64_t)&g_1478b3e68;
            v308 = strlen(&g_1478b3055);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v305)) + 24)), &g_1478b3055, (uint32_t)v308);
            v305->f0x28_32 = 1;
            v305->f0x2c_16 = 0;
            v295 = self->f0x10_16;
            v292 = self->f0x12_16;
        }
        v309 = (void *)self->f0x8_64;
        if ((uint16_t)v295 != v292) {
            v310 = v309;
            v311 = v292;
        } else {
            v312 = v292;
            v311 = v312 + 16;
            v310 = (void *)sub_144d9c140(8, (v312 << 3) + 128);
            memcpy(v310, v309, (uint32_t)v292 << 3);
            if (v309 != NULL) {
                sub_144d9c130(((uint64_t)(v309)));
            }
            self->f0x12_16 = v311;
            self->f0x8_64 = (uint64_t)v310;
            v295 = self->f0x10_16;
        }
        v313 = v295 + 1;
        self->f0x10_16 = v313;
        *(ptr_u *)(((char *)(v310)) + ((uint64_t)(uint16_t)v295 << 3)) = v305;
        v314 = (struct s_1428b05e0_65 *)sub_144f97130(48);
        if (v314 == NULL) {
            v315 = v313;
        } else {
            if (*(uint8_t *)g_1478b309e == 0) {
                *(uint8_t *)g_1478b309e = 1;
                v316 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(g_1478b30ab + v316) = (uint8_t)(v316 - 17) ^ *(uint8_t *)(g_1478b309e + v316);
                    v316 = v316 + 1;
                } while (v316 != 0);
            }
            v317 = (struct class_1462faea0 *)sub_144f97130(120);
            if (v317 != NULL) {
                v317->vt = ((struct class_1462faea0_vtbl *)((void *)&g_1462faea0));
                *(v256_u *)(((char *)((void *)v317)) + 48) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v317)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v317)) + 64) = v256(0, 0, 0, 0);
            }
            v314->f0x0_64 = (uint64_t)v317;
            v314->f0x8_64 = (uint64_t)&g_1462fa654;
            v314->f0x10_64 = (uint64_t)&g_1478b3ee0;
            v318 = strlen(&g_1478b309f);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v314)) + 24)), &g_1478b309f, (uint32_t)v318);
            v314->f0x28_32 = 1;
            v314->f0x2c_16 = 0;
            v315 = self->f0x10_16;
            v311 = self->f0x12_16;
        }
        v319 = (void *)self->f0x8_64;
        if ((uint16_t)v315 != v311) {
            v320 = v319;
            v321 = v311;
        } else {
            v322 = v311;
            v321 = v322 + 16;
            v320 = (void *)sub_144d9c140(8, (v322 << 3) + 128);
            memcpy(v320, v319, (uint32_t)v311 << 3);
            if (v319 != NULL) {
                sub_144d9c130(((uint64_t)(v319)));
            }
            self->f0x12_16 = v321;
            self->f0x8_64 = (uint64_t)v320;
            v315 = self->f0x10_16;
        }
        v323 = v315 + 1;
        self->f0x10_16 = v323;
        *(ptr_u *)(((char *)(v320)) + ((uint64_t)(uint16_t)v315 << 3)) = v314;
        v324 = (struct s_1428b05e0_66 *)sub_144f97130(48);
        if (v324 == NULL) {
            v325 = v323;
        } else {
            if (*(uint8_t *)g_1478b30b1 == 0) {
                *(uint8_t *)g_1478b30b1 = 1;
                v326 = 0xfffffffffffffffa;
                do {
                    *(uint8_t *)(g_1478b30b8 + v326) = (uint8_t)(v326 - 34) ^ *(uint8_t *)(g_1478b30b1 + v326);
                    v326 = v326 + 1;
                } while (v326 != 0);
            }
            v327 = (struct class_1462fbba0 *)sub_144f97130(56);
            if (v327 != NULL) {
                v327->vt = ((struct class_1462fbba0_vtbl *)((void *)&g_1462fbba0));
                v327->f0x8_64 = 0;
                v327->f0x10_32 = 0;
                v327->f0x18_64 = 0;
                v327->f0x20_32 = 0;
                v327->f0x28_64 = 0;
                v327->f0x30_32 = 0;
            }
            v324->f0x0_64 = (uint64_t)v327;
            v324->f0x8_64 = (uint64_t)&g_1462fa655;
            v324->f0x10_64 = (uint64_t)&g_1478b3f08;
            v328 = strlen(&g_1478b30b2);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v324)) + 24)), &g_1478b30b2, (uint32_t)v328);
            v324->f0x28_32 = 1;
            v324->f0x2c_16 = 0;
            v325 = self->f0x10_16;
            v321 = self->f0x12_16;
        }
        v329 = (void *)self->f0x8_64;
        if ((uint16_t)v325 != v321) {
            v330 = v329;
            v331 = v321;
        } else {
            v332 = v321;
            v331 = v332 + 16;
            v330 = (void *)sub_144d9c140(8, (v332 << 3) + 128);
            memcpy(v330, v329, (uint32_t)v321 << 3);
            if (v329 != NULL) {
                sub_144d9c130(((uint64_t)(v329)));
            }
            self->f0x12_16 = v331;
            self->f0x8_64 = (uint64_t)v330;
            v325 = self->f0x10_16;
        }
        v333 = v325 + 1;
        self->f0x10_16 = v333;
        *(ptr_u *)(((char *)(v330)) + ((uint64_t)(uint16_t)v325 << 3)) = v324;
        v334 = (struct s_1428b05e0_67 *)sub_144f97130(48);
        if (v334 == NULL) {
            v335 = v333;
        } else {
            if (*(uint8_t *)g_1478b30fa == 0) {
                *(uint8_t *)g_1478b30fa = 1;
                v336 = 0xfffffffffffffff7;
                do {
                    *(uint8_t *)(g_1478b3104 + v336) = (uint8_t)(v336 + 23) ^ *(uint8_t *)(g_1478b30fa + v336);
                    v336 = v336 + 1;
                } while (v336 != 0);
            }
            v337 = (struct class_1462fab80 *)sub_144f97130(32);
            if (v337 != NULL) {
                ((struct class_1462fab80 *)(v337))->ctor();
            }
            v334->f0x0_64 = (uint64_t)v337;
            v334->f0x8_64 = (uint64_t)&g_1462fa658;
            v334->f0x10_64 = (uint64_t)&g_1478b3ff8;
            v338 = strlen(&g_1478b30fb);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v334)) + 24)), &g_1478b30fb, (uint32_t)v338);
            v334->f0x28_32 = 1;
            v334->f0x2c_16 = 0;
            v335 = self->f0x10_16;
            v331 = self->f0x12_16;
        }
        v339 = (void *)self->f0x8_64;
        if ((uint16_t)v335 != v331) {
            v340 = v339;
            v341 = v331;
        } else {
            v342 = v331;
            v341 = v342 + 16;
            v340 = (void *)sub_144d9c140(8, (v342 << 3) + 128);
            memcpy(v340, v339, (uint32_t)v331 << 3);
            if (v339 != NULL) {
                sub_144d9c130(((uint64_t)(v339)));
            }
            self->f0x12_16 = v341;
            self->f0x8_64 = (uint64_t)v340;
            v335 = self->f0x10_16;
        }
        v343 = v335 + 1;
        self->f0x10_16 = v343;
        *(ptr_u *)(((char *)(v340)) + ((uint64_t)(uint16_t)v335 << 3)) = v334;
        v344 = (struct s_1428b05e0_68 *)sub_144f97130(48);
        if (v344 == NULL) {
            v345 = v343;
        } else {
            if (*(uint8_t *)g_1478b3111 == 0) {
                *(uint8_t *)g_1478b3111 = 1;
                v346 = 0xfffffffffffffff3;
                do {
                    *(uint8_t *)(g_1478b311f + v346) = (uint8_t)(v346 - 111) ^ *(uint8_t *)(g_1478b3111 + v346);
                    v346 = v346 + 1;
                } while (v346 != 0);
            }
            v347 = (struct class_1462fb2f0 *)sub_144f97130(24);
            if (v347 != NULL) {
                ((struct class_1462fb2f0 *)(v347))->ctor();
            }
            v344->f0x0_64 = (uint64_t)v347;
            v344->f0x8_64 = (uint64_t)&g_1462fa659;
            v344->f0x10_64 = (uint64_t)&g_1478b4020;
            v348 = strlen(&g_1478b3112);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v344)) + 24)), &g_1478b3112, (uint32_t)v348);
            v344->f0x28_32 = 1;
            v344->f0x2c_16 = 0;
            v345 = self->f0x10_16;
            v341 = self->f0x12_16;
        }
        v349 = (void *)self->f0x8_64;
        if ((uint16_t)v345 != v341) {
            v350 = v349;
            v351 = v341;
        } else {
            v352 = v341;
            v351 = v352 + 16;
            v350 = (void *)sub_144d9c140(8, (v352 << 3) + 128);
            memcpy(v350, v349, (uint32_t)v341 << 3);
            if (v349 != NULL) {
                sub_144d9c130(((uint64_t)(v349)));
            }
            self->f0x12_16 = v351;
            self->f0x8_64 = (uint64_t)v350;
            v345 = self->f0x10_16;
        }
        v353 = v345 + 1;
        self->f0x10_16 = v353;
        *(ptr_u *)(((char *)(v350)) + ((uint64_t)(uint16_t)v345 << 3)) = v344;
        v354 = (struct s_1428b05e0_69 *)sub_144f97130(48);
        if (v354 == NULL) {
            v355 = v353;
        } else {
            if (*(uint8_t *)g_1478b3136 == 0) {
                *(uint8_t *)g_1478b3136 = 1;
                v356 = 0xffffffffffffffe9;
                do {
                    *(uint8_t *)(g_1478b314e + v356) = (uint8_t)(v356 + 46) ^ *(uint8_t *)(g_1478b3136 + v356);
                    v356 = v356 + 1;
                } while (v356 != 0);
            }
            v357 = (struct class_1462fae50 *)sub_144f97130(24);
            if (v357 != NULL) {
                ((struct class_1462fae50 *)(v357))->ctor();
            }
            v354->f0x0_64 = (uint64_t)v357;
            v354->f0x8_64 = (uint64_t)&g_1462fa65a;
            v354->f0x10_64 = (uint64_t)&g_1478b4048;
            v358 = strlen(&g_1478b3137);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v354)) + 24)), &g_1478b3137, (uint32_t)v358);
            v354->f0x28_32 = 1;
            v354->f0x2c_16 = 0;
            v355 = self->f0x10_16;
            v351 = self->f0x12_16;
        }
        v359 = (void *)self->f0x8_64;
        if ((uint16_t)v355 != v351) {
            v360 = v359;
            v361 = v351;
        } else {
            v362 = v351;
            v361 = v362 + 16;
            v360 = (void *)sub_144d9c140(8, (v362 << 3) + 128);
            memcpy(v360, v359, (uint32_t)v351 << 3);
            if (v359 != NULL) {
                sub_144d9c130(((uint64_t)(v359)));
            }
            self->f0x12_16 = v361;
            self->f0x8_64 = (uint64_t)v360;
            v355 = self->f0x10_16;
        }
        v363 = v355 + 1;
        self->f0x10_16 = v363;
        *(ptr_u *)(((char *)(v360)) + ((uint64_t)(uint16_t)v355 << 3)) = v354;
        v364 = (struct s_1428b05e0_70 *)sub_144f97130(48);
        if (v364 == NULL) {
            v365 = v363;
        } else {
            if (*(uint8_t *)g_1478b315a == 0) {
                *(uint8_t *)g_1478b315a = 1;
                v366 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(g_1478b3167 + v366) = (uint8_t)(v366 - 84) ^ *(uint8_t *)(g_1478b315a + v366);
                    v366 = v366 + 1;
                } while (v366 != 0);
            }
            v367 = (struct class_1462fbbf0 *)sub_144f97130(32);
            if (v367 != NULL) {
                v367->vt = ((struct class_1462fbbf0_vtbl *)((void *)&g_1462fbbf0));
                *(uint128_u *)(((char *)((void *)v367)) + 8) = 0;
                v367->f0x18_8 = 0;
            }
            v364->f0x0_64 = (uint64_t)v367;
            v364->f0x8_64 = (uint64_t)&g_1462fa65b;
            v364->f0x10_64 = (uint64_t)&g_1478b4070;
            v368 = strlen(&g_1478b315b);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v364)) + 24)), &g_1478b315b, (uint32_t)v368);
            v364->f0x28_32 = 1;
            v364->f0x2c_16 = 0;
            v365 = self->f0x10_16;
            v361 = self->f0x12_16;
        }
        v369 = (void *)self->f0x8_64;
        if ((uint16_t)v365 != v361) {
            v370 = v369;
            v371 = v361;
        } else {
            v372 = v361;
            v371 = v372 + 16;
            v370 = (void *)sub_144d9c140(8, (v372 << 3) + 128);
            memcpy(v370, v369, (uint32_t)v361 << 3);
            if (v369 != NULL) {
                sub_144d9c130(((uint64_t)(v369)));
            }
            self->f0x12_16 = v371;
            self->f0x8_64 = (uint64_t)v370;
            v365 = self->f0x10_16;
        }
        v373 = v365 + 1;
        self->f0x10_16 = v373;
        *(ptr_u *)(((char *)(v370)) + ((uint64_t)(uint16_t)v365 << 3)) = v364;
        v374 = (struct s_1428b05e0_71 *)sub_144f97130(48);
        if (v374 == NULL) {
            v375 = v373;
        } else {
            if (*(uint8_t *)g_1478b3171 == 0) {
                *(uint8_t *)g_1478b3171 = 1;
                v376 = 0xfffffffffffffff6;
                do {
                    *(uint8_t *)(g_1478b317c + v376) = (uint8_t)(v376 + 22) ^ *(uint8_t *)(g_1478b3171 + v376);
                    v376 = v376 + 1;
                } while (v376 != 0);
            }
            v377 = (struct class_1462fab30 *)sub_144f97130(96);
            if (v377 != NULL) {
                v377->vt = ((struct class_1462fab30_vtbl *)((void *)&g_1462fab30));
                *(v256_u *)(((char *)((void *)v377)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v377)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v377)) + 57) = v256(0, 0, 0, 0);
            }
            v374->f0x0_64 = (uint64_t)v377;
            v374->f0x8_64 = (uint64_t)&g_1462fa657;
            v374->f0x10_64 = (uint64_t)&g_1478b3f58;
            v378 = strlen(&g_1478b3172);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v374)) + 24)), &g_1478b3172, (uint32_t)v378);
            v374->f0x28_32 = 1;
            v374->f0x2c_16 = 0;
            v375 = self->f0x10_16;
            v371 = self->f0x12_16;
        }
        v379 = (void *)self->f0x8_64;
        if ((uint16_t)v375 != v371) {
            v380 = v379;
            v381 = v371;
        } else {
            v382 = v371;
            v381 = v382 + 16;
            v380 = (void *)sub_144d9c140(8, (v382 << 3) + 128);
            memcpy(v380, v379, (uint32_t)v371 << 3);
            if (v379 != NULL) {
                sub_144d9c130(((uint64_t)(v379)));
            }
            self->f0x12_16 = v381;
            self->f0x8_64 = (uint64_t)v380;
            v375 = self->f0x10_16;
        }
        v383 = v375 + 1;
        v384 = v383;
        self->f0x10_16 = v383;
        *(ptr_u *)(((char *)(v380)) + ((uint64_t)(uint16_t)v375 << 3)) = v374;
        if (*(uint8_t *)(v47 ? (uint64_t)&g_1478b285b : (uint64_t)&g_1478b285c) == 0) {
            v385 = (struct s_1428b05e0_72 *)sub_144f97130(48);
            if (v385 != NULL) {
                if (*(uint8_t *)g_1478b3188 == 0) {
                    *(uint8_t *)g_1478b3188 = 1;
                    v386 = 0xfffffffffffffff4;
                    do {
                        *(uint8_t *)(g_1478b3195 + v386) = (uint8_t)(v386 - 27) ^ *(uint8_t *)(g_1478b3188 + v386);
                        v386 = v386 + 1;
                    } while (v386 != 0);
                }
                v387 = (struct class_1462fbc40 *)sub_144f97130(72);
                if (v387 != NULL) {
                    v387->vt = ((struct class_1462fbc40_vtbl *)((void *)&g_1462fbc40));
                    *(v256_u *)(((char *)((void *)v387)) + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v387)) + 40) = v256(0, 0, 0, 0);
                }
                v385->f0x0_64 = (uint64_t)v387;
                v385->f0x8_64 = (uint64_t)&g_1462fa65c;
                v385->f0x10_64 = (uint64_t)&g_1478b3f80;
                v388 = strlen(&g_1478b3189);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v385)) + 24)), &g_1478b3189, (uint32_t)v388);
                v385->f0x28_32 = 1;
                v385->f0x2c_16 = 0;
                v384 = self->f0x10_16;
                v381 = self->f0x12_16;
            }
            v389 = (void *)self->f0x8_64;
            if ((uint16_t)v384 != v381) {
                v390 = v389;
                v391 = v381;
            } else {
                v392 = v381;
                v391 = v392 + 16;
                v390 = (void *)sub_144d9c140(8, (v392 << 3) + 128);
                memcpy(v390, v389, (uint32_t)v381 << 3);
                if (v389 != NULL) {
                    sub_144d9c130(((uint64_t)(v389)));
                }
                self->f0x12_16 = v391;
                self->f0x8_64 = (uint64_t)v390;
                v384 = self->f0x10_16;
            }
            v393 = v384 + 1;
            self->f0x10_16 = v393;
            *(ptr_u *)(((char *)(v390)) + ((uint64_t)(uint16_t)v384 << 3)) = v385;
            v384 = v393;
            v381 = v391;
        }
        v394 = (struct s_1428b05e0_73 *)sub_144f97130(48);
        if (v394 != NULL) {
            if (*(uint8_t *)g_1478b31a3 == 0) {
                *(uint8_t *)g_1478b31a3 = 1;
                v395 = 0xfffffffffffffff2;
                do {
                    *(uint8_t *)(g_1478b31b2 + v395) = (uint8_t)(v395 + 122) ^ *(uint8_t *)(g_1478b31a3 + v395);
                    v395 = v395 + 1;
                } while (v395 != 0);
            }
            v396 = (struct class_1462fbc90 *)sub_144f97130(184);
            if (v396 != NULL) {
                v396->vt = ((struct class_1462fbc90_vtbl *)((void *)&g_1462fbc90));
                *(v256_u *)(((char *)((void *)v396)) + 136) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v396)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v396)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v396)) + 72) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v396)) + 104) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v396)) + 152) = v256(0, 0, 0, 0);
            }
            v394->f0x0_64 = (uint64_t)v396;
            v394->f0x8_64 = (uint64_t)&g_1462fa65c;
            v394->f0x10_64 = (uint64_t)&g_1478b3fa8;
            v397 = strlen(&g_1478b31a4);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v394)) + 24)), &g_1478b31a4, (uint32_t)v397);
            v394->f0x28_32 = 1;
            v394->f0x2c_16 = 0;
            v384 = self->f0x10_16;
            v381 = self->f0x12_16;
        }
        v398 = (void *)self->f0x8_64;
        if ((uint16_t)v384 != v381) {
            v399 = v398;
            v400 = v381;
        } else {
            v401 = v381;
            v400 = v401 + 16;
            v399 = (void *)sub_144d9c140(8, (v401 << 3) + 128);
            memcpy(v399, v398, (uint32_t)v381 << 3);
            if (v398 != NULL) {
                sub_144d9c130(((uint64_t)(v398)));
            }
            self->f0x12_16 = v400;
            self->f0x8_64 = (uint64_t)v399;
            v384 = self->f0x10_16;
        }
        v402 = v384 + 1;
        self->f0x10_16 = v402;
        *(ptr_u *)(((char *)(v399)) + ((uint64_t)(uint16_t)v384 << 3)) = v394;
        v403 = (struct s_1428b05e0_74 *)sub_144f97130(48);
        if (v403 == NULL) {
            v404 = v402;
        } else {
            if (*(uint8_t *)g_1478b31c2 == 0) {
                *(uint8_t *)g_1478b31c2 = 1;
                v405 = 0xfffffffffffffff0;
                do {
                    *(uint8_t *)(g_1478b31d3 + v405) = (uint8_t)(v405 - 19) ^ *(uint8_t *)(g_1478b31c2 + v405);
                    v405 = v405 + 1;
                } while (v405 != 0);
            }
            v406 = (struct class_1462fbce0 *)sub_144f97130(56);
            if (v406 != NULL) {
                v406->vt = ((struct class_1462fbce0_vtbl *)((void *)&g_1462fbce0));
                *(uint128_u *)(((char *)((void *)v406)) + 8) = 0;
            }
            v403->f0x0_64 = (uint64_t)v406;
            v403->f0x8_64 = (uint64_t)&g_1462fa65d;
            v403->f0x10_64 = (uint64_t)&g_1478b3fd0;
            v407 = strlen(&g_1478b31c3);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v403)) + 24)), &g_1478b31c3, (uint32_t)v407);
            v403->f0x28_32 = 1;
            v403->f0x2c_16 = 0;
            v404 = self->f0x10_16;
            v400 = self->f0x12_16;
        }
        v408 = (void *)self->f0x8_64;
        if ((uint16_t)v404 != v400) {
            v409 = v408;
            v410 = v400;
        } else {
            v411 = v400;
            v410 = v411 + 16;
            v409 = (void *)sub_144d9c140(8, (v411 << 3) + 128);
            memcpy(v409, v408, (uint32_t)v400 << 3);
            if (v408 != NULL) {
                sub_144d9c130(((uint64_t)(v408)));
            }
            self->f0x12_16 = v410;
            self->f0x8_64 = (uint64_t)v409;
            v404 = self->f0x10_16;
        }
        v412 = v404 + 1;
        self->f0x10_16 = v412;
        *(ptr_u *)(((char *)(v409)) + ((uint64_t)(uint16_t)v404 << 3)) = v403;
        v413 = (struct s_1428b05e0_75 *)sub_144f97130(48);
        if (v413 == NULL) {
            v414 = v412;
        } else {
            if (*(uint8_t *)g_1478b31df == 0) {
                *(uint8_t *)g_1478b31df = 1;
                v415 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(g_1478b31ec + v415) = (uint8_t)(v415 - 42) ^ *(uint8_t *)(g_1478b31df + v415);
                    v415 = v415 + 1;
                } while (v415 != 0);
            }
            v416 = (struct class_1462fb340 *)sub_144f97130(48);
            if (v416 != NULL) {
                ((struct class_1462fb340 *)(v416))->ctor_2(0);
            }
            v413->f0x0_64 = (uint64_t)v416;
            v413->f0x8_64 = (uint64_t)&g_1462fa65e;
            v413->f0x10_64 = (uint64_t)&g_1478b4098;
            v417 = strlen(&g_1478b31e0);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v413)) + 24)), &g_1478b31e0, (uint32_t)v417);
            v413->f0x28_32 = 1;
            v413->f0x2c_16 = 0;
            v414 = self->f0x10_16;
            v410 = self->f0x12_16;
        }
        v418 = (void *)self->f0x8_64;
        if ((uint16_t)v414 != v410) {
            v419 = v418;
            v420 = v410;
        } else {
            v421 = v410;
            v420 = v421 + 16;
            v419 = (void *)sub_144d9c140(8, (v421 << 3) + 128);
            memcpy(v419, v418, (uint32_t)v410 << 3);
            if (v418 != NULL) {
                sub_144d9c130(((uint64_t)(v418)));
            }
            self->f0x12_16 = v420;
            self->f0x8_64 = (uint64_t)v419;
            v414 = self->f0x10_16;
        }
        v422 = v414 + 1;
        self->f0x10_16 = v422;
        *(ptr_u *)(((char *)(v419)) + ((uint64_t)(uint16_t)v414 << 3)) = v413;
        v423 = (struct s_1428b05e0_76 *)sub_144f97130(48);
        if (v423 == NULL) {
            v424 = v422;
        } else {
            if (*(uint8_t *)g_1478b31f3 == 0) {
                *(uint8_t *)g_1478b31f3 = 1;
                v425 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(g_1478b31fb + v425) = (uint8_t)(v425 + 65) ^ *(uint8_t *)(g_1478b31f3 + v425);
                    v425 = v425 + 1;
                } while (v425 != 0);
            }
            v426 = (struct class_1462fbd30 *)sub_144f97130(1040);
            if (v426 != NULL) {
                v426->vt = ((struct class_1462fbd30_vtbl *)((void *)&g_1462fbd30));
                memset(((char *)((void *)v426)) + 8, 0, 1028);
            }
            v423->f0x0_64 = (uint64_t)v426;
            v423->f0x8_64 = (uint64_t)&g_1462fa65f;
            v423->f0x10_64 = (uint64_t)&g_1478b40c0;
            v427 = strlen(&g_1478b31f4);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v423)) + 24)), &g_1478b31f4, (uint32_t)v427);
            v423->f0x28_32 = 1;
            v423->f0x2c_16 = 0;
            v424 = self->f0x10_16;
            v420 = self->f0x12_16;
        }
        v428 = (void *)self->f0x8_64;
        if ((uint16_t)v424 != v420) {
            v429 = v428;
            v430 = v420;
        } else {
            v431 = v420;
            v430 = v431 + 16;
            v429 = (void *)sub_144d9c140(8, (v431 << 3) + 128);
            memcpy(v429, v428, (uint32_t)v420 << 3);
            if (v428 != NULL) {
                sub_144d9c130(((uint64_t)(v428)));
            }
            self->f0x12_16 = v430;
            self->f0x8_64 = (uint64_t)v429;
            v424 = self->f0x10_16;
        }
        v432 = v424 + 1;
        self->f0x10_16 = v432;
        *(ptr_u *)(((char *)(v429)) + ((uint64_t)(uint16_t)v424 << 3)) = v423;
        v433 = (struct s_1428b05e0_77 *)sub_144f97130(48);
        if (v433 == NULL) {
            v434 = v432;
        } else {
            if (*(uint8_t *)g_1478b322a == 0) {
                *(uint8_t *)g_1478b322a = 1;
                v435 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(g_1478b3237 + v435) = (uint8_t)(v435 + 80) ^ *(uint8_t *)(g_1478b322a + v435);
                    v435 = v435 + 1;
                } while (v435 != 0);
            }
            v436 = (struct class_1462fbd80 *)sub_144f97130(24);
            if (v436 != NULL) {
                v436->vt = ((struct class_1462fbd80_vtbl *)((void *)&g_1462fbd80));
                v436->f0x8_64 = 0;
                v436->f0x10_32 = 0;
            }
            v433->f0x0_64 = (uint64_t)v436;
            v433->f0x8_64 = (uint64_t)&g_1462fa662;
            v433->f0x10_64 = (uint64_t)&g_1478b4138;
            v437 = strlen(&g_1478b322b);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v433)) + 24)), &g_1478b322b, (uint32_t)v437);
            v433->f0x28_32 = 1;
            v433->f0x2c_16 = 0;
            v434 = self->f0x10_16;
            v430 = self->f0x12_16;
        }
        v438 = (void *)self->f0x8_64;
        if ((uint16_t)v434 != v430) {
            v439 = v438;
            v440 = v430;
        } else {
            v441 = v430;
            v440 = v441 + 16;
            v439 = (void *)sub_144d9c140(8, (v441 << 3) + 128);
            memcpy(v439, v438, (uint32_t)v430 << 3);
            if (v438 != NULL) {
                sub_144d9c130(((uint64_t)(v438)));
            }
            self->f0x12_16 = v440;
            self->f0x8_64 = (uint64_t)v439;
            v434 = self->f0x10_16;
        }
        v442 = v434 + 1;
        self->f0x10_16 = v442;
        *(ptr_u *)(((char *)(v439)) + ((uint64_t)(uint16_t)v434 << 3)) = v433;
        v443 = (struct s_1428b05e0_78 *)sub_144f97130(48);
        if (v443 == NULL) {
            v444 = v442;
        } else {
            if (*(uint8_t *)g_1478b324c == 0) {
                *(uint8_t *)g_1478b324c = 1;
                v445 = 0xffffffffffffffeb;
                do {
                    *(uint8_t *)(g_1478b3262 + v445) = (uint8_t)(v445 + 29) ^ *(uint8_t *)(g_1478b324c + v445);
                    v445 = v445 + 1;
                } while (v445 != 0);
            }
            v446 = (struct class_1462fbdd0 *)sub_144f97130(40);
            if (v446 != NULL) {
                v446->vt = ((struct class_1462fbdd0_vtbl *)((void *)&g_1462fbdd0));
                *(v256_u *)(((char *)((void *)v446)) + 8) = v256(0, 0, 0, 0);
            }
            v443->f0x0_64 = (uint64_t)v446;
            v443->f0x8_64 = (uint64_t)&g_1462fa663;
            v443->f0x10_64 = (uint64_t)&g_1478b4160;
            v447 = strlen(&g_1478b324d);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v443)) + 24)), &g_1478b324d, (uint32_t)v447);
            v443->f0x28_32 = 1;
            v443->f0x2c_16 = 0;
            v444 = self->f0x10_16;
            v440 = self->f0x12_16;
        }
        v448 = (void *)self->f0x8_64;
        if ((uint16_t)v444 != v440) {
            v449 = v448;
            v450 = v440;
        } else {
            v451 = v440;
            v450 = v451 + 16;
            v449 = (void *)sub_144d9c140(8, (v451 << 3) + 128);
            memcpy(v449, v448, (uint32_t)v440 << 3);
            if (v448 != NULL) {
                sub_144d9c130(((uint64_t)(v448)));
            }
            self->f0x12_16 = v450;
            self->f0x8_64 = (uint64_t)v449;
            v444 = self->f0x10_16;
        }
        v452 = v444 + 1;
        self->f0x10_16 = v452;
        *(ptr_u *)(((char *)(v449)) + ((uint64_t)(uint16_t)v444 << 3)) = v443;
        v453 = (struct s_1428b05e0_79 *)sub_144f97130(48);
        if (v453 == NULL) {
            v454 = v452;
        } else {
            if (*(uint8_t *)g_1478b30e8 == 0) {
                *(uint8_t *)g_1478b30e8 = 1;
                v455 = 0xfffffffffffffff8;
                do {
                    *(uint8_t *)(g_1478b30f1 + v455) = (uint8_t)(v455 + 73) ^ *(uint8_t *)(g_1478b30e8 + v455);
                    v455 = v455 + 1;
                } while (v455 != 0);
            }
            v456 = (struct class_1462fb070 *)sub_144f97130(88);
            if (v456 != NULL) {
                ((struct class_1462fb070 *)(v456))->ctor();
            }
            v453->f0x0_64 = (uint64_t)v456;
            v453->f0x8_64 = (uint64_t)&g_1462fa656;
            v453->f0x10_64 = (uint64_t)&g_1478b3f30;
            v457 = strlen(&g_1478b30e9);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v453)) + 24)), &g_1478b30e9, (uint32_t)v457);
            v453->f0x28_32 = 1;
            v453->f0x2c_16 = 0;
            v454 = self->f0x10_16;
            v450 = self->f0x12_16;
        }
        v458 = (void *)self->f0x8_64;
        if ((uint16_t)v454 != v450) {
            v459 = v458;
            v460 = v450;
        } else {
            v461 = v450;
            v460 = v461 + 16;
            v459 = (void *)sub_144d9c140(8, (v461 << 3) + 128);
            memcpy(v459, v458, (uint32_t)v450 << 3);
            if (v458 != NULL) {
                sub_144d9c130(((uint64_t)(v458)));
            }
            self->f0x12_16 = v460;
            self->f0x8_64 = (uint64_t)v459;
            v454 = self->f0x10_16;
        }
        v462 = v454 + 1;
        v463 = v462;
        self->f0x10_16 = v462;
        *(ptr_u *)(((char *)(v459)) + ((uint64_t)(uint16_t)v454 << 3)) = v453;
        if (*(uint8_t *)(v47 ? (uint64_t)&g_1478b2851 : (uint64_t)&g_1478b2852) == 0) {
            v464 = (struct s_1428b05e0_80 *)sub_144f97130(48);
            if (v464 != NULL) {
                if (*(uint8_t *)g_1478b30be == 0) {
                    *(uint8_t *)g_1478b30be = 1;
                    v465 = 0xfffffffffffffffa;
                    do {
                        *(uint8_t *)(g_1478b30c5 + v465) = (uint8_t)(v465 + 78) ^ *(uint8_t *)(g_1478b30be + v465);
                        v465 = v465 + 1;
                    } while (v465 != 0);
                }
                v466 = (struct class_1462fb160 *)sub_144f97130(176);
                if (v466 != NULL) {
                    ((struct class_1462fb160 *)(v466))->ctor_2(0);
                }
                v464->f0x0_64 = (uint64_t)v466;
                v464->f0x8_64 = (uint64_t)&g_1462fa64c;
                v464->f0x10_64 = (uint64_t)&g_1478b3c88;
                v467 = strlen(&g_1478b30bf);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v464)) + 24)), &g_1478b30bf, (uint32_t)v467);
                v464->f0x28_32 = 1;
                v464->f0x2c_16 = 0;
                v463 = self->f0x10_16;
                v460 = self->f0x12_16;
            }
            v468 = (void *)self->f0x8_64;
            if ((uint16_t)v463 != v460) {
                v469 = v468;
                v470 = v460;
            } else {
                v471 = v460;
                v470 = v471 + 16;
                v469 = (void *)sub_144d9c140(8, (v471 << 3) + 128);
                memcpy(v469, v468, (uint32_t)v460 << 3);
                if (v468 != NULL) {
                    sub_144d9c130(((uint64_t)(v468)));
                }
                self->f0x12_16 = v470;
                self->f0x8_64 = (uint64_t)v469;
                v463 = self->f0x10_16;
            }
            v472 = v463 + 1;
            self->f0x10_16 = v472;
            *(ptr_u *)(((char *)(v469)) + ((uint64_t)(uint16_t)v463 << 3)) = v464;
            v463 = v472;
            v460 = v470;
        }
        v473 = (struct s_1428b05e0_81 *)sub_144f97130(48);
        if (v473 != NULL) {
            if (*(uint8_t *)g_1478b30d0 == 0) {
                *(uint8_t *)g_1478b30d0 = 1;
                v474 = 0xfffffffffffffff8;
                do {
                    *(uint8_t *)(g_1478b30d9 + v474) = (uint8_t)(v474 - 66) ^ *(uint8_t *)(g_1478b30d0 + v474);
                    v474 = v474 + 1;
                } while (v474 != 0);
            }
            v475 = (struct class_1462fb200 *)sub_144f97130(704);
            if (v475 != NULL) {
                ((struct class_1462fb200 *)(v475))->ctor_2(0);
            }
            v473->f0x0_64 = (uint64_t)v475;
            v473->f0x8_64 = (uint64_t)&g_1462fa64c;
            v473->f0x10_64 = (uint64_t)&g_1478b3cb0;
            v476 = strlen(&g_1478b30d1);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v473)) + 24)), &g_1478b30d1, (uint32_t)v476);
            v473->f0x28_32 = 1;
            v473->f0x2c_16 = 0;
            v463 = self->f0x10_16;
            v460 = self->f0x12_16;
        }
        v477 = (void *)self->f0x8_64;
        if ((uint16_t)v463 != v460) {
            v478 = v477;
            v479 = v460;
        } else {
            v480 = v460;
            v479 = v480 + 16;
            v478 = (void *)sub_144d9c140(8, (v480 << 3) + 128);
            memcpy(v478, v477, (uint32_t)v460 << 3);
            if (v477 != NULL) {
                sub_144d9c130(((uint64_t)(v477)));
            }
            self->f0x12_16 = v479;
            self->f0x8_64 = (uint64_t)v478;
            v463 = self->f0x10_16;
        }
        v481 = v463 + 1;
        self->f0x10_16 = v481;
        *(ptr_u *)(((char *)(v478)) + ((uint64_t)(uint16_t)v463 << 3)) = v473;
        v482 = (struct s_1428b05e0_82 *)sub_144f97130(48);
        if (v482 == NULL) {
            v483 = v481;
        } else {
            if (*(uint8_t *)g_1478b320c == 0) {
                *(uint8_t *)g_1478b320c = 1;
                v484 = 0xffffffffffffffef;
                do {
                    *(uint8_t *)(g_1478b321e + v484) = (uint8_t)(v484 - 72) ^ *(uint8_t *)(g_1478b320c + v484);
                    v484 = v484 + 1;
                } while (v484 != 0);
            }
            v485 = (struct class_1462fbe20 *)sub_144f97130(40);
            if (v485 != NULL) {
                v485->vt = ((struct class_1462fbe20_vtbl *)((void *)&g_1462fbe20));
                v485->f0x10_64 = 0;
                v485->f0x18_32 = 0;
                v485->f0x8_8 = 1;
                v485->f0x20_8 = 0;
            }
            v482->f0x0_64 = (uint64_t)v485;
            v482->f0x8_64 = (uint64_t)&g_1462fa660;
            v482->f0x10_64 = (uint64_t)&g_1478b40e8;
            v486 = strlen(&g_1478b320d);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v482)) + 24)), &g_1478b320d, (uint32_t)v486);
            v482->f0x28_32 = 1;
            v482->f0x2c_16 = 0;
            v483 = self->f0x10_16;
            v479 = self->f0x12_16;
        }
        v487 = (void *)self->f0x8_64;
        if ((uint16_t)v483 != v479) {
            v488 = v487;
            v489 = v479;
        } else {
            v490 = v479;
            v489 = v490 + 16;
            v488 = (void *)sub_144d9c140(8, (v490 << 3) + 128);
            memcpy(v488, v487, (uint32_t)v479 << 3);
            if (v487 != NULL) {
                sub_144d9c130(((uint64_t)(v487)));
            }
            self->f0x12_16 = v489;
            self->f0x8_64 = (uint64_t)v488;
            v483 = self->f0x10_16;
        }
        v491 = v483 + 1;
        self->f0x10_16 = v491;
        *(ptr_u *)(((char *)(v488)) + ((uint64_t)(uint16_t)v483 << 3)) = v482;
        v492 = (struct s_1428b05e0_83 *)sub_144f97130(48);
        if (v492 == NULL) {
            v493 = v491;
        } else {
            if (*(uint8_t *)g_1478b326d == 0) {
                *(uint8_t *)g_1478b326d = 1;
                v494 = 0xfffffffffffffff5;
                do {
                    *(uint8_t *)(g_1478b3279 + v494) = (uint8_t)(v494 - 77) ^ *(uint8_t *)(g_1478b326d + v494);
                    v494 = v494 + 1;
                } while (v494 != 0);
            }
            v495 = (struct class_14630ac90 *)sub_144f97130(128);
            if (v495 != NULL) {
                v495->vt = ((struct class_14630ac90_vtbl *)((void *)&g_14630ac90));
                sub_1429c8d50(((struct s_1428ab0a0_0 *)(((char *)((void *)v495)) + 8)));
                v495->f0x20_64 = 0;
                v495->f0x28_32 = 0;
                v495->f0x30_64 = 0;
                v495->f0x38_32 = 0;
                v495->f0x40_64 = 0;
                v495->f0x48_32 = 0;
                v495->f0x50_64 = 0;
                v495->f0x58_32 = 0;
                v495->f0x60_64 = 0;
                v495->f0x68_32 = 0;
                v495->f0x70_64 = 0;
                v495->f0x78_32 = 0;
            }
            v492->f0x0_64 = (uint64_t)v495;
            v492->f0x8_64 = (uint64_t)&g_1462fa64b;
            v492->f0x10_64 = (uint64_t)&g_1478b4188;
            v496 = strlen(&g_1478b326e);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v492)) + 24)), &g_1478b326e, (uint32_t)v496);
            v492->f0x28_32 = 1;
            v492->f0x2c_16 = 256;
            v493 = self->f0x10_16;
            v489 = self->f0x12_16;
        }
        v497 = (void *)self->f0x8_64;
        if ((uint16_t)v493 != v489) {
            v498 = v497;
            v499 = v489;
        } else {
            v500 = v489;
            v499 = v500 + 16;
            v498 = (void *)sub_144d9c140(8, (v500 << 3) + 128);
            memcpy(v498, v497, (uint32_t)v489 << 3);
            if (v497 != NULL) {
                sub_144d9c130(((uint64_t)(v497)));
            }
            self->f0x12_16 = v499;
            self->f0x8_64 = (uint64_t)v498;
            v493 = self->f0x10_16;
        }
        v501 = v493 + 1;
        self->f0x10_16 = v501;
        *(ptr_u *)(((char *)(v498)) + ((uint64_t)(uint16_t)v493 << 3)) = v492;
        v502 = (struct s_1428b05e0_84 *)sub_144f97130(48);
        if (v502 == NULL) {
            v503 = v501;
        } else {
            if (*(uint8_t *)g_1478b328b == 0) {
                *(uint8_t *)g_1478b328b = 1;
                v504 = 0xffffffffffffffee;
                do {
                    *(uint8_t *)(g_1478b329e + v504) = (uint8_t)(v504 + 35) ^ *(uint8_t *)(g_1478b328b + v504);
                    v504 = v504 + 1;
                } while (v504 != 0);
            }
            v505 = (struct class_14630ace0 *)sub_144f97130(24);
            if (v505 != NULL) {
                v505->vt = ((struct class_14630ace0_vtbl *)((void *)&g_14630ace0));
                v505->f0x8_64 = 0;
                v505->f0x10_32 = 0;
            }
            v502->f0x0_64 = (uint64_t)v505;
            v502->f0x8_64 = (uint64_t)&g_1462fa64b;
            v502->f0x10_64 = (uint64_t)&g_1478b41b0;
            v506 = strlen(&g_1478b328c);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v502)) + 24)), &g_1478b328c, (uint32_t)v506);
            v502->f0x28_32 = 1;
            v502->f0x2c_16 = 256;
            v503 = self->f0x10_16;
            v499 = self->f0x12_16;
        }
        v507 = (void *)self->f0x8_64;
        if ((uint16_t)v503 != v499) {
            v508 = v507;
            v509 = v499;
        } else {
            v510 = v499;
            v509 = v510 + 16;
            v508 = (void *)sub_144d9c140(8, (v510 << 3) + 128);
            memcpy(v508, v507, (uint32_t)v499 << 3);
            if (v507 != NULL) {
                sub_144d9c130(((uint64_t)(v507)));
            }
            self->f0x12_16 = v509;
            self->f0x8_64 = (uint64_t)v508;
            v503 = self->f0x10_16;
        }
        v511 = v503 + 1;
        self->f0x10_16 = v511;
        *(ptr_u *)(((char *)(v508)) + ((uint64_t)(uint16_t)v503 << 3)) = v502;
        v512 = (struct s_1428b05e0_85 *)sub_144f97130(48);
        if (v512 == NULL) {
            v513 = v511;
        } else {
            if (*(uint8_t *)g_1478b32b5 == 0) {
                *(uint8_t *)g_1478b32b5 = 1;
                v514 = 0xffffffffffffffe9;
                do {
                    *(uint8_t *)(g_1478b32cd + v514) = (uint8_t)(v514 - 103) ^ *(uint8_t *)(g_1478b32b5 + v514);
                    v514 = v514 + 1;
                } while (v514 != 0);
            }
            v515 = (struct class_14630ad30 *)sub_144f97130(32);
            if (v515 != NULL) {
                v515->vt = ((struct class_14630ad30_vtbl *)((void *)&g_14630ad30));
                v515->f0x8_64 = 0;
                v515->f0x10_32 = 0;
                sub_1405d1570(((char *)((void *)v515)) + 24);
            }
            v512->f0x0_64 = (uint64_t)v515;
            v512->f0x8_64 = (uint64_t)&g_1462fa64b;
            v512->f0x10_64 = (uint64_t)&g_1478b41d8;
            v516 = strlen(&g_1478b32b6);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v512)) + 24)), &g_1478b32b6, (uint32_t)v516);
            v512->f0x28_32 = 1;
            v512->f0x2c_16 = 256;
            v513 = self->f0x10_16;
            v509 = self->f0x12_16;
        }
        v517 = (void *)self->f0x8_64;
        if ((uint16_t)v513 != v509) {
            v518 = v517;
            v519 = v509;
        } else {
            v520 = v509;
            v519 = v520 + 16;
            v518 = (void *)sub_144d9c140(8, (v520 << 3) + 128);
            memcpy(v518, v517, (uint32_t)v509 << 3);
            if (v517 != NULL) {
                sub_144d9c130(((uint64_t)(v517)));
            }
            self->f0x12_16 = v519;
            self->f0x8_64 = (uint64_t)v518;
            v513 = self->f0x10_16;
        }
        v521 = v513 + 1;
        self->f0x10_16 = v521;
        *(ptr_u *)(((char *)(v518)) + ((uint64_t)(uint16_t)v513 << 3)) = v512;
        v522 = (struct s_1428b05e0_86 *)sub_144f97130(48);
        if (v522 == NULL) {
            v523 = v521;
        } else {
            if (*(uint8_t *)g_1478b32db == 0) {
                *(uint8_t *)g_1478b32db = 1;
                v524 = 0xfffffffffffffff2;
                do {
                    *(uint8_t *)(g_1478b32ea + v524) = (uint8_t)(v524 + 123) ^ *(uint8_t *)(g_1478b32db + v524);
                    v524 = v524 + 1;
                } while (v524 != 0);
            }
            v525 = (struct class_14630ad80 *)sub_144f97130(32);
            if (v525 != NULL) {
                v525->vt = ((struct class_14630ad80_vtbl *)((void *)&g_14630ad80));
                v525->f0x8_64 = 0;
                v525->f0x10_32 = 0;
                sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)v525)) + 24)));
            }
            v522->f0x0_64 = (uint64_t)v525;
            v522->f0x8_64 = (uint64_t)&g_1462fa64b;
            v522->f0x10_64 = (uint64_t)&g_1478b4200;
            v526 = strlen(&g_1478b32dc);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v522)) + 24)), &g_1478b32dc, (uint32_t)v526);
            v522->f0x28_32 = 1;
            v522->f0x2c_16 = 256;
            v523 = self->f0x10_16;
            v519 = self->f0x12_16;
        }
        v527 = (void *)self->f0x8_64;
        if ((uint16_t)v523 != v519) {
            v528 = v527;
            v529 = v519;
        } else {
            v530 = v519;
            v529 = v530 + 16;
            v528 = (void *)sub_144d9c140(8, (v530 << 3) + 128);
            memcpy(v528, v527, (uint32_t)v519 << 3);
            if (v527 != NULL) {
                sub_144d9c130(((uint64_t)(v527)));
            }
            self->f0x12_16 = v529;
            self->f0x8_64 = (uint64_t)v528;
            v523 = self->f0x10_16;
        }
        v531 = v523 + 1;
        self->f0x10_16 = v531;
        *(ptr_u *)(((char *)(v528)) + ((uint64_t)(uint16_t)v523 << 3)) = v522;
        v532 = (struct s_1428b05e0_87 *)sub_144f97130(48);
        if (v532 == NULL) {
            v533 = v531;
        } else {
            if (*(uint8_t *)g_1478b32fc == 0) {
                *(uint8_t *)g_1478b32fc = 1;
                v534 = 0xffffffffffffffee;
                do {
                    *(uint8_t *)(g_1478b330f + v534) = (uint8_t)(v534 + 78) ^ *(uint8_t *)(g_1478b32fc + v534);
                    v534 = v534 + 1;
                } while (v534 != 0);
            }
            v535 = (struct class_14630add0 *)sub_144f97130(96);
            if (v535 != NULL) {
                v535->vt = ((struct class_14630add0_vtbl *)((void *)&g_14630add0));
                sub_1407cc710(((char *)((void *)v535)) + 8);
                v535->f0x10_64 = 0;
                v535->f0x18_32 = 0;
                v535->f0x20_64 = 0;
                v535->f0x28_32 = 0;
                v535->f0x30_64 = 0;
                v535->f0x38_32 = 0;
                v535->f0x40_64 = 0;
                v535->f0x48_32 = 0;
                v535->f0x50_64 = 0;
                v535->f0x58_32 = 0;
            }
            v532->f0x0_64 = (uint64_t)v535;
            v532->f0x8_64 = (uint64_t)&g_1462fa64b;
            v532->f0x10_64 = (uint64_t)&g_1478b4228;
            v536 = strlen(&g_1478b32fd);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v532)) + 24)), &g_1478b32fd, (uint32_t)v536);
            v532->f0x28_32 = 1;
            v532->f0x2c_16 = 256;
            v533 = self->f0x10_16;
            v529 = self->f0x12_16;
        }
        v537 = (void *)self->f0x8_64;
        if ((uint16_t)v533 != v529) {
            v538 = v537;
            v539 = v529;
        } else {
            v540 = v529;
            v539 = v540 + 16;
            v538 = (void *)sub_144d9c140(8, (v540 << 3) + 128);
            memcpy(v538, v537, (uint32_t)v529 << 3);
            if (v537 != NULL) {
                sub_144d9c130(((uint64_t)(v537)));
            }
            self->f0x12_16 = v539;
            self->f0x8_64 = (uint64_t)v538;
            v533 = self->f0x10_16;
        }
        v541 = v533 + 1;
        self->f0x10_16 = v541;
        *(ptr_u *)(((char *)(v538)) + ((uint64_t)(uint16_t)v533 << 3)) = v532;
        v542 = (struct s_1428b05e0_88 *)sub_144f97130(48);
        if (v542 == NULL) {
            v543 = v541;
        } else {
            if (*(uint8_t *)g_1478b3321 == 0) {
                *(uint8_t *)g_1478b3321 = 1;
                v544 = 0xffffffffffffffee;
                do {
                    *(uint8_t *)(g_1478b3334 + v544) = (uint8_t)(v544 - 119) ^ *(uint8_t *)(g_1478b3321 + v544);
                    v544 = v544 + 1;
                } while (v544 != 0);
            }
            v545 = (struct class_14630ae20 *)sub_144f97130(48);
            if (v545 != NULL) {
                v545->vt = ((struct class_14630ae20_vtbl *)((void *)&g_14630ae20));
                sub_1405d1570(((char *)((void *)v545)) + 8);
                v545->f0x10_64 = 0;
                v545->f0x18_32 = 0;
                v545->f0x20_64 = 0;
                v545->f0x28_32 = 0;
            }
            v542->f0x0_64 = (uint64_t)v545;
            v542->f0x8_64 = (uint64_t)&g_1462fa64b;
            v542->f0x10_64 = (uint64_t)&g_1478b4250;
            v546 = strlen(&g_1478b3322);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v542)) + 24)), &g_1478b3322, (uint32_t)v546);
            v542->f0x28_32 = 1;
            v542->f0x2c_16 = 256;
            v543 = self->f0x10_16;
            v539 = self->f0x12_16;
        }
        v547 = (void *)self->f0x8_64;
        if ((uint16_t)v543 != v539) {
            v548 = v547;
            v549 = v539;
        } else {
            v550 = v539;
            v549 = v550 + 16;
            v548 = (void *)sub_144d9c140(8, (v550 << 3) + 128);
            memcpy(v548, v547, (uint32_t)v539 << 3);
            if (v547 != NULL) {
                sub_144d9c130(((uint64_t)(v547)));
            }
            self->f0x12_16 = v549;
            self->f0x8_64 = (uint64_t)v548;
            v543 = self->f0x10_16;
        }
        v551 = v543 + 1;
        self->f0x10_16 = v551;
        *(ptr_u *)(((char *)(v548)) + ((uint64_t)(uint16_t)v543 << 3)) = v542;
        v552 = (struct s_1428b05e0_89 *)sub_144f97130(48);
        if (v552 == NULL) {
            v553 = v551;
        } else {
            if (*(uint8_t *)g_1478b3349 == 0) {
                *(uint8_t *)g_1478b3349 = 1;
                v554 = 0xffffffffffffffeb;
                do {
                    *(uint8_t *)(g_1478b335f + v554) = (uint8_t)(v554 + 68) ^ *(uint8_t *)(g_1478b3349 + v554);
                    v554 = v554 + 1;
                } while (v554 != 0);
            }
            v555 = (struct class_14630ae70 *)sub_144f97130(136);
            if (v555 != NULL) {
                v555->vt = ((struct class_14630ae70_vtbl *)((void *)&g_14630ae70));
                v555->f0x8_64 = 0;
                v555->f0x10_32 = 0;
                v555->f0x18_64 = 0;
                v555->f0x20_32 = 0;
                v555->f0x28_64 = 0;
                v555->f0x30_32 = 0;
                v555->f0x38_64 = 0;
                v555->f0x40_32 = 0;
                v555->f0x48_64 = 0;
                v555->f0x50_32 = 0;
                v555->f0x58_64 = 0;
                v555->f0x60_32 = 0;
                v555->f0x68_64 = 0;
                v555->f0x70_32 = 0;
                v555->f0x78_64 = 0;
                v555->f0x80_32 = 0;
            }
            v552->f0x0_64 = (uint64_t)v555;
            v552->f0x8_64 = (uint64_t)&g_1462fa64b;
            v552->f0x10_64 = (uint64_t)&g_1478b4278;
            v556 = strlen(&g_1478b334a);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v552)) + 24)), &g_1478b334a, (uint32_t)v556);
            v552->f0x28_32 = 1;
            v552->f0x2c_16 = 256;
            v553 = self->f0x10_16;
            v549 = self->f0x12_16;
        }
        v557 = (void *)self->f0x8_64;
        if ((uint16_t)v553 != v549) {
            v558 = v557;
            v559 = v549;
        } else {
            v560 = v549;
            v559 = v560 + 16;
            v558 = (void *)sub_144d9c140(8, (v560 << 3) + 128);
            memcpy(v558, v557, (uint32_t)v549 << 3);
            if (v557 != NULL) {
                sub_144d9c130(((uint64_t)(v557)));
            }
            self->f0x12_16 = v559;
            self->f0x8_64 = (uint64_t)v558;
            v553 = self->f0x10_16;
        }
        v561 = v553 + 1;
        self->f0x10_16 = v561;
        *(ptr_u *)(((char *)(v558)) + ((uint64_t)(uint16_t)v553 << 3)) = v552;
        v562 = (struct s_1428b05e0_90 *)sub_144f97130(48);
        if (v562 == NULL) {
            v563 = v561;
        } else {
            if (*(uint8_t *)g_1478b3372 == 0) {
                *(uint8_t *)g_1478b3372 = 1;
                v564 = 0xffffffffffffffed;
                do {
                    *(uint8_t *)(g_1478b3386 + v564) = (uint8_t)(v564 + 4) ^ *(uint8_t *)(g_1478b3372 + v564);
                    v564 = v564 + 1;
                } while (v564 != 0);
            }
            v565 = (struct class_14630aec0 *)sub_144f97130(40);
            if (v565 != NULL) {
                v565->vt = ((struct class_14630aec0_vtbl *)((void *)&g_14630aec0));
                v565->f0x8_64 = 0;
                v565->f0x10_32 = 0;
                v565->f0x18_64 = 0;
                v565->f0x20_32 = 0;
            }
            v562->f0x0_64 = (uint64_t)v565;
            v562->f0x8_64 = (uint64_t)&g_1462fa64b;
            v562->f0x10_64 = (uint64_t)&g_1478b42a0;
            v566 = strlen(&g_1478b3373);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v562)) + 24)), &g_1478b3373, (uint32_t)v566);
            v562->f0x28_32 = 1;
            v562->f0x2c_16 = 256;
            v563 = self->f0x10_16;
            v559 = self->f0x12_16;
        }
        v567 = (void *)self->f0x8_64;
        if ((uint16_t)v563 != v559) {
            v568 = v567;
            v569 = v559;
        } else {
            v570 = v559;
            v569 = v570 + 16;
            v568 = (void *)sub_144d9c140(8, (v570 << 3) + 128);
            memcpy(v568, v567, (uint32_t)v559 << 3);
            if (v567 != NULL) {
                sub_144d9c130(((uint64_t)(v567)));
            }
            self->f0x12_16 = v569;
            self->f0x8_64 = (uint64_t)v568;
            v563 = self->f0x10_16;
        }
        v571 = v563 + 1;
        self->f0x10_16 = v571;
        *(ptr_u *)(((char *)(v568)) + ((uint64_t)(uint16_t)v563 << 3)) = v562;
        v572 = (struct s_1428b05e0_91 *)sub_144f97130(48);
        if (v572 == NULL) {
            v573 = v571;
        } else {
            if (*(uint8_t *)g_1478b33a4 == 0) {
                *(uint8_t *)g_1478b33a4 = 1;
                v574 = 0xffffffffffffffe2;
                do {
                    *(uint8_t *)(g_1478b33c3 + v574) = (uint8_t)(v574 - 79) ^ *(uint8_t *)(g_1478b33a4 + v574);
                    v574 = v574 + 1;
                } while (v574 != 0);
            }
            v575 = (struct class_14630af10 *)sub_144f97130(24);
            if (v575 != NULL) {
                v575->vt = ((struct class_14630af10_vtbl *)((void *)&g_14630af10));
                v575->f0x8_64 = 0;
                v575->f0x10_32 = 0;
            }
            v572->f0x0_64 = (uint64_t)v575;
            v572->f0x8_64 = (uint64_t)&g_1462fa64b;
            v572->f0x10_64 = (uint64_t)&g_1478b42c8;
            v576 = strlen(&g_1478b33a5);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v572)) + 24)), &g_1478b33a5, (uint32_t)v576);
            v572->f0x28_32 = 1;
            v572->f0x2c_16 = 256;
            v573 = self->f0x10_16;
            v569 = self->f0x12_16;
        }
        v577 = (void *)self->f0x8_64;
        if ((uint16_t)v573 != v569) {
            v578 = v577;
            v579 = v569;
        } else {
            v580 = v569;
            v579 = v580 + 16;
            v578 = (void *)sub_144d9c140(8, (v580 << 3) + 128);
            memcpy(v578, v577, (uint32_t)v569 << 3);
            if (v577 != NULL) {
                sub_144d9c130(((uint64_t)(v577)));
            }
            self->f0x12_16 = v579;
            self->f0x8_64 = (uint64_t)v578;
            v573 = self->f0x10_16;
        }
        v581 = v573 + 1;
        self->f0x10_16 = v581;
        *(ptr_u *)(((char *)(v578)) + ((uint64_t)(uint16_t)v573 << 3)) = v572;
        v582 = (struct s_1428b05e0_92 *)sub_144f97130(48);
        if (v582 == NULL) {
            v583 = v581;
        } else {
            if (*(uint8_t *)g_1478b33db == 0) {
                *(uint8_t *)g_1478b33db = 1;
                v584 = 0xffffffffffffffe8;
                do {
                    *(uint8_t *)(g_1478b33f4 + v584) = (uint8_t)(v584 - 76) ^ *(uint8_t *)(g_1478b33db + v584);
                    v584 = v584 + 1;
                } while (v584 != 0);
            }
            v585 = (struct class_14630af60 *)sub_144f97130(216);
            if (v585 != NULL) {
                v585->vt = ((struct class_14630af60_vtbl *)((void *)&g_14630af60));
                v585->f0x8_64 = 0;
                v585->f0x10_32 = 0;
                v585->f0x18_64 = 0;
                v585->f0x20_32 = 0;
                v585->f0x28_64 = 0;
                v585->f0x30_32 = 0;
                v585->f0x38_64 = 0;
                v585->f0x40_32 = 0;
                v585->f0x48_64 = 0;
                v585->f0x50_32 = 0;
                v585->f0x58_64 = 0;
                v585->f0x60_32 = 0;
                v585->f0x68_64 = 0;
                v585->f0x70_32 = 0;
                v585->f0x78_64 = 0;
                v585->f0x80_32 = 0;
                v585->f0x88_64 = 0;
                v585->f0x90_32 = 0;
                v585->f0x98_64 = 0;
                v585->f0xa0_32 = 0;
                v585->f0xa8_64 = 0;
                v585->f0xb0_32 = 0;
                v585->f0xb8_64 = 0;
                v585->f0xc0_32 = 0;
                v585->f0xc8_64 = 0;
                v585->f0xd0_32 = 0;
            }
            v582->f0x0_64 = (uint64_t)v585;
            v582->f0x8_64 = (uint64_t)&g_1462fa64b;
            v582->f0x10_64 = (uint64_t)&g_1478b42f0;
            v586 = strlen(&g_1478b33dc);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v582)) + 24)), &g_1478b33dc, (uint32_t)v586);
            v582->f0x28_32 = 1;
            v582->f0x2c_16 = 256;
            v583 = self->f0x10_16;
            v579 = self->f0x12_16;
        }
        v587 = (void *)self->f0x8_64;
        if ((uint16_t)v583 != v579) {
            v588 = v587;
            v589 = v579;
        } else {
            v590 = v579;
            v589 = v590 + 16;
            v588 = (void *)sub_144d9c140(8, (v590 << 3) + 128);
            memcpy(v588, v587, (uint32_t)v579 << 3);
            if (v587 != NULL) {
                sub_144d9c130(((uint64_t)(v587)));
            }
            self->f0x12_16 = v589;
            self->f0x8_64 = (uint64_t)v588;
            v583 = self->f0x10_16;
        }
        v591 = v583 + 1;
        self->f0x10_16 = v591;
        *(ptr_u *)(((char *)(v588)) + ((uint64_t)(uint16_t)v583 << 3)) = v582;
        v592 = (struct s_1428b05e0_93 *)sub_144f97130(48);
        if (v592 == NULL) {
            v593 = v591;
        } else {
            if (*(uint8_t *)g_1478b340a == 0) {
                *(uint8_t *)g_1478b340a = 1;
                v594 = 0xffffffffffffffea;
                do {
                    *(uint8_t *)(g_1478b3421 + v594) = (uint8_t)(v594 + 36) ^ *(uint8_t *)(g_1478b340a + v594);
                    v594 = v594 + 1;
                } while (v594 != 0);
            }
            v595 = (struct class_14630afb0 *)sub_144f97130(40);
            if (v595 != NULL) {
                v595->vt = ((struct class_14630afb0_vtbl *)((void *)&g_14630afb0));
                v595->f0x8_64 = 0;
                v595->f0x10_32 = 0;
                v595->f0x18_64 = 0;
                v595->f0x20_32 = 0;
            }
            v592->f0x0_64 = (uint64_t)v595;
            v592->f0x8_64 = (uint64_t)&g_1462fa64b;
            v592->f0x10_64 = (uint64_t)&g_1478b4318;
            v596 = strlen(&g_1478b340b);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v592)) + 24)), &g_1478b340b, (uint32_t)v596);
            v592->f0x28_32 = 1;
            v592->f0x2c_16 = 256;
            v593 = self->f0x10_16;
            v589 = self->f0x12_16;
        }
        v597 = (void *)self->f0x8_64;
        if ((uint16_t)v593 != v589) {
            v598 = v597;
            v599 = v589;
        } else {
            v600 = v589;
            v599 = v600 + 16;
            v598 = (void *)sub_144d9c140(8, (v600 << 3) + 128);
            memcpy(v598, v597, (uint32_t)v589 << 3);
            if (v597 != NULL) {
                sub_144d9c130(((uint64_t)(v597)));
            }
            self->f0x12_16 = v599;
            self->f0x8_64 = (uint64_t)v598;
            v593 = self->f0x10_16;
        }
        v601 = v593 + 1;
        self->f0x10_16 = v601;
        *(ptr_u *)(((char *)(v598)) + ((uint64_t)(uint16_t)v593 << 3)) = v592;
        v602 = (struct s_1428b05e0_94 *)sub_144f97130(48);
        if (v602 == NULL) {
            v603 = v601;
        } else {
            if (*(uint8_t *)g_1478b342d == 0) {
                *(uint8_t *)g_1478b342d = 1;
                v604 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(g_1478b343a + v604) = (uint8_t)(v604 + 100) ^ *(uint8_t *)(g_1478b342d + v604);
                    v604 = v604 + 1;
                } while (v604 != 0);
            }
            v605 = (struct class_14630b000 *)sub_144f97130(96);
            if (v605 != NULL) {
                v605->vt = ((struct class_14630b000_vtbl *)((void *)&g_14630b000));
                v605->f0x8_64 = 0;
                v605->f0x10_32 = 0;
                sub_14068df40(((char *)((void *)v605)) + 24);
                v605->f0x20_64 = 0;
                v605->f0x28_32 = 0;
                v605->f0x30_64 = 0;
                v605->f0x38_32 = 0;
                v605->f0x40_64 = 0;
                v605->f0x48_32 = 0;
                v605->f0x50_64 = 0;
                v605->f0x58_32 = 0;
            }
            v602->f0x0_64 = (uint64_t)v605;
            v602->f0x8_64 = (uint64_t)&g_1462fa64b;
            v602->f0x10_64 = (uint64_t)&g_1478b4340;
            v606 = strlen(&g_1478b342e);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v602)) + 24)), &g_1478b342e, (uint32_t)v606);
            v602->f0x28_32 = 1;
            v602->f0x2c_16 = 256;
            v603 = self->f0x10_16;
            v599 = self->f0x12_16;
        }
        v607 = (void *)self->f0x8_64;
        if ((uint16_t)v603 != v599) {
            v608 = v607;
            v609 = v599;
        } else {
            v610 = v599;
            v609 = v610 + 16;
            v608 = (void *)sub_144d9c140(8, (v610 << 3) + 128);
            memcpy(v608, v607, (uint32_t)v599 << 3);
            if (v607 != NULL) {
                sub_144d9c130(((uint64_t)(v607)));
            }
            self->f0x12_16 = v609;
            self->f0x8_64 = (uint64_t)v608;
            v603 = self->f0x10_16;
        }
        v611 = v603 + 1;
        self->f0x10_16 = v611;
        *(ptr_u *)(((char *)(v608)) + ((uint64_t)(uint16_t)v603 << 3)) = v602;
        v612 = (struct s_1428b05e0_95 *)sub_144f97130(48);
        if (v612 == NULL) {
            v613 = v611;
        } else {
            if (*(uint8_t *)g_1478b344b == 0) {
                *(uint8_t *)g_1478b344b = 1;
                v614 = 0xffffffffffffffef;
                do {
                    *(uint8_t *)(g_1478b345d + v614) = (uint8_t)(v614 + 98) ^ *(uint8_t *)(g_1478b344b + v614);
                    v614 = v614 + 1;
                } while (v614 != 0);
            }
            v615 = (struct class_14630b050 *)sub_144f97130(72);
            if (v615 != NULL) {
                v615->vt = ((struct class_14630b050_vtbl *)((void *)&g_14630b050));
                v615->f0x8_64 = 0;
                v615->f0x10_32 = 0;
                v615->f0x18_64 = 0;
                v615->f0x20_32 = 0;
                v615->f0x28_64 = 0;
                v615->f0x30_32 = 0;
                v615->f0x38_64 = 0;
                v615->f0x40_32 = 0;
            }
            v612->f0x0_64 = (uint64_t)v615;
            v612->f0x8_64 = (uint64_t)&g_1462fa64b;
            v612->f0x10_64 = (uint64_t)&g_1478b4368;
            v616 = strlen(&g_1478b344c);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v612)) + 24)), &g_1478b344c, (uint32_t)v616);
            v612->f0x28_32 = 1;
            v612->f0x2c_16 = 256;
            v613 = self->f0x10_16;
            v609 = self->f0x12_16;
        }
        v617 = (void *)self->f0x8_64;
        if ((uint16_t)v613 != v609) {
            v618 = v617;
            v619 = v609;
        } else {
            v620 = v609;
            v619 = v620 + 16;
            v618 = (void *)sub_144d9c140(8, (v620 << 3) + 128);
            memcpy(v618, v617, (uint32_t)v609 << 3);
            if (v617 != NULL) {
                sub_144d9c130(((uint64_t)(v617)));
            }
            self->f0x12_16 = v619;
            self->f0x8_64 = (uint64_t)v618;
            v613 = self->f0x10_16;
        }
        v621 = v613 + 1;
        self->f0x10_16 = v621;
        *(ptr_u *)(((char *)(v618)) + ((uint64_t)(uint16_t)v613 << 3)) = v612;
        v622 = (struct s_1428b05e0_96 *)sub_144f97130(48);
        if (v622 == NULL) {
            v623 = v621;
        } else {
            if (*(uint8_t *)g_1478b3469 == 0) {
                *(uint8_t *)g_1478b3469 = 1;
                v624 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(g_1478b3476 + v624) = (uint8_t)(v624 + 109) ^ *(uint8_t *)(g_1478b3469 + v624);
                    v624 = v624 + 1;
                } while (v624 != 0);
            }
            v625 = (struct class_14630b0a0 *)sub_144f97130(72);
            if (v625 != NULL) {
                v625->vt = ((struct class_14630b0a0_vtbl *)((void *)&g_14630b0a0));
                v625->f0x8_64 = 0;
                v625->f0x10_32 = 0;
                v625->f0x18_64 = 0;
                v625->f0x20_32 = 0;
                v625->f0x28_64 = 0;
                v625->f0x30_32 = 0;
                v625->f0x38_64 = 0;
                v625->f0x40_32 = 0;
            }
            v622->f0x0_64 = (uint64_t)v625;
            v622->f0x8_64 = (uint64_t)&g_1462fa64b;
            v622->f0x10_64 = (uint64_t)&g_1478b4390;
            v626 = strlen(&g_1478b346a);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v622)) + 24)), &g_1478b346a, (uint32_t)v626);
            v622->f0x28_32 = 1;
            v622->f0x2c_16 = 256;
            v623 = self->f0x10_16;
            v619 = self->f0x12_16;
        }
        v627 = (void *)self->f0x8_64;
        if ((uint16_t)v623 != v619) {
            v628 = v627;
            v629 = v619;
        } else {
            v630 = v619;
            v629 = v630 + 16;
            v628 = (void *)sub_144d9c140(8, (v630 << 3) + 128);
            memcpy(v628, v627, (uint32_t)v619 << 3);
            if (v627 != NULL) {
                sub_144d9c130(((uint64_t)(v627)));
            }
            self->f0x12_16 = v629;
            self->f0x8_64 = (uint64_t)v628;
            v623 = self->f0x10_16;
        }
        v631 = v623 + 1;
        self->f0x10_16 = v631;
        *(ptr_u *)(((char *)(v628)) + ((uint64_t)(uint16_t)v623 << 3)) = v622;
        v632 = (struct s_1428b05e0_97 *)sub_144f97130(48);
        if (v632 == NULL) {
            v633 = v631;
        } else {
            if (*(uint8_t *)g_1478b3484 == 0) {
                *(uint8_t *)g_1478b3484 = 1;
                v634 = 0xfffffffffffffff2;
                do {
                    *(uint8_t *)(g_1478b3493 + v634) = (uint8_t)(v634 + 11) ^ *(uint8_t *)(g_1478b3484 + v634);
                    v634 = v634 + 1;
                } while (v634 != 0);
            }
            v635 = (struct class_14630b0f0 *)sub_144f97130(40);
            if (v635 != NULL) {
                v635->vt = ((struct class_14630b0f0_vtbl *)((void *)&g_14630b0f0));
                v635->f0x8_64 = 0;
                v635->f0x10_32 = 0;
                v635->f0x18_64 = 0;
                v635->f0x20_32 = 0;
            }
            v632->f0x0_64 = (uint64_t)v635;
            v632->f0x8_64 = (uint64_t)&g_1462fa64b;
            v632->f0x10_64 = (uint64_t)&g_1478b43b8;
            v636 = strlen(&g_1478b3485);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v632)) + 24)), &g_1478b3485, (uint32_t)v636);
            v632->f0x28_32 = 1;
            v632->f0x2c_16 = 256;
            v633 = self->f0x10_16;
            v629 = self->f0x12_16;
        }
        v637 = (void *)self->f0x8_64;
        if ((uint16_t)v633 != v629) {
            v638 = v637;
            v639 = v629;
        } else {
            v640 = v629;
            v639 = v640 + 16;
            v638 = (void *)sub_144d9c140(8, (v640 << 3) + 128);
            memcpy(v638, v637, (uint32_t)v629 << 3);
            if (v637 != NULL) {
                sub_144d9c130(((uint64_t)(v637)));
            }
            self->f0x12_16 = v639;
            self->f0x8_64 = (uint64_t)v638;
            v633 = self->f0x10_16;
        }
        v641 = v633 + 1;
        self->f0x10_16 = v641;
        *(ptr_u *)(((char *)(v638)) + ((uint64_t)(uint16_t)v633 << 3)) = v632;
        v642 = (struct s_1428b05e0_98 *)sub_144f97130(48);
        if (v642 == NULL) {
            v643 = v641;
        } else {
            if (*(uint8_t *)g_1478b34ab == 0) {
                *(uint8_t *)g_1478b34ab = 1;
                v644 = 0xffffffffffffffe8;
                do {
                    *(uint8_t *)(g_1478b34c4 + v644) = (uint8_t)(v644 + 80) ^ *(uint8_t *)(g_1478b34ab + v644);
                    v644 = v644 + 1;
                } while (v644 != 0);
            }
            v645 = (struct class_14630b140 *)sub_144f97130(296);
            if (v645 != NULL) {
                v645->vt = ((struct class_14630b140_vtbl *)((void *)&g_14630b140));
                sub_1429b5df0(((char *)((void *)v645)) + 8);
                v645->f0x48_64 = 0;
                v645->f0x50_32 = 0;
                v645->f0x58_64 = 0;
                v645->f0x60_32 = 0;
                v645->f0x68_64 = 0;
                v645->f0x70_32 = 0;
                v645->f0x78_64 = 0;
                v645->f0x80_32 = 0;
                v645->f0x88_64 = 0;
                v645->f0x90_32 = 0;
                sub_1429b5df0(((char *)((void *)v645)) + 152);
                v645->f0xd8_64 = 0;
                v645->f0xe0_32 = 0;
                v645->f0xe8_64 = 0;
                v645->f0xf0_32 = 0;
                v645->f0xf8_64 = 0;
                v645->f0x100_32 = 0;
                v645->f0x108_64 = 0;
                v645->f0x110_32 = 0;
                v645->f0x118_64 = 0;
                v645->f0x120_32 = 0;
            }
            v642->f0x0_64 = (uint64_t)v645;
            v642->f0x8_64 = (uint64_t)&g_1462fa64b;
            v642->f0x10_64 = (uint64_t)&g_1478b43e0;
            v646 = strlen(&g_1478b34ac);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v642)) + 24)), &g_1478b34ac, (uint32_t)v646);
            v642->f0x28_32 = 1;
            v642->f0x2c_16 = 256;
            v643 = self->f0x10_16;
            v639 = self->f0x12_16;
        }
        v647 = (void *)self->f0x8_64;
        if ((uint16_t)v643 != v639) {
            v648 = v647;
            v649 = v639;
        } else {
            v650 = v639;
            v649 = v650 + 16;
            v648 = (void *)sub_144d9c140(8, (v650 << 3) + 128);
            memcpy(v648, v647, (uint32_t)v639 << 3);
            if (v647 != NULL) {
                sub_144d9c130(((uint64_t)(v647)));
            }
            self->f0x12_16 = v649;
            self->f0x8_64 = (uint64_t)v648;
            v643 = self->f0x10_16;
        }
        v651 = v643 + 1;
        self->f0x10_16 = v651;
        *(ptr_u *)(((char *)(v648)) + ((uint64_t)(uint16_t)v643 << 3)) = v642;
        v652 = (struct s_1428b05e0_99 *)sub_144f97130(48);
        if (v652 == NULL) {
            v653 = v651;
        } else {
            if (*(uint8_t *)g_1478b34da == 0) {
                *(uint8_t *)g_1478b34da = 1;
                v654 = 0xffffffffffffffea;
                do {
                    *(uint8_t *)(g_1478b34f1 + v654) = (uint8_t)(v654 - 92) ^ *(uint8_t *)(g_1478b34da + v654);
                    v654 = v654 + 1;
                } while (v654 != 0);
            }
            v655 = (struct class_14630b190 *)sub_144f97130(96);
            if (v655 != NULL) {
                v655->vt = ((struct class_14630b190_vtbl *)((void *)&g_14630b190));
                v655->f0x8_64 = 0;
                v655->f0x10_32 = 0;
                v655->f0x18_64 = 0;
                v655->f0x20_32 = 0;
                v655->f0x28_64 = 0;
                v655->f0x30_32 = 0;
                v655->f0x38_64 = 0;
                v655->f0x40_32 = 0;
                v655->f0x48_64 = 0;
                v655->f0x50_32 = 0;
                sub_1407cc710(((char *)((void *)v655)) + 88);
            }
            v652->f0x0_64 = (uint64_t)v655;
            v652->f0x8_64 = (uint64_t)&g_1462fa64b;
            v652->f0x10_64 = (uint64_t)&g_1478b4408;
            v656 = strlen(&g_1478b34db);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v652)) + 24)), &g_1478b34db, (uint32_t)v656);
            v652->f0x28_32 = 1;
            v652->f0x2c_16 = 256;
            v653 = self->f0x10_16;
            v649 = self->f0x12_16;
        }
        v657 = (void *)self->f0x8_64;
        if ((uint16_t)v653 != v649) {
            v658 = v657;
            v659 = v649;
        } else {
            v660 = v649;
            v659 = v660 + 16;
            v658 = (void *)sub_144d9c140(8, (v660 << 3) + 128);
            memcpy(v658, v657, (uint32_t)v649 << 3);
            if (v657 != NULL) {
                sub_144d9c130(((uint64_t)(v657)));
            }
            self->f0x12_16 = v659;
            self->f0x8_64 = (uint64_t)v658;
            v653 = self->f0x10_16;
        }
        v661 = v653 + 1;
        self->f0x10_16 = v661;
        *(ptr_u *)(((char *)(v658)) + ((uint64_t)(uint16_t)v653 << 3)) = v652;
        v662 = (struct s_1428b05e0_100 *)sub_144f97130(48);
        if (v662 == NULL) {
            v663 = v661;
        } else {
            if (*(uint8_t *)g_1478b3503 == 0) {
                *(uint8_t *)g_1478b3503 = 1;
                v664 = 0xffffffffffffffee;
                do {
                    *(uint8_t *)(g_1478b3516 + v664) = (uint8_t)(v664 + 83) ^ *(uint8_t *)(g_1478b3503 + v664);
                    v664 = v664 + 1;
                } while (v664 != 0);
            }
            v665 = (struct class_14630b1e0 *)sub_144f97130(272);
            if (v665 != NULL) {
                v665->vt = ((struct class_14630b1e0_vtbl *)((void *)&g_14630b1e0));
                sub_1429b1540(((struct s_1429b1540_0 *)(((char *)((void *)v665)) + 16)));
                sub_140784570(((struct s_140784570_0 *)(((char *)((void *)v665)) + 160)));
                v665->f0xb8_64 = 0;
                v665->f0xc0_32 = 0;
                v665->f0xc8_64 = 0;
                v665->f0xd0_32 = 0;
                v665->f0xd8_64 = 0;
                v665->f0xe0_32 = 0;
                sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v665)) + 232)));
                v665->f0xf8_64 = 0;
                v665->f0x100_32 = 0;
            }
            v662->f0x0_64 = (uint64_t)v665;
            v662->f0x8_64 = (uint64_t)&g_1462fa64b;
            v662->f0x10_64 = (uint64_t)&g_1478b4430;
            v666 = strlen(&g_1478b3504);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v662)) + 24)), &g_1478b3504, (uint32_t)v666);
            v662->f0x28_32 = 1;
            v662->f0x2c_16 = 256;
            v663 = self->f0x10_16;
            v659 = self->f0x12_16;
        }
        v667 = (void *)self->f0x8_64;
        if ((uint16_t)v663 != v659) {
            v668 = v667;
            v669 = v659;
        } else {
            v670 = v659;
            v669 = v670 + 16;
            v668 = (void *)sub_144d9c140(8, (v670 << 3) + 128);
            memcpy(v668, v667, (uint32_t)v659 << 3);
            if (v667 != NULL) {
                sub_144d9c130(((uint64_t)(v667)));
            }
            self->f0x12_16 = v669;
            self->f0x8_64 = (uint64_t)v668;
            v663 = self->f0x10_16;
        }
        v671 = v663 + 1;
        self->f0x10_16 = v671;
        *(ptr_u *)(((char *)(v668)) + ((uint64_t)(uint16_t)v663 << 3)) = v662;
        v672 = (struct s_1428b05e0_101 *)sub_144f97130(48);
        if (v672 == NULL) {
            v673 = v671;
        } else {
            if (*(uint8_t *)g_1478b352e == 0) {
                *(uint8_t *)g_1478b352e = 1;
                v674 = 0xffffffffffffffe8;
                do {
                    *(uint8_t *)(g_1478b3547 + v674) = (uint8_t)(v674 - 53) ^ *(uint8_t *)(g_1478b352e + v674);
                    v674 = v674 + 1;
                } while (v674 != 0);
            }
            v675 = (struct class_14630b230 *)sub_144f97130(72);
            if (v675 != NULL) {
                v675->vt = ((struct class_14630b230_vtbl *)((void *)&g_14630b230));
                v675->f0x8_64 = 0;
                v675->f0x10_32 = 0;
                v675->f0x18_64 = 0;
                v675->f0x20_32 = 0;
                v675->f0x28_64 = 0;
                v675->f0x30_32 = 0;
                v675->f0x38_64 = 0;
                v675->f0x40_32 = 0;
            }
            v672->f0x0_64 = (uint64_t)v675;
            v672->f0x8_64 = (uint64_t)&g_1462fa64b;
            v672->f0x10_64 = (uint64_t)&g_1478b4458;
            v676 = strlen(&g_1478b352f);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v672)) + 24)), &g_1478b352f, (uint32_t)v676);
            v672->f0x28_32 = 1;
            v672->f0x2c_16 = 256;
            v673 = self->f0x10_16;
            v669 = self->f0x12_16;
        }
        v677 = (void *)self->f0x8_64;
        if ((uint16_t)v673 != v669) {
            v678 = v677;
            v679 = v669;
        } else {
            v680 = v669;
            v679 = v680 + 16;
            v678 = (void *)sub_144d9c140(8, (v680 << 3) + 128);
            memcpy(v678, v677, (uint32_t)v669 << 3);
            if (v677 != NULL) {
                sub_144d9c130(((uint64_t)(v677)));
            }
            self->f0x12_16 = v679;
            self->f0x8_64 = (uint64_t)v678;
            v673 = self->f0x10_16;
        }
        v681 = v673 + 1;
        self->f0x10_16 = v681;
        *(ptr_u *)(((char *)(v678)) + ((uint64_t)(uint16_t)v673 << 3)) = v672;
        v682 = (struct s_1428b05e0_102 *)sub_144f97130(48);
        if (v682 == NULL) {
            v683 = v681;
        } else {
            if (*(uint8_t *)g_1478b3560 == 0) {
                *(uint8_t *)g_1478b3560 = 1;
                v684 = 0xffffffffffffffe7;
                do {
                    *(uint8_t *)(g_1478b357a + v684) = (uint8_t)(v684 + 65) ^ *(uint8_t *)(g_1478b3560 + v684);
                    v684 = v684 + 1;
                } while (v684 != 0);
            }
            v685 = (struct class_14630b280 *)sub_144f97130(56);
            if (v685 != NULL) {
                v685->vt = ((struct class_14630b280_vtbl *)((void *)&g_14630b280));
                v685->f0x8_64 = 0;
                v685->f0x10_32 = 0;
                v685->f0x18_64 = 0;
                v685->f0x20_32 = 0;
                v685->f0x28_64 = 0;
                v685->f0x30_32 = 0;
            }
            v682->f0x0_64 = (uint64_t)v685;
            v682->f0x8_64 = (uint64_t)&g_1462fa64b;
            v682->f0x10_64 = (uint64_t)&g_1478b4480;
            v686 = strlen(&g_1478b3561);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v682)) + 24)), &g_1478b3561, (uint32_t)v686);
            v682->f0x28_32 = 1;
            v682->f0x2c_16 = 256;
            v683 = self->f0x10_16;
            v679 = self->f0x12_16;
        }
        v687 = (void *)self->f0x8_64;
        if ((uint16_t)v683 != v679) {
            v688 = v687;
            v689 = v679;
        } else {
            v690 = v679;
            v689 = v690 + 16;
            v688 = (void *)sub_144d9c140(8, (v690 << 3) + 128);
            memcpy(v688, v687, (uint32_t)v679 << 3);
            if (v687 != NULL) {
                sub_144d9c130(((uint64_t)(v687)));
            }
            self->f0x12_16 = v689;
            self->f0x8_64 = (uint64_t)v688;
            v683 = self->f0x10_16;
        }
        v691 = v683 + 1;
        self->f0x10_16 = v691;
        *(ptr_u *)(((char *)(v688)) + ((uint64_t)(uint16_t)v683 << 3)) = v682;
        v692 = (struct s_1428b05e0_103 *)sub_144f97130(48);
        if (v692 == NULL) {
            v693 = v691;
        } else {
            if (*(uint8_t *)g_1478b358a == 0) {
                *(uint8_t *)g_1478b358a = 1;
                v694 = 0xfffffffffffffff0;
                do {
                    *(uint8_t *)(g_1478b359b + v694) = (uint8_t)(v694 - 38) ^ *(uint8_t *)(g_1478b358a + v694);
                    v694 = v694 + 1;
                } while (v694 != 0);
            }
            v695 = (struct class_14630b2d0 *)sub_144f97130(56);
            if (v695 != NULL) {
                v695->vt = ((struct class_14630b2d0_vtbl *)((void *)&g_14630b2d0));
                v695->f0x8_64 = 0;
                v695->f0x10_32 = 0;
                v695->f0x18_64 = 0;
                v695->f0x20_32 = 0;
                v695->f0x28_64 = 0;
                v695->f0x30_32 = 0;
            }
            v692->f0x0_64 = (uint64_t)v695;
            v692->f0x8_64 = (uint64_t)&g_1462fa64b;
            v692->f0x10_64 = (uint64_t)&g_1478b44a8;
            v696 = strlen(&g_1478b358b);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v692)) + 24)), &g_1478b358b, (uint32_t)v696);
            v692->f0x28_32 = 1;
            v692->f0x2c_16 = 256;
            v693 = self->f0x10_16;
            v689 = self->f0x12_16;
        }
        v697 = (void *)self->f0x8_64;
        if ((uint16_t)v693 != v689) {
            v698 = v697;
            v699 = v689;
        } else {
            v700 = v689;
            v699 = v700 + 16;
            v698 = (void *)sub_144d9c140(8, (v700 << 3) + 128);
            memcpy(v698, v697, (uint32_t)v689 << 3);
            if (v697 != NULL) {
                sub_144d9c130(((uint64_t)(v697)));
            }
            self->f0x12_16 = v699;
            self->f0x8_64 = (uint64_t)v698;
            v693 = self->f0x10_16;
        }
        v701 = v693 + 1;
        self->f0x10_16 = v701;
        *(ptr_u *)(((char *)(v698)) + ((uint64_t)(uint16_t)v693 << 3)) = v692;
        v702 = (struct s_1428b05e0_104 *)sub_144f97130(48);
        if (v702 == NULL) {
            v703 = v701;
        } else {
            if (*(uint8_t *)g_1478b35b2 == 0) {
                *(uint8_t *)g_1478b35b2 = 1;
                v704 = 0xffffffffffffffe9;
                do {
                    *(uint8_t *)(g_1478b35ca + v704) = (uint8_t)(v704 + 115) ^ *(uint8_t *)(g_1478b35b2 + v704);
                    v704 = v704 + 1;
                } while (v704 != 0);
            }
            v705 = (struct class_14630b320 *)sub_144f97130(56);
            if (v705 != NULL) {
                v705->vt = ((struct class_14630b320_vtbl *)((void *)&g_14630b320));
                v705->f0x8_64 = 0;
                v705->f0x10_32 = 0;
                v705->f0x18_64 = 0;
                v705->f0x20_32 = 0;
                v705->f0x28_64 = 0;
                v705->f0x30_32 = 0;
            }
            v702->f0x0_64 = (uint64_t)v705;
            v702->f0x8_64 = (uint64_t)&g_1462fa64b;
            v702->f0x10_64 = (uint64_t)&g_1478b44d0;
            v706 = strlen(&g_1478b35b3);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v702)) + 24)), &g_1478b35b3, (uint32_t)v706);
            v702->f0x28_32 = 1;
            v702->f0x2c_16 = 256;
            v703 = self->f0x10_16;
            v699 = self->f0x12_16;
        }
        v707 = (void *)self->f0x8_64;
        if ((uint16_t)v703 != v699) {
            v708 = v707;
            v709 = v699;
        } else {
            v710 = v699;
            v709 = v710 + 16;
            v708 = (void *)sub_144d9c140(8, (v710 << 3) + 128);
            memcpy(v708, v707, (uint32_t)v699 << 3);
            if (v707 != NULL) {
                sub_144d9c130(((uint64_t)(v707)));
            }
            self->f0x12_16 = v709;
            self->f0x8_64 = (uint64_t)v708;
            v703 = self->f0x10_16;
        }
        v711 = v703 + 1;
        self->f0x10_16 = v711;
        *(ptr_u *)(((char *)(v708)) + ((uint64_t)(uint16_t)v703 << 3)) = v702;
        v712 = (struct s_1428b05e0_105 *)sub_144f97130(48);
        if (v712 == NULL) {
            v713 = v711;
        } else {
            if (*(uint8_t *)g_1478b35e3 == 0) {
                *(uint8_t *)g_1478b35e3 = 1;
                v714 = 0xffffffffffffffe7;
                do {
                    *(uint8_t *)(g_1478b35fd + v714) = (uint8_t)(v714 - 1) ^ *(uint8_t *)(g_1478b35e3 + v714);
                    v714 = v714 + 1;
                } while (v714 != 0);
            }
            v715 = (struct class_14630b370 *)sub_144f97130(64);
            if (v715 != NULL) {
                v715->vt = ((struct class_14630b370_vtbl *)((void *)&g_14630b370));
                v715->f0x8_64 = 0;
                v715->f0x10_32 = 0;
                v715->f0x18_64 = 0;
                v715->f0x20_32 = 0;
                v715->f0x28_64 = 0;
                v715->f0x30_32 = 0;
                sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)v715)) + 56)));
            }
            v712->f0x0_64 = (uint64_t)v715;
            v712->f0x8_64 = (uint64_t)&g_1462fa64b;
            v712->f0x10_64 = (uint64_t)&g_1478b44f8;
            v716 = strlen(&g_1478b35e4);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v712)) + 24)), &g_1478b35e4, (uint32_t)v716);
            v712->f0x28_32 = 1;
            v712->f0x2c_16 = 256;
            v713 = self->f0x10_16;
            v709 = self->f0x12_16;
        }
        v717 = (void *)self->f0x8_64;
        if ((uint16_t)v713 != v709) {
            v718 = v717;
            v719 = v709;
        } else {
            v720 = v709;
            v719 = v720 + 16;
            v718 = (void *)sub_144d9c140(8, (v720 << 3) + 128);
            memcpy(v718, v717, (uint32_t)v709 << 3);
            if (v717 != NULL) {
                sub_144d9c130(((uint64_t)(v717)));
            }
            self->f0x12_16 = v719;
            self->f0x8_64 = (uint64_t)v718;
            v713 = self->f0x10_16;
        }
        v721 = v713 + 1;
        self->f0x10_16 = v721;
        *(ptr_u *)(((char *)(v718)) + ((uint64_t)(uint16_t)v713 << 3)) = v712;
        v722 = (struct s_1428b05e0_106 *)sub_144f97130(48);
        if (v722 == NULL) {
            v723 = v721;
        } else {
            if (*(uint8_t *)g_1478b3609 == 0) {
                *(uint8_t *)g_1478b3609 = 1;
                v724 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(g_1478b3616 + v724) = (uint8_t)(v724 + 94) ^ *(uint8_t *)(g_1478b3609 + v724);
                    v724 = v724 + 1;
                } while (v724 != 0);
            }
            v725 = (struct class_14630b3c0 *)sub_144f97130(56);
            if (v725 != NULL) {
                v725->vt = ((struct class_14630b3c0_vtbl *)((void *)&g_14630b3c0));
                v725->f0x8_64 = 0;
                v725->f0x10_32 = 0;
                v725->f0x18_64 = 0;
                v725->f0x20_32 = 0;
                v725->f0x28_64 = 0;
                v725->f0x30_32 = 0;
            }
            v722->f0x0_64 = (uint64_t)v725;
            v722->f0x8_64 = (uint64_t)&g_1462fa64b;
            v722->f0x10_64 = (uint64_t)&g_1478b4520;
            v726 = strlen(&g_1478b360a);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v722)) + 24)), &g_1478b360a, (uint32_t)v726);
            v722->f0x28_32 = 1;
            v722->f0x2c_16 = 256;
            v723 = self->f0x10_16;
            v719 = self->f0x12_16;
        }
        v727 = (void *)self->f0x8_64;
        if ((uint16_t)v723 != v719) {
            v728 = v727;
            v729 = v719;
        } else {
            v730 = v719;
            v729 = v730 + 16;
            v728 = (void *)sub_144d9c140(8, (v730 << 3) + 128);
            memcpy(v728, v727, (uint32_t)v719 << 3);
            if (v727 != NULL) {
                sub_144d9c130(((uint64_t)(v727)));
            }
            self->f0x12_16 = v729;
            self->f0x8_64 = (uint64_t)v728;
            v723 = self->f0x10_16;
        }
        v731 = v723 + 1;
        self->f0x10_16 = v731;
        *(ptr_u *)(((char *)(v728)) + ((uint64_t)(uint16_t)v723 << 3)) = v722;
        v732 = (struct s_1428b05e0_107 *)sub_144f97130(48);
        if (v732 == NULL) {
            v733 = v731;
        } else {
            if (*(uint8_t *)g_1478b3620 == 0) {
                *(uint8_t *)g_1478b3620 = 1;
                v734 = 0xfffffffffffffff6;
                do {
                    *(uint8_t *)(g_1478b362b + v734) = (uint8_t)(v734 + 110) ^ *(uint8_t *)(g_1478b3620 + v734);
                    v734 = v734 + 1;
                } while (v734 != 0);
            }
            v735 = (struct class_14630b410 *)sub_144f97130(40);
            if (v735 != NULL) {
                v735->vt = ((struct class_14630b410_vtbl *)((void *)&g_14630b410));
                v735->f0x8_64 = 0;
                v735->f0x10_32 = 0;
                v735->f0x18_64 = 0;
                v735->f0x20_32 = 0;
            }
            v732->f0x0_64 = (uint64_t)v735;
            v732->f0x8_64 = (uint64_t)&g_1462fa64b;
            v732->f0x10_64 = (uint64_t)&g_1478b4548;
            v736 = strlen(&g_1478b3621);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v732)) + 24)), &g_1478b3621, (uint32_t)v736);
            v732->f0x28_32 = 1;
            v732->f0x2c_16 = 256;
            v733 = self->f0x10_16;
            v729 = self->f0x12_16;
        }
        v737 = (void *)self->f0x8_64;
        if ((uint16_t)v733 != v729) {
            v738 = v737;
            v739 = v729;
        } else {
            v740 = v729;
            v739 = v740 + 16;
            v738 = (void *)sub_144d9c140(8, (v740 << 3) + 128);
            memcpy(v738, v737, (uint32_t)v729 << 3);
            if (v737 != NULL) {
                sub_144d9c130(((uint64_t)(v737)));
            }
            self->f0x12_16 = v739;
            self->f0x8_64 = (uint64_t)v738;
            v733 = self->f0x10_16;
        }
        v741 = v733 + 1;
        self->f0x10_16 = v741;
        *(ptr_u *)(((char *)(v738)) + ((uint64_t)(uint16_t)v733 << 3)) = v732;
        v742 = (struct s_1428b05e0_108 *)sub_144f97130(48);
        if (v742 == NULL) {
            v743 = v741;
        } else {
            if (*(uint8_t *)g_1478b363e == 0) {
                *(uint8_t *)g_1478b363e = 1;
                v744 = 0xffffffffffffffed;
                do {
                    *(uint8_t *)(g_1478b3652 + v744) = (uint8_t)(v744 - 104) ^ *(uint8_t *)(g_1478b363e + v744);
                    v744 = v744 + 1;
                } while (v744 != 0);
            }
            v745 = (struct class_14630b460 *)sub_144f97130(80);
            if (v745 != NULL) {
                v745->vt = ((struct class_14630b460_vtbl *)((void *)&g_14630b460));
                sub_1429a9920(((struct s_1429a9920_0 *)(((char *)((void *)v745)) + 16)));
                v745->f0x40_64 = 0;
                v745->f0x48_32 = 0;
            }
            v742->f0x0_64 = (uint64_t)v745;
            v742->f0x8_64 = (uint64_t)&g_1462fa64b;
            v742->f0x10_64 = (uint64_t)&g_1478b4570;
            v746 = strlen(&g_1478b363f);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v742)) + 24)), &g_1478b363f, (uint32_t)v746);
            v742->f0x28_32 = 1;
            v742->f0x2c_16 = 256;
            v743 = self->f0x10_16;
            v739 = self->f0x12_16;
        }
        v747 = (void *)self->f0x8_64;
        if ((uint16_t)v743 != v739) {
            v748 = v747;
            v749 = v739;
        } else {
            v750 = v739;
            v749 = v750 + 16;
            v748 = (void *)sub_144d9c140(8, (v750 << 3) + 128);
            memcpy(v748, v747, (uint32_t)v739 << 3);
            if (v747 != NULL) {
                sub_144d9c130(((uint64_t)(v747)));
            }
            self->f0x12_16 = v749;
            self->f0x8_64 = (uint64_t)v748;
            v743 = self->f0x10_16;
        }
        v751 = v743 + 1;
        self->f0x10_16 = v751;
        *(ptr_u *)(((char *)(v748)) + ((uint64_t)(uint16_t)v743 << 3)) = v742;
        v752 = (struct s_1428b05e0_109 *)sub_144f97130(48);
        if (v752 == NULL) {
            v753 = v751;
        } else {
            if (*(uint8_t *)g_1478b3670 == 0) {
                *(uint8_t *)g_1478b3670 = 1;
                v754 = 0xffffffffffffffe2;
                do {
                    *(uint8_t *)(g_1478b368f + v754) = (uint8_t)(v754 + 47) ^ *(uint8_t *)(g_1478b3670 + v754);
                    v754 = v754 + 1;
                } while (v754 != 0);
            }
            v755 = (struct class_14630b4b0 *)sub_144f97130(40);
            if (v755 != NULL) {
                v755->vt = ((struct class_14630b4b0_vtbl *)((void *)&g_14630b4b0));
                v755->f0x8_64 = 0;
                v755->f0x10_32 = 0;
                sub_1429a8b70(((struct s_1407c2e40_1 *)(((char *)((void *)v755)) + 24)));
            }
            v752->f0x0_64 = (uint64_t)v755;
            v752->f0x8_64 = (uint64_t)&g_1462fa64b;
            v752->f0x10_64 = (uint64_t)&g_1478b4598;
            v756 = strlen(&g_1478b3671);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v752)) + 24)), &g_1478b3671, (uint32_t)v756);
            v752->f0x28_32 = 1;
            v752->f0x2c_16 = 256;
            v753 = self->f0x10_16;
            v749 = self->f0x12_16;
        }
        v757 = (void *)self->f0x8_64;
        if ((uint16_t)v753 != v749) {
            v758 = v757;
            v759 = v749;
        } else {
            v760 = v749;
            v759 = v760 + 16;
            v758 = (void *)sub_144d9c140(8, (v760 << 3) + 128);
            memcpy(v758, v757, (uint32_t)v749 << 3);
            if (v757 != NULL) {
                sub_144d9c130(((uint64_t)(v757)));
            }
            self->f0x12_16 = v759;
            self->f0x8_64 = (uint64_t)v758;
            v753 = self->f0x10_16;
        }
        v761 = v753 + 1;
        self->f0x10_16 = v761;
        *(ptr_u *)(((char *)(v758)) + ((uint64_t)(uint16_t)v753 << 3)) = v752;
        v762 = (struct s_1428b05e0_110 *)sub_144f97130(48);
        if (v762 == NULL) {
            v763 = v761;
        } else {
            if (*(uint8_t *)g_1478b36a4 == 0) {
                *(uint8_t *)g_1478b36a4 = 1;
                v764 = 0xffffffffffffffeb;
                do {
                    *(uint8_t *)(g_1478b36ba + v764) = (uint8_t)(v764 + 37) ^ *(uint8_t *)(g_1478b36a4 + v764);
                    v764 = v764 + 1;
                } while (v764 != 0);
            }
            v765 = (struct class_14630b500 *)sub_144f97130(24);
            if (v765 != NULL) {
                v765->vt = ((struct class_14630b500_vtbl *)((void *)&g_14630b500));
                v765->f0x8_64 = 0;
                v765->f0x10_32 = 0;
            }
            v762->f0x0_64 = (uint64_t)v765;
            v762->f0x8_64 = (uint64_t)&g_1462fa64b;
            v762->f0x10_64 = (uint64_t)&g_1478b45c0;
            v766 = strlen(&g_1478b36a5);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v762)) + 24)), &g_1478b36a5, (uint32_t)v766);
            v762->f0x28_32 = 1;
            v762->f0x2c_16 = 256;
            v763 = self->f0x10_16;
            v759 = self->f0x12_16;
        }
        v767 = (void *)self->f0x8_64;
        if ((uint16_t)v763 != v759) {
            v768 = v767;
            v769 = v759;
        } else {
            v770 = v759;
            v769 = v770 + 16;
            v768 = (void *)sub_144d9c140(8, (v770 << 3) + 128);
            memcpy(v768, v767, (uint32_t)v759 << 3);
            if (v767 != NULL) {
                sub_144d9c130(((uint64_t)(v767)));
            }
            self->f0x12_16 = v769;
            self->f0x8_64 = (uint64_t)v768;
            v763 = self->f0x10_16;
        }
        v771 = v763 + 1;
        self->f0x10_16 = v771;
        *(ptr_u *)(((char *)(v768)) + ((uint64_t)(uint16_t)v763 << 3)) = v762;
        v772 = (struct s_1428b05e0_111 *)sub_144f97130(48);
        if (v772 == NULL) {
            v773 = v771;
        } else {
            if (*(uint8_t *)g_1478b36d9 == 0) {
                *(uint8_t *)g_1478b36d9 = 1;
                v774 = 0xffffffffffffffe1;
                do {
                    *(uint8_t *)(g_1478b36f9 + v774) = (uint8_t)(v774 - 98) ^ *(uint8_t *)(g_1478b36d9 + v774);
                    v774 = v774 + 1;
                } while (v774 != 0);
            }
            v775 = (struct class_14630b550 *)sub_144f97130(24);
            if (v775 != NULL) {
                v775->vt = ((struct class_14630b550_vtbl *)((void *)&g_14630b550));
                v775->f0x8_64 = 0;
                v775->f0x10_32 = 0;
            }
            v772->f0x0_64 = (uint64_t)v775;
            v772->f0x8_64 = (uint64_t)&g_1462fa64b;
            v772->f0x10_64 = (uint64_t)&g_1478b45e8;
            v776 = strlen(&g_1478b36da);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v772)) + 24)), &g_1478b36da, (uint32_t)v776);
            v772->f0x28_32 = 1;
            v772->f0x2c_16 = 256;
            v773 = self->f0x10_16;
            v769 = self->f0x12_16;
        }
        v777 = (void *)self->f0x8_64;
        if ((uint16_t)v773 != v769) {
            v778 = v777;
            v779 = v769;
        } else {
            v780 = v769;
            v779 = v780 + 16;
            v778 = (void *)sub_144d9c140(8, (v780 << 3) + 128);
            memcpy(v778, v777, (uint32_t)v769 << 3);
            if (v777 != NULL) {
                sub_144d9c130(((uint64_t)(v777)));
            }
            self->f0x12_16 = v779;
            self->f0x8_64 = (uint64_t)v778;
            v773 = self->f0x10_16;
        }
        v781 = v773 + 1;
        self->f0x10_16 = v781;
        *(ptr_u *)(((char *)(v778)) + ((uint64_t)(uint16_t)v773 << 3)) = v772;
        v782 = (struct s_1428b05e0_112 *)sub_144f97130(48);
        if (v782 == NULL) {
            v783 = v781;
        } else {
            if (*(uint8_t *)&g_1478b3711 == 0) {
                *(uint8_t *)&g_1478b3711 = 1;
                v784 = 25;
                do {
                    *(uint8_t *)(g_1478b36f9 + v784) = *(uint8_t *)(g_1478b36e0 + v784) ^ (uint8_t)v784;
                    v784 = v784 + 1;
                } while (v784 != 49);
            }
            v785 = (struct class_14630b5a0 *)sub_144f97130(48);
            if (v785 != NULL) {
                v785->vt = ((struct class_14630b5a0_vtbl *)((void *)&g_14630b5a0));
                sub_1406fdb00(((struct s_1401925c0_0 *)(((char *)((void *)v785)) + 8)));
            }
            v782->f0x0_64 = (uint64_t)v785;
            v782->f0x8_64 = (uint64_t)&g_1462fa64b;
            v782->f0x10_64 = (uint64_t)&g_1478b4610;
            v786 = strlen(&g_1478b3712);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v782)) + 24)), &g_1478b3712, (uint32_t)v786);
            v782->f0x28_32 = 1;
            v782->f0x2c_16 = 256;
            v783 = self->f0x10_16;
            v779 = self->f0x12_16;
        }
        v787 = (void *)self->f0x8_64;
        if ((uint16_t)v783 != v779) {
            v788 = v787;
            v789 = v779;
        } else {
            v790 = v779;
            v789 = v790 + 16;
            v788 = (void *)sub_144d9c140(8, (v790 << 3) + 128);
            memcpy(v788, v787, (uint32_t)v779 << 3);
            if (v787 != NULL) {
                sub_144d9c130(((uint64_t)(v787)));
            }
            self->f0x12_16 = v789;
            self->f0x8_64 = (uint64_t)v788;
            v783 = self->f0x10_16;
        }
        v791 = v783 + 1;
        self->f0x10_16 = v791;
        *(ptr_u *)(((char *)(v788)) + ((uint64_t)(uint16_t)v783 << 3)) = v782;
        v792 = (struct s_1428b05e0_113 *)sub_144f97130(48);
        if (v792 == NULL) {
            v793 = v791;
        } else {
            if (*(uint8_t *)g_1478b3743 == 0) {
                *(uint8_t *)g_1478b3743 = 1;
                v794 = 0xffffffffffffffe7;
                do {
                    *(uint8_t *)(g_1478b375d + v794) = (uint8_t)(v794 - 50) ^ *(uint8_t *)(g_1478b3743 + v794);
                    v794 = v794 + 1;
                } while (v794 != 0);
            }
            v795 = (struct class_14630b5f0 *)sub_144f97130(40);
            if (v795 != NULL) {
                v795->vt = ((struct class_14630b5f0_vtbl *)((void *)&g_14630b5f0));
                *(v256_u *)(((char *)((void *)v795)) + 8) = v256(0, 0, 0, 0);
            }
            v792->f0x0_64 = (uint64_t)v795;
            v792->f0x8_64 = (uint64_t)&g_1462fa64b;
            v792->f0x10_64 = (uint64_t)&g_1478b4638;
            v796 = strlen(&g_1478b3744);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v792)) + 24)), &g_1478b3744, (uint32_t)v796);
            v792->f0x28_32 = 1;
            v792->f0x2c_16 = 256;
            v793 = self->f0x10_16;
            v789 = self->f0x12_16;
        }
        v797 = (void *)self->f0x8_64;
        if ((uint16_t)v793 != v789) {
            v798 = v797;
            v799 = v789;
        } else {
            v800 = v789;
            v799 = v800 + 16;
            v798 = (void *)sub_144d9c140(8, (v800 << 3) + 128);
            memcpy(v798, v797, (uint32_t)v789 << 3);
            if (v797 != NULL) {
                sub_144d9c130(((uint64_t)(v797)));
            }
            self->f0x12_16 = v799;
            self->f0x8_64 = (uint64_t)v798;
            v793 = self->f0x10_16;
        }
        v801 = v793 + 1;
        self->f0x10_16 = v801;
        *(ptr_u *)(((char *)(v798)) + ((uint64_t)(uint16_t)v793 << 3)) = v792;
        v802 = (struct s_1428b05e0_114 *)sub_144f97130(48);
        if (v802 == NULL) {
            v803 = v801;
        } else {
            if (*(uint8_t *)g_1478b376f == 0) {
                *(uint8_t *)g_1478b376f = 1;
                v804 = 0xffffffffffffffee;
                do {
                    *(uint8_t *)(g_1478b3782 + v804) = (uint8_t)(v804 + 51) ^ *(uint8_t *)(g_1478b376f + v804);
                    v804 = v804 + 1;
                } while (v804 != 0);
            }
            v805 = (struct class_14630b640 *)sub_144f97130(24);
            if (v805 != NULL) {
                v805->vt = ((struct class_14630b640_vtbl *)((void *)&g_14630b640));
                v805->f0x8_64 = 0;
                v805->f0x10_32 = 0;
            }
            v802->f0x0_64 = (uint64_t)v805;
            v802->f0x8_64 = (uint64_t)&g_1462fa64b;
            v802->f0x10_64 = (uint64_t)&g_1478b4660;
            v806 = strlen(&g_1478b3770);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v802)) + 24)), &g_1478b3770, (uint32_t)v806);
            v802->f0x28_32 = 1;
            v802->f0x2c_16 = 256;
            v803 = self->f0x10_16;
            v799 = self->f0x12_16;
        }
        v807 = (void *)self->f0x8_64;
        if ((uint16_t)v803 != v799) {
            v808 = v807;
            v809 = v799;
        } else {
            v810 = v799;
            v809 = v810 + 16;
            v808 = (void *)sub_144d9c140(8, (v810 << 3) + 128);
            memcpy(v808, v807, (uint32_t)v799 << 3);
            if (v807 != NULL) {
                sub_144d9c130(((uint64_t)(v807)));
            }
            self->f0x12_16 = v809;
            self->f0x8_64 = (uint64_t)v808;
            v803 = self->f0x10_16;
        }
        v811 = v803 + 1;
        self->f0x10_16 = v811;
        *(ptr_u *)(((char *)(v808)) + ((uint64_t)(uint16_t)v803 << 3)) = v802;
        v812 = (struct s_1428b05e0_115 *)sub_144f97130(48);
        if (v812 == NULL) {
            v813 = v811;
        } else {
            if (*(uint8_t *)g_1478b3792 == 0) {
                *(uint8_t *)g_1478b3792 = 1;
                v814 = 0xfffffffffffffff0;
                do {
                    *(uint8_t *)(g_1478b37a3 + v814) = (uint8_t)(v814 - 2) ^ *(uint8_t *)(g_1478b3792 + v814);
                    v814 = v814 + 1;
                } while (v814 != 0);
            }
            v815 = (struct class_14630b690 *)sub_144f97130(24);
            if (v815 != NULL) {
                v815->vt = ((struct class_14630b690_vtbl *)((void *)&g_14630b690));
                v815->f0x8_64 = 0;
                v815->f0x10_32 = 0;
            }
            v812->f0x0_64 = (uint64_t)v815;
            v812->f0x8_64 = (uint64_t)&g_1462fa64b;
            v812->f0x10_64 = (uint64_t)&g_1478b4688;
            v816 = strlen(&g_1478b3793);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v812)) + 24)), &g_1478b3793, (uint32_t)v816);
            v812->f0x28_32 = 1;
            v812->f0x2c_16 = 256;
            v813 = self->f0x10_16;
            v809 = self->f0x12_16;
        }
        v817 = (void *)self->f0x8_64;
        if ((uint16_t)v813 != v809) {
            v818 = v817;
            v819 = v809;
        } else {
            v820 = v809;
            v819 = v820 + 16;
            v818 = (void *)sub_144d9c140(8, (v820 << 3) + 128);
            memcpy(v818, v817, (uint32_t)v809 << 3);
            if (v817 != NULL) {
                sub_144d9c130(((uint64_t)(v817)));
            }
            self->f0x12_16 = v819;
            self->f0x8_64 = (uint64_t)v818;
            v813 = self->f0x10_16;
        }
        v821 = v813 + 1;
        self->f0x10_16 = v821;
        *(ptr_u *)(((char *)(v818)) + ((uint64_t)(uint16_t)v813 << 3)) = v812;
        v822 = (struct s_1428b05e0_116 *)sub_144f97130(48);
        if (v822 == NULL) {
            v823 = v821;
        } else {
            if (*(uint8_t *)g_1478b37b9 == 0) {
                *(uint8_t *)g_1478b37b9 = 1;
                v824 = 0xffffffffffffffea;
                do {
                    *(uint8_t *)(g_1478b37d0 + v824) = (uint8_t)(v824 + 108) ^ *(uint8_t *)(g_1478b37b9 + v824);
                    v824 = v824 + 1;
                } while (v824 != 0);
            }
            v825 = (struct class_14630b6e0 *)sub_144f97130(24);
            if (v825 != NULL) {
                v825->vt = ((struct class_14630b6e0_vtbl *)((void *)&g_14630b6e0));
                v825->f0x8_64 = 0;
                v825->f0x10_32 = 0;
            }
            v822->f0x0_64 = (uint64_t)v825;
            v822->f0x8_64 = (uint64_t)&g_1462fa64b;
            v822->f0x10_64 = (uint64_t)&g_1478b46b0;
            v826 = strlen(&g_1478b37ba);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v822)) + 24)), &g_1478b37ba, (uint32_t)v826);
            v822->f0x28_32 = 1;
            v822->f0x2c_16 = 256;
            v823 = self->f0x10_16;
            v819 = self->f0x12_16;
        }
        v827 = (void *)self->f0x8_64;
        if ((uint16_t)v823 != v819) {
            v828 = v827;
            v829 = v819;
        } else {
            v830 = v819;
            v829 = v830 + 16;
            v828 = (void *)sub_144d9c140(8, (v830 << 3) + 128);
            memcpy(v828, v827, (uint32_t)v819 << 3);
            if (v827 != NULL) {
                sub_144d9c130(((uint64_t)(v827)));
            }
            self->f0x12_16 = v829;
            self->f0x8_64 = (uint64_t)v828;
            v823 = self->f0x10_16;
        }
        v831 = v823 + 1;
        self->f0x10_16 = v831;
        *(ptr_u *)(((char *)(v828)) + ((uint64_t)(uint16_t)v823 << 3)) = v822;
        v832 = (struct s_1428b05e0_117 *)sub_144f97130(48);
        if (v832 == NULL) {
            v833 = v831;
        } else {
            if (*(uint8_t *)g_1478b37e5 == 0) {
                *(uint8_t *)g_1478b37e5 = 1;
                v834 = 0xffffffffffffffeb;
                do {
                    *(uint8_t *)(g_1478b37fb + v834) = (uint8_t)(v834 - 10) ^ *(uint8_t *)(g_1478b37e5 + v834);
                    v834 = v834 + 1;
                } while (v834 != 0);
            }
            v835 = (struct class_14630b730 *)sub_144f97130(48);
            if (v835 != NULL) {
                v835->vt = ((struct class_14630b730_vtbl *)((void *)&g_14630b730));
                sub_14002fc10(((char *)((void *)v835)) + 16);
            }
            v832->f0x0_64 = (uint64_t)v835;
            v832->f0x8_64 = (uint64_t)&g_1462fa64b;
            v832->f0x10_64 = (uint64_t)&g_1478b46d8;
            v836 = strlen(&g_1478b37e6);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v832)) + 24)), &g_1478b37e6, (uint32_t)v836);
            v832->f0x28_32 = 1;
            v832->f0x2c_16 = 256;
            v833 = self->f0x10_16;
            v829 = self->f0x12_16;
        }
        v837 = (void *)self->f0x8_64;
        if ((uint16_t)v833 != v829) {
            v838 = v837;
            v839 = v829;
        } else {
            v840 = v829;
            v839 = v840 + 16;
            v838 = (void *)sub_144d9c140(8, (v840 << 3) + 128);
            memcpy(v838, v837, (uint32_t)v829 << 3);
            if (v837 != NULL) {
                sub_144d9c130(((uint64_t)(v837)));
            }
            self->f0x12_16 = v839;
            self->f0x8_64 = (uint64_t)v838;
            v833 = self->f0x10_16;
        }
        v841 = v833 + 1;
        self->f0x10_16 = v841;
        *(ptr_u *)(((char *)(v838)) + ((uint64_t)(uint16_t)v833 << 3)) = v832;
        v842 = (struct s_1428b05e0_118 *)sub_144f97130(48);
        if (v842 == NULL) {
            v843 = v841;
        } else {
            if (*(uint8_t *)g_1478b380d == 0) {
                *(uint8_t *)g_1478b380d = 1;
                v844 = 0xffffffffffffffee;
                do {
                    *(uint8_t *)(g_1478b3820 + v844) = (uint8_t)(v844 - 15) ^ *(uint8_t *)(g_1478b380d + v844);
                    v844 = v844 + 1;
                } while (v844 != 0);
            }
            v845 = (struct class_14630b780 *)sub_144f97130(64);
            if (v845 != NULL) {
                v845->vt = ((struct class_14630b780_vtbl *)((void *)&g_14630b780));
                sub_14167f170(((char *)((void *)v845)) + 8);
            }
            v842->f0x0_64 = (uint64_t)v845;
            v842->f0x8_64 = (uint64_t)&g_1462fa64b;
            v842->f0x10_64 = (uint64_t)&g_1478b4700;
            v846 = strlen(&g_1478b380e);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v842)) + 24)), &g_1478b380e, (uint32_t)v846);
            v842->f0x28_32 = 1;
            v842->f0x2c_16 = 256;
            v843 = self->f0x10_16;
            v839 = self->f0x12_16;
        }
        v847 = (void *)self->f0x8_64;
        if ((uint16_t)v843 != v839) {
            v848 = v847;
            v849 = v839;
        } else {
            v850 = v839;
            v849 = v850 + 16;
            v848 = (void *)sub_144d9c140(8, (v850 << 3) + 128);
            memcpy(v848, v847, (uint32_t)v839 << 3);
            if (v847 != NULL) {
                sub_144d9c130(((uint64_t)(v847)));
            }
            self->f0x12_16 = v849;
            self->f0x8_64 = (uint64_t)v848;
            v843 = self->f0x10_16;
        }
        v851 = v843 + 1;
        self->f0x10_16 = v851;
        *(ptr_u *)(((char *)(v848)) + ((uint64_t)(uint16_t)v843 << 3)) = v842;
        v852 = (struct s_1428b05e0_119 *)sub_144f97130(48);
        if (v852 == NULL) {
            v853 = v851;
        } else {
            if (*(uint8_t *)g_1478b3836 == 0) {
                *(uint8_t *)g_1478b3836 = 1;
                v854 = 0xffffffffffffffea;
                do {
                    *(uint8_t *)(g_1478b384d + v854) = (uint8_t)(v854 - 104) ^ *(uint8_t *)(g_1478b3836 + v854);
                    v854 = v854 + 1;
                } while (v854 != 0);
            }
            v855 = (struct class_14630b7d0 *)sub_144f97130(24);
            if (v855 != NULL) {
                v855->vt = ((struct class_14630b7d0_vtbl *)((void *)&g_14630b7d0));
                sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v855)) + 8)));
            }
            v852->f0x0_64 = (uint64_t)v855;
            v852->f0x8_64 = (uint64_t)&g_1462fa64b;
            v852->f0x10_64 = (uint64_t)&g_1478b4728;
            v856 = strlen(&g_1478b3837);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v852)) + 24)), &g_1478b3837, (uint32_t)v856);
            v852->f0x28_32 = 1;
            v852->f0x2c_16 = 256;
            v853 = self->f0x10_16;
            v849 = self->f0x12_16;
        }
        v857 = (void *)self->f0x8_64;
        if ((uint16_t)v853 != v849) {
            v858 = v857;
            v859 = v849;
        } else {
            v860 = v849;
            v859 = v860 + 16;
            v858 = (void *)sub_144d9c140(8, (v860 << 3) + 128);
            memcpy(v858, v857, (uint32_t)v849 << 3);
            if (v857 != NULL) {
                sub_144d9c130(((uint64_t)(v857)));
            }
            self->f0x12_16 = v859;
            self->f0x8_64 = (uint64_t)v858;
            v853 = self->f0x10_16;
        }
        v861 = v853 + 1;
        self->f0x10_16 = v861;
        *(ptr_u *)(((char *)(v858)) + ((uint64_t)(uint16_t)v853 << 3)) = v852;
        v862 = (struct s_1428b05e0_120 *)sub_144f97130(48);
        if (v862 == NULL) {
            v863 = v861;
        } else {
            if (*(uint8_t *)g_1478b3860 == 0) {
                *(uint8_t *)g_1478b3860 = 1;
                v864 = 0xffffffffffffffed;
                do {
                    *(uint8_t *)(g_1478b3874 + v864) = (uint8_t)(v864 - 49) ^ *(uint8_t *)(g_1478b3860 + v864);
                    v864 = v864 + 1;
                } while (v864 != 0);
            }
            v865 = (struct class_14630b820 *)sub_144f97130(24);
            if (v865 != NULL) {
                v865->vt = ((struct class_14630b820_vtbl *)((void *)&g_14630b820));
                v865->f0x8_64 = 0;
                v865->f0x10_32 = 0;
            }
            v862->f0x0_64 = (uint64_t)v865;
            v862->f0x8_64 = (uint64_t)&g_1462fa64b;
            v862->f0x10_64 = (uint64_t)&g_1478b4750;
            v866 = strlen(&g_1478b3861);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v862)) + 24)), &g_1478b3861, (uint32_t)v866);
            v862->f0x28_32 = 1;
            v862->f0x2c_16 = 256;
            v863 = self->f0x10_16;
            v859 = self->f0x12_16;
        }
        v867 = (void *)self->f0x8_64;
        if ((uint16_t)v863 != v859) {
            v868 = v867;
            v869 = v859;
        } else {
            v870 = v859;
            v869 = v870 + 16;
            v868 = (void *)sub_144d9c140(8, (v870 << 3) + 128);
            memcpy(v868, v867, (uint32_t)v859 << 3);
            if (v867 != NULL) {
                sub_144d9c130(((uint64_t)(v867)));
            }
            self->f0x12_16 = v869;
            self->f0x8_64 = (uint64_t)v868;
            v863 = self->f0x10_16;
        }
        v871 = v863 + 1;
        self->f0x10_16 = v871;
        *(ptr_u *)(((char *)(v868)) + ((uint64_t)(uint16_t)v863 << 3)) = v862;
        v872 = (struct s_1428b05e0_121 *)sub_144f97130(48);
        if (v872 == NULL) {
            v873 = v871;
        } else {
            if (*(uint8_t *)g_1478b388b == 0) {
                *(uint8_t *)g_1478b388b = 1;
                v874 = 0xffffffffffffffe9;
                do {
                    *(uint8_t *)(g_1478b38a3 + v874) = (uint8_t)(v874 - 48) ^ *(uint8_t *)(g_1478b388b + v874);
                    v874 = v874 + 1;
                } while (v874 != 0);
            }
            v875 = (struct class_14630b870 *)sub_144f97130(24);
            if (v875 != NULL) {
                v875->vt = ((struct class_14630b870_vtbl *)((void *)&g_14630b870));
                v875->f0x8_64 = 0;
                v875->f0x10_32 = 0;
            }
            v872->f0x0_64 = (uint64_t)v875;
            v872->f0x8_64 = (uint64_t)&g_1462fa64b;
            v872->f0x10_64 = (uint64_t)&g_1478b4778;
            v876 = strlen(&g_1478b388c);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v872)) + 24)), &g_1478b388c, (uint32_t)v876);
            v872->f0x28_32 = 1;
            v872->f0x2c_16 = 256;
            v873 = self->f0x10_16;
            v869 = self->f0x12_16;
        }
        v877 = (void *)self->f0x8_64;
        if ((uint16_t)v873 != v869) {
            v878 = v877;
            v879 = v869;
        } else {
            v880 = v869;
            v879 = v880 + 16;
            v878 = (void *)sub_144d9c140(8, (v880 << 3) + 128);
            memcpy(v878, v877, (uint32_t)v869 << 3);
            if (v877 != NULL) {
                sub_144d9c130(((uint64_t)(v877)));
            }
            self->f0x12_16 = v879;
            self->f0x8_64 = (uint64_t)v878;
            v873 = self->f0x10_16;
        }
        v881 = v873 + 1;
        self->f0x10_16 = v881;
        *(ptr_u *)(((char *)(v878)) + ((uint64_t)(uint16_t)v873 << 3)) = v872;
        v882 = (struct s_1428b05e0_122 *)sub_144f97130(48);
        if (v882 == NULL) {
            v883 = v881;
        } else {
            if (*(uint8_t *)g_1478b38bd == 0) {
                *(uint8_t *)g_1478b38bd = 1;
                v884 = 0xffffffffffffffe6;
                do {
                    *(uint8_t *)(g_1478b38d8 + v884) = (uint8_t)(v884 + 38) ^ *(uint8_t *)(g_1478b38bd + v884);
                    v884 = v884 + 1;
                } while (v884 != 0);
            }
            v885 = (struct class_14630b8c0 *)sub_144f97130(16);
            if (v885 != NULL) {
                v885->vt = ((struct class_14630b8c0_vtbl *)((void *)&g_14630b8c0));
                sub_1407cc710(((char *)((void *)v885)) + 8);
            }
            v882->f0x0_64 = (uint64_t)v885;
            v882->f0x8_64 = (uint64_t)&g_1462fa64b;
            v882->f0x10_64 = (uint64_t)&g_1478b47a0;
            v886 = strlen(&g_1478b38be);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v882)) + 24)), &g_1478b38be, (uint32_t)v886);
            v882->f0x28_32 = 1;
            v882->f0x2c_16 = 256;
            v883 = self->f0x10_16;
            v879 = self->f0x12_16;
        }
        v887 = (void *)self->f0x8_64;
        if ((uint16_t)v883 != v879) {
            v888 = v887;
            v889 = v879;
        } else {
            v890 = v879;
            v889 = v890 + 16;
            v888 = (void *)sub_144d9c140(8, (v890 << 3) + 128);
            memcpy(v888, v887, (uint32_t)v879 << 3);
            if (v887 != NULL) {
                sub_144d9c130(((uint64_t)(v887)));
            }
            self->f0x12_16 = v889;
            self->f0x8_64 = (uint64_t)v888;
            v883 = self->f0x10_16;
        }
        v891 = v883 + 1;
        self->f0x10_16 = v891;
        *(ptr_u *)(((char *)(v888)) + ((uint64_t)(uint16_t)v883 << 3)) = v882;
        v892 = (struct s_1428b05e0_123 *)sub_144f97130(48);
        if (v892 == NULL) {
            v893 = v891;
        } else {
            if (*(uint8_t *)g_1478b38e7 == 0) {
                *(uint8_t *)g_1478b38e7 = 1;
                v894 = 0xfffffffffffffff1;
                do {
                    *(uint8_t *)(g_1478b38f7 + v894) = *(uint8_t *)(g_1478b38e7 + v894) ^ (uint8_t)v894;
                    v894 = v894 + 1;
                } while (v894 != 0);
            }
            v895 = (struct class_14630b910 *)sub_144f97130(48);
            if (v895 != NULL) {
                v895->vt = ((struct class_14630b910_vtbl *)((void *)&g_14630b910));
                v895->f0x8_64 = 0;
                v895->f0x10_32 = 0;
                sub_1405d1570(((char *)((void *)v895)) + 24);
                v895->f0x20_64 = 0;
                v895->f0x28_32 = 0;
            }
            v892->f0x0_64 = (uint64_t)v895;
            v892->f0x8_64 = (uint64_t)&g_1462fa64b;
            v892->f0x10_64 = (uint64_t)&g_1478b47c8;
            v896 = strlen(&g_1478b38e8);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v892)) + 24)), &g_1478b38e8, (uint32_t)v896);
            v892->f0x28_32 = 1;
            v892->f0x2c_16 = 256;
            v893 = self->f0x10_16;
            v889 = self->f0x12_16;
        }
        v897 = (void *)self->f0x8_64;
        if ((uint16_t)v893 != v889) {
            v898 = v897;
            v899 = v889;
        } else {
            v900 = v889;
            v899 = v900 + 16;
            v898 = (void *)sub_144d9c140(8, (v900 << 3) + 128);
            memcpy(v898, v897, (uint32_t)v889 << 3);
            if (v897 != NULL) {
                sub_144d9c130(((uint64_t)(v897)));
            }
            self->f0x12_16 = v899;
            self->f0x8_64 = (uint64_t)v898;
            v893 = self->f0x10_16;
        }
        v901 = v893 + 1;
        self->f0x10_16 = v901;
        *(ptr_u *)(((char *)(v898)) + ((uint64_t)(uint16_t)v893 << 3)) = v892;
        v902 = (struct s_1428b05e0_124 *)sub_144f97130(48);
        if (v902 == NULL) {
            v903 = v901;
        } else {
            if (*(uint8_t *)g_1478b3908 == 0) {
                *(uint8_t *)g_1478b3908 = 1;
                v904 = 0xffffffffffffffef;
                do {
                    *(uint8_t *)(g_1478b391a + v904) = (uint8_t)(v904 - 57) ^ *(uint8_t *)(g_1478b3908 + v904);
                    v904 = v904 + 1;
                } while (v904 != 0);
            }
            v905 = (struct class_14630b960 *)sub_144f97130(24);
            if (v905 != NULL) {
                v905->vt = ((struct class_14630b960_vtbl *)((void *)&g_14630b960));
                v905->f0x8_64 = 0;
                v905->f0x10_32 = 0;
            }
            v902->f0x0_64 = (uint64_t)v905;
            v902->f0x8_64 = (uint64_t)&g_1462fa64b;
            v902->f0x10_64 = (uint64_t)&g_1478b47f0;
            v906 = strlen(&g_1478b3909);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v902)) + 24)), &g_1478b3909, (uint32_t)v906);
            v902->f0x28_32 = 1;
            v902->f0x2c_16 = 256;
            v903 = self->f0x10_16;
            v899 = self->f0x12_16;
        }
        v907 = (void *)self->f0x8_64;
        if ((uint16_t)v903 != v899) {
            v908 = v907;
            v909 = v899;
        } else {
            v910 = v899;
            v909 = v910 + 16;
            v908 = (void *)sub_144d9c140(8, (v910 << 3) + 128);
            memcpy(v908, v907, (uint32_t)v899 << 3);
            if (v907 != NULL) {
                sub_144d9c130(((uint64_t)(v907)));
            }
            self->f0x12_16 = v909;
            self->f0x8_64 = (uint64_t)v908;
            v903 = self->f0x10_16;
        }
        v911 = v903 + 1;
        self->f0x10_16 = v911;
        *(ptr_u *)(((char *)(v908)) + ((uint64_t)(uint16_t)v903 << 3)) = v902;
        v912 = (struct s_1428b05e0_125 *)sub_144f97130(48);
        if (v912 == NULL) {
            v913 = v911;
        } else {
            if (*(uint8_t *)g_1478b392f == 0) {
                *(uint8_t *)g_1478b392f = 1;
                v914 = 0xffffffffffffffeb;
                do {
                    *(uint8_t *)(g_1478b3945 + v914) = (uint8_t)(v914 + 61) ^ *(uint8_t *)(g_1478b392f + v914);
                    v914 = v914 + 1;
                } while (v914 != 0);
            }
            v915 = (struct class_14630b9b0 *)sub_144f97130(24);
            if (v915 != NULL) {
                v915->vt = ((struct class_14630b9b0_vtbl *)((void *)&g_14630b9b0));
                v915->f0x8_64 = 0;
                v915->f0x10_32 = 0;
            }
            v912->f0x0_64 = (uint64_t)v915;
            v912->f0x8_64 = (uint64_t)&g_1462fa64b;
            v912->f0x10_64 = (uint64_t)&g_1478b4818;
            v916 = strlen(&g_1478b3930);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v912)) + 24)), &g_1478b3930, (uint32_t)v916);
            v912->f0x28_32 = 1;
            v912->f0x2c_16 = 256;
            v913 = self->f0x10_16;
            v909 = self->f0x12_16;
        }
        v917 = (void *)self->f0x8_64;
        if ((uint16_t)v913 != v909) {
            v918 = v917;
            v919 = v909;
        } else {
            v920 = v909;
            v919 = v920 + 16;
            v918 = (void *)sub_144d9c140(8, (v920 << 3) + 128);
            memcpy(v918, v917, (uint32_t)v909 << 3);
            if (v917 != NULL) {
                sub_144d9c130(((uint64_t)(v917)));
            }
            self->f0x12_16 = v919;
            self->f0x8_64 = (uint64_t)v918;
            v913 = self->f0x10_16;
        }
        v921 = v913 + 1;
        self->f0x10_16 = v921;
        *(ptr_u *)(((char *)(v918)) + ((uint64_t)(uint16_t)v913 << 3)) = v912;
        v922 = (struct s_1428b05e0_126 *)sub_144f97130(48);
        if (v922 == NULL) {
            v923 = v921;
        } else {
            if (*(uint8_t *)g_1478b3955 == 0) {
                *(uint8_t *)g_1478b3955 = 1;
                v924 = 0xfffffffffffffff0;
                do {
                    *(uint8_t *)(g_1478b3966 + v924) = (uint8_t)(v924 - 39) ^ *(uint8_t *)(g_1478b3955 + v924);
                    v924 = v924 + 1;
                } while (v924 != 0);
            }
            v925 = (struct class_14630ba00 *)sub_144f97130(40);
            if (v925 != NULL) {
                v925->vt = ((struct class_14630ba00_vtbl *)((void *)&g_14630ba00));
                v925->f0x8_64 = 0;
                v925->f0x10_32 = 0;
                v925->f0x18_64 = 0;
                v925->f0x20_32 = 0;
            }
            v922->f0x0_64 = (uint64_t)v925;
            v922->f0x8_64 = (uint64_t)&g_1462fa64b;
            v922->f0x10_64 = (uint64_t)&g_1478b4840;
            v926 = strlen(&g_1478b3956);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v922)) + 24)), &g_1478b3956, (uint32_t)v926);
            v922->f0x28_32 = 1;
            v922->f0x2c_16 = 256;
            v923 = self->f0x10_16;
            v919 = self->f0x12_16;
        }
        v927 = (void *)self->f0x8_64;
        if ((uint16_t)v923 != v919) {
            v928 = v927;
        } else {
            v928 = (void *)sub_144d9c140(8, ((uint64_t)v919 << 3) + 128);
            memcpy(v928, v927, (uint32_t)v919 << 3);
            if (v927 != NULL) {
                sub_144d9c130(((uint64_t)(v927)));
            }
            self->f0x12_16 = v919 + 16;
            self->f0x8_64 = (uint64_t)v928;
            v923 = self->f0x10_16;
        }
        self->f0x10_16 = v923 + 1;
        *(ptr_u *)(((char *)(v928)) + ((uint64_t)(uint16_t)v923 << 3)) = v922;
    } else {
        if (v10 != NULL) {
            if (*(uint8_t *)g_1478b2d8f == 0) {
                *(uint8_t *)g_1478b2d8f = 1;
                v929 = 0xfffffffffffffff2;
                v930 = 152;
                do {
                    *(uint8_t *)(g_1478b2d9e + v929) = *(uint8_t *)(g_1478b2d8f + v929) + v930;
                    v929 = v929 + 1;
                    v930 = v930 - 1;
                } while (v929 != 0);
            }
            v931 = (struct class_1462fadb0 *)sub_144f97130(24);
            if (v931 != NULL) {
                ((struct class_1462fadb0 *)(v931))->ctor_2(0);
            }
            v10->f0x0_64 = (uint64_t)v931;
            v10->f0x8_64 = (uint64_t)&g_1462fa640;
            v10->f0x10_64 = (uint64_t)&g_1478b3a08;
            v932 = strlen(&g_1478b2d90);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 24)), &g_1478b2d90, (uint32_t)v932);
            v10->f0x28_32 = 1;
            v10->f0x2c_16 = 0;
        }
        v933 = self->f0x10_16;
        v934 = self->f0x12_16;
        v935 = (void *)self->f0x8_64;
        if (v933 != v934) {
            v936 = v933;
            v937 = v935;
            v938 = v934;
        } else {
            v939 = (uint64_t)v933 << 3;
            v940 = (uint32_t)v933 + 16;
            v937 = (void *)sub_144d9c140(8, v939 + 128);
            memcpy(v937, v935, v939);
            if (v935 != NULL) {
                sub_144d9c130(((uint64_t)(v935)));
            }
            self->f0x12_16 = v940;
            self->f0x8_64 = (uint64_t)v937;
            v936 = self->f0x10_16;
            v938 = v940;
        }
        v941 = v936 + 1;
        self->f0x10_16 = v941;
        *(ptr_u *)(((char *)(v937)) + ((uint64_t)(uint16_t)v936 << 3)) = v10;
        v942 = (struct s_1428b05e0_37 *)sub_144f97130(48);
        if (v942 == NULL) {
            v943 = v941;
        } else {
            if (*(uint8_t *)g_1478b3136 == 0) {
                *(uint8_t *)g_1478b3136 = 1;
                v944 = 0xffffffffffffffe9;
                do {
                    *(uint8_t *)(g_1478b314e + v944) = (uint8_t)(v944 + 46) ^ *(uint8_t *)(g_1478b3136 + v944);
                    v944 = v944 + 1;
                } while (v944 != 0);
            }
            v945 = (struct class_1462fae50 *)sub_144f97130(24);
            if (v945 != NULL) {
                ((struct class_1462fae50 *)(v945))->ctor();
            }
            v942->f0x0_64 = (uint64_t)v945;
            v942->f0x8_64 = (uint64_t)&g_1462fa65a;
            v942->f0x10_64 = (uint64_t)&g_1478b4048;
            v946 = strlen(&g_1478b3137);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v942)) + 24)), &g_1478b3137, (uint32_t)v946);
            v942->f0x28_32 = 1;
            v942->f0x2c_16 = 0;
            v943 = self->f0x10_16;
            v938 = self->f0x12_16;
        }
        v947 = (void *)self->f0x8_64;
        if ((uint16_t)v943 != v938) {
            v948 = v947;
        } else {
            v948 = (void *)sub_144d9c140(8, ((uint64_t)v938 << 3) + 128);
            memcpy(v948, v947, (uint32_t)v938 << 3);
            if (v947 != NULL) {
                sub_144d9c130(((uint64_t)(v947)));
            }
            self->f0x12_16 = v938 + 16;
            self->f0x8_64 = (uint64_t)v948;
            v943 = self->f0x10_16;
        }
        self->f0x10_16 = v943 + 1;
        *(ptr_u *)(((char *)(v948)) + ((uint64_t)(uint16_t)v943 << 3)) = v942;
        *(uint8_t *)&g_1478b277b = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return;
}

struct class_14630ba00 *class_14630ba00::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14630ba00_vtbl *)((void *)&g_14630ba00));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14630ba00__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146962018));
}

void class_1462fa730::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462fa730_vtbl *)((void *)&g_1462fa730));
    ((struct class_1462fa700 *)((struct class_1462fa700 *)this))->vf1();
    this->vt = ((struct class_1462fa730_vtbl *)((void *)&g_1462fa700));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_1428b7a80(void)
{
    return sub_1428b7a90();
}

int32_t sub_1428b7a90(void)
{
    struct s_142219970_0 *v1;
    uint64_t v2;

    v1 = ((struct s_142219970_0 *)(*(ptr_u *)&g_1478cb808));
    if ((uint8_t)sub_1451e1790(v1) != 0) {
        sub_142219970(v1);
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478cb810 + 64))(v1, 0);
    v2 = VirtualFree(((void *)(*(uint64_u *)&g_1478cb800)), 0, 0x8000);
    if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
        *(uint64_u *)&g_1478cb800 = 0;
        return v2;
    }
    __trap("bp");
}

void sub_1428b7af0(uint64_t a1)
{
    ((struct class_146187fe0 *)((struct class_146187fe0 *)&g_1478cb810))->ctor(a1, 0x1400000);
    *(ptr_u *)&g_1478cb810 = (void *)&g_1465f5420;
    sub_141cf0d60(((struct s_141cf0d60_0 *)(&g_1478cca90)), ((struct class_1465f5420 *)(&g_1478cb810)), 10);
    *(ptr_u *)&g_1478cb810 = (void *)&g_1465f5420;
    return;
}

void sub_1428b7b40(uint32_t a1)
{
    if (a1 == 2) {
        sub_1428b98c0(); return;
    }
    return;
}

void sub_1428b7b50(uint32_t a1)
{
    if (a1 == 8) {
        if ((uint8_t)sub_142894220() != 0) {
            if ((uint32_t)sub_145a635d0(*(uint32_u *)&g_1478cce28) == 1) {
                sub_1428d4ab0(*(uint32_u *)&g_1478cce28);
            }
        }
    } else if (a1 == 2) {
        *(uint32_u *)&g_1478cce28 = 0xffffffff;
        sub_144f1fb10(&g_1478cce30);
    }
    *(uint8_t *)&g_1478cce40 = 0;
    *(uint8_t *)&g_1478cce41 = 0;
    return;
}

__regs_t sub_1428b7bb0(struct s_1428b7bb0_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    int32_t v1;

    if (a1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v1 = a1->f0xc_32;
    if (v1 == 1) {
        return __tailcall(sub_1428b7c10(8));
    }
    if (v1 == 3) {
        return __tailcall(sub_145ebd6f0(1));
    }
    rax = v1;
    return __regs(  rax,   xmm0);
}

uint64_t sub_1428b7be0(void)
{
    uint64_t local_10;

    sub_145206a00(&local_10, 0);
    return local_10;
}

int32_t sub_1428b7c00(void)
{
    return *(uint32_u *)&g_14ab5d010;
}

uint64_t sub_1428b7c10(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct class_1462fb500 *v5;

    v1 = a1;
    sub_1428b7d70();
    if (a1 == 1) {
        v2 = *(ptr_u *)&g_1478b27d8;
        if (v2 != NULL) {
            sub_1415448d0(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 4);
            *(uint64_u *)&g_1478b27d8 = 0;
        }
        v3 = *(ptr_u *)&g_1478b27e0;
        if (v3 != NULL) {
            sub_1415448d0(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 4);
            *(uint64_u *)&g_1478b27e0 = 0;
        }
        v4 = *(ptr_u *)&g_1478b27e8;
        if (v4 != NULL) {
            sub_1415448d0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 4);
            *(uint64_u *)&g_1478b27e8 = 0;
        }
        sub_143da30d0(((struct s_141c99540_0 *)(&g_1478b2860)));
        sub_1428b7e50();
        v5 = ((struct class_1462fb500 *)(*(ptr_u *)&g_1478b2680));
        if (v5 != NULL) {
            v5->vt->vf0(v5, 1);
        }
        *(uint64_u *)&g_1478b2680 = 0;
    } else if (a1 == 8) {
        for (;;) {
            if ((uint8_t)sub_1428b7e40() == 0) break;
            sub_14289a590(0);
            Sleep(16);
        }
        sub_1428b7e50();
    }
    sub_1428b7fe0(a1);
    sub_1428b8010(a1);
    sub_1428b8050(a1);
    sub_1428b8080(a1);
    ((struct class_1462fa930 *)((struct class_1462fa930 *)&g_1478b2488))->vf2(v1);
    ((struct class_1462fa930 *)((struct class_1462fa930 *)&g_1478b24f8))->vf2(v1);
    ((struct class_1462fa930 *)((struct class_1462fa930 *)&g_1478b2568))->vf2(v1);
    ((struct class_1462fa8d0 *)((struct class_1462fa8d0 *)&g_1478b25d8))->vf2(v1);
    return ((struct class_1462fa8d0 *)((struct class_1462fa8d0 *)&g_1478b2628))->vf2(v1);
}

void sub_1428b7d70(void)
{
    uint32_t v1;
    struct s_1428b7d70_32 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ccc80)));
    if (*(uint32_u *)&g_1478ccd68 != 0) {
        v1 = *(uint32_u *)&g_1478ccd64;
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v1 != 23 ? v1 + 1 : 0) << 3))));
        VCALL(v2, 2)(v2);
        v2->f0x8_32 = 2;
        v3 = *(uint32_u *)&g_1478ccd68;
        if (v3 >= 2) {
            v4 = *(uint32_u *)&g_1478ccd64;
            v5 = (uint32_t)v3;
            for (;;) {
                v6 = v4 + v5;
                v7 = (int64_t)v6 * 715827883;
                *(uint32_u *)(*(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v6 - ((uint32_t)(v7 >> 34) + (uint32_t)(v7 >> 63)) * 24) << 3)) + 8) = 2;
                if ((uint32_t)v5 > 2) {
                    v5 = (uint32_t)(v5 - 1);
                } else {
                    break;
                }
            }
        }
    }
    *(uint32_u *)&g_1478ccd68 = 0;
    *(uint64_u *)&g_1478ccd60 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ccc80))); return;
}

int8_t sub_1428b7e40(void)
{
    return *(uint32_u *)&g_149df77c4 - 5 < 2;
}

void sub_1428b7e50(void)
{
    int32_t v1;
    uint8_t local_20[12];
    uint8_t local_14[4];

    v1 = (uint32_t)sub_145a635d0(0) - 2;
    if (__builtin_expect(!!(v1 > 16), 0)) {
        sub_1428d4ab0(0); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        for (;;) {
            if ((uint8_t)sub_1428d4750(0, local_20) != 0) {
                sub_1428d4770(0);
                sub_1428d4ab0(0); return;
            }
            Sleep(10);
        }
        break;
    case 1:
        sub_1428d4770(0);
        sub_1428d4ab0(0); return;
    case 2:
        for (;;) {
            if ((uint8_t)sub_1428d47b0(0, local_20) != 0) {
                sub_1428d47d0(0);
                sub_1428d4ab0(0); return;
            }
            Sleep(10);
        }
        break;
    case 3:
        sub_1428d47d0(0);
        sub_1428d4ab0(0); return;
    case 4:
        for (;;) {
            if ((uint8_t)sub_1428d4970(0, local_14, local_20) != 0) {
                sub_1428d4990(0);
                sub_1428d4ab0(0); return;
            }
            Sleep(10);
        }
        break;
    case 5:
        sub_1428d4990(0);
        sub_1428d4ab0(0); return;
    case 6:
        for (;;) {
            if ((uint8_t)sub_1428d4a70(0) != 0) {
                sub_1428d4a90(0);
                sub_1428d4ab0(0); return;
            }
            Sleep(10);
        }
        break;
    case 7:
        sub_1428d4a90(0);
        sub_1428d4ab0(0); return;
    case 8: case 9:
        for (;;) {
            if ((uint8_t)sub_1428d4810(0, local_20) != 0) {
                sub_1428d4830(0);
                sub_1428d4ab0(0); return;
            }
            Sleep(10);
        }
        break;
    case 10:
        sub_1428d4830(0);
        sub_1428d4ab0(0); return;
    case 11:
        for (;;) {
            if ((uint8_t)sub_1428d4870(0, local_20) != 0) {
                sub_1428d4890(0);
                sub_1428d4ab0(0); return;
            }
            Sleep(10);
        }
        break;
    case 12:
        sub_1428d4890(0);
        sub_1428d4ab0(0); return;
    case 13:
        for (;;) {
            if ((uint8_t)sub_1428d4af0(0, local_20) != 0) {
                sub_1428d4b10(0);
                sub_1428d4ab0(0); return;
            }
            Sleep(10);
        }
        break;
    case 14:
        sub_1428d4b10(0);
        sub_1428d4ab0(0); return;
    case 15:
        for (;;) {
            if ((uint8_t)sub_1428d4b50(0, local_20, local_14) != 0) {
                sub_1428d4b70(0);
                sub_1428d4ab0(0); return;
            }
            Sleep(10);
        }
        break;
    case 16:
        sub_1428d4b70(0);
        sub_1428d4ab0(0); return;
    default:
        __unreachable();
    }
}

void sub_1428b7fe0(uint32_t a1)
{
    if (a1 == 1) {
        sub_142896c30();
        sub_142896bb0();
        *(uint128_u *)&g_1478ccb18 = 0;
        *(uint128_u *)&g_1478ccb50 = 0;
    }
    return;
}

void sub_1428b8010(uint32_t a1)
{
    struct class_1462fa7e8 *v1;

    if (a1 == 8) {
        *(uint32_u *)&g_1478b4878 = 0;
    } else if (a1 == 1) {
        v1 = ((struct class_1462fa7e8 *)(*(ptr_u *)&g_1478b4870));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_1478b4870 = 0;
    }
    return;
}

void sub_1428b8050(uint32_t a1)
{
    struct class_1462fa838 *v1;

    if (a1 == 1) {
        v1 = ((struct class_1462fa838 *)(*(ptr_u *)&g_1478cb6d0));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_1478cb6d0 = 0;
    }
    return;
}

void sub_1428b8080(uint32_t a1)
{
    struct class_1462fa7e8 *v1;

    if (a1 == 1) {
        v1 = ((struct class_1462fa7e8 *)(*(ptr_u *)&g_1478cce20));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_1478cce20 = 0;
    }
    return;
}

int8_t class_1462fb500::vf1()
{
    uint32_t v1, v2, v3, v4, v7, v8, v9;
    uint32_t v5;
    bool v6;
    uint64_t v10;

    v1 = this->f0x10_32;
    if (v1 > 12) {
        return (this->f0x8_32 & 0xfffffffd) == 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_14289a270(2);
        if ((uint8_t)sub_14289a290(0, __noarg, __noarg, __noarg) == 0) goto L_b36;
        this->f0x10_32 = 1;
        break;
    case 1:
        v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289a2b0)(92);
        if (v2 == 2) goto L_b36;
        if (v2 == 0) {
            this->f0x10_32 = 2;
        }
        break;
    case 2:
        if ((uint8_t)sub_14289a2c0(0) != 0) {
            v3 = 3;
        } else {
            this->f0x18_32 = 2;
            v3 = 11;
        }
        this->f0x10_32 = v3;
        break;
    case 3:
        if (*(uint8_t *)&g_1478b28b0 == 0) {
            if (*(uint8_t *)&g_1478b28b1 != 1) goto L_b36;
            this->f0x10_32 = 4;
        }
        break;
    case 4:
        if ((uint8_t)sub_14289a320(4) == 0) goto L_b36;
        this->f0x10_32 = 5;
        break;
    case 5:
        v4 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289a370)(92);
        if (v4 == 2) goto L_b36;
        if (v4 == 0) {
            sub_14289a390(2);
            this->f0x10_32 = 6;
        }
        break;
    case 6:
        v5 = (uint32_t)sub_14289a3b0(2);
        v6 = v5 == 0;
        if (v5 < 0) goto L_b36;
        if (v6) {
            this->f0x10_32 = 8;
        } else {
            this->f0x10_32 = 7;
        }
        break;
    case 7:
        v7 = (uint32_t)sub_14289a3d0(2);
        if (v7 == 2) goto L_b36;
        if (v7 == 0) {
            this->f0x10_32 = 8;
        }
        break;
    case 8:
        v8 = (uint32_t)sub_14289a3f0(2);
        if (v8 == 2) goto L_b36;
        if (v8 == 0) {
            this->f0x10_32 = 9;
        }
        break;
    case 9:
        v9 = (uint32_t)sub_14289a430(2);
        if (v9 == 2) goto L_b36;
        if (v9 == 0) {
            *(uint32_u *)&g_1478b4ac4 = (uint32_t)sub_14289a450(2);
            sub_1428b82d0(0xffffffff, this->f0x14_32);
            this->f0x10_32 = 10;
        }
        break;
    case 10:
        ((__regs_t (*)(FD_ANYARGS))sub_14289a590)(0x146751401,   &v10);
        if ((uint32_t)v10 == 2) goto L_b36;
        if ((uint32_t)v10 == 0) {
            this->f0x18_32 = 1;
            this->f0x10_32 = 11;
        }
        break;
    case 11:
        sub_14289b440(2);
        sub_1458367e0();
        sub_14289b980(2);
        this->f0x10_32 = 12;
        break;
    case 12:
        if (*(uint8_t *)&g_1478b4ab0 == 1) {
            if (this->f0x18_32 != 2) {
                this->f0x8_32 = 0;
            } else {
                this->f0x8_32 = 2;
            }
        }
        break;
    default:
        __unreachable();
    }
    return (this->f0x8_32 & 0xfffffffd) == 0;
L_b36:
    this->f0x18_32 = 2;
    this->f0x10_32 = 11;
    return (this->f0x8_32 & 0xfffffffd) == 0;
}

void sub_1428b82d0(uint64_t a1, uint64_t a2)
{
    struct class_146194cc0 *v1;

    if ((int32_t)a1 <= -1) {
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        if (*(uint8_t *)(v1->vt->vf9(v1, a2)   + 1040) != 1) {
            return;
        }
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!((*(uint32_u *)&g_1478ccd78 | *(uint32_u *)&g_149df77c4) != 0), 0)) {
        return;
    }
    sub_1428b8330(a1, a2); return;
}

void sub_1428b8330(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    *(uint32_u *)&g_1478ccd80 = a2;
    *(uint8_t *)&g_1478ccd7d = 0;
    v1 = a1 >> 31;
    *(uint32_u *)&g_1478ccdb4 = 0;
    *(uint32_u *)&g_1478ccdb8 = 0;
    *(uint8_t *)&g_1478ccd7c = v1;
    *(uint32_u *)&g_14692cf38 = (int32_t)a1 > -1 ? a1 : 15;
    sub_142894210(v1 + 5);
    sub_14289e0e0(*(uint32_u *)&g_14692cf38);
    *(uint32_u *)&g_1478ccd78 = 1;
    return;
}

int8_t sub_1428b8390(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    bool v2, v7, v11, v15;
    uint32_t v3, v5, v12, v16;
    int64_t v4, v6, v8, v9, v10, v13, v14;
    uint64_t local_30;

    do {
        ((__regs_t (*)(FD_ANYARGS))sub_14289e5c0)(a1, a2, a3,   &v1);
        a1 = __clobbered_rcx;
        a2 = __clobbered_rdx;
        a3 = __clobbered_r8;
    } while ((uint32_t)v1 == 1);
    v2 = (uint32_t)v1 == 0;
    v3 = ((uint32_t)*(uint64_u *)&g_1478b29e0 >> 7) & 0xffffff;
    if (v3 != 0) {
        v4 = *(uint64_u *)&g_1478b29e0;
        v5 = v3;
        for (;;) {
            if (__builtin_expect(!!(v4 < 4294967296), 0)) {
                pause();
                v4 = *(uint64_u *)&g_1478b29e0;
            } else {
                v6 = atomic_cas64((uint64_t)&g_1478b29e0, (uint64_t)v4, (uint64_t)(v4 + -4294967296));
                v7 = v4 == v6;
                v8 = v7 ? v4 : v6;
                if (v4 == v8) goto L_b14;
                v4 = v8;
            }
            if (v5 == 1) break;
            v5 = v5 - 1;
        }
    }
    v9 = *(uint64_u *)&g_1478b29e0;
    local_30 = v9;
    for (;;) {
        if (__builtin_expect(!!(v9 > 4294967295), 0)) {
            v10 = atomic_cas64((uint64_t)&g_1478b29e0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
            v11 = v9 == v10;
            v9 = v11 ? v9 : v10;
            if (local_30 == (uint64_t)v9) break;
            local_30 = v9;
        } else {
            if ((uint8_t)sub_140006180(&g_1478b29e0, 1, &local_30) != 0) break;
            v9 = local_30;
        }
    }
L_b14:
    sub_144e9b640(((struct s_140c75480_0 *)(&g_1478b29f0)));
    if (*(uint32_u *)&g_1478b2a10 != 1) {
        v12 = *(uint32_u *)&g_1478b2a08;
        *(uint32_u *)&g_1478b2a08 = v12 + 1;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            *(uint32_u *)&g_1478b2a08 = 0;
        }
        *(uint8_t *)(g_1478b29e8 + *(int32_u *)&g_1478b2a08) = v2;
        *(uint32_u *)&g_1478b2a10 = *(uint32_u *)&g_1478b2a10 + 1;
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b29f0)));
        v13 = *(uint64_u *)&g_1478b2a18;
        local_30 = v13;
        for (;;) {
            if (v13 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1478b2a18, 1, &local_30) != 0) break;
                v13 = local_30;
            } else {
                v14 = atomic_cas64((uint64_t)&g_1478b2a18, (uint64_t)v13, (uint64_t)(v13 + 4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
                if (local_30 == (uint64_t)v13) break;
                local_30 = v13;
            }
        }
    } else {
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b29f0)));
    }
    v16 = atomic_add32((uint64_t)&g_1478b2a20, 0xffffffff);
    if (v16 == 0x80000001) {
        SetEvent(((void *)(*(uint64_u *)&g_1478b2a28)));
    }
    return 1;
}

int8_t sub_1428b8550(struct s_1428b8550_0 *a1)
{
    uint32_t v1, v3, v10, v14;
    int64_t v2, v4, v6, v7, v8, v11, v12;
    bool v5, v9, v13;
    uint64_t local_28;

    sub_14289a270(a1->f0x18_32);
    v1 = ((uint32_t)*(uint64_u *)&g_1478b4a60 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1478b4a60;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_1478b4a60;
            } else {
                v4 = atomic_cas64((uint64_t)&g_1478b4a60, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b12;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_1478b4a60;
    local_28 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_1478b4a60, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_28 == (uint64_t)v7) break;
            local_28 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_1478b4a60, 1, &local_28) != 0) break;
            v7 = local_28;
        }
    }
L_b12:
    sub_144e9b640(((struct s_140c75480_0 *)(&g_1478b4a70)));
    if (*(uint32_u *)&g_1478b4a90 != 1) {
        v10 = *(uint32_u *)&g_1478b4a88;
        *(uint32_u *)&g_1478b4a88 = v10 + 1;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            *(uint32_u *)&g_1478b4a88 = 0;
        }
        *(uint8_t *)(g_1478b4a68 + *(int32_u *)&g_1478b4a88) = 1;
        *(uint32_u *)&g_1478b4a90 = *(uint32_u *)&g_1478b4a90 + 1;
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b4a70)));
        v11 = *(uint64_u *)&g_1478b4a98;
        local_28 = v11;
        for (;;) {
            if (v11 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1478b4a98, 1, &local_28) != 0) break;
                v11 = local_28;
            } else {
                v12 = atomic_cas64((uint64_t)&g_1478b4a98, (uint64_t)v11, (uint64_t)(v11 + 4294967296));
                v13 = v11 == v12;
                v11 = v13 ? v11 : v12;
                if (local_28 == (uint64_t)v11) break;
                local_28 = v11;
            }
        }
    } else {
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b4a70)));
    }
    v14 = atomic_add32((uint64_t)&g_1478b4aa0, 0xffffffff);
    if (v14 == 0x80000001) {
        SetEvent(((void *)(*(uint64_u *)&g_1478b4aa8)));
    }
    return 1;
}

int8_t sub_1428b8700(struct s_1428b8700_0 *a1)
{
    struct s_1428b8700_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v12, v13, v14, v19;
    int64_t v4, v6, v8, v9, v10, v16, v17;
    bool v7, v11, v18;
    uint64_t v15;
    uint8_t local_40[16];

    v1 = (struct s_1428b8700_32 *)a1->f0x18_64;
    if (v1 == NULL || v1->f0x8_32 - 2 > 2) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1428b88f0(v1);
    }
    v3 = ((uint32_t)*(uint64_u *)&g_1478b2960 >> 7) & 0xffffff;
    if (v3 != 0) {
        v4 = *(uint64_u *)&g_1478b2960;
        v5 = v3;
        for (;;) {
            if (__builtin_expect(!!(v4 < 4294967296), 0)) {
                pause();
                v4 = *(uint64_u *)&g_1478b2960;
            } else {
                v6 = atomic_cas64((uint64_t)&g_1478b2960, (uint64_t)v4, (uint64_t)(v4 + -4294967296));
                v7 = v4 == v6;
                v8 = v7 ? v4 : v6;
                if (v4 == v8) goto L_b16;
                v4 = v8;
            }
            if (v5 == 1) break;
            v5 = v5 - 1;
        }
    }
    v9 = *(uint64_u *)&g_1478b2960;
    *(uint64_u *)local_40 = v9;
    for (;;) {
        if (__builtin_expect(!!(v9 > 4294967295), 0)) {
            v10 = atomic_cas64((uint64_t)&g_1478b2960, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
            v11 = v9 == v10;
            v9 = v11 ? v9 : v10;
            if (*(uint64_u *)local_40 == (uint64_t)v9) break;
            *(uint64_u *)local_40 = v9;
        } else {
            if ((uint8_t)sub_140006180(&g_1478b2960, 1, local_40) != 0) break;
            v9 = *(uint64_u *)local_40;
        }
    }
L_b16:
    sub_144e9b640(((struct s_140c75480_0 *)(&g_1478b2978)));
    if (*(uint32_u *)&g_1478b2998 != 1) {
        v12 = *(uint32_u *)&g_1478b2990;
        *(uint32_u *)&g_1478b2990 = v12 + 1;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            *(uint32_u *)&g_1478b2990 = 0;
        }
        v13 = *(uint32_u *)&local_40[9];
        v14 = *(uint32_u *)&local_40[12];
        v15 = (int64_t)*(int32_u *)&g_1478b2990 << 4;
        *(ptr_u *)(g_1478b2968 + v15) = v1;
        *(uint8_t *)(g_1478b2970 + v15) = v2;
        *(uint32_u *)(g_1478b2971 + v15) = v13;
        *(uint32_u *)(g_1478b2974 + v15) = v14;
        *(uint32_u *)&g_1478b2998 = *(uint32_u *)&g_1478b2998 + 1;
        ((void (*)(FD_ANYARGS))sub_144e9b630)(&g_1478b2978, (uint8_t)v13, (uint8_t)v14);
        v16 = *(uint64_u *)&g_1478b29a0;
        *(uint64_u *)local_40 = v16;
        for (;;) {
            if (v16 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1478b29a0, 1, local_40) != 0) break;
                v16 = *(uint64_u *)local_40;
            } else {
                v17 = atomic_cas64((uint64_t)&g_1478b29a0, (uint64_t)v16, (uint64_t)(v16 + 4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
                if (*(uint64_u *)local_40 == (uint64_t)v16) break;
                *(uint64_u *)local_40 = v16;
            }
        }
    } else {
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b2978)));
    }
    v19 = atomic_add32((uint64_t)&g_1478b29a8, 0xffffffff);
    if (v19 == 0x80000001) {
        SetEvent(((void *)(*(uint64_u *)&g_1478b29b0)));
    }
    return 1;
}

uint64_t sub_1428b88f0(struct s_1428b88f0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (void *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1459eb1a0(a1->f0x8_32);
    v3 = a1->f0x18_32;
    v4 = v3 > (uint32_t)v2 ? (uint32_t)v2 : 0;
    return VCALL(v1, 3)(v1, v4 + a1->f0x40_64, v3 - v4, a1);
}

int8_t sub_1428b8940(struct s_1428b8940_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v11, v15;
    int64_t v3, v5, v7, v8, v9, v12, v13;
    bool v6, v10, v14;
    uint64_t local_28;

    v1 = a1->f0x18_8;
    if (*(uint32_u *)(sub_140203e00() + 20) != 0) {
        sub_14332ee00(((struct class_1463f1b30 *)(*(uint64_u *)&g_14a922f98)), v1 != 0);
    }
    v2 = ((uint32_t)*(uint64_u *)&g_1478b28e0 >> 7) & 0xffffff;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_1478b28e0;
        v4 = v2;
        for (;;) {
            if (__builtin_expect(!!(v3 < 4294967296), 0)) {
                pause();
                v3 = *(uint64_u *)&g_1478b28e0;
            } else {
                v5 = atomic_cas64((uint64_t)&g_1478b28e0, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
                v6 = v3 == v5;
                v7 = v6 ? v3 : v5;
                if (v3 == v7) goto L_b14;
                v3 = v7;
            }
            if (v4 == 1) break;
            v4 = v4 - 1;
        }
    }
    v8 = *(uint64_u *)&g_1478b28e0;
    local_28 = v8;
    for (;;) {
        if (__builtin_expect(!!(v8 > 4294967295), 0)) {
            v9 = atomic_cas64((uint64_t)&g_1478b28e0, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (local_28 == (uint64_t)v8) break;
            local_28 = v8;
        } else {
            if ((uint8_t)sub_140006180(&g_1478b28e0, 1, &local_28) != 0) break;
            v8 = local_28;
        }
    }
L_b14:
    sub_144e9b640(((struct s_140c75480_0 *)(&g_1478b28f0)));
    if (*(uint32_u *)&g_1478b2910 != 1) {
        v11 = *(uint32_u *)&g_1478b2908;
        *(uint32_u *)&g_1478b2908 = v11 + 1;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            *(uint32_u *)&g_1478b2908 = 0;
        }
        *(uint8_t *)(g_1478b28e8 + *(int32_u *)&g_1478b2908) = 1;
        *(uint32_u *)&g_1478b2910 = *(uint32_u *)&g_1478b2910 + 1;
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b28f0)));
        v12 = *(uint64_u *)&g_1478b2918;
        local_28 = v12;
        for (;;) {
            if (v12 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1478b2918, 1, &local_28) != 0) break;
                v12 = local_28;
            } else {
                v13 = atomic_cas64((uint64_t)&g_1478b2918, (uint64_t)v12, (uint64_t)(v12 + 4294967296));
                v14 = v12 == v13;
                v12 = v14 ? v12 : v13;
                if (local_28 == (uint64_t)v12) break;
                local_28 = v12;
            }
        }
    } else {
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b28f0)));
    }
    v15 = atomic_add32((uint64_t)&g_1478b2920, 0xffffffff);
    if (v15 == 0x80000001) {
        SetEvent(((void *)(*(uint64_u *)&g_1478b2928)));
    }
    return 1;
}

uint64_t class_1462fa7e8::vf1(struct s_1428b8b10_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 == 6) {
        v2 = a2->f0x10_32;
        if (v2 != this->f0x30_32) {
            v1 = v2;
        } else {
            this->f0x34_8 = 0;
            this->f0x30_32 = 0xffffffff;
            v3 = a2->f0x131_8;
            this->f0x35_8 = v3;
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        }
    }
    return v1;
}

int8_t sub_1428b8b50(void)
{
    uint64_t v1;
    uint32_t v2, v4, v11;
    int64_t v3, v5, v7, v8, v9, v12, v13;
    bool v6, v10, v14;
    uint64_t local_30;

    v1 = sub_1428b8cf0();
    v2 = ((uint32_t)*(uint64_u *)&g_1478b2c48 >> 7) & 0xffffff;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_1478b2c48;
        v4 = v2;
        for (;;) {
            if (__builtin_expect(!!(v3 < 4294967296), 0)) {
                pause();
                v3 = *(uint64_u *)&g_1478b2c48;
            } else {
                v5 = atomic_cas64((uint64_t)&g_1478b2c48, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
                v6 = v3 == v5;
                v7 = v6 ? v3 : v5;
                if (v3 == v7) goto L_b12;
                v3 = v7;
            }
            if (v4 == 1) break;
            v4 = v4 - 1;
        }
    }
    v8 = *(uint64_u *)&g_1478b2c48;
    local_30 = v8;
    for (;;) {
        if (__builtin_expect(!!(v8 > 4294967295), 0)) {
            v9 = atomic_cas64((uint64_t)&g_1478b2c48, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (local_30 == (uint64_t)v8) break;
            local_30 = v8;
        } else {
            if ((uint8_t)sub_140006180(&g_1478b2c48, 1, &local_30) != 0) break;
            v8 = local_30;
        }
    }
L_b12:
    sub_144e9b640(((struct s_140c75480_0 *)(&g_1478b2c58)));
    if (*(uint32_u *)&g_1478b2c78 != 1) {
        v11 = *(uint32_u *)&g_1478b2c70;
        *(uint32_u *)&g_1478b2c70 = v11 + 1;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            *(uint32_u *)&g_1478b2c70 = 0;
        }
        *(uint32_u *)(g_1478b2c50 + ((int64_t)*(int32_u *)&g_1478b2c70 << 2)) = v1;
        *(uint32_u *)&g_1478b2c78 = *(uint32_u *)&g_1478b2c78 + 1;
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b2c58)));
        v12 = *(uint64_u *)&g_1478b2c80;
        local_30 = v12;
        for (;;) {
            if (v12 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1478b2c80, 1, &local_30) != 0) {
                    return 1;
                }
                v12 = local_30;
            } else {
                v13 = atomic_cas64((uint64_t)&g_1478b2c80, (uint64_t)v12, (uint64_t)(v12 + 4294967296));
                v14 = v12 == v13;
                v12 = v14 ? v12 : v13;
                if (local_30 == (uint64_t)v12) {
                    return 1;
                }
                local_30 = v12;
            }
        }
    }
    sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b2c58)));
    return 1;
}

int32_t sub_1428b8cf0(void)
{
    void *v1, *v7;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1478b2ca0;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1478b2cb8;
    v3 = sub_14289b5a0(4);
    v4 = (uint32_t)sub_142220330(((struct s_1422203a0_1 *)(sub_14289bd10(4))), v1, (uint32_t)v3, v2);
    if ((int32_t)v4 < 1) {
        v5 = v4;
    } else {
        v6 = (uint32_t)sub_14289b5a0(4);
        if (v4 > v6) {
            v5 = 0;
        } else {
            memset(((void *)(sub_14289bd10(4))), 0, v6);
            v7 = (void *)sub_14289bd10(4);
            memcpy(v7, ((void *)(*(uint64_u *)&g_1478b2ca0)), v4);
            v8 = (uint32_t)sub_1459eb1a0(4) + v4;
            sub_14289b950(4, v8);
            sub_141af2a90(((struct s_141af2a80_0 *)(&g_1478b2c90)));
            v5 = v8;
        }
    }
    return v5;
}

int8_t sub_1428b8dc0(void)
{
    uint64_t v1;
    uint32_t v2, v4, v11;
    int64_t v3, v5, v7, v8, v9, v12, v13;
    bool v6, v10, v14;
    uint64_t local_30;

    v1 = sub_1428b8f60();
    v2 = ((uint32_t)*(uint64_u *)&g_1478ccdd8 >> 7) & 0xffffff;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_1478ccdd8;
        v4 = v2;
        for (;;) {
            if (__builtin_expect(!!(v3 < 4294967296), 0)) {
                pause();
                v3 = *(uint64_u *)&g_1478ccdd8;
            } else {
                v5 = atomic_cas64((uint64_t)&g_1478ccdd8, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
                v6 = v3 == v5;
                v7 = v6 ? v3 : v5;
                if (v3 == v7) goto L_b12;
                v3 = v7;
            }
            if (v4 == 1) break;
            v4 = v4 - 1;
        }
    }
    v8 = *(uint64_u *)&g_1478ccdd8;
    local_30 = v8;
    for (;;) {
        if (__builtin_expect(!!(v8 > 4294967295), 0)) {
            v9 = atomic_cas64((uint64_t)&g_1478ccdd8, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (local_30 == (uint64_t)v8) break;
            local_30 = v8;
        } else {
            if ((uint8_t)sub_140006180(&g_1478ccdd8, 1, &local_30) != 0) break;
            v8 = local_30;
        }
    }
L_b12:
    sub_144e9b640(((struct s_140c75480_0 *)(&g_1478ccde8)));
    if (*(uint32_u *)&g_1478cce08 != 1) {
        v11 = *(uint32_u *)&g_1478cce00;
        *(uint32_u *)&g_1478cce00 = v11 + 1;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            *(uint32_u *)&g_1478cce00 = 0;
        }
        *(uint8_t *)(g_1478ccde0 + *(int32_u *)&g_1478cce00) = v1;
        *(uint32_u *)&g_1478cce08 = *(uint32_u *)&g_1478cce08 + 1;
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478ccde8)));
        v12 = *(uint64_u *)&g_1478cce10;
        local_30 = v12;
        for (;;) {
            if (v12 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1478cce10, 1, &local_30) != 0) {
                    return 1;
                }
                v12 = local_30;
            } else {
                v13 = atomic_cas64((uint64_t)&g_1478cce10, (uint64_t)v12, (uint64_t)(v12 + 4294967296));
                v14 = v12 == v13;
                v12 = v14 ? v12 : v13;
                if (local_30 == (uint64_t)v12) {
                    return 1;
                }
                local_30 = v12;
            }
        }
    }
    sub_144e9b630(((struct s_140c75480_0 *)(&g_1478ccde8)));
    return 1;
}

int32_t sub_1428b8f60(void)
{
    void *v1, *v7;
    uint32_t v2, v3, v5, v6, v8;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1478ccd98;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_1478ccdb0;
        v4 = sub_14289b5a0(2);
        v5 = (uint32_t)sub_142220330(((struct s_1422203a0_1 *)(sub_14289bd10(2))), v1, (uint32_t)v4, v3);
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((int32_t)v5 > 0);
        if (__builtin_expect(!!((int32_t)v5 < 1), 1)) {
            sub_141af2a90(((struct s_141af2a80_0 *)(&g_1478ccd88)));
            return v2;
        }
        if (__builtin_expect(!!(v5 > (uint32_t)sub_1428b9060()), 1)) {
            __trap("bp");
        }
        v6 = (uint32_t)sub_14289b5a0(2);
        if (v5 <= v6) {
            memset(((void *)(sub_14289bd10(2))), 0, v6);
            v7 = (void *)sub_14289bd10(2);
            memcpy(v7, ((void *)(*(uint64_u *)&g_1478ccd98)), v5);
            *(uint32_u *)&g_1478ccdb4 = (uint32_t)sub_14289a450(2);
            v8 = v5 + (uint32_t)sub_1459eb1a0(2);
            *(uint32_u *)&g_1478ccdb8 = v8;
            sub_14289b950(2, v8);
        } else {
            *(uint32_u *)&g_1478ccdb4 = (uint32_t)sub_14289a450(2);
            *(uint32_u *)&g_1478ccdb8 = 0;
        }
        sub_141af2a90(((struct s_141af2a80_0 *)(&g_1478ccd88)));
    }
    return v2;
}

int32_t sub_1428b9060(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_145ebd700(2))) + 40);
    return v1;
}

int8_t sub_1428b9080(struct s_1428b9080_0 *a1)
{
    struct s_1428b9080_33 *v1;
    uint8_t v2, v4;
    struct s_1428b9080_39 *v3;
    uint64_t v5, v6, v8, v10, v12;
    struct s_1428b9080_40 *v7;
    struct s_1428b9080_36 *v9;
    struct s_1428b9080_37 *v11;
    uint32_t v13, v16;
    void *v14, *v15;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = sub_1459ffa30();
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    v9 = (struct s_1428b9080_36 *)a1->f0x18_64;
    if (v9 == NULL) {
        v10 = 0;
        sub_1428b9200(v10);
    } else {
        v11 = (struct s_1428b9080_37 *)v9->f0x10_64;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = a1->f0x20_32;
            if (v13 >= v11->f0x10_16) {
                v12 = 0;
            } else {
                v14 = *(ptr_u *)(v11->f0x8_64 + ((uint64_t)v13 << 3));
                if (v14 == NULL) {
                    v12 = 0;
                } else {
                    v15 = *(ptr_u *)v14;
                    if (v15 == NULL) {
                        v12 = 0;
                    } else {
                        v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 7))(v15);
                        if (__builtin_expect(!!(v16 == 2), 0)) {
                            v12 = 0;
                        } else {
                            if (v16 == 1) {
                                sub_14289c730(v9, v13);
                                goto L_b18;
                            }
                            if (v16 != 0) goto L_b18;
                            v12 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
        sub_1428b9200(v12);
    }
L_b18:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return 1;
}

void sub_1428b9200(uint8_t a1)
{
    uint32_t v1, v3, v10;
    int64_t v2, v4, v6, v7, v8, v11, v12;
    bool v5, v9, v13;
    uint64_t local_30;

    if (__builtin_expect(!!(*(uint32_u *)&g_1478ccc70 != 0), 1)) {
        return;
    }
    v1 = ((uint32_t)*(uint64_u *)&g_1478ccc40 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1478ccc40;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_1478ccc40;
            } else {
                v4 = atomic_cas64((uint64_t)&g_1478ccc40, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b14;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_1478ccc40;
    local_30 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_1478ccc40, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_30 == (uint64_t)v7) break;
            local_30 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_1478ccc40, 1, &local_30) != 0) break;
            v7 = local_30;
        }
    }
L_b14:
    sub_144e9b640(((struct s_140c75480_0 *)(&g_1478ccc50)));
    if (*(uint32_u *)&g_1478ccc70 == 1) {
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478ccc50))); return;
    }
    v10 = *(uint32_u *)&g_1478ccc68;
    *(uint32_u *)&g_1478ccc68 = v10 + 1;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        *(uint32_u *)&g_1478ccc68 = 0;
    }
    *(uint8_t *)(g_1478ccc48 + *(int32_u *)&g_1478ccc68) = a1;
    *(uint32_u *)&g_1478ccc70 = *(uint32_u *)&g_1478ccc70 + 1;
    sub_144e9b630(((struct s_140c75480_0 *)(&g_1478ccc50)));
    v11 = *(uint64_u *)&g_1478ccc78;
    local_30 = v11;
    for (;;) {
        if (v11 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1478ccc78, 1, &local_30) != 0) break;
            v11 = local_30;
        } else {
            v12 = atomic_cas64((uint64_t)&g_1478ccc78, (uint64_t)v11, (uint64_t)(v11 + 4294967296));
            v13 = v11 == v12;
            v11 = v13 ? v11 : v12;
            if (local_30 == (uint64_t)v11) break;
            local_30 = v11;
        }
    }
    return;
}

struct class_1462fa838 *class_1462fa838::deleting_dtor(uint32_t a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_1462fa838::vf1(struct s_1428b93d0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 6) {
        return v1;
    }
    v2 = a2->f0x10_32;
    if (v2 != this->f0x3c_32) {
        return v2;
    }
    this->f0x40_8 = 0;
    this->f0x3c_32 = 0xffffffff;
    v3 = a2->f0x131_8;
    v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    this->f0x41_8 = v3;
    if (v3 == 1) {
        v4 = a2->f0x120_32;
        if (v4 <= this->f0x38_32) {
            v1 = sub_1428b9440(((struct s_142878680_0 *)(this->f0x30_64)), ((void *)(a2->f0x118_64)), v4);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
        }
        this->f0x41_8 = 0;
    }
    return v1;
}

int8_t sub_1428b9440(struct s_1428b9440_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (((a3 + 0xffefffff < 0xfff00000) | (a2 == NULL)) != 0) {
        return 0;
    }
    if (a1->f0x18_64 != 0) {
        sub_142898d40(a1);
    }
    if ((uint8_t)sub_1428b94c0(a1, a3) != 0) {
        v1 = a1->f0x18_64;
        v2 = ((uint64_t)(sub_1428b9510(v1)));
        if (v2 != 0) {
            *(uint32_u *)v2 = a3;
        }
        memcpy(sub_1428982f0(((void *)(v1))), a2, a3);
        return 1;
    }
    return 0;
}

int32_t sub_1428b94c0(struct s_1428b94c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1428b9520(a1, a2 + 4008);
    if ((uint8_t)v1 != 0) {
        a1->f0x0_32 = a2;
        a1->f0x4_64 = 0x10000000c00;
        a1->f0xc_32 = 256;
        sub_1428b9560(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

void *sub_1428b9510(uint64_t a1)
{
    return (void *)(a1 == 0 ? a1 : a1 + 392);
}

int8_t sub_1428b9520(struct s_1428b9520_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x18_64 != 0) {
        sub_142898d40(a1);
    }
    a1->f0x20_8 = 0;
    v1 = ((uint64_t)(sub_141962d10(a2, 1)));
    a1->f0x18_64 = v1;
    return v1 != 0;
}

void sub_1428b9560(struct s_1428b9560_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    uint128_t local_38;

    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return;
    }
    if (a1->f0xc_32 != 0) {
        v4 = v1 + (uint64_t)v2 + 404;
        ((struct class_1462f9aa0 *)((struct class_1462f9aa0 *)a1))->vf2();
        v5 = 368;
        do {
            sub_1428b9730(a1);
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = v1 + 396;
        v7 = v4 + (uint64_t)v3 + 8;
        local_38 = *(uint128_u *)a1;
        v8 = sub_142893ce0(&local_38);
        sub_1428b96d0(a1, (uint32_t)v8);
        sub_1428b96d0(a1, v6);
        sub_1428b96d0(a1, v4);
        sub_1428b96d0(a1, v7);
        sub_1428b96f0(a1, ((void *)("JPEG")));
        sub_1428b96d0(a1, a1->f0x0_32);
        sub_1428b9720(a1, 4);
        sub_1428b9720(a1, a1->f0x0_32);
        sub_1428b96f0(a1, ((void *)("JSON")));
        sub_1428b96d0(a1, a1->f0x4_32);
        sub_1428b9720(a1, a1->f0x4_32);
        sub_1428b96f0(a1, ((void *)("TITL")));
        sub_1428b96d0(a1, a1->f0x8_32);
        sub_1428b9720(a1, a1->f0x8_32);
        sub_1428b96f0(a1, ((void *)("DESC")));
        sub_1428b96d0(a1, a1->f0xc_32);
        sub_1428b9720(a1, a1->f0xc_32);
        sub_1428b96f0(a1, ((void *)("JEND"))); return;
    }
    return;
}

void sub_1428b96d0(struct s_1428b96d0_0 *a1, uint32_t a2)
{
    *(uint32_u *)(a1->f0x18_64 + a1->f0x10_32) = a2;
    a1->f0x10_32 = a1->f0x10_32 + 4;
    return;
}

void sub_1428b96f0(struct s_1428b96f0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x18_64 + a1->f0x10_32;
    *(uint8_t *)v1 = *(uint8_t *)a2;
    *(uint8_t *)(v1 + 1) = *(uint8_t *)(((char *)(a2)) + 1);
    *(uint8_t *)(v1 + 2) = *(uint8_t *)(((char *)(a2)) + 2);
    *(uint8_t *)(v1 + 3) = *(uint8_t *)(((char *)(a2)) + 3);
    a1->f0x10_32 = a1->f0x10_32 + 4;
    return;
}

void sub_1428b9720(struct s_1428b9720_0 *a1, uint32_t a2)
{
    a1->f0x10_32 = a1->f0x10_32 + a2;
    return;
}

void sub_1428b9730(struct s_1428b9730_0 *a1)
{
    *(uint8_t *)(a1->f0x18_64 + a1->f0x10_32) = 0;
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}

uint64_t sub_1428b9740(struct s_1428b9740_0 *a1)
{
    uint64_t v1, v3;
    struct s_1428b9740_32 *v2;
    uint32_t v4;
    bool v5;
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_1423c1ab0(local_18);
    v1 = VCALL(a1, 0)(a1, local_18);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1428b9740_32 *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_142357400(local_14);
        v1 = VCALL(v2, 0)(v2, local_14);
        if ((uint8_t)v1 != 0) {
            v3 = v2->f0x8_64;
            if (v3 == *(uint64_u *)&g_1478ccb10) {
                v4 = v2->f0x10_32;
                v5 = v4 != 0x946f81f8;
                *(uint8_t *)&g_1478ccb42 = (v4 != 0x2c7a6cd3) & v5;
                *(uint8_t *)&g_1478ccb41 = 1;
                ((void (*)(FD_ANYARGS))sub_144ec8b40)(v5);
                v1 = sub_142359a70(((struct s_142358620_0 *)(sub_1453d54b0())), v3);
                *(uint64_u *)&g_1478ccb10 = 0;
            }
        }
    }
    return v1;
}

uint64_t sub_1428b97e0(struct s_1428b97e0_0 *a1)
{
    uint64_t v1;
    struct s_1428b97e0_32 *v2, *v3;
    uint32_t v4;
    uint8_t v5;
    void *v6;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_20);
    v1 = VCALL(a1, 0)(a1, local_20);
    if ((uint8_t)v1 == 0 || a1->f0x20_32 != 0xb841988c) {
        return v1;
    }
    v2 = (struct s_1428b97e0_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return v1;
    }
    sub_14237a0b0(local_1c);
    v1 = VCALL(v2, 0)(v2, local_1c);
    v3 = (struct s_1428b97e0_32 *)a1->f0x18_64;
    if (((v3 != NULL) & (uint8_t)v1) != 1) {
        return v1;
    }
    v4 = v3->f0x8_32;
    if (v4 > 330100850) {
        if (v4 == 563010224) {
            v5 = 0;
        } else {
            if (v4 != 330100851) goto L_1428b9888;
            v5 = 0;
        }
    } else if (v4 == -1740630407) {
        v5 = 1;
    } else {
        if (v4 != -383433433) goto L_1428b9888;
        v5 = 0;
    }
    *(uint8_t *)&g_1478ccb7a = v5;
    *(uint8_t *)&g_1478ccb79 = 1;
L_1428b9888:
    sub_144ec8b40();
    v6 = (void *)sub_1401268f0();
    v1 = sub_14225d290(v6, 7, *(uint32_u *)&g_1478ccb48);
    *(uint32_u *)&g_1478ccb48 = 0;
    return v1;
}

void sub_1428b98c0(void)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v34, v35,
        v37, v39, v41, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114;
    uint8_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v36, v38, v40,
        v42, v44, v46;

    if (*(uint8_t *)g_1478b2d8f == 0) {
        *(uint8_t *)g_1478b2d8f = 1;
        v1 = 0xfffffffffffffff2;
        v2 = 152;
        do {
            *(uint8_t *)(g_1478b2d9e + v1) = *(uint8_t *)(g_1478b2d8f + v1) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3a08)), 300, 300, 1);
    if (*(uint8_t *)g_1478b2dde == 0) {
        *(uint8_t *)g_1478b2dde = 1;
        v3 = 0xfffffffffffffff0;
        v4 = 107;
        do {
            *(uint8_t *)(g_1478b2def + v3) = *(uint8_t *)(g_1478b2dde + v3) + v4;
            v3 = v3 + 1;
            v4 = v4 - 1;
        } while (v3 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3a30)), 700, 700, 1);
    if (*(uint8_t *)g_1478b2e02 == 0) {
        *(uint8_t *)g_1478b2e02 = 1;
        v5 = 0xffffffffffffffed;
        v6 = 125;
        do {
            *(uint8_t *)(g_1478b2e16 + v5) = *(uint8_t *)(g_1478b2e02 + v5) + v6;
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v5 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3a58)), 4040, 4040, 1);
    if (*(uint8_t *)g_1478b2e23 == 0) {
        *(uint8_t *)g_1478b2e23 = 1;
        v7 = 0xfffffffffffffff3;
        v8 = 93;
        do {
            *(uint8_t *)(g_1478b2e31 + v7) = *(uint8_t *)(g_1478b2e23 + v7) + v8;
            v7 = v7 + 1;
            v8 = v8 - 1;
        } while (v7 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3a80)), 0x2a8a, 0x2a8a, 1);
    if (*(uint8_t *)g_1478b2e3e == 0) {
        *(uint8_t *)g_1478b2e3e = 1;
        v9 = 0xfffffffffffffff3;
        v10 = 101;
        do {
            *(uint8_t *)(g_1478b2e4c + v9) = *(uint8_t *)(g_1478b2e3e + v9) + v10;
            v9 = v9 + 1;
            v10 = v10 - 1;
        } while (v9 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3aa8)), 0x2a8a, 0x2a8a, 1);
    if (*(uint8_t *)g_1478b2e59 == 0) {
        *(uint8_t *)g_1478b2e59 = 1;
        v11 = 0xfffffffffffffff3;
        v12 = 41;
        do {
            *(uint8_t *)(g_1478b2e67 + v11) = *(uint8_t *)(g_1478b2e59 + v11) + v12;
            v11 = v11 + 1;
            v12 = v12 - 1;
        } while (v11 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3ad0)), 0x2a8a, 0x2a8a, 1);
    if (*(uint8_t *)g_1478b2e74 == 0) {
        *(uint8_t *)g_1478b2e74 = 1;
        v13 = 0xfffffffffffffff3;
        v14 = 227;
        do {
            *(uint8_t *)(g_1478b2e82 + v13) = *(uint8_t *)(g_1478b2e74 + v13) + v14;
            v13 = v13 + 1;
            v14 = v14 - 1;
        } while (v13 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3af8)), 0x2a8a, 0x2a8a, 1);
    if (*(uint8_t *)g_1478b2e91 == 0) {
        *(uint8_t *)g_1478b2e91 = 1;
        v15 = 0xfffffffffffffff1;
        v16 = 21;
        do {
            *(uint8_t *)(g_1478b2ea1 + v15) = *(uint8_t *)(g_1478b2e91 + v15) + v16;
            v15 = v15 + 1;
            v16 = v16 - 1;
        } while (v15 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3b20)), 0x2a8a, 0x2a8a, 1);
    if (*(uint8_t *)g_1478b2eb0 == 0) {
        *(uint8_t *)g_1478b2eb0 = 1;
        v17 = 0xfffffffffffffff1;
        v18 = 255;
        do {
            *(uint8_t *)(g_1478b2ec0 + v17) = *(uint8_t *)(g_1478b2eb0 + v17) + v18;
            v17 = v17 + 1;
            v18 = v18 - 1;
        } while (v17 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3b48)), 0x2a8a, 0x2a8a, 1);
    if (*(uint8_t *)g_1478b2ecf == 0) {
        *(uint8_t *)g_1478b2ecf = 1;
        v19 = 0xfffffffffffffff1;
        v20 = 56;
        do {
            *(uint8_t *)(g_1478b2edf + v19) = *(uint8_t *)(g_1478b2ecf + v19) + v20;
            v19 = v19 + 1;
            v20 = v20 - 1;
        } while (v19 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3b70)), 0x2a8a, 0x2a8a, 1);
    if (*(uint8_t *)g_1478b2eee == 0) {
        *(uint8_t *)g_1478b2eee = 1;
        v21 = 0xfffffffffffffff1;
        v22 = 192;
        do {
            *(uint8_t *)(g_1478b2efe + v21) = *(uint8_t *)(g_1478b2eee + v21) + v22;
            v21 = v21 + 1;
            v22 = v22 - 1;
        } while (v21 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3b98)), 0x2a8a, 0x2a8a, 1);
    if (*(uint8_t *)g_1478b2f08 == 0) {
        *(uint8_t *)g_1478b2f08 = 1;
        v23 = 0xfffffffffffffff8;
        v24 = 141;
        do {
            *(uint8_t *)(g_1478b2f11 + v23) = *(uint8_t *)(g_1478b2f08 + v23) + v24;
            v23 = v23 + 1;
            v24 = v24 - 1;
        } while (v23 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3bc0)), 1600, 1600, 0);
    if (*(uint8_t *)g_1478b2da7 == 0) {
        *(uint8_t *)g_1478b2da7 = 1;
        v25 = 0xfffffffffffffff7;
        v26 = 160;
        do {
            *(uint8_t *)(g_1478b2db1 + v25) = *(uint8_t *)(g_1478b2da7 + v25) + v26;
            v25 = v25 + 1;
            v26 = v26 - 1;
        } while (v25 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3be8)), 0x81b0, 0x81b0, 1);
    if (*(uint8_t *)g_1478b2f1b == 0) {
        *(uint8_t *)g_1478b2f1b = 1;
        v27 = 0xfffffffffffffff6;
        v28 = 150;
        do {
            *(uint8_t *)(g_1478b2f26 + v27) = *(uint8_t *)(g_1478b2f1b + v27) + v28;
            v27 = v27 + 1;
            v28 = v28 - 1;
        } while (v27 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3c10)), 0x6d60, 0x6d60, 0);
    if (*(uint8_t *)g_1478b2f3c == 0) {
        *(uint8_t *)g_1478b2f3c = 1;
        v29 = 0xffffffffffffffea;
        v30 = 88;
        do {
            *(uint8_t *)(g_1478b2f53 + v29) = *(uint8_t *)(g_1478b2f3c + v29) + v30;
            v29 = v29 + 1;
            v30 = v30 - 1;
        } while (v29 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3c38)), 6000, 6000, 0);
    if (*(uint8_t *)g_1478b2f5d == 0) {
        *(uint8_t *)g_1478b2f5d = 1;
        v31 = 0xfffffffffffffff6;
        v32 = 106;
        do {
            *(uint8_t *)(g_1478b2f68 + v31) = *(uint8_t *)(g_1478b2f5d + v31) + v32;
            v31 = v31 + 1;
            v32 = v32 - 1;
        } while (v31 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3c60)), 0x9c40, 0x9c40, 0);
    if (*(uint8_t *)g_1478b30be == 0) {
        *(uint8_t *)g_1478b30be = 1;
        v33 = 0xfffffffffffffffa;
        do {
            *(uint8_t *)(g_1478b30c5 + v33) = (uint8_t)(v33 + 78) ^ *(uint8_t *)(g_1478b30be + v33);
            v33 = v33 + 1;
        } while (v33 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3c88)), 0xa410, 0xa410, 1);
    if (*(uint8_t *)g_1478b30d0 == 0) {
        *(uint8_t *)g_1478b30d0 = 1;
        v34 = 0xfffffffffffffff8;
        do {
            *(uint8_t *)(g_1478b30d9 + v34) = (uint8_t)(v34 - 66) ^ *(uint8_t *)(g_1478b30d0 + v34);
            v34 = v34 + 1;
        } while (v34 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3cb0)), 0xa410, 0xa410, 1);
    if (*(uint8_t *)g_1478b2f73 == 0) {
        *(uint8_t *)g_1478b2f73 = 1;
        v35 = 0xfffffffffffffff5;
        v36 = 114;
        do {
            *(uint8_t *)(g_1478b2f7f + v35) = *(uint8_t *)(g_1478b2f73 + v35) + v36;
            v35 = v35 + 1;
            v36 = v36 - 1;
        } while (v35 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3cd8)), 260, 260, 1);
    if (*(uint8_t *)g_1478b2f8d == 0) {
        *(uint8_t *)g_1478b2f8d = 1;
        v37 = 0xfffffffffffffff2;
        v38 = 90;
        do {
            *(uint8_t *)(g_1478b2f9c + v37) = *(uint8_t *)(g_1478b2f8d + v37) + v38;
            v37 = v37 + 1;
            v38 = v38 - 1;
        } while (v37 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3d00)), 0x5208, 0x5208, 1);
    if (*(uint8_t *)g_1478b2dbf == 0) {
        *(uint8_t *)g_1478b2dbf = 1;
        v39 = 0xfffffffffffffff2;
        v40 = 186;
        do {
            *(uint8_t *)(g_1478b2dce + v39) = *(uint8_t *)(g_1478b2dbf + v39) + v40;
            v39 = v39 + 1;
            v40 = v40 - 1;
        } while (v39 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3d28)), 0x80e8, 0x80e8, 1);
    if (*(uint8_t *)g_1478b2fa8 == 0) {
        *(uint8_t *)g_1478b2fa8 = 1;
        v41 = 0xfffffffffffffff8;
        v42 = 11;
        do {
            *(uint8_t *)(g_1478b2fb1 + v41) = *(uint8_t *)(g_1478b2fa8 + v41) + v42;
            v41 = v41 + 1;
            v42 = v42 - 1;
        } while (v41 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3d50)), 340, 340, 1);
    if (*(uint8_t *)g_1478b2fba == 0) {
        *(uint8_t *)g_1478b2fba = 1;
        v43 = 0xfffffffffffffff7;
        v44 = 197;
        do {
            *(uint8_t *)(g_1478b2fc4 + v43) = *(uint8_t *)(g_1478b2fba + v43) + v44;
            v43 = v43 + 1;
            v44 = v44 - 1;
        } while (v43 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3d78)), 0x2710, 0x2710, 1);
    if (*(uint8_t *)g_1478b2fd8 == 0) {
        *(uint8_t *)g_1478b2fd8 = 1;
        v45 = 0xffffffffffffffec;
        v46 = 24;
        do {
            *(uint8_t *)(g_1478b2fed + v45) = *(uint8_t *)(g_1478b2fd8 + v45) + v46;
            v45 = v45 + 1;
            v46 = v46 - 1;
        } while (v45 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3da0)), 0x4000, 0x4000, 1);
    if (*(uint8_t *)g_1478b2ff4 == 0) {
        *(uint8_t *)g_1478b2ff4 = 1;
        v47 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(g_1478b2ffc + v47) = (uint8_t)(v47 - 77) ^ *(uint8_t *)(g_1478b2ff4 + v47);
            v47 = v47 + 1;
        } while (v47 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3dc8)), 290, 290, 1);
    if (*(uint8_t *)g_1478b31f3 == 0) {
        *(uint8_t *)g_1478b31f3 = 1;
        v48 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(g_1478b31fb + v48) = (uint8_t)(v48 + 65) ^ *(uint8_t *)(g_1478b31f3 + v48);
            v48 = v48 + 1;
        } while (v48 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b40c0)), 1040, 1040, 1);
    if (*(uint8_t *)g_1478b3007 == 0) {
        *(uint8_t *)g_1478b3007 = 1;
        v49 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1478b3013 + v49) = (uint8_t)(v49 - 124) ^ *(uint8_t *)(g_1478b3007 + v49);
            v49 = v49 + 1;
        } while (v49 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3df0)), 1000, 1000, 0);
    if (*(uint8_t *)g_1478b301e == 0) {
        *(uint8_t *)g_1478b301e = 1;
        v50 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1478b302a + v50) = (uint8_t)(v50 + 97) ^ *(uint8_t *)(g_1478b301e + v50);
            v50 = v50 + 1;
        } while (v50 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3e18)), 0x4e20, 0x4e20, 0);
    if (*(uint8_t *)g_1478b3037 == 0) {
        *(uint8_t *)g_1478b3037 = 1;
        v51 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1478b3045 + v51) = (uint8_t)(v51 - 43) ^ *(uint8_t *)(g_1478b3037 + v51);
            v51 = v51 + 1;
        } while (v51 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3e40)), 0xed80, 0xed80, 1);
    if (*(uint8_t *)g_1478b3054 == 0) {
        *(uint8_t *)g_1478b3054 = 1;
        v52 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1478b3064 + v52) = (uint8_t)(v52 + 34) ^ *(uint8_t *)(g_1478b3054 + v52);
            v52 = v52 + 1;
        } while (v52 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3e68)), 0xed80, 0xed80, 1);
    if (*(uint8_t *)g_1478b306e == 0) {
        *(uint8_t *)g_1478b306e = 1;
        v53 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1478b3079 + v53) = (uint8_t)(v53 - 23) ^ *(uint8_t *)(g_1478b306e + v53);
            v53 = v53 + 1;
        } while (v53 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3e90)), 0x35b60, 0x35b60, 0);
    if (*(uint8_t *)g_1478b3085 == 0) {
        *(uint8_t *)g_1478b3085 = 1;
        v54 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3092 + v54) = (uint8_t)(v54 + 84) ^ *(uint8_t *)(g_1478b3085 + v54);
            v54 = v54 + 1;
        } while (v54 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3eb8)), 0x35b60, 0x35b60, 0);
    if (*(uint8_t *)g_1478b309e == 0) {
        *(uint8_t *)g_1478b309e = 1;
        v55 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b30ab + v55) = (uint8_t)(v55 - 17) ^ *(uint8_t *)(g_1478b309e + v55);
            v55 = v55 + 1;
        } while (v55 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3ee0)), 0x17890, 0x17890, 0);
    if (*(uint8_t *)g_1478b30b1 == 0) {
        *(uint8_t *)g_1478b30b1 = 1;
        v56 = 0xfffffffffffffffa;
        do {
            *(uint8_t *)(g_1478b30b8 + v56) = (uint8_t)(v56 - 34) ^ *(uint8_t *)(g_1478b30b1 + v56);
            v56 = v56 + 1;
        } while (v56 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3f08)), 8084, 8084, 0);
    if (*(uint8_t *)g_1478b30fa == 0) {
        *(uint8_t *)g_1478b30fa = 1;
        v57 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_1478b3104 + v57) = (uint8_t)(v57 + 23) ^ *(uint8_t *)(g_1478b30fa + v57);
            v57 = v57 + 1;
        } while (v57 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3ff8)), 470, 470, 0);
    if (*(uint8_t *)g_1478b30e8 == 0) {
        *(uint8_t *)g_1478b30e8 = 1;
        v58 = 0xfffffffffffffff8;
        do {
            *(uint8_t *)(g_1478b30f1 + v58) = (uint8_t)(v58 + 73) ^ *(uint8_t *)(g_1478b30e8 + v58);
            v58 = v58 + 1;
        } while (v58 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3f30)), 1630, 1630, 0);
    if (*(uint8_t *)g_1478b3171 == 0) {
        *(uint8_t *)g_1478b3171 = 1;
        v59 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1478b317c + v59) = (uint8_t)(v59 + 22) ^ *(uint8_t *)(g_1478b3171 + v59);
            v59 = v59 + 1;
        } while (v59 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3f58)), 1000, 1000, 0);
    if (*(uint8_t *)g_1478b3188 == 0) {
        *(uint8_t *)g_1478b3188 = 1;
        v60 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3195 + v60) = (uint8_t)(v60 - 27) ^ *(uint8_t *)(g_1478b3188 + v60);
            v60 = v60 + 1;
        } while (v60 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3f80)), 0x3e80, 0x3e80, 0);
    if (*(uint8_t *)g_1478b31a3 == 0) {
        *(uint8_t *)g_1478b31a3 = 1;
        v61 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1478b31b2 + v61) = (uint8_t)(v61 + 122) ^ *(uint8_t *)(g_1478b31a3 + v61);
            v61 = v61 + 1;
        } while (v61 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3fa8)), 0x3e80, 0x3e80, 0);
    if (*(uint8_t *)g_1478b3111 == 0) {
        *(uint8_t *)g_1478b3111 = 1;
        v62 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1478b311f + v62) = (uint8_t)(v62 - 111) ^ *(uint8_t *)(g_1478b3111 + v62);
            v62 = v62 + 1;
        } while (v62 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4020)), 1630, 1630, 0);
    if (*(uint8_t *)g_1478b3136 == 0) {
        *(uint8_t *)g_1478b3136 = 1;
        v63 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_1478b314e + v63) = (uint8_t)(v63 + 46) ^ *(uint8_t *)(g_1478b3136 + v63);
            v63 = v63 + 1;
        } while (v63 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4048)), 1630, 1630, 0);
    if (*(uint8_t *)g_1478b315a == 0) {
        *(uint8_t *)g_1478b315a = 1;
        v64 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3167 + v64) = (uint8_t)(v64 - 84) ^ *(uint8_t *)(g_1478b315a + v64);
            v64 = v64 + 1;
        } while (v64 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4070)), 1800, 1800, 0);
    if (*(uint8_t *)g_1478b31df == 0) {
        *(uint8_t *)g_1478b31df = 1;
        v65 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b31ec + v65) = (uint8_t)(v65 - 42) ^ *(uint8_t *)(g_1478b31df + v65);
            v65 = v65 + 1;
        } while (v65 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4098)), 2500, 2500, 0);
    if (*(uint8_t *)g_1478b31c2 == 0) {
        *(uint8_t *)g_1478b31c2 = 1;
        v66 = 0xfffffffffffffff0;
        do {
            *(uint8_t *)(g_1478b31d3 + v66) = (uint8_t)(v66 - 19) ^ *(uint8_t *)(g_1478b31c2 + v66);
            v66 = v66 + 1;
        } while (v66 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b3fd0)), 1400, 1400, 0);
    if (*(uint8_t *)g_1478b320c == 0) {
        *(uint8_t *)g_1478b320c = 1;
        v67 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1478b321e + v67) = (uint8_t)(v67 - 72) ^ *(uint8_t *)(g_1478b320c + v67);
            v67 = v67 + 1;
        } while (v67 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b40e8)), 0x53fc, 0x53fc, 0);
    if (*(uint8_t *)g_1478b322a == 0) {
        *(uint8_t *)g_1478b322a = 1;
        v68 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3237 + v68) = (uint8_t)(v68 + 80) ^ *(uint8_t *)(g_1478b322a + v68);
            v68 = v68 + 1;
        } while (v68 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4138)), 148, 148, 0);
    if (*(uint8_t *)g_1478b324c == 0) {
        *(uint8_t *)g_1478b324c = 1;
        v69 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1478b3262 + v69) = (uint8_t)(v69 + 29) ^ *(uint8_t *)(g_1478b324c + v69);
            v69 = v69 + 1;
        } while (v69 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4160)), 64, 64, 0);
    if (*(uint8_t *)g_1478b326d == 0) {
        *(uint8_t *)g_1478b326d = 1;
        v70 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1478b3279 + v70) = (uint8_t)(v70 - 77) ^ *(uint8_t *)(g_1478b326d + v70);
            v70 = v70 + 1;
        } while (v70 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4188)), 0x27100, 0x27100, 1);
    if (*(uint8_t *)g_1478b328b == 0) {
        *(uint8_t *)g_1478b328b = 1;
        v71 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b329e + v71) = (uint8_t)(v71 + 35) ^ *(uint8_t *)(g_1478b328b + v71);
            v71 = v71 + 1;
        } while (v71 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b41b0)), 300, 300, 1);
    if (*(uint8_t *)g_1478b32b5 == 0) {
        *(uint8_t *)g_1478b32b5 = 1;
        v72 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_1478b32cd + v72) = (uint8_t)(v72 - 103) ^ *(uint8_t *)(g_1478b32b5 + v72);
            v72 = v72 + 1;
        } while (v72 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b41d8)), 700, 700, 1);
    if (*(uint8_t *)g_1478b32db == 0) {
        *(uint8_t *)g_1478b32db = 1;
        v73 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1478b32ea + v73) = (uint8_t)(v73 + 123) ^ *(uint8_t *)(g_1478b32db + v73);
            v73 = v73 + 1;
        } while (v73 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4200)), 0x4e20, 0x4e20, 1);
    if (*(uint8_t *)g_1478b32fc == 0) {
        *(uint8_t *)g_1478b32fc = 1;
        v74 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b330f + v74) = (uint8_t)(v74 + 78) ^ *(uint8_t *)(g_1478b32fc + v74);
            v74 = v74 + 1;
        } while (v74 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4228)), 0x41eb0, 0x41eb0, 1);
    if (*(uint8_t *)g_1478b3321 == 0) {
        *(uint8_t *)g_1478b3321 = 1;
        v75 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b3334 + v75) = (uint8_t)(v75 - 119) ^ *(uint8_t *)(g_1478b3321 + v75);
            v75 = v75 + 1;
        } while (v75 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4250)), 0x493e0, 0x493e0, 1);
    if (*(uint8_t *)g_1478b3349 == 0) {
        *(uint8_t *)g_1478b3349 = 1;
        v76 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1478b335f + v76) = (uint8_t)(v76 + 68) ^ *(uint8_t *)(g_1478b3349 + v76);
            v76 = v76 + 1;
        } while (v76 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4278)), 400, 400, 1);
    if (*(uint8_t *)g_1478b3372 == 0) {
        *(uint8_t *)g_1478b3372 = 1;
        v77 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(g_1478b3386 + v77) = (uint8_t)(v77 + 4) ^ *(uint8_t *)(g_1478b3372 + v77);
            v77 = v77 + 1;
        } while (v77 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b42a0)), 0x3a98, 0x3a98, 1);
    if (*(uint8_t *)g_1478b33a4 == 0) {
        *(uint8_t *)g_1478b33a4 = 1;
        v78 = 0xffffffffffffffe2;
        do {
            *(uint8_t *)(g_1478b33c3 + v78) = (uint8_t)(v78 - 79) ^ *(uint8_t *)(g_1478b33a4 + v78);
            v78 = v78 + 1;
        } while (v78 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b42c8)), 1400, 1400, 1);
    if (*(uint8_t *)g_1478b33db == 0) {
        *(uint8_t *)g_1478b33db = 1;
        v79 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(g_1478b33f4 + v79) = (uint8_t)(v79 - 76) ^ *(uint8_t *)(g_1478b33db + v79);
            v79 = v79 + 1;
        } while (v79 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b42f0)), 1600, 1600, 1);
    if (*(uint8_t *)g_1478b340a == 0) {
        *(uint8_t *)g_1478b340a = 1;
        v80 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(g_1478b3421 + v80) = (uint8_t)(v80 + 36) ^ *(uint8_t *)(g_1478b340a + v80);
            v80 = v80 + 1;
        } while (v80 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4318)), 1000, 1000, 1);
    if (*(uint8_t *)g_1478b342d == 0) {
        *(uint8_t *)g_1478b342d = 1;
        v81 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b343a + v81) = (uint8_t)(v81 + 100) ^ *(uint8_t *)(g_1478b342d + v81);
            v81 = v81 + 1;
        } while (v81 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4340)), 1200, 1200, 1);
    if (*(uint8_t *)g_1478b344b == 0) {
        *(uint8_t *)g_1478b344b = 1;
        v82 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1478b345d + v82) = (uint8_t)(v82 + 98) ^ *(uint8_t *)(g_1478b344b + v82);
            v82 = v82 + 1;
        } while (v82 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4368)), 2000, 2000, 1);
    if (*(uint8_t *)g_1478b3469 == 0) {
        *(uint8_t *)g_1478b3469 = 1;
        v83 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3476 + v83) = (uint8_t)(v83 + 109) ^ *(uint8_t *)(g_1478b3469 + v83);
            v83 = v83 + 1;
        } while (v83 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4390)), 1500, 1500, 1);
    if (*(uint8_t *)g_1478b3484 == 0) {
        *(uint8_t *)g_1478b3484 = 1;
        v84 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1478b3493 + v84) = (uint8_t)(v84 + 11) ^ *(uint8_t *)(g_1478b3484 + v84);
            v84 = v84 + 1;
        } while (v84 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b43b8)), 1000, 1000, 1);
    if (*(uint8_t *)g_1478b34ab == 0) {
        *(uint8_t *)g_1478b34ab = 1;
        v85 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(g_1478b34c4 + v85) = (uint8_t)(v85 + 80) ^ *(uint8_t *)(g_1478b34ab + v85);
            v85 = v85 + 1;
        } while (v85 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b43e0)), 2500, 2500, 1);
    if (*(uint8_t *)g_1478b34da == 0) {
        *(uint8_t *)g_1478b34da = 1;
        v86 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(g_1478b34f1 + v86) = (uint8_t)(v86 - 92) ^ *(uint8_t *)(g_1478b34da + v86);
            v86 = v86 + 1;
        } while (v86 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4408)), 1800, 1800, 1);
    if (*(uint8_t *)g_1478b3503 == 0) {
        *(uint8_t *)g_1478b3503 = 1;
        v87 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b3516 + v87) = (uint8_t)(v87 + 83) ^ *(uint8_t *)(g_1478b3503 + v87);
            v87 = v87 + 1;
        } while (v87 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4430)), 1800, 1800, 1);
    if (*(uint8_t *)g_1478b352e == 0) {
        *(uint8_t *)g_1478b352e = 1;
        v88 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(g_1478b3547 + v88) = (uint8_t)(v88 - 53) ^ *(uint8_t *)(g_1478b352e + v88);
            v88 = v88 + 1;
        } while (v88 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4458)), 1200, 1200, 1);
    if (*(uint8_t *)g_1478b3560 == 0) {
        *(uint8_t *)g_1478b3560 = 1;
        v89 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(g_1478b357a + v89) = (uint8_t)(v89 + 65) ^ *(uint8_t *)(g_1478b3560 + v89);
            v89 = v89 + 1;
        } while (v89 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4480)), 700, 700, 1);
    if (*(uint8_t *)g_1478b358a == 0) {
        *(uint8_t *)g_1478b358a = 1;
        v90 = 0xfffffffffffffff0;
        do {
            *(uint8_t *)(g_1478b359b + v90) = (uint8_t)(v90 - 38) ^ *(uint8_t *)(g_1478b358a + v90);
            v90 = v90 + 1;
        } while (v90 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b44a8)), 2600, 2600, 1);
    if (*(uint8_t *)g_1478b35b2 == 0) {
        *(uint8_t *)g_1478b35b2 = 1;
        v91 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_1478b35ca + v91) = (uint8_t)(v91 + 115) ^ *(uint8_t *)(g_1478b35b2 + v91);
            v91 = v91 + 1;
        } while (v91 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b44d0)), 0x7530, 0x7530, 1);
    if (*(uint8_t *)g_1478b35e3 == 0) {
        *(uint8_t *)g_1478b35e3 = 1;
        v92 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(g_1478b35fd + v92) = (uint8_t)(v92 - 1) ^ *(uint8_t *)(g_1478b35e3 + v92);
            v92 = v92 + 1;
        } while (v92 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b44f8)), 1500, 1500, 1);
    if (*(uint8_t *)g_1478b3609 == 0) {
        *(uint8_t *)g_1478b3609 = 1;
        v93 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3616 + v93) = (uint8_t)(v93 + 94) ^ *(uint8_t *)(g_1478b3609 + v93);
            v93 = v93 + 1;
        } while (v93 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4520)), 1500, 1500, 1);
    if (*(uint8_t *)g_1478b3620 == 0) {
        *(uint8_t *)g_1478b3620 = 1;
        v94 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1478b362b + v94) = (uint8_t)(v94 + 110) ^ *(uint8_t *)(g_1478b3620 + v94);
            v94 = v94 + 1;
        } while (v94 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4548)), 600, 600, 1);
    if (*(uint8_t *)g_1478b363e == 0) {
        *(uint8_t *)g_1478b363e = 1;
        v95 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(g_1478b3652 + v95) = (uint8_t)(v95 - 104) ^ *(uint8_t *)(g_1478b363e + v95);
            v95 = v95 + 1;
        } while (v95 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4570)), 600, 600, 1);
    if (*(uint8_t *)g_1478b3670 == 0) {
        *(uint8_t *)g_1478b3670 = 1;
        v96 = 0xffffffffffffffe2;
        do {
            *(uint8_t *)(g_1478b368f + v96) = (uint8_t)(v96 + 47) ^ *(uint8_t *)(g_1478b3670 + v96);
            v96 = v96 + 1;
        } while (v96 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4598)), 600, 600, 1);
    if (*(uint8_t *)g_1478b36a4 == 0) {
        *(uint8_t *)g_1478b36a4 = 1;
        v97 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1478b36ba + v97) = (uint8_t)(v97 + 37) ^ *(uint8_t *)(g_1478b36a4 + v97);
            v97 = v97 + 1;
        } while (v97 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b45c0)), 0x2710, 0x2710, 1);
    if (__builtin_expect(!!(*(uint8_t *)g_1478b36d9 == 0), 1)) {
        *(uint8_t *)g_1478b36d9 = 1;
        v98 = 0xffffffffffffffe1;
        do {
            *(uint8_t *)(g_1478b36f9 + v98) = (uint8_t)(v98 - 98) ^ *(uint8_t *)(g_1478b36d9 + v98);
            v98 = v98 + 1;
        } while (v98 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b45e8)), 200, 200, 1);
    if (*(uint8_t *)&g_1478b3711 == 0) {
        *(uint8_t *)&g_1478b3711 = 1;
        v99 = 25;
        do {
            *(uint8_t *)(g_1478b36f9 + v99) = *(uint8_t *)(g_1478b36e0 + v99) ^ (uint8_t)v99;
            v99 = v99 + 1;
        } while (v99 != 49);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4610)), 300, 300, 1);
    if (*(uint8_t *)g_1478b3743 == 0) {
        *(uint8_t *)g_1478b3743 = 1;
        v100 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(g_1478b375d + v100) = (uint8_t)(v100 - 50) ^ *(uint8_t *)(g_1478b3743 + v100);
            v100 = v100 + 1;
        } while (v100 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4638)), 300, 300, 1);
    if (*(uint8_t *)g_1478b376f == 0) {
        *(uint8_t *)g_1478b376f = 1;
        v101 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b3782 + v101) = (uint8_t)(v101 + 51) ^ *(uint8_t *)(g_1478b376f + v101);
            v101 = v101 + 1;
        } while (v101 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4660)), 1500, 1500, 1);
    if (*(uint8_t *)g_1478b3792 == 0) {
        *(uint8_t *)g_1478b3792 = 1;
        v102 = 0xfffffffffffffff0;
        do {
            *(uint8_t *)(g_1478b37a3 + v102) = (uint8_t)(v102 - 2) ^ *(uint8_t *)(g_1478b3792 + v102);
            v102 = v102 + 1;
        } while (v102 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4688)), 2400, 2400, 1);
    if (*(uint8_t *)g_1478b37b9 == 0) {
        *(uint8_t *)g_1478b37b9 = 1;
        v103 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(g_1478b37d0 + v103) = (uint8_t)(v103 + 108) ^ *(uint8_t *)(g_1478b37b9 + v103);
            v103 = v103 + 1;
        } while (v103 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b46b0)), 200, 200, 1);
    if (*(uint8_t *)g_1478b37e5 == 0) {
        *(uint8_t *)g_1478b37e5 = 1;
        v104 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1478b37fb + v104) = (uint8_t)(v104 - 10) ^ *(uint8_t *)(g_1478b37e5 + v104);
            v104 = v104 + 1;
        } while (v104 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b46d8)), 500, 500, 1);
    if (*(uint8_t *)g_1478b380d == 0) {
        *(uint8_t *)g_1478b380d = 1;
        v105 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b3820 + v105) = (uint8_t)(v105 - 15) ^ *(uint8_t *)(g_1478b380d + v105);
            v105 = v105 + 1;
        } while (v105 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4700)), 500, 500, 1);
    if (*(uint8_t *)g_1478b3836 == 0) {
        *(uint8_t *)g_1478b3836 = 1;
        v106 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(g_1478b384d + v106) = (uint8_t)(v106 - 104) ^ *(uint8_t *)(g_1478b3836 + v106);
            v106 = v106 + 1;
        } while (v106 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4728)), 200, 200, 1);
    if (*(uint8_t *)g_1478b3860 == 0) {
        *(uint8_t *)g_1478b3860 = 1;
        v107 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(g_1478b3874 + v107) = (uint8_t)(v107 - 49) ^ *(uint8_t *)(g_1478b3860 + v107);
            v107 = v107 + 1;
        } while (v107 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4750)), 400, 400, 1);
    if (*(uint8_t *)g_1478b388b == 0) {
        *(uint8_t *)g_1478b388b = 1;
        v108 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_1478b38a3 + v108) = (uint8_t)(v108 - 48) ^ *(uint8_t *)(g_1478b388b + v108);
            v108 = v108 + 1;
        } while (v108 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4778)), 500, 500, 1);
    if (*(uint8_t *)g_1478b38bd == 0) {
        *(uint8_t *)g_1478b38bd = 1;
        v109 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(g_1478b38d8 + v109) = (uint8_t)(v109 + 38) ^ *(uint8_t *)(g_1478b38bd + v109);
            v109 = v109 + 1;
        } while (v109 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b47a0)), 200, 200, 1);
    if (*(uint8_t *)g_1478b38e7 == 0) {
        *(uint8_t *)g_1478b38e7 = 1;
        v110 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1478b38f7 + v110) = *(uint8_t *)(g_1478b38e7 + v110) ^ (uint8_t)v110;
            v110 = v110 + 1;
        } while (v110 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b47c8)), 200, 200, 1);
    if (*(uint8_t *)g_1478b3908 == 0) {
        *(uint8_t *)g_1478b3908 = 1;
        v111 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1478b391a + v111) = (uint8_t)(v111 - 57) ^ *(uint8_t *)(g_1478b3908 + v111);
            v111 = v111 + 1;
        } while (v111 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b47f0)), 200, 200, 1);
    if (*(uint8_t *)g_1478b392f == 0) {
        *(uint8_t *)g_1478b392f = 1;
        v112 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1478b3945 + v112) = (uint8_t)(v112 + 61) ^ *(uint8_t *)(g_1478b392f + v112);
            v112 = v112 + 1;
        } while (v112 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4818)), 200, 200, 1);
    if (*(uint8_t *)g_1478b3955 == 0) {
        *(uint8_t *)g_1478b3955 = 1;
        v113 = 0xfffffffffffffff0;
        do {
            *(uint8_t *)(g_1478b3966 + v113) = (uint8_t)(v113 - 39) ^ *(uint8_t *)(g_1478b3955 + v113);
            v113 = v113 + 1;
        } while (v113 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4840)), 1000, 1000, 1);
    if (*(uint8_t *)g_1478b3998 == 0) {
        *(uint8_t *)g_1478b3998 = 1;
        v114 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(g_1478b39b2 + v114) = (uint8_t)(v114 - 64) ^ *(uint8_t *)(g_1478b3998 + v114);
            v114 = v114 + 1;
        } while (v114 != 0);
    }
    sub_1428bb330(((struct s_14161a790_33 *)(&g_1478b4110)), 4000, 4000, 1); return;
}

void sub_1428bb330(struct s_1428bb330_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    a1->f0x0_32 = a2;
    a1->f0x8_32 = a3;
    a1->f0x4_32 = 0;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 1;
    a1->f0x11_8 = a4;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    return;
}

void sub_1428bb350(uint8_t a1)
{
    *(uint8_t *)(a1 != 0 ? (uint64_t)&g_1478b27f2 : (uint64_t)&g_1478b27f3) = 1;
    return;
}

int8_t sub_1428bb370(void)
{
    return *(uint8_t *)&g_1478b27f2 & 1;
}

int8_t sub_1428bb380(void)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1478b27f4 == 0), 0)) {
        v1 = *(uint8_t *)&g_1478b27f3 | *(uint8_t *)&g_1478b27f2;
    } else {
        v1 = 0;
    }
    return v1 & 1;
}

void sub_1428bb3a0(void *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (*(uint8_t *)&g_1478b27f4 == 0) {
        v1 = *(uint8_t *)&g_1478b27f3;
        if (*(uint8_t *)&g_1478b27f2 == 1) {
            v2 = v1 != 0 ? (uint32_t)0x834636cd : 0x2cb5e664;
            *(uint32_u *)a1 = v2;
            return;
        }
        if (v1 != 0) {
            v2 = 0xfe4ce842;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1428bb3e0(void)
{
    *(uint8_t *)&g_1478b27f4 = 1;
    return;
}

void sub_1428bb3f0(void)
{
    struct s_1428bb3f0_32 *v1;
    uint8_t v2, v4;
    uint32_t v3;

    if ((uint8_t)sub_140118b50() != 0) {
        sub_144ec8b40();
        v1 = (struct s_1428bb3f0_32 *)sub_144ec8b50();
        if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x1c46ad2) != 0) {
            if (*(uint64_u *)&g_1478ccb00 != 0) {
                sub_14289d460();
                goto L_b12;
            }
            goto L_b12;
        }
    }
    v2 = *(uint8_t *)&g_1478ccafe;
    if (*(uint8_t *)&g_1478ccafd != 1) {
        if (v2 != 0) {
            sub_14289d460();
        }
    } else if (v2 == 0) {
        sub_14289d460();
        *(uint32_u *)&g_1478ccaf8 = 1;
    } else {
        v3 = *(uint32_u *)&g_1478ccaf8;
        if (v3 <= 19) {
            *(uint32_u *)&g_1478ccaf8 = v3 + 1;
            if (v3 == 3) {
                sub_1428bb490();
            }
        }
    }
L_b12:
    v4 = *(uint8_t *)&g_1478ccafd;
    *(uint8_t *)&g_1478ccafc = 0;
    *(uint8_t *)&g_1478ccafe = v4;
    return;
}

void sub_1428bb490(void)
{
    float v1;
    bool v2;

    v1 = *(float_u *)&g_146dd88f4;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        *(float_u *)&g_14692cf1c = v1;
        *(uint8_t *)&g_1498f8278 = 1;
        *(uint8_t *)&g_1478ccb08 = 1;
    }
    if (*(uint64_u *)&g_1478ccb00 == 0) {
        *(uint64_u *)&g_1478ccb00 = ((uint64_u)(sub_1422269b0(1)));
    }
    return;
}

int8_t sub_1428bb4e0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1478b2778 == 0), 0)) {
        if (*(uint32_u *)(*(uint64_u *)&g_1478b2680 + 8) != 1) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1428bb500(void)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1428bb4e0() != 0), 0)) {
        ((struct class_1462fb500 *)(*(uint64_u *)&g_1478b2680))->sub_1428bb540();
        v1 = sub_1458e20f0(((struct class_146194e60 *)(*(uint64_u *)&g_1478b2680)));
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void class_1462fb500::sub_1428bb540()
{
    this->f0x10_32 = 0;
    this->f0x14_32 = (uint32_t)sub_1428bb570();
    this->f0x18_32 = 1;
    return;
}

int32_t sub_1428bb570(void)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v7, v8;
    struct s_1428bb570_33 *v4;
    uint128_t v5, v6;

    v1 = *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 260);
    v2 = sub_14289e1e0();
    if ((uint32_t)v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140080e00_33 *)(*(ptr_u *)&g_147bdbff0));
        v3 = ((uint32_t)sub_142b1c4c0(((void *)(v4->f0x20_64)), v4->f0x28_16, (uint32_t)v2) << 8) & 0x3ff00;
    }
    if ((uint8_t)sub_1412d0610(&g_148568710)   == 0) {
        v5 = 0;
    } else if ((uint8_t)sub_14332f740(((uint64_t)(&g_148568710)))   == 0) {
        v5 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(&g_148568710,   &v5);
    }
    if ((uint8_t)sub_1412d0610(&g_148568700)   == 0) {
        v6 = 0;
    } else if ((uint8_t)sub_14332f740(((uint64_t)(&g_148568700)))   == 0) {
        v6 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(&g_148568700,   &v6);
    }
    v7 = (((uint32_t)sub_1428bb670(v5) & 0x7f) << 18) | (v3 | v1);
    v8 = ((uint32_t)sub_1428bb670(v6) << 25) | v7;
    return v8;
}

uint64_t sub_1428bb670(float a1)
{
    float v1, v3;
    uint64_t v2;

    v1 = f32_min_x86(100.0f, f32_max_x86(0.0f, a1));
    if ((uint8_t)sub_142897000(v1) != 0) {
        v2 = 127;
    } else {
        v3 = v1 * 1.27f;
        if (v3 >= 126.0f) {
            v2 = 126;
        } else {
            v2 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x42c80000, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v3);
        }
    }
    return v2;
}

void sub_1428bb6f0(void)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_1478b2800 == 1), 0)) {
        return;
    }
    sub_1422310d0(((struct s_14041e8c0_0 *)(&g_147bd2140)), *(uint32_u *)&g_147bd2318);
    ((struct class_1462f9aa0 *)((struct class_1462f9aa0 *)&g_1478b27f8))->vf2();
    sub_1458e20f0(((struct class_146194e60 *)(&g_1478b27f8))); return;
}

int8_t sub_1428bb740(void)
{
    uint64_t v1;
    uint8_t local_1[1];

    if (__builtin_expect(!!((uint8_t)sub_145cd2650(((uint64_t)(&g_1478b2688)), local_1) == 0), 0)) {
        sub_1428bb780();
        v1 = sub_1458e20f0(((struct class_146194e60 *)(&g_1478b2688)));
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1428bb780(void)
{
    *(uint64_u *)&g_1478b2698 = 0x100000000;
    return;
}

int8_t sub_1428bb7a0(void)
{
    uint64_t v1;
    uint8_t local_1[1];

    if (__builtin_expect(!!((uint8_t)sub_145cd2650(((uint64_t)(&g_1478b26a0)), local_1) == 0), 0)) {
        sub_1428bb7e0();
        v1 = sub_1458e20f0(((struct class_146194e60 *)(&g_1478b26a0)));
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1428bb7e0(void)
{
    *(ptr_u *)&g_1478b26b8 = (void *)&g_1478b27c0;
    *(uint32_u *)&g_1478b26b0 = 0;
    return;
}

int32_t sub_1428bb800(void)
{
    return *(uint32_u *)&g_1478b26a8;
}

int8_t sub_1428bb810(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    v1 = sub_14193b8b0(a1);
    if (__builtin_expect(!!((uint32_t)v1 <= 1), 0)) {
        v2 = ((uint8_t)v1 & 1) != 0 ? (void *)&g_1478b26e0 : (void *)&g_1478b26c0;
        if (*(uint32_u *)(((char *)(v2)) + 8) != 1) {
            sub_14289f220((uint32_t)v1, 0);
            sub_1428bb880(((struct s_140969a30_0 *)(v2)), (uint32_t)v1);
            v3 = sub_1458e20f0(((struct class_146194e60 *)(v2)));
            v4 = 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_1428bb880(struct s_1428bb880_0 *a1, uint32_t a2)
{
    a1->f0x10_32 = 0;
    a1->f0x14_32 = a2;
    a1->f0x18_32 = 1;
    a1->f0x1c_8 = 0;
    return;
}

int32_t sub_1428bb8a0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_14193b8b0(a1);
    if (v1 == 1) {
        v2 = *(uint32_u *)&g_1478b26e8;
    } else if (v1 != 0) {
        v2 = 2;
    } else {
        v2 = *(uint32_u *)&g_1478b26c8;
    }
    return v2;
}

int8_t sub_1428bb8d0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_14193b8b0(a1);
    if ((uint32_t)v1 != 5) {
        v2 = sub_14289eaa0((uint32_t)v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1428bb900(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    v1 = sub_14193b8b0(a1);
    if (__builtin_expect(!!((uint32_t)v1 <= 1), 0)) {
        v2 = ((uint8_t)v1 & 1) != 0 ? (void *)&g_1478b2748 : (void *)&g_1478b2730;
        if (*(uint32_u *)(((char *)(v2)) + 8) != 1) {
            sub_1428bb960(((struct s_1401b6170_1 *)(v2)), (uint32_t)v1, a2);
            v3 = sub_1458e20f0(((struct class_146194e60 *)(v2)));
            v4 = 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_1428bb960(struct s_1428bb960_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x10_32 = a2;
    a1->f0x14_32 = a3;
    return;
}

void sub_1428bb970(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_1478b2818 != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1478b2768 == 1), 0)) {
        v1 = 5;
    } else {
        sub_1428bb9c0();
        v1 = (uint64_t)((uint8_t)sub_1458e20f0(((struct class_146194e60 *)(&g_1478b2760))) ^ 1) * 3 + 2;
    }
    *(uint32_u *)&g_1478b2818 = v1;
    return;
}

void sub_1428bb9c0(void)
{
    *(uint8_t *)&g_1478b2774 = 0;
    *(uint32_u *)&g_1478b2770 = 0;
    return;
}

int32_t sub_1428bb9e0(uint64_t a1, void *a2)
{
    return sub_145cd2650(a1, a2);
}

int8_t sub_1428bb9f0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149df77c4;
    return (v1 == 16) | (v1 == 9);
}

int8_t sub_1428bba10(void)
{
    return *(uint32_u *)&g_149df77c4 == 3;
}

int32_t sub_1428bba20(void)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    uint8_t local_9[1];

    v1 = sub_1428bb9e0(((uint64_t)(&g_1478b27f8)), local_9);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_1428bb9e0(((uint64_t)(&g_147bdbfc8)), local_9) == 0) {
            if (__builtin_expect(!!(*(uint32_u *)&g_1478b2800 != 1), 0)) {
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_147bdbfd0 == 1);
            }
        }
    }
    return v2;
}

int8_t sub_1428bba70(void)
{
    return (*(uint32_u *)&g_147bdbfd0 == 2) | (*(uint32_u *)&g_1478b2800 == 2);
}

void sub_1428bba90(void)
{
    if (*(uint32_u *)&g_1478b2800 == 2) {
        *(uint32_u *)&g_1478b2800 = 0;
    }
    if (*(uint32_u *)&g_147bdbfd0 == 2) {
        *(uint32_u *)&g_147bdbfd0 = 0;
    }
    return;
}

int8_t sub_1428bbac0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149df77c4;
    return (v1 == 17) | (v1 == 4);
}

int8_t sub_1428bbae0(void)
{
    return *(uint32_u *)&g_149df77c4 == 13;
}

int8_t sub_1428bbaf0(void)
{
    return *(uint32_u *)&g_149df77c4 == 14;
}

void sub_1428bbb00(void)
{
    sub_145b7d8f0(3);
    ((void (*)(FD_ANYARGS))sub_14332fd70)(3);
    if ((uint8_t)sub_1428bbb30() == 0) {
        return;
    }
    sub_14289b460(); return;
}

int8_t sub_1428bbb30(void)
{
    bool v1;
    uint8_t local_28[32];

    sub_142895850(local_28, 15);
    v1 = (uint32_t)strcmp(local_28, &g_1478b4880) == 0;
    return v1;
}

void sub_1428bbb70(uint8_t a1)
{
    *(uint8_t *)&g_1478b27f1 = a1;
    return;
}

int8_t sub_1428bbb80(void)
{
    return *(uint8_t *)&g_1478b27f1;
}

int8_t sub_1428bbb90(struct s_1428bbb90_0 *a1)
{
    return (a1->f0x14_32 != 0) | (a1->f0x10_32 != 0) | (*(uint128_u *)a1 != 0);
}

void sub_1428bbbb0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    if ((uint8_t)sub_141cd5270(0xf84abd96) == 0) {
        sub_145a29f90(a1, ((void *)("Profile Settings"))); return;
    }
    v1 = (void *)sub_1410fbf80(0xf84abd96, 1);
    v2 = strlen(v1);
    sub_142897220(v1, (uint32_t)v2, a1, 128); return;
}

void *sub_1428bbc20(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 10, a2, shadow_2);
    return a1;
}

void sub_1428bbc60(uint32_t a1)
{
    if (a1 <= 15) {
        *(uint32_u *)&g_14692cef8 = *(uint32_u *)(g_1478b71d8 + (uint64_t)a1 * 200);
    }
    return;
}

void sub_1428bbc80(void)
{
    *(uint32_u *)&g_1478cb6c8 = 1;
    return;
}

int32_t sub_1428bbc90(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_1478cb6c8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        v3 = (uint32_t)sub_14289a2b0();
        if (v3 == 0) {
            v4 = 3;
        } else {
            if (v3 != 2) {
                return 0;
            }
            v4 = 4;
        }
    } else {
        if (v1 != 1) {
            return v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_14289a290(0, __noarg, __noarg, a4) == 0), 1)) {
            return v2;
        }
        v4 = 2;
        v2 = 0;
    }
    *(uint32_u *)&g_1478cb6c8 = v4;
    return v2;
}

int32_t sub_1428bbcf0(uint32_t a1)
{
    struct s_141bfa970_0 *v1;

    if (a1 == 0) {
        if (*(uint32_u *)&g_1478cb770 == 1) {
            return 0;
        }
        sub_1428bbd50();
        v1 = (struct s_141bfa970_0 *)&g_1478cb768;
    } else {
        if (*(uint32_u *)&g_1478cb6e0 == 1) {
            return 0;
        }
        sub_1422310d0(((struct s_14041e8c0_0 *)(&g_147bd2140)), *(uint32_u *)&g_147bd2318);
        sub_1428bbda0();
        v1 = (struct s_141bfa970_0 *)&g_1478cb6d8;
    }
    return sub_1458e20f0(v1);
}

void sub_1428bbd50(void)
{
    sub_1428bbdd0(((struct class_1465a3d08 *)(&g_1478cb768)));
    sub_14289b430(((struct class_1465a3d08 *)(&g_1478cb768)));
    *(uint16_u *)&g_1478cb7ee = 0;
    *(uint8_t *)&g_1478cb7f0 = 0;
    *(uint32_u *)&g_1478cb7f8 = 0xffffffff;
    *(uint32_u *)&g_1478cb7fc = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1428bb570)(104);
    return;
}

void sub_1428bbda0(void)
{
    sub_1428bbdd0(((struct class_1465a3d08 *)(&g_1478cb6d8)));
    *(uint16_u *)&g_1478cb75e = 0;
    *(uint64_u *)&g_1478cb760 = 0xffffffff;
    return;
}

void sub_1428bbdd0(struct s_1428bbdd0_0 *a1)
{
    a1->f0x10_8 = 0;
    a1->f0x1c_32 = (uint32_t)(a1->f0x14_32 == 10) + 15;
    sub_1428bbe00(a1);
    a1->f0x11_8 = 0;
    return;
}

void sub_1428bbe00(struct s_1428bbe00_0 *a1)
{
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x28_8 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x18_32 = 0;
    return;
}

int32_t sub_1428bbe20(uint32_t a1)
{
    if (a1 == 1) {
        return sub_1428bbe60();
    }
    if (a1 == 0) {
        return sub_1428bbe40();
    }
    return 0;
}

int8_t sub_1428bbe40(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1478cb7ef;
    if (v1 == 1) {
        *(uint8_t *)&g_1478cb7ef = 0;
    }
    return v1;
}

int8_t sub_1428bbe60(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1478cb75f;
    if (v1 == 1) {
        *(uint8_t *)&g_1478cb75f = 0;
    }
    return v1;
}

int8_t sub_1428bbe80(void)
{
    return sub_1428bbe90();
}

int8_t sub_1428bbe90(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1478cb7f0;
    if (v1 == 1) {
        *(uint8_t *)&g_1478cb7f0 = 0;
    }
    return v1;
}

void sub_1428bbeb0(uint32_t a1)
{
    void *v1;

    if (a1 == 0) {
        v1 = (void *)&g_1478cb7ee;
    } else {
        if (a1 != 1) {
            return;
        }
        v1 = (void *)&g_1478cb75e;
    }
    *(uint8_t *)v1 = 0;
    return;
}

int8_t sub_1428bbed0(uint32_t a1)
{
    if (a1 == 1) {
        return *(uint8_t *)&g_1478cb6e8;
    }
    if (a1 != 0) {
        return 0;
    }
    return *(uint8_t *)&g_1478cb778;
}

void sub_1428bbef0(uint32_t a1, uint32_t a2)
{
    if (a1 == 0) {
        sub_1428bbf10(a2); return;
    }
    sub_1428bbf50(a2); return;
}

void sub_1428bbf10(uint32_t a1)
{
    if (*(uint32_u *)&g_1478cb7f4 == 15) {
        *(uint32_u *)&g_1478cb7f8 = a1;
        sub_14289a420(((struct class_1465a3d08 *)(&g_1478cb768)), 17);
    }
    return;
}

void sub_1428bbf50(uint32_t a1)
{
    if (*(uint32_u *)&g_1478cb764 == 5) {
        *(uint32_u *)&g_1478cb760 = a1;
        sub_14289a420(((struct class_1465a3d08 *)(&g_1478cb6d8)), 7);
    }
    return;
}

uint64_t sub_1428bbf90(uint32_t a1)
{
    struct s_142afd0e0_0 *v1;

    sub_1428bbc60(a1);
    if (__builtin_expect(!!(*(uint32_u *)&g_1498f828c != 12), 0)) {
        v1 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_14a9ec928));
        *(uint8_t *)&g_149df77c0 = 1;
        sub_145bbef50(v1, 1);
    } else {
        sub_141ac7760(0);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1428bbfd0)(a1)));
}

void sub_1428bbfd0(uint32_t a1)
{
    if (*(uint32_u *)&g_1478cb764 != 5) {
        return;
    }
    *(uint32_u *)&g_1478cb760 = a1;
    sub_14289a420(((struct class_1465a3d08 *)(&g_1478cb6d8)), 6); return;
}

void sub_1428bc000(uint32_t a1)
{
    sub_1428bc010(a1); return;
}

void sub_1428bc010(uint32_t a1)
{
    if (*(uint32_u *)&g_1478cb7f4 != 15) {
        return;
    }
    *(uint32_u *)&g_1478cb7f8 = a1;
    sub_14289a420(((struct class_1465a3d08 *)(&g_1478cb768)), 16);
    sub_1428b82d0(*(uint32_u *)&g_1478cb7f8, *(uint32_u *)&g_1478cb7fc); return;
}

int8_t sub_1428bc050(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 1) {
        v1 = *(uint32_u *)&g_1478cb764 - 7;
    } else {
        if (a1 != 0) {
            return 0;
        }
        v1 = *(uint32_u *)&g_1478cb7f4 - 17;
    }
    return v1 < 2;
}

int8_t sub_1428bc080(void)
{
    return sub_1428bc090();
}

int8_t sub_1428bc090(void)
{
    return ((*(uint32_u *)&g_1478cb7f4 ^ 0x10) | (*(uint32_u *)&g_1478cb770 ^ 1)) == 0;
}

int32_t sub_1428bc0b0(void)
{
    uint8_t local_1[1];

    return sub_1428bb9e0(((uint64_t)(&g_1478cb768)), local_1);
}

int8_t sub_1428bc0d0(void)
{
    uint8_t local_9;

    local_9 = 0;
    sub_1428bb9e0(((uint64_t)(&g_1478cb768)), &local_9);
    return local_9;
}

int32_t sub_1428bc100(void)
{
    uint8_t local_1[1];

    return sub_1428bb9e0(((uint64_t)(&g_1478cb6d8)), local_1);
}

int8_t sub_1428bc120(void)
{
    uint8_t local_9;

    local_9 = 0;
    sub_1428bb9e0(((uint64_t)(&g_1478cb6d8)), &local_9);
    return local_9;
}

int32_t sub_1428bc150(uint32_t a1)
{
    if (a1 == 1) {
        return sub_1428bc120();
    }
    if (a1 == 0) {
        return sub_1428bc0d0();
    }
    return 0;
}

int32_t sub_1428bc170(uint32_t a1)
{
    if (a1 == 1) {
        return sub_1428bc1c0();
    }
    if (a1 == 0) {
        return sub_1428bc190();
    }
    return 0;
}

int8_t sub_1428bc190(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478cb7f4;
    if (v1 == 10) {
        sub_14289a420(((struct class_1465a3d08 *)(&g_1478cb768)), 11);
    }
    return v1 == 10;
}

int8_t sub_1428bc1c0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478cb764;
    if (v1 == 0) {
        sub_14289a420(((struct class_1465a3d08 *)(&g_1478cb6d8)), 1);
    }
    return v1 == 0;
}

int32_t sub_1428bc1f0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 1), 0)) {
        return sub_1428bc230();
    }
    if (a1 == 0) {
        return sub_1428bc210();
    }
    return 0;
}

int8_t sub_1428bc210(void)
{
    return ((*(uint32_u *)&g_1478cb7f4 ^ 0xd) | (*(uint32_u *)&g_1478cb770 ^ 1)) == 0;
}

int8_t sub_1428bc230(void)
{
    return ((*(uint32_u *)&g_1478cb764 ^ 3) | (*(uint32_u *)&g_1478cb6e0 ^ 1)) == 0;
}

void sub_1428bc250(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 1), 1)) {
        sub_1428bc2b0(); return;
    }
    if (a1 == 0) {
        sub_1428bc270(); return;
    }
    return;
}

int8_t sub_1428bc270(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478cb7f4;
    if (v1 == 13) {
        sub_1428bbe00(((struct class_1465a3d08 *)(&g_1478cb768)));
        sub_14289a420(((struct class_1465a3d08 *)(&g_1478cb768)), 14);
    }
    return v1 == 13;
}

int8_t sub_1428bc2b0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478cb764;
    if (v1 == 3) {
        sub_1428bbe00(((struct class_1465a3d08 *)(&g_1478cb6d8)));
        sub_14289a420(((struct class_1465a3d08 *)(&g_1478cb6d8)), 4);
    }
    return v1 == 3;
}

int32_t sub_1428bc2f0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 1), 0)) {
        return sub_1428bc330();
    }
    if (a1 == 0) {
        return sub_1428bc310();
    }
    return 0;
}

int8_t sub_1428bc310(void)
{
    return ((*(uint32_u *)&g_1478cb7f4 ^ 0xf) | (*(uint32_u *)&g_1478cb770 ^ 1)) == 0;
}

int8_t sub_1428bc330(void)
{
    return ((*(uint32_u *)&g_1478cb764 ^ 5) | (*(uint32_u *)&g_1478cb6e0 ^ 1)) == 0;
}

int32_t sub_1428bc350(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 1), 1)) {
        return sub_1428bc390();
    }
    if (a1 == 0) {
        return sub_1428bc370();
    }
    return 2;
}

int32_t sub_1428bc370(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478cb7f4;
    return v1 != 10 ? (uint32_t)(v1 != 19) + 1 : 0;
}

int32_t sub_1428bc390(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478cb764;
    return v1 == 0 ? v1 : (uint32_t)(v1 != 9) + 1;
}

int8_t sub_1428bc3b0(uint32_t a1)
{
    if (a1 == 1) {
        return *(uint8_t *)&g_1478cb6e9;
    }
    if (a1 != 0) {
        return 0;
    }
    return *(uint8_t *)&g_1478cb779;
}

int32_t sub_1428bc3d0(uint32_t a1)
{
    uint32_t v1;

    if (!(a1 == 1)) {
        if (a1 == 0) {
            return *(uint32_u *)&g_1478cb7d4;
        }
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_1478cb744;
    }
    return v1;
}

void sub_1428bc3f0(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = 0xffffffff;
    if (a1 == 0) {
        sub_1428bc420(&g_1478cb768, a2, a3); return;
    }
    if (a1 != 1) {
        return;
    }
    sub_1428bc420(&g_1478cb6d8, a2, a3); return;
}

void sub_1428bc420(void *a1, uint32_t a2, void *a3)
{
    int32_t v1;

    if (*(uint32_u *)(((char *)(a1)) + 108) > a2) {
        v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 44);
        *(uint32_u *)a3 = v1;
        if (v1 >= 0) {
            return;
        }
    }
    return;
}

int32_t sub_1428bc440(void)
{
    uint32_t v1;
    uint8_t local_1;

    local_1 = 0;
    if ((uint8_t)sub_1428bb9e0(((uint64_t)(&g_1478cb768)), &local_1) == 0) {
        v1 = 2;
    } else {
        if (local_1 == 1) {
            return sub_1428bc480();
        }
        v1 = 1;
    }
    return v1;
}

int32_t sub_1428bc480(void)
{
    return *(uint32_u *)&g_1478cb7f4 != 10 ? (uint32_t)(*(uint32_u *)&g_1478cb770 == 2) + 1 : 0;
}

void sub_1428bc4a0(void)
{
    int32_t v1;
    uint64_t v2;
    uint64_t local_10;

    if (*(uint8_t *)&g_149df77cc != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_1478ccac0 - 1;
    if (v1 > 6) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 3:
        QueryPerformanceCounter(&local_10);
        if (!((float)(int64_t)(local_10 - *(uint64_u *)&g_1478ccab8) * *(float_u *)&g_14abc3ca4 >= 5000.0f)) {
            return;
        }
        if ((uint8_t)sub_1428b7e40() != 0) {
            return;
        }
        v2 = sub_1428bb9f0();
        break;
    case 1: case 4:
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1428bba10)(144)   != 0) {
            return;
        }
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1428bbac0)(144);
        break;
    case 2:
        QueryPerformanceCounter(&local_10);
        if (__builtin_expect(!!((float)(int64_t)(local_10 - *(uint64_u *)&g_1478ccab8) * *(float_u *)&g_14abc3ca4 >= 3000.0f), 0)) {
            *(uint8_t *)&g_149df77cc = 0;
            return;
        }
        return;
    case 5:
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1428bbae0)(144);
        break;
    case 6:
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1428bbaf0)(144);
        break;
    default:
        __unreachable();
    }
    if ((uint8_t)v2 == 0) {
        *(uint8_t *)&g_149df77cc = 0;
    }
    return;
}
