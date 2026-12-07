#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff220.h"
#include "americas/src/sub_story/game/peds/peds_1402023f0.h"
#include "americas/src/sub_story/game/peds/peds_140202420.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/task/ai_140548ba0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/physics/physics_140755020.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2c50.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/control/control_140c40610.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2beb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bfe0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e4bb70.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ac0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141363800.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/frontend/frontend_14167bf80.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c140.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141801700.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/network/network_14186f0c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7dc40.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be430.h"
#include "americas/src/sub_story/game/physics/physics_1426eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1427604d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0c10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0cb0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/peds/peds_1433f3130.h"
#include "americas/src/sub_story/game/renderer/renderer_143741bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_143741c60.h"
#include "americas/src/sub_story/game/audio/audio_143817fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d435d0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/audio/audio_1448b6580.h"
#include "americas/src/sub_story/game/physics/physics_1448b6880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edd490.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_145038720.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_1450e66d0.h"
#include "americas/src/sub_story/game/audio/audio_14513c4f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/peds/peds_14522d140.h"
#include "americas/src/sub_story/game/network/network_145233d00.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/task/ai_1454f9dd0.h"
#include "americas/src/sub_story/game/audio/audio_1455059c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"
#include "americas/src/sub_story/game/network/network_1459037b0.h"

struct class_146678c90 *class_146678c90::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        sub_141226990(this);
    }
    return this;
}

void sub_141226990(struct class_146678c90 *a1)
{
    sub_144ea30b0(320, ((struct class_1466768c0 *)(a1))); return;
}

void class_146678c90::ctor()
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_1412269a0_32 *v5;
    struct s_1412269a0_33 *v7;
    uint32_t v8;

    this->vt = ((struct class_146678c90_vtbl *)((void *)&g_146678c90));
    this->f0x124_32 = 0;
    v1 = this->f0x128_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0xfc_32 = 0;
    v2 = this->f0x100_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    sub_144e2aa90(((char *)((void *)this)) + 240);
    v3 = this->f0xc0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((fn_t)v3)(((uint64_t)this + 167) & 0xfffffffffffffff0);
    }
    v4 = this->f0x90_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        ((fn_t)v4)(((uint64_t)this + 119) & 0xfffffffffffffff0);
    }
    v5 = (struct s_1412269a0_32 *)this->f0x60_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144e2aa90(((char *)((void *)v5)) + 16);
        v5->f0x4_32 = 0;
        v6 = v5->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
    }
    v7 = (struct s_1412269a0_33 *)this->f0x58_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    sub_144e2aa90(((char *)((void *)this)) + 80);
    sub_144e2aa90(((char *)((void *)this)) + 72);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void sub_141226ae0(uint64_t a1, struct s_1408a8340_0 *a2, struct s_141226b10_1 *a3)
{
    sub_1408a8310(a2, ((void *)(a1)));
    sub_141226b10(a2, a3); return;
}

void sub_141226b10(struct s_141226b10_0 *a1, struct s_141226b10_1 *a2)
{
    uint32_t v1, v3, v7, v8;
    struct s_141226b10_32 *v2;
    struct s_141226b10_33 *v4;
    uint64_t v5;
    void *v6;

    v1 = a2->f0x0_32;
    if (v1 == -1) {
        sub_141226be0(((struct s_140548ba0_0 *)(a1))); return;
    }
    v2 = (struct s_141226b10_32 *)a1->f0x0_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        sub_141226be0(((struct s_140548ba0_0 *)(a1))); return;
    }
    v4 = ((struct s_1400b8f40_32 *)(((char *)((void *)v2)) + 1304));
    v5 = 0;
    while (v4->f0x0_32 != v1) {
        v5 = v5 + 1;
        if (v3 == v5) {
            sub_141226be0(((struct s_140548ba0_0 *)(a1))); return;
        }
        v4 = ((struct s_1400b8f40_32 *)(((char *)((void *)v4)) + 1352));
    }
    v6 = ((char *)((void *)v4)) - 1296;
    if (*(uint64_u *)(((char *)((void *)v4)) - 8) == 0) {
        sub_141226be0(((struct s_140548ba0_0 *)(a1))); return;
    }
    if (__builtin_expect(!!(a2->f0x8_8 == 255), 0)) {
        if ((uint8_t)sub_1406af430(((struct s_14034efb0_33 *)(v6))) == 0) {
            sub_141226be0(((struct s_140548ba0_0 *)(a1))); return;
        }
        v7 = v4->f0xc_32;
        if (v7 == 0) {
            sub_141226be0(((struct s_140548ba0_0 *)(a1))); return;
        }
        v8 = a2->f0x4_32;
        a1->f0x1c_32 = v8 < v7 ? v8 : 0;
        a1->f0x10_64 = (uint64_t)v4 + 8;
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x18_32 = v5;
    } else if ((uint8_t)sub_141226c00(a1, a2, ((struct s_140548ba0_32 *)(v6)), (uint32_t)v5) == 0) {
        sub_141226be0(((struct s_140548ba0_0 *)(a1))); return;
    }
    return;
}

void sub_141226be0(struct s_140548c90_0 *a1)
{
    sub_141226bf0(a1); return;
}

void sub_141226bf0(struct s_140548c90_0 *a1)
{
    sub_140548c90(a1); return;
}

int8_t sub_141226c00(struct s_141226c00_0 *a1, struct s_141226c00_1 *a2, struct s_141226c00_2 *a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v8;
    int8_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = a3->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x8_8;
    v3 = ((char *)((void *)a3)) + 34;
    v4 = 0;
    while (*(uint8_t *)v3 != v2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return 0;
        }
        v3 = ((char *)(v3)) + 24;
    }
    v5 = ((char *)(v3)) - 18;
    if ((uint8_t)sub_140548c50(((struct s_1404b3460_1 *)(v5)), ((void *)(a3->f0x508_64))) != 0) {
        v6 = *(uint32_u *)(((char *)(v3)) - 14);
        if (v6 == 0) {
            return 0;
        }
        a1->f0x8_64 = (uint64_t)a3;
        a1->f0x18_32 = a4;
        a1->f0x20_32 = (uint32_t)v4 + 1;
        v7 = a2->f0x4_32;
        v8 = v7 < v6 ? v7 : 0;
        a1->f0x1c_32 = v8;
        a1->f0x10_64 = (uint64_t)v5;
        a1->f0x24_8 = a1->f0x24_8 | 1;
        return 1;
    }
    return 0;
}

int8_t class_1463ae4c0::vf4(struct s_1404bed30_32 *a2)
{
    void *v1;
    uint8_t v2, v5;
    struct class_146600350 *v3, *v4;

    v1 = (void *)a2->f0xc8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct class_146600350 *)sub_141226d00(((struct s_141226d00_0 *)(*(uint64_u *)(*(uint64_u *)v1 + 16))), this->f0x10_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct class_146600350 *)sub_14519fae0(v3, ((struct s_1400704c0_1 *)(a2)));
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

void *sub_141226d00(struct s_141226d00_0 *a1, uint32_t a2)
{
    void *r10;
    uint32_t v1, v2, v5, v9, v12, v13, v16, v20;
    uint64_t v3, v4, v8, v14, v15, v19;
    uint8_t v6, v7, v17;
    void *v10, *v18;
    struct s_141226d00_32 *v11;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x98_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0xa0_64;
        v4 = v2 & a2;
        v5 = *(uint32_u *)(v3 + (v4 << 4));
        v6 = (v5 == a2) | (v5 == 0);
        if (v6 != 0) {
            v7 = v5 != 0;
            r10 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
        } else {
            r10 = (void *)(v3 + 16);
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)r10 - v3) >> 4) & v2;
                v8 = v4 << 4;
                v9 = *(uint32_u *)(v3 + v8);
                v7 = v9 != 0;
            } while (v9 != 0 && v9 != a2);
        }
        if (v7 != 0) {
            v10 = *(ptr_u *)(v3 + (v4 << 4) + 8);
            if (v10 != NULL) {
                return v10;
            }
        }
    }
    v11 = (struct s_141226d00_32 *)a1->f0xa8_64;
    if (v11 == NULL) {
        return NULL;
    }
    v12 = v11->f0xe8_32;
    if (v12 == 0) {
        return NULL;
    }
    v13 = v12 - 1;
    v14 = v11->f0xf0_64;
    v15 = v13 & a2;
    v16 = *(uint32_u *)(v14 + (v15 << 4));
    if (((v16 == a2) | (v16 == 0)) != 0) {
        v17 = v16 != 0;
    } else {
        v18 = (void *)(v14 + 16);
        do {
            v15 = (uint32_t)(((v15 << 4) + (uint64_t)v18 - v14) >> 4) & v13;
            v19 = v15 << 4;
            v20 = *(uint32_u *)(v14 + v19);
            v17 = v20 != 0;
        } while (v20 != 0 && v20 != a2);
    }
    if (v17 != 0) {
        v10 = *(ptr_u *)(v14 + (v15 << 4) + 8);
        if (v10 != NULL) {
            return v10;
        }
    }
    return NULL;
}

void *sub_141226e30(uint32_t a1)
{
    struct s_141226e30_32 *v1, *v4, *v5;
    uint32_t v2, v17;
    uint64_t v3, v7, v8, v10, v12, v13;
    int32_t v6, v11;
    void *v9;
    struct s_1450caf90_0 *v14;
    struct s_141227100_0 *v15;
    v256_t v16;
    uint8_t local_688[40];
    uint32_t local_660;
    uint8_t local_658[656];
    uint8_t local_3c8[812];
    uint8_t local_98[50];

    v1 = ((struct s_141226e30_32 *)(*(ptr_u *)&g_14a01e7f0));
    v2 = *(uint32_u *)&g_14a01e7ec;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = ((struct s_141226e30_32 *)(((char *)((void *)v1)) + (uint64_t)v2 * 1536));
        for (;;) {
            sub_141227120(((struct s_141227120_0 *)(local_658)), ((struct s_141227120_1 *)(v1)));
            sub_141227120(((struct s_141227120_0 *)(local_3c8)), ((struct s_141227120_1 *)(((char *)((void *)v1)) + 656)));
            *(uint8_t *)&local_3c8[660] = 0;
            *(uint32_u *)&local_3c8[656] = 0x1ffff;
            *(uint32_u *)&local_3c8[664] = 0x1ffff;
            *(uint8_t *)&local_3c8[668] = 0;
            *(uint32_u *)&local_3c8[672] = 0x1ffff;
            *(uint8_t *)&local_3c8[676] = 0;
            *(uint32_u *)&local_3c8[680] = 0x1ffff;
            *(uint8_t *)&local_3c8[684] = 0;
            *(uint32_u *)&local_3c8[688] = 0x1ffff;
            *(uint8_t *)&local_3c8[692] = 0;
            *(uint32_u *)&local_3c8[696] = 0x1ffff;
            *(uint8_t *)&local_3c8[700] = 0;
            *(uint32_u *)&local_3c8[704] = 0x1ffff;
            *(uint8_t *)&local_3c8[708] = 0;
            *(uint32_u *)&local_3c8[712] = 0x1ffff;
            *(uint8_t *)&local_3c8[716] = 0;
            *(uint32_u *)&local_3c8[720] = 0x1ffff;
            *(uint8_t *)&local_3c8[724] = 0;
            *(uint32_u *)&local_3c8[728] = 0x1ffff;
            *(uint8_t *)&local_3c8[732] = 0;
            *(uint32_u *)&local_3c8[736] = 0x1ffff;
            *(uint8_t *)&local_3c8[740] = 0;
            *(uint32_u *)&local_3c8[744] = 0x1ffff;
            *(uint8_t *)&local_3c8[748] = 0;
            *(uint32_u *)&local_3c8[752] = 0x1ffff;
            *(uint8_t *)&local_3c8[756] = 0;
            *(uint32_u *)&local_3c8[760] = 0x1ffff;
            *(uint8_t *)&local_3c8[764] = 0;
            *(uint32_u *)&local_3c8[768] = 0x1ffff;
            *(uint8_t *)&local_3c8[772] = 0;
            *(uint32_u *)&local_3c8[776] = 0x1ffff;
            *(uint8_t *)&local_3c8[780] = 0;
            v6 = v1->f0x5a0_32;
            *(uint32_u *)&local_3c8[784] = v6;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = (uint64_t)v1 + ((int64_t)v6 << 3) + 1312;
                v8 = 1312;
                for (;;) {
                    v9 = ((char *)((void *)v1)) + v8;
                    v10 = (uint64_t)local_688 + v8;
                    *(uint32_u *)(v10 + 48) = *(uint32_u *)v9;
                    *(uint8_t *)(v10 + 52) = *(uint8_t *)(((char *)(v9)) + 4);
                    v8 = v8 + 8;
                    if ((uint64_t)v9 + 8 == v7) break;
                }
            }
            *(uint64_u *)&local_3c8[788] = 0x3fffff003fffff;
            *(uint64_u *)&local_3c8[796] = 0x3fffff003fffff;
            *(uint32_u *)&local_3c8[804] = 0x3fffff;
            v11 = v1->f0x5b8_32;
            *(uint32_u *)&local_3c8[808] = v11;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (int64_t)v11 << 2;
                v13 = 0;
                for (;;) {
                    *(uint32_u *)(local_688 + v13 + 1492) = *(uint32_u *)(((char *)((void *)v1)) + v13 + 1444);
                    v13 = v13 + 4;
                    if (v12 == v13) break;
                }
            }
            v14 = (struct s_1450caf90_0 *)v1->f0x5c0_64;
            *(ptr_u *)local_98 = v14;
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                v15 = NULL;
            } else {
                sub_1450caf90(v14, local_98);
                v15 = ((struct s_140050480_35 *)(*(ptr_u *)local_98));
            }
            v16 = *(v256_u *)(((char *)((void *)v1)) + 1480);
            *(v256_u *)&local_98[18] = *(v256_u *)(((char *)((void *)v1)) + 1490);
            *(v256_u *)&local_98[8] = v16;
            sub_141227100(v15, ((struct s_140196350_32 *)(&local_660)));
            v17 = local_660;
            sub_1412274b0(((struct s_1412274b0_0 *)(local_658)));
            if (v17 == a1) break;
            v1 = ((struct s_141226e30_32 *)(((char *)((void *)v1)) + 1536));
            if (v1 == v5) {
                v1 = v5;
                break;
            }
        }
        v3 = *(uint32_u *)&g_14a01e7ec;
        v4 = v1;
        v1 = ((struct s_141226e30_32 *)(*(ptr_u *)&g_14a01e7f0));
    }
    return (uint64_t)v4 != v3 * 1536 + (uint64_t)v1 ? (void *)v4 : NULL;
}

void sub_141227100(struct s_141227100_0 *a1, struct s_141227100_1 *a2)
{
    a2->f0x0_64 = 0;
    if (a1 != NULL) {
        a2->f0x0_32 = a1->f0x14_32;
        a2->f0x4_32 = 0;
    }
    return;
}

struct s_141227120_0 *sub_141227120(struct s_141227120_0 *a1, struct s_141227120_1 *a2)
{
    int32_t v1, v12;
    uint64_t v2, v6, v11, v13, v14;
    struct s_141227120_0 *v3;
    v256_t v4;
    uint32_t v5, v7;
    void *v8, *v16;
    struct s_141227120_32 *v9, *v10;
    struct s_141227120_33 *v15;
    struct s_141227120_34 *v17;
    struct s_141227120_1 *v18;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0x3fffff;
    a1->f0x5f_8 = 0;
    *(uint128_u *)&a1->f0x48_64 = 0;
    a1->f0x58_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0xffffffff;
    a1->f0x70_64 = 0xffffffff;
    a1->f0x84_8 = 0;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x8c_8 = 0;
    a1->f0x90_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_32 = 0x3fffff;
    a1->f0xdf_8 = 0;
    a1->f0xd8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0xffffffff;
    a1->f0xf0_64 = 0xffffffff;
    a1->f0x104_8 = 0;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x10c_8 = 0;
    a1->f0x110_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    a1->f0x140_32 = 0x3fffff;
    a1->f0x15f_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 328) = 0;
    a1->f0x158_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0xffffffff;
    a1->f0x170_64 = 0xffffffff;
    a1->f0x184_8 = 0;
    a1->f0x188_32 = 0xffffffff;
    a1->f0x18c_8 = 0;
    a1->f0x190_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 416) = v256(0, 0, 0, 0);
    a1->f0x1c0_32 = 0x3fffff;
    a1->f0x1df_8 = 0;
    a1->f0x1d8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 456) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 480) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 488) = 0xffffffff;
    a1->f0x1f0_64 = 0xffffffff;
    a1->f0x204_8 = 0;
    a1->f0x208_32 = 0xffffffff;
    a1->f0x20c_8 = 0;
    a1->f0x210_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 544) = v256(0, 0, 0, 0);
    a1->f0x240_32 = 0x3fffff;
    a1->f0x25f_8 = 0;
    a1->f0x258_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 584) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 608) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 616) = 0xffffffff;
    v1 = a2->f0x280_32;
    a1->f0x270_64 = 0xffffffff;
    a1->f0x280_32 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return a1;
    }
    v2 = ((int64_t)v1 << 7) + (uint64_t)a2;
    v3 = a1;
    for (;;) {
        v3->f0x40_32 = a2->f0x40_32;
        v4 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)v3)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)v3 = v4;
        v5 = v3->f0x50_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = 0;
            v7 = v5;
            for (;;) {
                v8 = (void *)v3->f0x48_64;
                local_48 = (uint64_t)a2;
                v9 = ((struct s_141227120_32 *)(*(ptr_u *)(((char *)(v8)) + (v6 << 3))));
                if (v9 != NULL) {
                    do {
                        v10 = (struct s_141227120_32 *)v9->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                        v9 = v10;
                    } while (v9 != NULL);
                    v7 = v3->f0x50_32;
                }
                v6 = v6 + 1;
                if (v6 >= v7) break;
            }
        }
        v11 = v3->f0x48_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        v3->f0x48_64 = 0;
        v3->f0x58_32 = 0;
        v12 = a2->f0x50_32;
        v3->f0x50_32 = 0;
        v3->f0x50_32 = v12;
        v3->f0x58_32 = a2->f0x58_32;
        v3->f0x54_32 = 0;
        v3->f0x48_64 = sub_144f97130(v12 < 0 ? -1 : (int64_t)v12 << 3);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            local_50 = (uint32_t)v12;
            v13 = 0;
            for (;;) {
                v14 = v13 << 3;
                v15 = ((struct s_141227120_33 *)(*(ptr_u *)(a2->f0x48_64 + v14)));
                *(uint64_u *)(v3->f0x48_64 + v14) = 0;
                v16 = (void *)(v14 + v3->f0x48_64);
                while (v15 != NULL) {
                    v17 = (struct s_141227120_34 *)sub_144f97130(16);
                    if (v17 != NULL) {
                        v17->f0x0_32 = v15->f0x0_32;
                        v17->f0x4_32 = v15->f0x4_32;
                        v17->f0x8_64 = 0;
                    }
                    *(ptr_u *)v16 = v17;
                    v15 = (struct s_141227120_33 *)v15->f0x8_64;
                    local_58 = (uint64_t)&v17->f0x8_64;
                    v16 = ((char *)((void *)v17)) + 8;
                }
                v13 = v13 + 1;
                local_60 = v13;
                if (v13 == (uint32_t)v12) break;
            }
        }
        v3->f0x5f_8 = 0;
        v18 = ((struct s_141227120_1 *)(((char *)((void *)a2)) + 128));
        *(uint128_t *)(((char *)((void *)v3)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v3->f0x70_64 = a2->f0x70_64;
        v3 = ((struct s_141227120_0 *)(((char *)((void *)v3)) + 128));
        if ((uint64_t)v18 == v2) break;
        a2 = v18;
    }
    return a1;
}

void sub_1412274b0(struct s_1412274b0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint32_t v2, v4, v8, v10, v14, v16, v20, v22, v26, v28, v32, v34, v38, v40, v44, v46, v50, v52, v56,
        v58;
    uint64_t v3, v7, v9, v13, v15, v19, v21, v25, v27, v31, v33, v37, v39, v43, v45, v49, v51, v55, v57,
        v61;
    struct s_1412274b0_32 *v5, *v6;
    struct s_1412274b0_33 *v11, *v12;
    struct s_1412274b0_34 *v17, *v18;
    struct s_1412274b0_35 *v23, *v24;
    struct s_1412274b0_36 *v29, *v30;
    struct s_1412274b0_37 *v35, *v36;
    struct s_1412274b0_38 *v41, *v42;
    struct s_1412274b0_39 *v47, *v48;
    struct s_1412274b0_40 *v53, *v54;
    struct s_1412274b0_41 *v59, *v60;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x5c0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 1472);
    }
    a1->f0x5c0_64 = 0;
    v2 = a1->f0x4e0_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = ((struct s_1412274b0_32 *)(*(ptr_u *)(a1->f0x4d8_64 + (v3 << 3))));
            if (v5 != NULL) {
                do {
                    v6 = (struct s_1412274b0_32 *)v5->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                    v5 = v6;
                } while (v5 != NULL);
                v4 = a1->f0x4e0_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v7 = a1->f0x4d8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x4d8_64 = 0;
    a1->f0x4e8_32 = 0;
    a1->f0x4e0_32 = 0;
    v8 = a1->f0x460_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        for (;;) {
            v11 = ((struct s_1412274b0_33 *)(*(ptr_u *)(a1->f0x458_64 + (v9 << 3))));
            if (v11 != NULL) {
                do {
                    v12 = (struct s_1412274b0_33 *)v11->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                    v11 = v12;
                } while (v11 != NULL);
                v10 = a1->f0x460_32;
            }
            v9 = v9 + 1;
            if (v9 >= v10) break;
        }
    }
    v13 = a1->f0x458_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x458_64 = 0;
    a1->f0x468_32 = 0;
    a1->f0x460_32 = 0;
    v14 = a1->f0x3e0_32;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        for (;;) {
            v17 = ((struct s_1412274b0_34 *)(*(ptr_u *)(a1->f0x3d8_64 + (v15 << 3))));
            if (v17 != NULL) {
                do {
                    v18 = (struct s_1412274b0_34 *)v17->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 16);
                    v17 = v18;
                } while (v17 != NULL);
                v16 = a1->f0x3e0_32;
            }
            v15 = v15 + 1;
            if (v15 >= v16) break;
        }
    }
    v19 = a1->f0x3d8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x3d8_64 = 0;
    a1->f0x3e8_32 = 0;
    a1->f0x3e0_32 = 0;
    v20 = a1->f0x360_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        for (;;) {
            v23 = ((struct s_1412274b0_35 *)(*(ptr_u *)(a1->f0x358_64 + (v21 << 3))));
            if (v23 != NULL) {
                do {
                    v24 = (struct s_1412274b0_35 *)v23->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
                    v23 = v24;
                } while (v23 != NULL);
                v22 = a1->f0x360_32;
            }
            v21 = v21 + 1;
            if (v21 >= v22) break;
        }
    }
    v25 = a1->f0x358_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x358_64 = 0;
    a1->f0x368_32 = 0;
    a1->f0x360_32 = 0;
    v26 = a1->f0x2e0_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        for (;;) {
            v29 = ((struct s_1412274b0_36 *)(*(ptr_u *)(a1->f0x2d8_64 + (v27 << 3))));
            if (v29 != NULL) {
                do {
                    v30 = (struct s_1412274b0_36 *)v29->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 16);
                    v29 = v30;
                } while (v29 != NULL);
                v28 = a1->f0x2e0_32;
            }
            v27 = v27 + 1;
            if (v27 >= v28) break;
        }
    }
    v31 = a1->f0x2d8_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x2d8_64 = 0;
    a1->f0x2e8_32 = 0;
    a1->f0x2e0_32 = 0;
    v32 = a1->f0x250_32;
    if (v32 != 0) {
        v33 = 0;
        v34 = v32;
        for (;;) {
            v35 = ((struct s_1412274b0_37 *)(*(ptr_u *)(a1->f0x248_64 + (v33 << 3))));
            if (v35 != NULL) {
                do {
                    v36 = (struct s_1412274b0_37 *)v35->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 16);
                    v35 = v36;
                } while (v35 != NULL);
                v34 = a1->f0x250_32;
            }
            v33 = v33 + 1;
            if (v33 >= v34) break;
        }
    }
    v37 = a1->f0x248_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x248_64 = 0;
    a1->f0x258_32 = 0;
    a1->f0x250_32 = 0;
    v38 = a1->f0x1d0_32;
    if (v38 != 0) {
        v39 = 0;
        v40 = v38;
        for (;;) {
            v41 = ((struct s_1412274b0_38 *)(*(ptr_u *)(a1->f0x1c8_64 + (v39 << 3))));
            if (v41 != NULL) {
                do {
                    v42 = (struct s_1412274b0_38 *)v41->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 16);
                    v41 = v42;
                } while (v41 != NULL);
                v40 = a1->f0x1d0_32;
            }
            v39 = v39 + 1;
            if (v39 >= v40) break;
        }
    }
    v43 = a1->f0x1c8_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x1c8_64 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1d0_32 = 0;
    v44 = a1->f0x150_32;
    if (v44 != 0) {
        v45 = 0;
        v46 = v44;
        for (;;) {
            v47 = ((struct s_1412274b0_39 *)(*(ptr_u *)(a1->f0x148_64 + (v45 << 3))));
            if (v47 != NULL) {
                do {
                    v48 = (struct s_1412274b0_39 *)v47->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 16);
                    v47 = v48;
                } while (v47 != NULL);
                v46 = a1->f0x150_32;
            }
            v45 = v45 + 1;
            if (v45 >= v46) break;
        }
    }
    v49 = a1->f0x148_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x148_64 = 0;
    a1->f0x158_32 = 0;
    a1->f0x150_32 = 0;
    v50 = a1->f0xd0_32;
    if (v50 != 0) {
        v51 = 0;
        v52 = v50;
        for (;;) {
            v53 = ((struct s_1412274b0_40 *)(*(ptr_u *)(a1->f0xc8_64 + (v51 << 3))));
            if (v53 != NULL) {
                do {
                    v54 = (struct s_1412274b0_40 *)v53->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 16);
                    v53 = v54;
                } while (v53 != NULL);
                v52 = a1->f0xd0_32;
            }
            v51 = v51 + 1;
            if (v51 >= v52) break;
        }
    }
    v55 = a1->f0xc8_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    a1->f0xc8_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xd0_32 = 0;
    v56 = a1->f0x50_32;
    if (v56 != 0) {
        v57 = 0;
        v58 = v56;
        for (;;) {
            v59 = ((struct s_1412274b0_41 *)(*(ptr_u *)(a1->f0x48_64 + (v57 << 3))));
            if (v59 != NULL) {
                do {
                    v60 = (struct s_1412274b0_41 *)v59->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 16);
                    v59 = v60;
                } while (v59 != NULL);
                v58 = a1->f0x50_32;
            }
            v57 = v57 + 1;
            if (v57 >= v58) break;
        }
    }
    v61 = a1->f0x48_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    a1->f0x48_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x50_32 = 0;
    return;
}

uint64_t sub_1412279d0(uint32_t a1)
{
    uint16_t v1;
    struct s_1412279d0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 10) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_140150e10_32 *)(*(ptr_u *)&g_14abbe000));
        v3 = v2->f0xa0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 80);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0xa8_64);
        }
    }
    return v1;
}

uint64_t sub_141227a30(struct s_141227a30_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_141227a30_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 10) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 186);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_141227c50(((struct s_1402f0ce0_36 *)(((char *)(a3)) + 32)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2a0));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

uint64_t sub_141227b90(struct s_141227b90_0 *a1, struct s_141227b90_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_146543f00 *)((struct class_146543f00 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

uint64_t class_146543f00::vf2()
{
    struct s_141227e50_0 *v1;
    void *v2;

    v1 = (struct s_141227e50_0 *)this->f0x3e80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141227e50(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        this->f0x3e80_64 = 0;
    }
    v2 = (void *)this->f0x3e88_64;
    if (v2 != NULL) {
        v2 = (void *)VCALL(v2, 0)(v2, 1);
        this->f0x3e88_64 = 0;
    }
    return (uint64_t)v2;
}

void sub_141227c50(struct s_141227c50_0 *a1)
{
    struct class_1463cc6e0 *v1;
    void *v2;

    sub_1455059c0(a1, 1);
    v1 = (struct class_1463cc6e0 *)a1->f0x1360_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x1360_64 = 0;
    }
    v2 = (void *)a1->f0x3cf0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_141227d00(((struct s_141227d00_0 *)(((char *)((void *)a1)) + 4976)));
    a1->f0x1310_64 = (uint64_t)&g_1463cc780;
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 4912)));
    a1->f0xbd0_64 = (uint64_t)&g_1463cc720;
    a1->f0xc00_64 = 35;
    a1->f0x20_64 = (uint64_t)&g_1463cc700;
    a1->f0xd0_64 = 35;
    return;
}

void sub_141227d00(struct s_141227d00_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x2aa8_32 != 0) {
        v1 = a1->f0x2aa0_64;
        *(uint128_t *)&a1->f0x2aa0_64 = 0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x2ab8_32 != 0) {
        v2 = a1->f0x2ab0_64;
        *(uint128_t *)&a1->f0x2ab0_64 = 0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)a1)) + 0x2ab0)));
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)a1)) + 0x2aa0)));
    a1->f0x2874_64 = 16;
    a1->f0x1410_64 = 8;
    a1->f0x200_64 = 24;
    return;
}

void sub_141227d90(struct s_141227d90_0 *a1, uint64_t a2)
{
    struct s_141227d90_33 *v1;
    struct s_141227d90_34 *v2;
    struct s_141227d90_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 187) {
        return;
    }
    v1 = ((struct s_141227d90_33 *)(*(ptr_u *)(a1->f0x8_64 + 1488)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141227d90_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2a0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_141227d90_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_141227e50(struct s_141227e50_0 *a1)
{
    uint32_t v1;
    struct s_1452fb440_0 *v2;
    uint64_t v3;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((struct s_140406f40_0 *)(((char *)((void *)a1)) + 32));
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            sub_140dc6ed0(v2);
            v2 = ((struct s_140406f40_0 *)(((char *)((void *)v2)) + 96));
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    a1->f0x10_64 = 7;
    return;
}

int32_t sub_141227e90(struct s_141227e90_0 *a1)
{
    struct s_141227e90_32 *v1;
    uint32_t v2;
    struct s_141227e90_33 *v3;

    v1 = (struct s_141227e90_32 *)sub_145310cd0(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_141227ef0(a1);
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141227e90_33 *)sub_144fa4e80(v2);
    if (v3 != NULL) {
        if ((v3->f0x126_8 & 0x20) != 0) {
            if ((uint8_t)sub_145038720(v2) != 0) {
                sub_140a22250(((struct class_146630ff0 *)(sub_140f5f150(v2))), 0);
            }
        }
    }
    return sub_141227ef0(a1);
}

int32_t sub_141227ef0(void *a1)
{
    return sub_141227f10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 480))), a1);
}

int32_t sub_141227f10(struct s_140054d50_0 *a1, void *a2)
{
    struct s_141227f10_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14aad4560));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}

uint64_t sub_141227f30(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_141228130(((struct class_1463a0480 *)(*(uint64_u *)&g_149dc62b8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 25)(v1);
}

int32_t class_1463a02f0::vf25()
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v2)) + v4);
            v5 = v5 + ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 25))(v6);
            v4 = v4 + 8;
            if (v3 == v4) {
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_141227fb0(void *a1)
{
    uint32_t v1, v2, v3, v6;
    void *v4;
    uint64_t v5, v7;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (void *)VCALL(a1, 7)(a1, v2);
            if (v4 == NULL) goto continue_b5;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 9))(v4, 0)   != 0) {
                v5 = sub_141228050(v4);
                v3 = v3 + ((uint32_t)v5 == ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 9))(v4, 0));
            }
        continue_b5:
            v6 = v2 + 1;
            if (v1 == v6) {
                return v3;
            }
            v2 = v6;
        }
    }
    v7 = sub_141228050(a1);
    v3 = (uint32_t)v7 == ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1, 0);
    return v3;
}

int32_t sub_141228050(void *a1)
{
    uint32_t v1, v2, v3, v5;
    void *v4;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1, 0);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)VCALL(a1, 13)(a1, v2);
        if (v4 != NULL) {
            v3 = v3 + ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4);
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v1 != v2);
    return v3;
}

uint64_t class_1463a01e0::vf7(uint32_t a2)
{
    int32_t v1;
    void *v2;
    int64_t v3, v6;
    struct s_1412280b0_32 *v4;
    uint32_t v5;
    bool v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1412280b0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 == NULL) goto continue_1412280d5;
        if (a2 == 0) {
            return v4->f0x8_64;
        }
        v5 = a2 == 0 ? 0 : a2 - 1;
        for (;;) {
            v4 = (struct s_1412280b0_32 *)v4->f0x10_64;
            v6 = (int32_t)v3;
            while (v4 == NULL) {
                v3 = v6 + 1;
                if (v3 >= v1) {
                    return 0;
                }
                v4 = ((struct s_1412280b0_32 *)(*(ptr_u *)(((char *)(v2)) + (v6 << 3) + 8)));
                v6 = v3;
            }
            v7 = v5 == 0;
            v5 = v7 ? 0 : v5 - 1;
            if (v7) break;
        }
        return v4->f0x8_64;
    continue_1412280d5:
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
}

void *sub_141228130(struct class_1463a0480 *a1, uint32_t a2)
{
    void *v1, *v2, *v7;
    uint32_t v3, v5, v6, v8, v11;
    struct s_141228130_32 *v4;
    uint64_t v9, v10;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = ((char *)((void *)a1)) + 24;
    *(ptr_u *)&local_4c[4] = v1;
    v2 = (void *)sub_142ef0c10(((struct s_14056f380_0 *)(v1)), a2);
    if (v2 != NULL) {
        return v2;
    }
    v3 = a1->f0x68_32;
    if (v3 != 0) {
        v4 = ((struct s_141228130_32 *)(*(ptr_u *)(a1->f0x60_64 + ((uint64_t)(a2 % v3) << 3))));
        for (; v4 != NULL; v4 = ((struct s_141228130_32 *)(v4->f0x10_64))) {
            if (v4->f0x0_32 == a2) {
                v2 = (void *)v4->f0x8_64;
                if (v2 == NULL) break;
                return v2;
            }
        }
    }
    v5 = (uint32_t)sub_1404e8550(a1->f0x30_16);
    local_50 = v5;
    if (v5 == 0) {
        v2 = NULL;
    } else {
        v6 = 0;
        do {
            v7 = (void *)sub_142ef0cb0(((struct s_142ef0cb0_0 *)(*(uint64_u *)&local_4c[4])), v6);
            if (v7 == NULL) {
                v2 = NULL;
            } else {
                v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7);
                if (v8 == 0) {
                    v2 = NULL;
                } else {
                    v9 = 1;
                    for (;;) {
                        v10 = VCALL(v7, 7)(v7, (uint32_t)(v9 - 1));
                        if (v10 == 0) {
                            v2 = NULL;
                        } else {
                            VCALL(v10, 1)(v10, local_4c);
                            v2 = (void *)(*(uint32_u *)local_4c != a2 ? 0 : v10);
                        }
                        if ((uint32_t)v9 >= v8) break;
                        if (v2 != NULL) break;
                        v9 = (uint32_t)v9 + 1;
                    }
                }
            }
            v11 = v6 + 1;
            if (v11 >= local_50) {
                return v2;
            }
            v6 = v11;
        } while (v2 == NULL);
    }
    return v2;
}

void sub_141228240(void *a1)
{
    struct s_141228240_32 *v1;
    uint64_t v2, v4, v5;
    struct s_141228240_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_141228240_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141228240_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_141228240_32 *)(*(ptr_u *)a1));
            v3 = (struct s_141228240_33 *)local_8;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1412282d0)(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32);
    return;
}

void sub_1412282d0(struct s_1412282d0_0 *a1, void *a2)
{
    uint64_t r8;

    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 11)(a2, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), r8); return;
}

void class_1463d2150__vf11(uint64_t a1, void *a2, uint32_t a3, uint128_t a4)
{
    struct s_141228300_32 *v1;
    void *v2;

    if ((a3 & 0xfffffffe) == 2) {
        v1 = (struct s_141228300_32 *)sub_144f62f30(a2);
        if (v1->f0x30_8 == 3) {
            v2 = (void *)sub_1451cada0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1411b35b0(v2, a3 == 2, a4, 0); return;
            }
        }
    }
    return;
}

int32_t class_14666da30::vf4(struct s_141228370_1 *a2)
{
    if (sub_1451f5350(a2->f0xc0_64) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141228830(a2, ((struct s_140040120_33 *)(((char *)((void *)this)) + 24))) == 0) {
        return 0;
    }
    if (this->f0x10_8 != 1 || this->f0x28_32 != 0) {
        if ((uint8_t)sub_1412283e0(a2, ((struct s_140005030_32 *)(((char *)((void *)this)) + 40))) == 0) {
            return 0;
        }
    }
    return sub_141228c90(a2, ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 48)));
}

int32_t sub_1412283e0(struct s_1412283e0_0 *a1, struct s_1412283e0_1 *a2)
{
    struct s_140ce7e50_0 *v1;
    struct s_1412283e0_32 *v2;
    void *v3;
    uint64_t v4, v8, v10, v13;
    uint32_t v5, v6, v7, v9;
    struct s_1412283e0_33 *v11;
    struct s_140ce7e50_1 *v12;
    uint8_t local_3e;
    uint8_t local_3d;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_140ce7e50_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412283e0_32 *)sub_1451f5350(a1->f0xc0_64);
    v3 = (void *)a1->f0x60_64;
    local_30 = 0;
    local_38 = 0;
    local_3e = 0;
    v4 = sub_141228550(v1, &local_30, &local_38, &local_3c, ((uint64_t)(&local_3e)), v2->f0x68_8);
    v5 = a2->f0x0_32;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        if ((uint8_t)v4 == 0) {
            if (v2->f0x5f_8 != 0) {
                return 0;
            }
            v6 = (uint32_t)sub_141229110(v5, v1, v3, __noarg);
            return v6;
        }
        if ((uint8_t)sub_141229210(v5, v1, v3, local_38, local_30) != 0) {
            v7 = a2->f0x4_32;
            if (__builtin_expect(!!(v7 == -1), 1)) {
                v8 = 0;
                return (v8 & 0xffffffffffffff00) | 1;
            }
            v9 = local_3c;
            if (((v7 ^ 1) | (v9 ^ 2)) == 0 || ((v7 ^ 2) | (v9 ^ 1)) == 0) {
                return 0;
            }
            v8 = 0;
            return (v8 & 0xffffffffffffff00) | 1;
        }
        if (local_3e != 1 || v2->f0x5f_8 != 0) {
            return 0;
        }
        if ((uint8_t)sub_141229110(a2->f0x0_32, v1, v3, __noarg) == 0) {
            return 0;
        }
        v10 = 0;
    } else {
        if ((uint8_t)v4 == 0) {
            return 1;
        }
        v11 = (struct s_1412283e0_33 *)v2->f0x60_64;
        if (v11 == NULL || (v11->f0xb_8 & 0x10) == 0) {
            v10 = 1;
        } else {
            if ((uint8_t)sub_140d6b8d0(((struct s_1401e3f70_32 *)(v11->f0xd0_64))) == 0) {
                v12 = (struct s_140ce7e50_1 *)local_38;
                if (v12 == NULL) {
                    v8 = 1;
                    return (v8 & 0xffffffffffffff00) | 1;
                }
                local_3d = 0;
                v13 = sub_140ce7e50(v1, v12, v3, &local_3d, 0);
                return ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
            }
            v10 = 1;
        }
    }
    if (local_3e != 0) {
        v6 = (v10 & 0xffffffffffffff00) | 1;
    } else {
        v6 = 0;
    }
    return v6;
}

int32_t sub_141228550(struct s_141228550_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v16, v17, v18, v23, v24, v35, v40, v43;
    void *v2, *v8, *v19, *v20, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33, *v39;
    struct s_141228550_32 *v3;
    struct s_141228550_34 *v4;
    int32_t v5;
    uint8_t v6;
    struct s_141228550_35 *v7;
    uint64_t v9, v10, v11, v21, v36, v38;
    struct s_141228550_36 *v12;
    struct s_141228550_37 *v13, *v15;
    struct s_141228550_38 *v14;
    struct s_141228550_39 *v22;
    uint16_t v31;
    struct s_141228550_40 *v34, *v37;
    struct s_141228550_41 *v41;
    struct s_141228550_33 *v42;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (void *)a5;
    v3 = (struct s_141228550_32 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v3 == NULL) {
        v4 = (struct s_141228550_34 *)sub_144fbf8e0(v1);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            return 0;
        }
        v5 = v4->f0x1c_32;
        if (v5 < 1) {
            return 0;
        }
        v6 = a6;
        *(ptr_u *)&local_54[4] = a3;
        if (v6 == 0) {
            v7 = (struct s_141228550_35 *)sub_144e23bb0(v1);
            v8 = (void *)v4->f0x20_64;
            v9 = (uint64_t)(uint32_t)v5 << 3;
            v10 = (uint64_t)v8 + v9;
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                if (((uint8_t)v7->f0x10_32 & 0x40) != 0) {
                    v11 = 0;
                    for (;;) {
                        v12 = ((struct s_141228550_36 *)(*(ptr_u *)(((char *)(v8)) + v11)));
                        v13 = (struct s_141228550_37 *)v12->f0x10_64;
                        if (((v12->f0xfc_32 & 8) | (v13->f0x14_32 & 4)) == 0 || v13->f0x34_32 == 0) goto continue_b25;
                        v14 = (struct s_141228550_38 *)sub_14169c3e0(v13, a1);
                        if (v14 != NULL && v14->f0x8_32 != 0) {
                            v10 = 0;
                            goto L_b27;
                        }
                    continue_b25:
                        v11 = v11 + 8;
                        if (v9 == v11) {
                            return 0;
                        }
                    }
                }
            }
        } else {
            v8 = (void *)v4->f0x20_64;
            v10 = (uint64_t)v8 + ((int64_t)v5 << 3);
        }
        for (;;) {
            v12 = ((struct s_141228550_36 *)(*(ptr_u *)v8));
            v15 = (struct s_141228550_37 *)v12->f0x10_64;
            v16 = v12->f0xfc_32;
            v17 = v15->f0x14_32;
            if (((v16 & 8) | (v17 & 4)) == 0 || (((uint8_t)v16 & 2) == 0 && v12->f0x18_64 == 0 && (v17 & 0x10) == 0) || v15->f0x34_32 == 0) goto continue_b17;
            v14 = (struct s_141228550_38 *)sub_14169c3e0(v15, a1);
            if (v14 != NULL && v14->f0x8_32 != 0) break;
        continue_b17:
            v8 = ((char *)(v8)) + 8;
            if ((uint64_t)v8 == v10) {
                return 0;
            }
        }
    L_b27:
        v18 = v12->f0xc0_32;
        if (v18 == 0x1ffff) {
            v19 = ((char *)((void *)v12)) + 224;
            v20 = NULL;
            v21 = *(uint64_u *)v19;
        } else {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v23 = v18 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) != 0) {
                v25 = ((char *)((void *)v12)) + 224;
                v20 = NULL;
                v21 = *(uint64_u *)v25;
            } else if ((v24 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                v26 = ((char *)((void *)v12)) + 224;
                v20 = NULL;
                v21 = *(uint64_u *)v26;
            } else {
                v27 = (void *)v22->f0x0_64;
                if (v27 == NULL) {
                    v28 = ((char *)((void *)v12)) + 224;
                    v20 = NULL;
                    v21 = *(uint64_u *)v28;
                } else {
                    v20 = ((char *)(v27)) + v23 * v22->f0x8_32;
                    v29 = *(ptr_u *)(((char *)(v20)) + 32);
                    if (v29 == NULL) {
                        v21 = 0;
                    } else {
                        v30 = ((char *)(v29)) + 96;
                        v21 = *(uint64_u *)v30;
                    }
                }
            }
        }
        *(uint64_u *)a2 = v21;
        *(uint32_u *)a4 = v14->f0xc_32;
        sub_141801af0(local_54, a1, v14->f0x8_32, v20);
        v31 = *(uint16_u *)&g_14ab72ec0;
        v32 = (void *)a5;
        v33 = *(ptr_u *)&local_54[4];
        if (v31 == 0) {
            *(uint64_u *)v33 = 0;
            return (v10 & 0xffffffffffffff00) | 1;
        }
        v34 = ((struct s_141228550_40 *)(*(ptr_u *)&g_14ab72eb8));
        v35 = *(uint32_u *)local_54;
        v36 = v31;
        v37 = v34;
        do {
            v38 = v36 >> 1;
            v39 = ((char *)((void *)v37)) + (v38 << 4);
            v40 = *(uint32_u *)v39;
            v36 = v40 >= v35 ? v38 : ~v38 + v36;
            v37 = (struct s_141228550_40 *)(v40 < v35 ? (uint64_t)v39 + 16 : (uint64_t)v37);
        } while ((int64_t)v36 > 0);
        if ((uint64_t)v37 != (uint64_t)v34 + ((uint32_t)v31 << 4) && v37->f0x0_32 == v35) {
            v41 = (struct s_141228550_41 *)v37->f0x8_64;
            *(ptr_u *)v33 = v41;
            if (v41 == NULL) {
                return (v10 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_1424b8b50(v41->f0x48_32) == 0) {
                return (v10 & 0xffffffffffffff00) | 1;
            }
            *(uint8_t *)v32 = 1;
            return (v10 & 0xffffffffffffff00) | 1;
        }
        *(uint64_u *)v33 = 0;
        return (v10 & 0xffffffffffffff00) | 1;
    }
    sub_14169c300(((void *)(v3->f0x138_64)), v3->f0x140_16, &local_48);
    *(uint64_u *)a2 = local_48;
    v42 = (struct s_141228550_33 *)sub_145440e00(((struct class_146628a10 *)(v3->f0x1e0_64)), ((void *)(v3->f0x3f0_64)));
    *(ptr_u *)a3 = v42;
    v43 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    *(uint32_u *)a4 = v3->f0x550_32;
    if (v42 != NULL) {
        if ((uint8_t)sub_1424b8b50(v42->f0x48_32) != 0) {
            *(uint8_t *)v2 = 1;
        }
    }
    return v43;
}

int8_t sub_141228830(struct s_141228830_0 *a1, struct s_141228830_1 *a2)
{
    uint64_t v1, v14, v20, v26, v27, v34, v37, v51, v54;
    struct s_141228830_32 *v2;
    uint16_t v3;
    uint32_t v4, v8, v12, v15, v16, v23, v33, v35, v39, v44, v45, v46, v50, v52, v56;
    uint8_t v5, v10, v40, v47, v49, v57, v58;
    struct s_141228830_33 *v6;
    struct s_141228830_34 *v7;
    uint32_t v9, v13;
    struct s_141228830_35 *v11;
    struct s_141228830_36 *v17;
    struct s_141228830_37 *v18;
    void *v19, *v21, *v25, *v29, *v30, *v31, *v38, *v41, *v55;
    struct s_141228830_40 *v22;
    struct s_141228830_41 *v24;
    struct s_141228830_42 *v28;
    struct s_141228830_38 *v32, *v42;
    bool v36, v48, v53;
    struct s_141228830_39 *v43;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_5e;
    uint8_t local_5d;
    uint32_t local_5c;

    v1 = ((uint64_t)(sub_1451f5350(a1->f0xc0_64)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141228830_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x8_16;
    v4 = v2->f0x9c_32;
    local_5c = v3;
    v5 = (uint8_t)sub_144e52850(v4);
    v6 = (struct s_141228830_33 *)sub_144da10f0(v4);
    v7 = (struct s_141228830_34 *)sub_144fbf8e0(v4);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x1c_32;
        if (v9 < 1) {
            v8 = 0;
        } else {
            if (v6 != NULL) {
                v10 = *(uint8_t *)(v1 + 104);
                v11 = (struct s_141228830_35 *)sub_145203960(((void *)(v6->f0x650_64)), ((void *)(v6->f0x660_64)), 114, 1);
                if (v11 != NULL) {
                    v12 = v11->f0xd0_32;
                    v13 = v12 << 7;
                    if (__builtin_expect(!!((((v13 > 201326591) | v11->f0x599_8) & 1) == 0), 0)) {
                        v14 = sub_140e23980(((struct s_1400016d0_33 *)(v11->f0x10_64)), v12);
                        local_64 = 0;
                        v15 = (v14 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v14 - 1);
                        local_68 = v15;
                        v16 = 0;
                    } else {
                        if (((v13 < 201326592) | ((v12 & 0x1fc0000) == 0x580000)) == 0) {
                            v17 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                            v18 = (struct s_141228830_37 *)sub_144f1ba00(v17->f0xc_32, ((void *)(v17->f0x10_64)), v11->f0x110_16);
                            if (v18 == NULL || v18->f0x78_16 != 0) {
                                local_68 = 0;
                                v16 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                                local_64 = v16;
                                v15 = 0;
                                goto L_b14;
                            }
                        }
                        local_68 = 0;
                        local_64 = 0;
                        v15 = 0;
                        v16 = 0;
                    }
                L_b14:
                    if (v10 != 0) {
                        v19 = (void *)v7->f0x20_64;
                        v20 = 0;
                        v21 = ((char *)(v19)) + ((uint64_t)(uint32_t)v9 << 3);
                        goto L_b16;
                    }
                    v22 = (struct s_141228830_40 *)v11->f0x4c8_64;
                    if (__builtin_expect(!!(v22 != NULL), 1)) {
                        v23 = v11->f0x5b0_32;
                        if (v23 < v22->f0x10_16) {
                            v24 = ((struct s_140bb9930_2 *)(*(ptr_u *)(v22->f0x8_64 + ((uint64_t)v23 << 3))));
                            if (v24 != NULL) {
                                if ((uint8_t)sub_140d6b8d0(((struct s_1401e3f70_32 *)(v24->f0xd0_64))) != 0) {
                                    v25 = (void *)v7->f0x20_64;
                                    if (v3 == 0) {
                                        if (((uint8_t)v15 & 1) == 0) {
                                            v8 = 0;
                                            goto L_b66;
                                        }
                                        v26 = (uint64_t)(uint32_t)v9 << 3;
                                        v27 = 0;
                                        do {
                                            v28 = ((struct s_140c2faa0_41 *)(*(ptr_u *)(((char *)(v25)) + v27)));
                                            if ((v28->f0xfc_8 & 0x40) == 0) goto continue_141228c1d;
                                            v29 = (void *)v28->f0xe8_64;
                                            if (v29 == NULL || (*(uint8_t *)v29 & 1) == 0) {
                                                return 0;
                                            }
                                            *(uint8_t *)(v1 + 148) = 0;
                                        continue_141228c1d:
                                            v27 = v27 + 8;
                                        } while (v26 != v27);
                                        v8 = 0;
                                        goto L_b66;
                                    }
                                    if (((uint8_t)v15 & 1) == 0) {
                                        v8 = 0;
                                        goto L_b66;
                                    }
                                    v30 = ((char *)(v25)) + ((uint64_t)(uint32_t)v9 << 3);
                                    v31 = (void *)a2->f0x0_64;
                                    v8 = 0;
                                    do {
                                        v32 = ((struct s_141228830_38 *)(*(ptr_u *)v25));
                                        if ((v32->f0xfc_8 & 0x40) == 0) goto continue_b53;
                                        v33 = *(uint32_u *)v32->f0x10_64;
                                        v34 = 0;
                                        do {
                                            v35 = *(uint32_u *)(((char *)(v31)) + (v34 << 2));
                                            v36 = v35 != v33;
                                            v37 = v34 + 1;
                                            v8 = (v36 ? 0 : (uint32_t)1 << ((uint8_t)v34 & 0x1f)) | v8;
                                            v34 = v37;
                                        } while (v34 < v3 && v36);
                                        if (v35 == v33) goto continue_b53;
                                        v38 = (void *)v32->f0xe8_64;
                                        if (v38 == NULL || (*(uint8_t *)v38 & 1) == 0) {
                                            return 0;
                                        }
                                        *(uint8_t *)(v1 + 148) = 0;
                                    continue_b53:
                                        v25 = ((char *)(v25)) + 8;
                                    } while (v25 != v30);
                                    goto L_b66;
                                }
                            }
                        }
                    }
                    v20 = sub_140e21360(v11);
                    v39 = v7->f0x1c_32;
                    if (v39 == 0) {
                        v8 = 0;
                        goto L_b66;
                    }
                    v19 = (void *)v7->f0x20_64;
                    v21 = ((char *)(v19)) + ((uint64_t)v39 << 3);
                    goto L_b16;
                }
            }
            local_68 = 0;
            local_64 = 0;
            v15 = 0;
            v16 = 0;
            v19 = (void *)v7->f0x20_64;
            v20 = 0;
            v21 = ((char *)(v19)) + ((uint64_t)(uint32_t)v9 << 3);
        L_b16:
            v40 = (uint8_t)v16 ^ 1;
            local_5d = v40;
            v41 = (void *)a2->f0x0_64;
            v8 = 0;
            do {
                v42 = ((struct s_141228830_38 *)(*(ptr_u *)v19));
                v43 = (struct s_141228830_39 *)v42->f0x10_64;
                v44 = v42->f0xfc_32;
                v45 = v43->f0x14_32;
                v46 = v45 & 4;
                if (__builtin_expect(!!(((v44 & 8) | v46) == 0 || v43->f0x34_32 != 0), 0)) {
                    v47 = 0;
                } else {
                    v47 = v43->f0x40_64 == 0;
                }
                if ((uint8_t)v20 == 0) {
                    v48 = v42->f0x18_64 != 0;
                    if (__builtin_expect(!!((v47 & (uint8_t)v16) != 1), 1)) {
                        v49 = 0;
                    } else {
                        v49 = (v45 & 0x10) >> 4;
                    }
                    v47 = ((v47 | v40) & ((uint8_t)((v44 & 2) >> 1) | v48)) | v49;
                }
                if (v47 == 0 && ((uint8_t)((v44 & 0x40) >> 6) & (uint8_t)v15) == 0) goto continue_b35;
                if (v3 != 0) {
                    v50 = v43->f0x0_32;
                    v51 = 0;
                    do {
                        v52 = *(uint32_u *)(((char *)(v41)) + (v51 << 2));
                        v53 = v52 != v50;
                        v54 = v51 + 1;
                        v8 = (v53 ? 0 : (uint32_t)1 << ((uint8_t)v51 & 0x1f)) | v8;
                        v51 = v54;
                    } while (v51 < v3 && v53);
                    if (v52 == v50) goto continue_b35;
                }
                v55 = (void *)v42->f0xe8_64;
                if (__builtin_expect(!!(v55 == NULL || (*(uint8_t *)v55 & 1) == 0), 0)) {
                    return 0;
                }
                *(uint8_t *)(v1 + 148) = 0;
            continue_b35:
                v19 = ((char *)(v19)) + 8;
            } while (v19 != v21);
        }
    }
L_b66:
    v56 = ~((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f));
    v57 = v8 == v56;
    v58 = v5 | v57;
    local_5e = v58;
    if (v58 != 0) {
        return v57;
    }
    if (((uint32_t)sub_143741c60(a1->f0xc0_64, ((void *)(a2->f0x0_64)), a2->f0x8_16) | v8) == v56) {
        *(uint8_t *)(v1 + 148) = 0;
        return 1;
    }
    return 0;
}

int32_t sub_141228c90(struct s_141228c90_0 *a1, struct s_141228c90_1 *a2)
{
    struct s_141228c90_32 *v1;
    struct s_141228c90_33 *v2;
    struct s_141228c90_34 *v3;
    bool v4;
    uint32_t v5, v6, v14, v20, v21, v22, v27, v28, v33;
    struct s_141228c90_35 *v7;
    uint8_t v8, v15, v29;
    struct s_141228c90_36 *v9;
    struct s_141228c90_37 *v10;
    struct s_144fc0770_0 *v11;
    uint64_t v12, v23, v25, v30, v35, v42;
    int32_t v13;
    struct s_141228c90_38 *v16;
    void *v17, *v34;
    struct s_141228c90_39 *v18;
    struct s_141228c90_40 *v19;
    struct s_1412295e0_2 *v24;
    struct s_144fc0770_0 *v26;
    struct s_141228c90_43 *v31;
    struct s_145903860_0 *v32;
    struct s_141228c90_44 *v36;
    struct s_1433eefd0_1 *v37;
    struct s_141228c90_45 *v38, *v40;
    struct s_1433eefd0_1 *v39;
    struct s_1433eefd0_1 *v41;
    uint8_t local_d8[72];
    uint8_t local_8c[12];
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = (struct s_141228c90_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_141228c90_33 *)sub_1451f5350(a1->f0xc0_64);
    v3 = (struct s_141228c90_34 *)v2->f0x60_64;
    v4 = v3 == NULL;
    if (!v4) {
        if (__builtin_expect(!!((int32_t)v3->f0x8_32 <= -1), 1)) {
            return 1;
        }
    }
    v5 = v1->f0x9c_32;
    v6 = a2->f0x4_32;
    v7 = (struct s_141228c90_35 *)sub_144fbf8e0(v5);
    if (__builtin_expect(!!(v6 == 0), 1)) {
        if (v7 != NULL) {
            if ((int32_t)v7->f0x1c_32 >= 1) {
                if (v2->f0x68_8 != 0) {
                    v8 = 0;
                } else {
                    v9 = (struct s_141228c90_36 *)sub_144e23bb0(v5);
                    if (v9 == NULL) {
                        v8 = 0;
                    } else {
                        v8 = (v9->f0x10_8 & 0x40) >> 6;
                    }
                }
                v10 = (struct s_141228c90_37 *)sub_144fbf8e0(v5);
                if (v10 != NULL) {
                    if ((uint8_t)sub_141229530(v10->f0x1c_32, ((void *)(v10->f0x20_64)), v8) != 0) {
                        return 0;
                    }
                }
            }
        }
        v11 = (struct s_144fc0770_0 *)sub_144f3f020(v5);
        if (v11 == NULL) {
            v12 = v5;
            return (v12 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_144fc0770(v11, 0) != 0) {
            return 0;
        }
        v12 = 0;
        return (v12 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        v13 = v7->f0x1c_32;
        if (v13 < 1) {
            v12 = v5;
            v14 = 0;
        } else {
            v15 = v2->f0x68_8;
            *(uint64_u *)&local_d8[40] = v13;
            if (v15 != 0) {
                *(uint32_u *)&local_d8[52] = 0;
            } else {
                v16 = (struct s_141228c90_38 *)sub_144e23bb0(v5);
                if (v16 == NULL) {
                    *(uint32_u *)&local_d8[52] = 0;
                } else {
                    *(uint32_u *)&local_d8[52] = ((uint64_t)v16 & 0xffffffffffffff00) | ((v16->f0x10_8 & 0x40) >> 6);
                }
            }
            v17 = (void *)v7->f0x20_64;
            *(ptr_u *)&local_d8[64] = ((char *)(v17)) + (*(uint64_u *)&local_d8[40] << 3);
            v14 = 0;
            do {
                v18 = ((struct s_141228c90_39 *)(*(ptr_u *)v17));
                v19 = (struct s_141228c90_40 *)v18->f0x10_64;
                v20 = v18->f0xfc_32;
                v21 = v19->f0x14_32;
                if (((v20 & 8) | (v21 & 4)) == 0) goto continue_b35;
                if (__builtin_expect(!!(((uint8_t)v20 & 2) == 0 && v18->f0x18_64 == 0), 0)) {
                    if ((~(uint8_t)*(uint32_u *)&local_d8[52] & (((uint8_t)v21 & 0x10) == 0)) != 0) goto continue_b35;
                }
                if (v19->f0x40_64 == 0) goto continue_b35;
                v22 = a2->f0x4_32;
                if (__builtin_expect(!!(v22 == 0), 1)) {
                    return 0;
                }
                v23 = a2->f0x8_64;
                *(ptr_u *)&local_d8[40] = v17;
                *(uint64_u *)&local_8c[4] = ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3);
                *(uint64_u *)&local_d8[56] = v23;
                for (;;) {
                    sub_1403693c0(((struct s_1403693c0_0 *)(v18->f0x18_64)), v18->f0xc0_32, &local_80);
                    v24 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_d8[56]));
                    if ((uint8_t)sub_1412295e0(((struct s_140e3f740_37 *)(v18->f0x10_64)), local_80, v24) != 0) break;
                    *(ptr_u *)&local_d8[56] = ((char *)((void *)v24)) + 12;
                    v25 = *(uint64_u *)&local_8c[4];
                    *(uint64_u *)&local_8c[4] = v25 - 12;
                    if (v25 == 12) {
                        return 0;
                    }
                }
                v17 = *(ptr_u *)&local_d8[40];
                v14 = v14 + 1;
            continue_b35:
                v17 = ((char *)(v17)) + 8;
            } while ((uint64_t)v17 != *(uint64_u *)&local_d8[64]);
            v12 = v1->f0x9c_32;
        }
    } else {
        v12 = v5;
        v14 = 0;
    }
    v26 = (struct s_144fc0770_0 *)sub_144f3f020((uint32_t)v12);
    if (v26 == NULL) {
        v27 = 0;
    } else if ((uint8_t)sub_144fc0770(v26, 0) != 0) {
        v27 = (uint32_t)sub_14522d140(v26, local_78, 6, 0, 0);
    } else {
        v27 = 0;
    }
    v28 = v14 + v27;
    if (v28 < a2->f0x4_32) {
        return 0;
    }
    if (v4) {
        v29 = 0;
    } else {
        v29 = v3->f0xc_8 & 1;
    }
    if (__builtin_expect(!!(v27 == 0), 0)) {
        return (v12 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_d8[56] = 0;
    *(uint64_u *)&local_d8[64] = v27;
    for (;;) {
        v30 = *(uint64_u *)(local_d8 + (*(uint64_u *)&local_d8[56] << 3) + 96);
        *(uint64_u *)&local_d8[40] = v30;
        if (v30 == 0 || *(uint8_t *)(*(uint64_u *)&local_d8[40] + 48) != 4) break;
        if (v29 != 0) {
            v31 = (struct s_141228c90_43 *)sub_14038fb50(*(uint32_u *)(*(uint64_u *)&local_d8[40] + 156));
            v32 = (struct s_145903860_0 *)sub_1408fe800(v31->f0x40_32, v31->f0x58_8);
            if (__builtin_expect(!!(v32 != NULL), 0)) {
                if ((uint8_t)sub_145903860(v32) != 0) goto L_b59;
            }
        }
        v33 = a2->f0x4_32;
        if (v33 == 0) break;
        v34 = (void *)a2->f0x8_64;
        v35 = ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3);
        for (;;) {
            v36 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
            v12 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v36->f0x8_64)), v36->f0x10_16, *(uint32_u *)(((char *)(v34)) + 8))));
            if (v2->f0x6b_8 == 0) {
                v37 = (struct s_1433eefd0_1 *)sub_140e308e0(*(uint32_u *)(((char *)(v34)) + 4));
            } else {
                v37 = NULL;
            }
            if (*(uint32_u *)v34 != 0) {
                sub_1406f8b80(((struct s_140c39010_0 *)(v26)), local_8c, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_d8[40])));
                if (__builtin_expect(!!(*(uint32_u *)local_8c == *(uint32_u *)v34), 1)) {
                    if ((uint8_t)sub_1433eefd0(((struct class_1462e6510 *)(*(uint64_u *)&local_d8[40])), v37, v12) != 0) break;
                    v38 = (struct s_141228c90_45 *)v2->f0x88_64;
                    if (__builtin_expect(!!(v38 == NULL), 1)) {
                        return 0;
                    }
                    v39 = (struct s_1433eefd0_1 *)sub_143741bf0(*(uint32_u *)(((char *)(v34)) + 4), v38->f0x8_32, ((void *)(v38->f0x10_64)));
                    if (v39 == NULL) {
                        return 0;
                    }
                    if ((uint8_t)sub_1433eefd0(((struct class_1462e6510 *)(*(uint64_u *)&local_d8[40])), v39, v12) != 0) break;
                    return 0;
                }
            }
            if ((uint8_t)sub_1433eefd0(((struct class_1462e6510 *)(*(uint64_u *)&local_d8[40])), v37, v12) != 0) break;
            v40 = (struct s_141228c90_45 *)v2->f0x88_64;
            if (v40 == NULL) goto continue_b56;
            v41 = (struct s_1433eefd0_1 *)sub_143741bf0(*(uint32_u *)(((char *)(v34)) + 4), v40->f0x8_32, ((void *)(v40->f0x10_64)));
            if (v41 != NULL) {
                if ((uint8_t)sub_1433eefd0(((struct class_1462e6510 *)(*(uint64_u *)&local_d8[40])), v41, v12) != 0) break;
            }
        continue_b56:
            if (v35 == 12) {
                return 0;
            }
            v34 = ((char *)(v34)) + 12;
            v35 = v35 - 12;
        }
    L_b59:
        v42 = *(uint64_u *)&local_d8[56] + 1;
        *(uint64_u *)&local_d8[56] = v42;
        if (__builtin_expect(!!(v42 == *(uint64_u *)&local_d8[64]), 1)) {
            return (v12 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_141229110(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v8;
    uint16_t v2;
    struct s_141229110_32 *v3, *v5;
    uint64_t v4, v6, v9, v10;
    void *v7;
    uint32_t local_fc;
    uint8_t local_f8[214];

    sub_14182f040(&local_fc, a2, a1, (a4 & 0xffffffffffffff00) | 1, 1, ((uint64_t)(a3)));
    v1 = local_fc;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = (struct s_141229110_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == v1) {
        v9 = v5->f0x8_64;
        if (v9 != 0) {
            sub_140a2ef30(((struct s_140a2ef30_0 *)(local_f8)), a2, ((void *)(v9)));
            *(uint32_u *)&local_f8[192] = 10;
            *(ptr_u *)&local_f8[184] = a3;
            *(uint8_t *)&local_f8[201] = 1;
            *(uint16_u *)&local_f8[203] = 257;
            *(uint16_u *)&local_f8[209] = 257;
            *(uint8_t *)&local_f8[213] = 1;
            v10 = sub_1418d5c10(((struct s_1418d5c10_0 *)(local_f8)));
            return v10;
        }
    }
    return 0;
}

int32_t sub_141229210(uint32_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v7, *v13, *v26, *v27, *v34;
    uint32_t v2, v3, v9, v14, v23, v29, v30, v36;
    uint16_t v4, v5, v17, v19, v24;
    uint64_t v6, v10, v12, v18, v20, v22, v28, v31, v32, v33, v35, v37;
    struct s_141229210_32 *v8, *v11;
    struct s_141229210_33 *v15;
    struct s_141229210_34 *v16;
    struct s_141229210_35 *v21;
    uint8_t v25;
    uint8_t local_a8[56];
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_a8[32] = a4;
    *(uint128_t *)local_68 = 0;
    sub_1424bcad0(((uint64_t)(local_68)), ((uint64_t)(a2)), a1, 0, ((uint64_t)(a3)));
    v1 = *(ptr_u *)&local_68[8];
    v2 = *(uint32_u *)&local_68[4];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint16_u *)&g_14ab72ec0;
        if (v4 != 0) {
            v5 = v4;
            v6 = a5;
            v7 = ((char *)(v1)) + ((uint64_t)v2 << 2);
            for (;;) {
                if (v5 != 0) {
                    v8 = ((struct s_141229210_32 *)(*(ptr_u *)&g_14ab72eb8));
                    v9 = *(uint32_u *)v1;
                    v10 = v5;
                    v11 = v8;
                    do {
                        v12 = v10 >> 1;
                        v13 = ((char *)((void *)v11)) + (v12 << 4);
                        v14 = *(uint32_u *)v13;
                        v10 = v14 >= v9 ? v12 : ~v12 + v10;
                        v11 = (struct s_141229210_32 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
                    } while ((int64_t)v10 > 0);
                    if ((uint64_t)v11 != (uint64_t)v8 + ((uint32_t)v5 << 4) && v11->f0x0_32 == v9) {
                        v15 = (struct s_141229210_33 *)v11->f0x8_64;
                        if (v15 != NULL) {
                            if ((uint64_t)v15 != *(uint64_u *)&local_a8[32]) {
                                v16 = (struct s_141229210_34 *)sub_141f7dc40(v15->f0x48_32, v15->f0x190_32);
                                if (v16 == NULL) goto L_b34;
                                v17 = v16->f0x8_16;
                                if (((v17 == 0) | (v6 == 0)) != 0) goto L_b34;
                                *(ptr_u *)&local_a8[24] = v1;
                                *(ptr_u *)&local_a8[16] = v7;
                                *(ptr_u *)&local_a8[40] = v16;
                                v18 = 0;
                                v19 = v17;
                                for (;;) {
                                    v20 = v16->f0x0_64 + v18 * 48;
                                    if (*(uint16_u *)(v20 + 24) == 0) goto continue_b33;
                                    v21 = ((struct s_140e41150_36 *)(*(ptr_u *)(v20 + 16)));
                                    v22 = v21->f0x8_64;
                                    v23 = v21->f0x34_32;
                                    if ((uint8_t)sub_1424bcc40(v22, (uint8_t)v23, v6) != 0) break;
                                    *(uint128_t *)local_a8 = 0;
                                    *(uint64_u *)&local_a8[48] = v18;
                                    v24 = v21->f0x40_16;
                                    if (v24 == 0) {
                                        v25 = v23;
                                        v26 = NULL;
                                    } else {
                                        v28 = (uint32_t)v24 << 2;
                                        v27 = (void *)v21->f0x38_64;
                                        v29 = 0;
                                        v30 = 0;
                                        v26 = NULL;
                                        v31 = 0;
                                        do {
                                            v32 = v29;
                                            if (__builtin_expect(!!(v30 != v29), 0)) {
                                                v29 = v32;
                                                v32 = v30;
                                            } else {
                                                v33 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                                                v34 = (void *)sub_144d9c140(4, v33 << 2);
                                                if (v29 != 0) {
                                                    memcpy(v34, v26, v32 << 2);
                                                }
                                                if (v26 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v26)));
                                                }
                                                v26 = v34;
                                                v29 = v33;
                                            }
                                            v35 = v31 + 4;
                                            v36 = (uint32_t)v32 + 1;
                                            *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v32 << 2)) = *(uint32_u *)(((char *)(v27)) + v31);
                                            v30 = v36;
                                            v31 = v35;
                                        } while (v28 != v31);
                                        *(uint32_u *)&local_a8[4] = v36;
                                        *(uint32_u *)local_a8 = v29;
                                        *(ptr_u *)&local_a8[8] = v26;
                                        v22 = v21->f0x8_64;
                                        v25 = v21->f0x34_32;
                                        v6 = a5;
                                        v1 = *(ptr_u *)&local_a8[24];
                                        v7 = *(ptr_u *)&local_a8[16];
                                    }
                                    sub_140c40610(v22, v25, &local_70, 1);
                                    if ((uint8_t)sub_1433f3440(v22, v6, ((struct s_1400095e0_32 *)(local_a8))) == 0) {
                                        v37 = local_70;
                                        if (v37 != 0) {
                                            if ((uint8_t)sub_1433f3440(v37, v6, ((struct s_1400095e0_32 *)(local_a8))) != 0) goto L_b37;
                                        }
                                        *(uint32_u *)&local_a8[4] = 0;
                                        if (v26 != NULL) {
                                            sub_144d9c130(((uint64_t)(v26)));
                                        }
                                        v16 = ((struct s_140040120_33 *)(*(ptr_u *)&local_a8[40]));
                                        v18 = *(uint64_u *)&local_a8[48];
                                        v19 = v16->f0x8_16;
                                        goto continue_b33;
                                    }
                                L_b37:
                                    *(uint32_u *)&local_a8[4] = 0;
                                    if (v26 == NULL) break;
                                    sub_144d9c130(((uint64_t)(v26)));
                                    break;
                                continue_b33:
                                    v18 = v18 + 1;
                                    if (v18 >= v19) goto L_b34;
                                }
                            }
                            v3 = (v6 & 0xffffffffffffff00) | 1;
                            goto L_b40;
                        }
                    }
                }
            L_b34:
                v1 = ((char *)(v1)) + 4;
                if (v1 == v7) break;
                v5 = *(uint16_u *)&g_14ab72ec0;
            }
        }
        v3 = 0;
    L_b40:
        v1 = *(ptr_u *)&local_68[8];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return v3;
}

int8_t sub_141229530(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v5;
    struct s_141229530_32 *v3;
    struct s_141229530_33 *v4;
    struct s_141229530_34 *v6;
    uint32_t v7, v8;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = (uint64_t)a1 << 3;
        if (a3 != 0) {
            v2 = 0;
            for (;;) {
                v3 = ((struct s_141229530_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
                v4 = (struct s_141229530_33 *)v3->f0x10_64;
                if (((v3->f0xfc_32 & 8) | (v4->f0x14_32 & 4)) != 0 && v4->f0x40_64 != 0) {
                    return 1;
                }
                v2 = v2 + 8;
                if (__builtin_expect(!!(v1 == v2), 1)) {
                    return 0;
                }
            }
        }
        v5 = 0;
        for (;;) {
            v6 = ((struct s_141229530_34 *)(*(ptr_u *)(((char *)(a2)) + v5)));
            v4 = (struct s_141229530_33 *)v6->f0x10_64;
            v7 = v6->f0xfc_32;
            v8 = v4->f0x14_32;
            if (((v7 & 8) | (v8 & 4)) != 0 && (((uint8_t)v7 & 2) != 0 || v6->f0x18_64 != 0 || (v8 & 0x10) != 0) && v4->f0x40_64 != 0) {
                return 1;
            }
            v5 = v5 + 8;
            if (__builtin_expect(!!(v1 == v5), 1)) {
                return 0;
            }
        }
    }
    return 0;
}

int8_t sub_1412295e0(struct s_1412295e0_0 *a1, uint64_t a2, struct s_1412295e0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7;
    struct s_1412295e0_33 *v3;
    uint8_t v8;
    struct s_1412295e0_34 *v9;
    uint16_t v10;
    struct s_1400bf7d0_0 *v11;
    uint64_t v12, v13;
    bool v14;
    uint8_t local_38[8];

    v1 = a3->f0x0_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)(a1->f0x40_64 + 4);
        if (v2 == 0) {
            v3 = (struct s_1412295e0_33 *)a1->f0x28_64;
            if (v3 == NULL) goto L_141229659;
            v4 = v3->f0x8_32;
            sub_140e29250(v4, local_38);
            if (*(uint32_u *)local_38 == 0) goto L_141229659;
            sub_140e29250(v4, local_38);
            v5 = *(uint32_u *)local_38;
        } else {
            v5 = v2;
        }
        if (((v5 != 0) & (v5 != v1)) != 0) {
            return 0;
        }
    }
L_141229659:
    v6 = a3->f0x8_32;
    if (v6 != 0 && v6 == *(uint32_u *)a1->f0x40_64) {
        return 0;
    }
    v7 = a3->f0x4_32;
    v8 = 1;
    if (v7 == 0 || v7 == a1->f0x4_32) {
        return v8;
    }
    v9 = (struct s_1412295e0_34 *)sub_140e308e0(v7);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x18_16;
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_1400bf7d0_0 *)v9->f0x10_64;
    v12 = (uint64_t)v10 - 1;
    for (;;) {
        sub_1400bf7d0(v11, local_38);
        v13 = v12 - 1;
        v14 = *(uint64_u *)local_38 == a2;
        v8 = v14;
        if (v14) {
            return v8;
        }
        if (v12 != 0) {
            v11 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v11)) + 72));
            v12 = v13;
        } else {
            break;
        }
    }
    return v8;
}

void sub_1412296d0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v15, v17, v19, v24, v25, v26, v31, v43, v67, v74, v76, v77, v78, v79, v80, v84, v93,
        v100, v109;
    void *v2, *v3, *v5, *v13, *v16, *v27, *v36, *v39, *v41, *v49, *v56, *v59, *v62, *v63, *v68, *v69,
        *v73, *v87, *v98, *v103, *v104, *v107, *v110;
    uint64_t v6, v81, v82, v85, v86, v89, v92, v94, v95, v96, v97, v101;
    struct s_1412296d0_32 *v7, *v8, *v11, *v14, *v18, *v20, *v28, *v30, *v42, *v47, *v64, *v70, *v91,
        *v105, *v108;
    uint32_t v9, v12, v21, v22, v29, v34, v38, v45, v48, v53, v55, v57, v58, v60, v61, v65, v66, v71,
        v72, v88, v99, v106;
    uint128_t v10, v23, v35, v46, v54;
    struct s_1412296d0_33 *v32;
    struct s_1412296d0_34 *v33;
    struct s_1412296d0_35 *v37;
    struct s_1412296d0_46 *v40;
    struct s_1412296d0_36 *v44;
    struct s_1412296d0_47 *v50;
    struct s_1412296d0_37 *v51;
    struct s_1412296d0_38 *v52;
    bool v75;
    struct s_1412296d0_39 *v83;
    struct s_1412296d0_42 *v90;
    struct s_1412296d0_45 *v102;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            local_78 = (uint64_t)a2;
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 8;
                local_70 = a3;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4;
                local_88 = v4;
                v5 = ((char *)(a1)) + (v4 << 3);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                local_90 = (uint64_t)v5;
                if (__builtin_expect(!!(v6 < 41), 0)) {
                    v7 = ((struct s_140068c00_35 *)(*(ptr_u *)a1));
                    v8 = ((struct s_140068c00_35 *)(*(ptr_u *)v5));
                    v9 = v8->f0x2c_32;
                    if ((uint8_t)sub_14513c4f0(v9, v7->f0x2c_32) != 0) {
                        *(ptr_u *)v5 = v7;
                        *(ptr_u *)a1 = v8;
                        v8 = ((struct s_140068c00_35 *)(*(ptr_u *)v5));
                        v10 = v8->f0x2c_32;
                    } else {
                        v10 = v9;
                    }
                    v11 = ((struct s_140068c00_35 *)(*(ptr_u *)v3));
                    v12 = v11->f0x2c_32;
                    if ((uint8_t)sub_14513c4f0(v12, v10) == 0) {
                        v13 = v5;
                        goto L_b21;
                    }
                    *(ptr_u *)v3 = v8;
                    *(ptr_u *)v5 = v11;
                    v14 = ((struct s_140068c00_35 *)(*(ptr_u *)a1));
                    v15 = sub_14513c4f0(v12, v14->f0x2c_32);
                    v16 = a1;
                } else {
                    v17 = v6 + 1;
                    v18 = ((struct s_140068c00_35 *)(*(ptr_u *)a1));
                    v19 = v17 & 0xfffffffffffffff8;
                    v16 = ((char *)(a1)) + v19;
                    v20 = ((struct s_140068c00_35 *)(*(ptr_u *)v16));
                    v21 = v18->f0x2c_32;
                    local_80 = (uint64_t)v16;
                    v22 = v20->f0x2c_32;
                    if ((uint8_t)sub_14513c4f0(v22, v21) != 0) {
                        *(ptr_u *)v16 = v18;
                        *(ptr_u *)a1 = v20;
                        v20 = ((struct s_140068c00_35 *)(*(ptr_u *)v16));
                        v23 = v20->f0x2c_32;
                    } else {
                        v23 = v22;
                    }
                    v24 = v17 >> 3;
                    v25 = v24 << 1;
                    v26 = v24 << 4;
                    v27 = ((char *)(a1)) + v26;
                    v28 = ((struct s_140068c00_35 *)(*(ptr_u *)v27));
                    v29 = v28->f0x2c_32;
                    if ((uint8_t)sub_14513c4f0(v29, v23) != 0) {
                        *(ptr_u *)v27 = v20;
                        *(ptr_u *)v16 = v28;
                        v30 = ((struct s_140068c00_35 *)(*(ptr_u *)a1));
                        if ((uint8_t)sub_14513c4f0(v29, v30->f0x2c_32) != 0) {
                            *(ptr_u *)v16 = v30;
                            *(ptr_u *)a1 = v28;
                        }
                    }
                    v31 = -v24;
                    v32 = ((struct s_140068c00_35 *)(*(ptr_u *)v5));
                    v33 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v5)) - v19)));
                    v34 = v32->f0x2c_32;
                    if ((uint8_t)sub_14513c4f0(v34, v33->f0x2c_32) != 0) {
                        *(ptr_u *)v5 = v33;
                        *(ptr_u *)(((char *)(v5)) + (v31 << 3)) = v32;
                        v32 = ((struct s_140068c00_35 *)(*(ptr_u *)v5));
                        v35 = v32->f0x2c_32;
                    } else {
                        v35 = v34;
                    }
                    v36 = ((char *)(v5)) + v19;
                    v37 = ((struct s_140068c00_35 *)(*(ptr_u *)v36));
                    v38 = v37->f0x2c_32;
                    if (__builtin_expect(!!((uint8_t)sub_14513c4f0(v38, v35) != 0), 0)) {
                        *(ptr_u *)v36 = v32;
                        *(ptr_u *)v5 = v37;
                        v39 = ((char *)(v5)) + (v31 << 3);
                        v40 = ((struct s_140068c00_35 *)(*(ptr_u *)v39));
                        if ((uint8_t)sub_14513c4f0(v38, v40->f0x2c_32) != 0) {
                            *(ptr_u *)v5 = v40;
                            *(ptr_u *)v39 = v37;
                        }
                    }
                    v41 = ((char *)(v3)) + (v31 << 3);
                    v42 = ((struct s_140068c00_35 *)(*(ptr_u *)v41));
                    v43 = -v25;
                    v44 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v3)) - v26)));
                    v45 = v42->f0x2c_32;
                    if ((uint8_t)sub_14513c4f0(v45, v44->f0x2c_32) != 0) {
                        *(ptr_u *)v41 = v44;
                        *(ptr_u *)(((char *)(v3)) + (v43 << 3)) = v42;
                        v42 = ((struct s_140068c00_35 *)(*(ptr_u *)v41));
                        v46 = v42->f0x2c_32;
                    } else {
                        v46 = v45;
                    }
                    v47 = ((struct s_140068c00_35 *)(*(ptr_u *)v3));
                    v48 = v47->f0x2c_32;
                    if ((uint8_t)sub_14513c4f0(v48, v46) != 0) {
                        *(ptr_u *)v3 = v42;
                        *(ptr_u *)v41 = v47;
                        v49 = ((char *)(v3)) + (v43 << 3);
                        v50 = ((struct s_140068c00_35 *)(*(ptr_u *)v49));
                        if ((uint8_t)sub_14513c4f0(v48, v50->f0x2c_32) != 0) {
                            *(ptr_u *)v41 = v50;
                            *(ptr_u *)v49 = v47;
                        }
                    }
                    v51 = ((struct s_140068c00_35 *)(*(ptr_u *)v5));
                    v52 = ((struct s_140068c00_35 *)(*(ptr_u *)v16));
                    v53 = v51->f0x2c_32;
                    if ((uint8_t)sub_14513c4f0(v53, v52->f0x2c_32) != 0) {
                        *(ptr_u *)v5 = v52;
                        *(ptr_u *)v16 = v51;
                        v51 = ((struct s_140068c00_35 *)(*(ptr_u *)v5));
                        v54 = v51->f0x2c_32;
                    } else {
                        v54 = v53;
                    }
                    v11 = ((struct s_140068c00_35 *)(*(ptr_u *)v41));
                    v55 = v11->f0x2c_32;
                    if ((uint8_t)sub_14513c4f0(v55, v54) == 0) {
                        v13 = v5;
                        goto L_b21;
                    }
                    *(ptr_u *)v41 = v51;
                    *(ptr_u *)v5 = v11;
                    v14 = ((struct s_140068c00_35 *)(*(ptr_u *)v16));
                    v15 = sub_14513c4f0(v55, v14->f0x2c_32);
                }
                if (__builtin_expect(!!((uint8_t)v15 == 0), 1)) {
                    v13 = v5;
                } else {
                    *(ptr_u *)v5 = v14;
                    *(ptr_u *)v16 = v11;
                    v13 = v5;
                }
            L_b21:
                for (; (uint64_t)v13 > (uint64_t)a1; v13 = ((void *)((uint64_t)v56))) {
                    v56 = ((char *)(v13)) - 8;
                    v57 = *(uint32_u *)(*(uint64_u *)v56 + 44);
                    v58 = *(uint32_u *)(*(uint64_u *)v13 + 44);
                    if ((uint8_t)sub_14513c4f0(v57, v58) != 0) break;
                    local_90 = (uint64_t)v56;
                    if ((uint8_t)sub_14513c4f0(v58, v57) != 0) break;
                }
                v59 = ((char *)(v5)) + 8;
                while ((uint64_t)v59 < (uint64_t)a2) {
                    v60 = *(uint32_u *)(*(uint64_u *)v59 + 44);
                    v61 = *(uint32_u *)(*(uint64_u *)v13 + 44);
                    if ((uint8_t)sub_14513c4f0(v60, v61) != 0) break;
                    if ((uint8_t)sub_14513c4f0(v61, v60) != 0) break;
                    v59 = ((char *)(v59)) + 8;
                }
                v62 = v59;
                v63 = v13;
                for (;;) {
                    if ((uint64_t)v59 < (uint64_t)a2) {
                        v64 = ((struct s_140068c00_35 *)(*(ptr_u *)v59));
                        v65 = *(uint32_u *)(*(uint64_u *)v13 + 44);
                        v66 = v64->f0x2c_32;
                        if ((uint8_t)sub_14513c4f0(v65, v66) == 0) {
                            if ((uint8_t)sub_14513c4f0(v66, v65) != 0) goto L_b31;
                            if (v59 != v62) {
                                *(ptr_u *)v62 = v64;
                                v67 = *(uint64_u *)v62;
                                *(uint64_u *)v59 = v67;
                            }
                            v62 = ((char *)(v62)) + 8;
                        }
                        v59 = ((char *)(v59)) + 8;
                        continue;
                    }
                L_b31:
                    local_90 = (uint64_t)v62;
                    if ((uint64_t)v63 <= (uint64_t)a1) {
                        v68 = v63;
                        v69 = v13;
                    } else {
                        for (;;) {
                            v68 = ((char *)(v63)) - 8;
                            v70 = ((struct s_140068c00_35 *)(*(ptr_u *)v68));
                            v71 = *(uint32_u *)(*(uint64_u *)v13 + 44);
                            v72 = v70->f0x2c_32;
                            if ((uint8_t)sub_14513c4f0(v72, v71) == 0) {
                                if ((uint8_t)sub_14513c4f0(v71, v72) != 0) {
                                    v68 = v63;
                                    v69 = v13;
                                    break;
                                }
                                v73 = ((char *)(v13)) - 8;
                                if (v63 == v13) {
                                    v13 = v73;
                                } else {
                                    *(ptr_u *)v73 = v70;
                                    v74 = *(uint64_u *)v73;
                                    *(uint64_u *)v68 = v74;
                                    v13 = v73;
                                }
                            }
                            if ((uint64_t)v68 <= (uint64_t)a1) {
                                v69 = v13;
                                break;
                            }
                            v63 = v68;
                        }
                    }
                    v75 = v59 != a2;
                    if (!v75 && v68 == a1) break;
                    if (v68 != a1) {
                        v63 = ((char *)(v68)) - 8;
                        if (v75) {
                            *(uint64_u *)v59 = *(uint64_u *)v63;
                            v76 = *(uint64_u *)v59;
                            *(uint64_u *)v63 = v76;
                            v59 = ((char *)(v59)) + 8;
                            v13 = v69;
                        } else {
                            v13 = ((char *)(v69)) - 8;
                            v77 = *(uint64_u *)v13;
                            if (__builtin_expect(!!(v68 != v69), 0)) {
                                *(uint64_u *)v63 = v77;
                                v78 = *(uint64_u *)v63;
                                *(uint64_u *)v13 = v78;
                                v77 = v78;
                            }
                            v62 = ((char *)(v62)) - 8;
                            *(uint64_u *)v62 = v77;
                            *(uint64_u *)v13 = *(uint64_u *)v62;
                        }
                    } else {
                        v79 = *(uint64_u *)v69;
                        if (v62 != v59) {
                            *(uint64_u *)v62 = v79;
                            *(uint64_u *)v69 = *(uint64_u *)v62;
                            v79 = *(uint64_u *)v69;
                        }
                        *(uint64_u *)v59 = v79;
                        *(uint64_u *)v69 = *(uint64_u *)v59;
                        v59 = ((char *)(v59)) + 8;
                        v13 = ((char *)(v69)) + 8;
                        v62 = ((char *)(v62)) + 8;
                        v63 = a1;
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v69 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v62))) {
                    sub_1412296d0(v62, a2, a3);
                    v2 = v69;
                    a2 = v69;
                } else {
                    sub_1412296d0(a1, v69, a3);
                    v2 = a2;
                    a1 = v62;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
                local_78 = (uint64_t)v2;
            } while (a3 != 0);
        }
        v80 = (v1 >> 3) - 1;
        v81 = v80 >> 1;
        v82 = v1 >> 4;
        for (;;) {
            v83 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(a1)) + (v82 << 3) - 8)));
            v84 = v82 - 1;
            if (__builtin_expect(!!(v82 > v81), 0)) {
                v85 = v84;
            } else {
                v86 = v84;
                do {
                    v87 = ((char *)(a1)) + (v86 << 4);
                    if ((uint8_t)sub_14513c4f0(*(uint32_u *)(*(uint64_u *)(((char *)(v87)) + 16) + 44), *(uint32_u *)(*(uint64_u *)(((char *)(v87)) + 8) + 44)) != 0) {
                        v85 = (v86 << 1) + 1;
                    } else {
                        v85 = (v86 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v86 << 3)) = *(uint64_u *)(((char *)(a1)) + (v85 << 3));
                    v86 = v85;
                } while (v86 < v81);
            }
            if (((uint8_t)v1 & 8) == 0 && v85 == v81) {
                *(uint64_u *)(((char *)(a1)) + (v81 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v85 = v80;
            }
            if (__builtin_expect(!!(v85 >= v82), 0)) {
                v88 = v83->f0x2c_32;
                for (;;) {
                    v89 = (v85 - 1) >> 1;
                    v90 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(a1)) + (v89 << 3))));
                    if ((uint8_t)sub_14513c4f0(v90->f0x2c_32, v88) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v85 << 3)) = v90;
                    if (v89 < v82) {
                        v85 = v89;
                        goto continue_b54;
                    }
                    v85 = v89;
                }
            }
        continue_b54:
            *(ptr_u *)(((char *)(a1)) + (v85 << 3)) = v83;
            if (v82 > 1) {
                v82 = v84;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v91 = ((struct s_140068c00_35 *)(*(ptr_u *)a2));
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v92 = (uint64_t)a2 - (uint64_t)a1;
            v93 = v92 >> 3;
            v94 = v93 - 1;
            v95 = v94 >> 1;
            if (v95 < 1) {
                v96 = 0;
            } else {
                v97 = 0;
                do {
                    v98 = ((char *)(a1)) + (v97 << 4);
                    if ((uint8_t)sub_14513c4f0(*(uint32_u *)(*(uint64_u *)(((char *)(v98)) + 16) + 44), *(uint32_u *)(*(uint64_u *)(((char *)(v98)) + 8) + 44)) != 0) {
                        v96 = (v97 << 1) + 1;
                    } else {
                        v96 = (v97 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v97 << 3)) = *(uint64_u *)(((char *)(a1)) + (v96 << 3));
                    v97 = v96;
                } while (v97 < v95);
            }
            if (((uint8_t)v92 & 8) == 0 && v96 == v95) {
                *(uint64_u *)(((char *)(a1)) + (v95 << 3)) = *(uint64_u *)(((char *)(a1)) + (v93 << 3) - 8);
                v96 = v94;
            }
            if (v96 < 1) goto continue_b95;
            v99 = v91->f0x2c_32;
            for (;;) {
                v100 = v96 - 1;
                v101 = v100 >> 1;
                v102 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(a1)) + (v101 << 3))));
                if ((uint8_t)sub_14513c4f0(v102->f0x2c_32, v99) == 0) break;
                *(ptr_u *)(((char *)(a1)) + (v96 << 3)) = v102;
                if (v100 <= 1) {
                    v96 = 0;
                    break;
                }
                v96 = v101;
            }
        continue_b95:
            *(ptr_u *)(((char *)(a1)) + (v96 << 3)) = v91;
        } while (v92 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v103 = ((char *)(a1)) + 8;
    if (v103 == a2) {
        return;
    }
    v104 = a1;
    do {
        v105 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v104)) + 8)));
        v106 = v105->f0x2c_32;
        if ((uint8_t)sub_14513c4f0(v106, *(uint32_u *)(*(uint64_u *)a1 + 44)) != 0) {
            sub_140301860(a1, v103, ((char *)(v104)) + 16);
            v107 = a1;
        } else {
            v108 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v103)) - 8)));
            v109 = sub_14513c4f0(v106, v108->f0x2c_32);
            v107 = v103;
            while ((uint8_t)v109 != 0) {
                *(ptr_u *)v107 = v108;
                v108 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v107)) - 16)));
                v109 = sub_14513c4f0(v106, v108->f0x2c_32);
                v107 = ((char *)(v107)) - 8;
            }
        }
        v110 = ((char *)(v103)) + 8;
        *(ptr_u *)v107 = v105;
        v104 = v103;
        v103 = v110;
    } while (v103 != a2);
    return;
}

void class_146726e60::vf12(struct class_146696f80 *a2)
{
    sub_14122a030(((char *)((void *)this)) + 176, a2);
    sub_14122a030(((char *)((void *)this)) + 336, a2); return;
}

void sub_14122a030(void *a1, struct s_144da0e70_0 *a2)
{
    if (*(uint8_t *)a1 == 1) {
        sub_14122a070(a2, ((char *)(a1)) + 4, ((char *)(a1)) + 24, ((char *)(a1)) + 48, ((uint64_t)(((char *)(a1)) + 128)));
    }
    return;
}

void sub_14122a070(struct s_144da0e70_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87;
    void *v3, *v5, *v14;
    uint32_t v6, v7, v15, v16;
    uint8_t local_1a8[32];
    uint8_t local_188[16];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)&local_1a8[16] = 0x8000000080000000;
    *(uint64_u *)&local_1a8[24] = 0x8000000080000000;
    v1 = 4;
    v2 = u128(0x8000000080000000, 0x8000000080000000);
    v3 = ((char *)(a4)) + 48;
    do {
        v4 = v1 << 2;
        v5 = ((char *)(a2)) + v4;
        v6 = *(uint32_u *)(((char *)(v5)) - 8);
        v7 = *(uint32_u *)(((char *)(v5)) - 4);
        sub_144db6f30(a1, local_178, v6);
        sub_144db6f00(a1, &local_f8, v6);
        sub_144db6f00(a1, &local_108, v7);
        v8 = *(uint32_u *)&local_178[12];
        v9 = *(uint128_t *)v3;
        v10 = local_f8;
        v11 = local_108;
        v12 = *(uint128_t *)local_178;
        v13 = *(uint32_u *)(((char *)(v3)) + 12);
        v14 = ((char *)(a3)) + v4;
        v15 = *(uint32_u *)v14;
        v16 = *(uint32_u *)(((char *)(v14)) - 4);
        v17 = *(uint32_u *)(a5 + v4 - 4);
        *(uint128_t *)&local_178[48] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        *(uint128_t *)&local_178[32] = v9;
        *(uint128_t *)&local_178[16] = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        sub_144db6f30(a1, local_188, v15);
        sub_144db6f00(a1, &local_118, v15);
        sub_144db6f00(a1, &local_128, v16);
        v18 = local_118;
        v19 = *(uint128_t *)local_188;
        v20 = v_fsub32x4(local_128, v18);
        v21 = v_shuffle32x4(v19 ^ v2, v19, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v23 = v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v25 = v_fadd32x4(v24, v24);
        v26 = *(uint32_u *)&local_188[12];
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_fadd32x4(v_fmuladd32x4(v27, v25, v20), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0) {
            v29 = u128(0x3f80000000000000, 0x0);
            goto continue_b5;
        }
        v30 = v_fsub32x4(v11, v10);
        v31 = *(uint128_t *)&local_178[48];
        v32 = v_shuffle32x4(v12 ^ v2, v12, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v34 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
        v35 = v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
        v36 = v_fadd32x4(v35, v35);
        v37 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v33)), v_fmuladd32x4(v31, v36, v30));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = *(uint128_t *)&local_178[32];
        v43 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), *(uint128_u *)&local_178[16]);
        v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v45 = v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7));
        v46 = v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v44));
        v47 = v_fadd32x4(v46, v46);
        v48 = v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v43), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)));
        v49 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v50 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v51 = v_fmuladd32x4(v50, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v49));
        v52 = v_fadd32x4(v51, v51);
        v53 = v_fadd32x4(v_fmuladd32x4(v52, v31, v_fadd32x4(v_fsub32x4(v10, v18), v48)), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
        v54 = v_fmuladd32x4(v23, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v22));
        v55 = v_fadd32x4(v54, v54);
        v2 = *(uint128_t *)&local_1a8[16];
        v56 = v_fadd32x4(v_fmuladd32x4(v55, v27, v53), v_fmuladd32x4(v23, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v22)));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v56, 0)) & 7) == 0), 0)) {
            v29 = u128(0x3f80000000000000, 0x0);
            goto continue_b5;
        }
        v57 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
        v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v56);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v63), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v29 = u128(0x3f80000000000000, 0x0);
        } else {
            v70 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v71 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
            v72 = (uint32_t)v70;
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v74 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
            v75 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v69, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v73, v71), v_select32x4(v_fcmp_olt32x4(v73, v74), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v71, v74), 0x3f80000000000000, u128(0x3f800000, 0x0))), v66);
            v76 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7)), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_shuffle32x4(v63, v63, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v69), 0, 1, 2, 4);
            v77 = v_fmul32x4(v76, v76);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rsqrtps(v79);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
            v2 = *(uint128_t *)&local_1a8[16];
        }
    continue_b5:
        sub_144daa460(a1, local_1a8, v15);
        v81 = *(uint32_u *)&local_1a8[12];
        v82 = *(uint32_u *)local_1a8;
        v83 = v29 ^ v2;
        v84 = *(uint32_u *)&local_1a8[4];
        v85 = *(uint32_u *)&local_1a8[8];
        v86 = v_shuffle32x4(v83, v29, 0, 5, 2, 7);
        v87 = v_shuffle32x4(v83, v29, 4, 1, 2, 7);
        local_138 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle64x2(v29, v83, 1, 2), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 3, 2, 5, 4), v_fmul32x4(v29, v_shuffle32x4(v81, v81, 0, 0, 0, 0)))));
        sub_144da0e70(a1, v15, &local_138);
        v1 = v1 - 1;
        v3 = ((char *)(v3)) - 16;
    } while (v1 > 1);
    return;
}

void sub_14122a650(struct s_14122a650_0 *a1, struct s_14122a6b0_1 *a2)
{
    uint8_t v1;
    uint8_t local_188[376];

    v1 = a1->f0x230_8;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a1->f0x230_8 = v1 | 0x20;
        ((struct class_14641c978 *)((struct class_14641c978 *)local_188))->ctor_4(a2);
        sub_1454f9dd0(((struct s_1406b7ae0_0 *)(((char *)((void *)a1)) + 944)), ((struct s_1454f9dd0_1 *)(local_188)));
    } else {
        a1->f0x230_8 = v1 & 0xdf;
    }
    return;
}

struct class_14641c978 *class_14641c978::ctor_4(struct s_14122a6b0_1 *a2)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c978_vtbl *)((void *)&g_14641c978));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 82) = 0;
    this->f0x62_16 = 255;
    this->f0x80_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 170) = 0;
    this->f0xba_16 = 255;
    this->f0xd8_32 = 0;
    this->f0xd0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xdc_32 = 0xffffffff;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x160_64 = ((uint64_t)a2->f0xc_32 << 32) | a2->f0x1c_32;
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    local_38 = *(uint128_t *)a2;
    sub_140e4bb70(this, a2->f0x20_64, &local_38, &local_28);
    v1 = ((char *)((void *)this)) + 336;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), *(uint128_u *)v1, 0, 1, 2, 7);
    this->f0x15c_32 = a2->f0x3c_32;
    return this;
}

int8_t sub_14122a7f0(void)
{
    sub_14122a800();
    return 1;
}

void sub_14122a800(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_148002ed8;
    *(uint32_u *)&g_14ab5cde0 = 0;
    *(uint32_u *)&g_148002edc = v1;
    *(uint32_u *)&g_148002ee4 = *(uint32_u *)&g_148002ee0;
    return;
}

int32_t sub_14122a830(struct s_14122a840_0 *a1)
{
    if (a1 != NULL) {
        return sub_14122a840(a1);
    }
    return 0;
}

int32_t sub_14122a840(struct s_14122a840_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + 416;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0xed_8 > 3);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

struct s_14122a8b0_0 *sub_14122a880(void)
{
    struct s_14122a8b0_0 *v1;

    v1 = (struct s_14122a8b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        sub_14122a8b0(v1);
    }
    return v1;
}

struct s_14122a8b0_0 *sub_14122a8b0(struct s_14122a8b0_0 *a1)
{
    a1->f0x0_32 = 2;
    a1->f0x48_32 = 0;
    a1->f0xa4_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    return a1;
}

void sub_14122a8f0(uint64_t a1, struct s_14122a900_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14122a900(a2); return;
}

struct s_14122a900_0 *sub_14122a900(struct s_14122a900_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return a1;
}

void sub_14122a920(struct s_14122a920_0 *a1, struct s_14122a920_1 *a2)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4, v8, v10, v12;
    void *v5, *v6, *v7, *v13;
    uint32_t v9, v11;
    uint8_t local_50[36];

    v1 = a1->f0x7c_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = (void *)(a1->f0x80_64 + v4);
        v6 = ((char *)(v5)) - 8;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            memmove(v6, v5, v3 + ((uint64_t)a1->f0x7c_32 << 3));
            a1->f0x7c_32 = a1->f0x7c_32 - 1;
        } else {
            v8 = VCALL(v7, 1)(v7);
            v9 = a2->f0x20_32;
            v10 = a2->f0x18_64;
            v11 = a2->f0x10_32;
            v12 = a2->f0x8_64;
            *(uint32_u *)local_50 = a2->f0x0_32;
            *(uint64_u *)&local_50[8] = v12;
            *(uint32_u *)&local_50[16] = v11;
            *(uint32_u *)&local_50[20] = v8;
            *(uint64_u *)&local_50[24] = v10;
            *(uint32_u *)&local_50[32] = v9;
            v13 = *(ptr_u *)(a1->f0x80_64 + v4 - 8);
            VCALL(v13, 3)(v13, local_50, v11, v12);
        }
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return;
}

uint64_t class_146393b60::vf3(struct s_140755030_1 *a2)
{
    return sub_14122a9f0(this, a2);
}

uint64_t sub_14122a9f0(struct class_146393b60 *a1, struct s_14122a9f0_1 *a2)
{
    struct s_14122a9f0_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4, *v9, *v10, *v15;
    uint64_t v7, v8, v12, v13, v14;
    int32_t v11;
    uint32_t local_4c;
    uint128_t local_48;

    if ((uint8_t)sub_144fd5ee0(a1) == 0) {
        v1 = (struct s_14122a9f0_32 *)a2->f0x8_64;
    } else {
        v1 = (struct s_14122a9f0_32 *)a2->f0x8_64;
        sub_1408fa480(v1, &local_4c);
        v2 = local_4c;
        if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v2) != 0) {
            v3 = a1->f0xc_32;
            if (v3 != v2 && v3 != 0 && v3 != 0xa1212100) {
                return v3;
            }
        }
    }
    v4 = (void *)v1->f0x38_64;
    v5 = *(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0);
    local_48 = *(uint128_u *)(((char *)((void *)v1)) + 32);
    sub_142ebff60(((struct s_1407bab10_0 *)(((char *)((void *)a1)) + 112)), v5, &local_48);
    v6 = a1->f0xe4_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)((void *)a1)) + v8 + 232);
            VCALL(v9, 2)(v9, a2);
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    v10 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v10)));
    v11 = a1->f0x1c_32;
    if (v11 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v10)))));
    }
    v12 = (int64_t)v11 << 4;
    v13 = 0;
    do {
        v14 = a1->f0x20_64 + v13;
        v15 = *(ptr_u *)v14;
        if (((v15 != NULL) & *(uint8_t *)(v14 + 8)) == 1) {
            VCALL(v15, 2)(v15, a2);
        }
        v13 = v13 + 16;
    } while (v12 != v13);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v10)))));
}

void sub_14122ab10(struct s_14122ab10_0 *a1, struct s_14122afc0_3 *a2, struct s_14122b0b0_3 *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1;
    void *v2, *v11, *v15, *v20, *v28;
    uint128_t v3, v4, v5, v6, v7, v8, v12, v13, v23, v24, v25, v26, v27, v29, v30, v31, v35, v36, v37,
        v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint64_t v9, v14, v39, v40, v42, v46;
    int64_t v10;
    double v16, v17, v18, v19, v21, v22, v32;
    int32_t v33, v34;
    uint16_t v38, v41;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x10_8;
    if (v1 > 6) {
        return;
    }
    v2 = (void *)a5;
    switch ((uint64_t)v1) {
    case 0:
        v3 = a1->f0x40_32;
        v4 = a1->f0x44_32;
        v5 = a1->f0x48_32;
        local_108 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 16), v_fmuladd32x4(*(uint128_t *)v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 48))));
        sub_14122b140(a1->f0x14_32, ((struct s_14001b8c0_0 *)(&local_108)), a2, a3, a4);
        break;
    case 1: case 2: case 5:
        break;
    case 3:
        v6 = a1->f0x40_32;
        v7 = a1->f0x44_32;
        v8 = a1->f0x48_32;
        local_e8 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 32), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 16), v_fmuladd32x4(*(uint128_t *)v2, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 48))));
        local_f8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 48));
        sub_14122b0b0(((struct s_14001b8c0_0 *)(&local_f8)), ((struct s_14001b8c0_0 *)(&local_e8)), a2, a3, a4);
        break;
    case 4:
        if ((int32_t)a1->f0xd4_32 >= 1) {
            v9 = 8;
            v10 = 0;
            do {
                v11 = (void *)a1->f0xb0_64;
                v12 = *(uint128_t *)v2;
                v13 = *(uint128_t *)(((char *)(v2)) + 48);
                v14 = a1->f0x88_64 + v9;
                v15 = ((char *)(v11)) + (uint64_t)*(uint16_u *)(v14 - 4) * 6;
                v16 = (double)a1->f0x90_f32;
                v17 = (double)a1->f0xa0_f32;
                v18 = (double)a1->f0x94_f32;
                v19 = (double)a1->f0x98_f32;
                v20 = ((char *)(v11)) + (uint64_t)*(uint16_u *)(v14 - 2) * 6;
                v21 = (double)a1->f0xa8_f32;
                v22 = (double)a1->f0xa4_f32;
                v23 = (uint128_t)as_u32((float)f64_fma(v19, (double)(int32_t)*(int16_u *)(((char *)(v15)) + 4), v21));
                v24 = *(uint128_t *)(((char *)(v2)) + 16);
                v25 = (uint128_t)as_u32((float)f64_fma(v16, (double)(int32_t)*(int16_u *)v15, v17));
                v26 = (uint128_t)as_u32((float)f64_fma(v18, (double)(int32_t)*(int16_u *)(((char *)(v15)) + 2), v22));
                v27 = *(uint128_t *)(((char *)(v2)) + 32);
                v28 = ((char *)(v11)) + (uint64_t)*(uint16_u *)v14 * 6;
                v29 = (uint128_t)as_u32((float)f64_fma(v16, (double)(int32_t)*(int16_u *)v20, v17));
                v30 = (uint128_t)as_u32((float)f64_fma(v18, (double)(int32_t)*(int16_u *)(((char *)(v20)) + 2), v22));
                v31 = (uint128_t)as_u32((float)f64_fma(v19, (double)(int32_t)*(int16_u *)(((char *)(v20)) + 4), v21));
                v32 = (double)(int32_t)*(int16_u *)v28;
                v33 = *(int16_u *)(((char *)(v28)) + 2);
                v34 = *(int16_u *)(((char *)(v28)) + 4);
                local_178 = v_fmuladd32x4(v27, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v13)));
                local_168 = v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v13)));
                v35 = (uint128_t)as_u32((float)f64_fma(v16, v32, v17));
                v36 = (uint128_t)as_u32((float)f64_fma(v19, (double)v34, v21));
                v37 = (uint128_t)as_u32((float)f64_fma(v18, (double)v33, v22));
                local_158 = v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v13)));
                sub_14122afc0(((struct s_14001b8c0_0 *)(&local_178)), ((struct s_14001b8c0_0 *)(&local_168)), ((struct s_14001b8c0_0 *)(&local_158)), a2, ((uint64_t)(a3)), a4);
                v10 = v10 + 1;
                v9 = v9 + 16;
            } while (v10 < (int32_t)a1->f0xd4_32);
        }
        break;
    case 6:
        v38 = a1->f0x9a_16;
        if (v38 == 0) {
            return;
        }
        v39 = 0;
        v40 = 48;
        v41 = v38;
        do {
            v42 = *(uint64_u *)(a1->f0x70_64 + (v39 << 3));
            if (v42 != 0) {
                v43 = *(uint128_t *)v2;
                v44 = *(uint128_t *)(((char *)(v2)) + 16);
                v45 = *(uint128_t *)(((char *)(v2)) + 32);
                v46 = a1->f0x78_64 + v40;
                v47 = *(uint32_u *)(v46 - 48);
                v48 = *(uint32_u *)(v46 - 44);
                v49 = *(uint32_u *)(v46 - 40);
                v50 = *(uint32_u *)(v46 - 12);
                v51 = *(uint32_u *)(v46 - 8);
                v52 = *(uint32_u *)v46;
                v53 = *(uint32_u *)(v46 - 24);
                v54 = v_fmuladd32x4(v43, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 48));
                v55 = *(uint32_u *)(v46 - 32);
                v56 = *(uint32_u *)(v46 - 28);
                v57 = *(uint32_u *)(v46 - 16);
                v58 = *(uint32_u *)(v46 + 8);
                v59 = *(uint32_u *)(v46 + 4);
                *(uint128_t *)local_148 = v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v43)));
                *(uint128_t *)&local_148[16] = v_fmuladd32x4(v45, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v43)));
                *(uint128_t *)&local_148[32] = v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v43)));
                *(uint128_t *)&local_148[48] = v_fmuladd32x4(v45, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v54));
                sub_14122ab10(((struct s_14122ab10_0 *)(v42)), a2, a3, a4, ((uint64_t)(local_148)));
                v41 = a1->f0x9a_16;
            }
            v39 = v39 + 1;
            v40 = v40 + 64;
        } while (v39 < v41);
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_14122afc0(struct s_14122afc0_0 *a1, struct s_14122afc0_1 *a2, struct s_14122afc0_2 *a3, struct s_14122afc0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_14122afc0_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a6;
    v2 = (struct s_14122afc0_32 *)a5;
    if (2.0f > a1->f0x8_f32 || 2.0f > a2->f0x8_f32 || 2.0f > a3->f0x8_f32) {
        v3 = f32_min_x86(a1->f0x0_f32, a4->f0x0_f32);
        a4->f0x0_f32 = v3;
        v4 = f32_min_x86(a2->f0x0_f32, v3);
        a4->f0x0_f32 = v4;
        a4->f0x0_f32 = f32_min_x86(a3->f0x0_f32, v4);
        v5 = f32_min_x86(a1->f0x4_f32, a4->f0x4_f32);
        a4->f0x4_f32 = v5;
        v6 = f32_min_x86(a2->f0x4_f32, v5);
        a4->f0x4_f32 = v6;
        a4->f0x4_f32 = f32_min_x86(a3->f0x4_f32, v6);
        v7 = f32_max_x86(a1->f0x0_f32, v2->f0x0_f32);
        v2->f0x0_f32 = v7;
        v8 = f32_max_x86(a2->f0x0_f32, v7);
        v2->f0x0_f32 = v8;
        v2->f0x0_f32 = f32_max_x86(a3->f0x0_f32, v8);
        v9 = f32_max_x86(a1->f0x4_f32, v2->f0x4_f32);
        v2->f0x4_f32 = v9;
        v10 = f32_max_x86(a2->f0x4_f32, v9);
        v2->f0x4_f32 = v10;
        v2->f0x4_f32 = f32_max_x86(a3->f0x4_f32, v10);
        *(uint8_t *)v1 = 1;
    }
    return;
}

void sub_14122b0b0(struct s_14122b0b0_0 *a1, struct s_14122b0b0_1 *a2, struct s_14122b0b0_2 *a3, struct s_14122b0b0_3 *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5;

    v1 = (void *)a5;
    if (__builtin_expect(!!(2.0f > f32_fma(a1->f0x8_f32, -0.5f, a2->f0x8_f32)), 0)) {
        v2 = a2->f0x0_f32;
        v3 = a2->f0x4_f32;
        v4 = 0.5f * a1->f0x0_f32;
        v5 = 0.5f * a1->f0x4_f32;
        a3->f0x0_f32 = f32_min_x86(v2 - v4, a3->f0x0_f32);
        a4->f0x0_f32 = f32_max_x86(v2 + v4, a4->f0x0_f32);
        a3->f0x4_f32 = f32_min_x86(v3 - v5, a3->f0x4_f32);
        a4->f0x4_f32 = f32_max_x86(v3 + v5, a4->f0x4_f32);
        *(uint8_t *)v1 = 1;
    }
    return;
}

void sub_14122b140(float a1, struct s_14122b140_1 *a2, struct s_14122b140_2 *a3, struct s_14122b140_3 *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (2.0f > a2->f0x8_f32 - a1) {
        a3->f0x0_f32 = f32_min_x86(a2->f0x0_f32 - a1, a3->f0x0_f32);
        a4->f0x0_f32 = f32_max_x86(a1 + a2->f0x0_f32, a4->f0x0_f32);
        a3->f0x4_f32 = f32_min_x86(a2->f0x4_f32 - a1, a3->f0x4_f32);
        a4->f0x4_f32 = f32_max_x86(a1 + a2->f0x4_f32, a4->f0x4_f32);
        *(uint8_t *)v1 = 1;
    }
    return;
}

void *sub_14122b1b0(struct s_14122b1b0_0 *a1, struct s_14122b250_1 *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint128_t v3, v6;
    struct s_14122b250_0 *v5;
    bool v7;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = 0;
        v3 = 0xbf800000;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1401a0a90_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 32)));
            v6 = sub_14122b250(v5, a2);
            v7 = ((uint8_t)(v_fcmp_ole32x4(0, v6) & v_fcmp_olt32x4(v3, v6)) & 1) != 0;
            v4 = v7 ? (uint64_t)v5 : v4;
            if (v7) {
                v3 = v6;
            }
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) {
                return (void *)v4;
            }
        }
    }
    return NULL;
}

float sub_14122b250(struct s_14122b250_0 *a1, struct s_14122b250_1 *a2)
{
    uint32_t v1;
    struct s_14122b250_33 *v2;
    struct s_14122b250_34 *v3, *v5;
    struct s_14122b250_36 *v4;
    struct s_14122b250_35 *v6;
    uint128_t v7, v8, v9, v10, v11, v12;
    float v13, v14, v15, v16;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_154[284];

    if (a1->f0x18_16 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = (struct s_14122b250_33 *)sub_144fab120(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v2->f0x1a0_64 != a1->f0x0_64) {
            return -1.0f;
        }
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1e9_8) != 0) {
            return -1.0f;
        }
        if (v2->f0xec_32 != a1->f0x28_32) {
            return -1.0f;
        }
        if (v2->f0xf0_32 != a1->f0x2c_32) {
            return -1.0f;
        }
        v3 = (struct s_14122b250_34 *)a1->f0x20_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_14122b250_36 *)a2->f0x10_64;
            if (v4 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_14167bf80(v3, v4) == 0), 1)) {
                    return -1.0f;
                }
                v5 = (struct s_14122b250_34 *)a1->f0x20_64;
                if ((uint8_t)sub_14167c0c0(v5) != 0 && (v5->f0x540_8 & 1) != 0) {
                    if (*(uint64_u *)(a1->f0x20_64 + 1336) == *(uint64_u *)(a2->f0x10_64 + 80)) {
                        return 1.0f;
                    }
                }
            }
        }
        v6 = (struct s_14122b250_35 *)sub_144fb8980(((struct s_140ddcff0_33 *)(a1->f0x0_64)), 0xffffffff, 0);
        memcpy(local_154, sub_14122b490(((void *)(v6->f0x8_64)), v6->f0x10_16, 2), 284);
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_154, 25,   &v7);
        local_178 = *(uint128_t *)(a2->f0x0_64 + 112);
        sub_144dc3790(&local_178, &local_168);
        v8 = v_fsub32x4(local_168, *(uint128_u *)(((char *)((void *)a1)) + 48));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v1 = 0xbf800000;
        } else {
            if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
                v13 = as_f32(rsqrtss((uint32_t)v11));
                v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)) & as_u32(f32_fma(f32_fma(v13 * v13 * as_f32((uint32_t)v11), -0.5f, 0.5f), v13, v13) * as_f32((uint32_t)v11)));
                if (v14 != 0.0f) {
                    v15 = v14 / as_f32((uint32_t)v7);
                    v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
                } else {
                    v16 = 0.0f;
                }
            } else {
                v16 = 0.0f;
            }
            v1 = as_u32(1.0f - v16);
        }
    }
    return as_f32(v1);
}

void *sub_14122b490(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + (uint64_t)(uint32_t)sub_14122b4c0(a1, a2, a3) * 24;
    v2 = *(ptr_u *)(((char *)(v1)) + 16);
    if (v2 == NULL) {
        v2 = *(ptr_u *)(((char *)(v1)) + 8);
    }
    return v2;
}

int32_t sub_14122b4c0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = 0;
        do {
            if ((uint8_t)sub_14122b510(*(uint32_u *)a1, a3) != 0) {
                return v1;
            }
            v1 = v1 + 1;
            a1 = ((char *)(a1)) + 24;
        } while (a2 != v1);
    }
    return 0;
}

int8_t sub_14122b510(uint32_t a1, uint32_t a2)
{
    return (a1 == a2) | (a1 == 5);
}

uint64_t class_1465bf920::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            this->sub_14122b5d0();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465bf920::sub_14122b5d0()
{
    uint32_t v1, v2;

    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!(this->f0x58_64 == 0), 0)) {
            this->vt->vf9(this);
        } else {
            sub_14122b630(this);
        }
        v2 = this->f0x30_32;
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 83, ((char *)((void *)this)) + 112) == 0) {
            this->f0x30_32 = 2;
        }
    }
    return;
}

void sub_14122b630(struct class_1465bf920 *a1)
{
    struct s_14122b730_2 *v1;
    uint128_t v2, v5;
    float v3;
    int32_t v4;
    uint32_t local_6c;
    uint8_t local_68[8];

    v1 = (struct s_14122b730_2 *)a1->f0x58_64;
    local_6c = 0x3f800000;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    sub_14122b730(a1, local_68, v1, &local_6c);
    v3 = as_f32(local_6c);
    v4 = *(uint32_u *)(a1->f0x48_64 + ((uint64_t)(v3 > a1->f0xf0_f32) << 2) + 32);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 160)), *(uint32_u *)local_68, v4, 1.0f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 188)), *(uint32_u *)&local_68[4], v4, 1.0f, 0);
    v5 = a1->f0xa0_32;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fmul32x4(v2, v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)a1->f0xbc_32, 0, 4, 2, 3), v5, 0, 1, 4, 4));
    a1->f0xf0_f32 = v3;
    return;
}

void sub_14122b730(struct class_1465bf920 *a1, void *a2, struct s_14122b730_2 *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v41, v42;
    void *v2;
    uint64_t v8;
    float v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v43, v44, v45;
    struct class_146647c90 *v35;
    uint128_t local_98;
    uint128_t local_88;

    if (VCALL(a3, 4)(a3)   == 0) {
        v1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v2 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v2, *(uint32_u *)(a1->f0x48_64 + 28), &local_88, &local_98) == 0) {
            v1 = 0;
        } else {
            v3 = local_98;
            v4 = local_88;
            v5 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5);
            v8 = VCALL(a3, 4)(a3, v6, __noarg, &local_98);
            v9 = *(uint128_t *)(v8 + 64);
            v10 = *(uint128_t *)(v8 + 112);
            v11 = *(uint128_t *)(v8 + 80);
            v12 = *(uint128_t *)(v8 + 96);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v15 = (uint32_t)v14;
            v16 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v10))));
            v17 = v_fmul32x4(v_fsub32x4(v3, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v18 = (uint32_t)v17;
            v19 = v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
            v20 = v_fsub32x4(v16, v19);
            v21 = v_fadd32x4(v16, v19);
            v22 = v_fmul32x4(v_fadd32x4(v21, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v23 = v_fsub32x4(v_fmin_x86_32x4(v_shuffle32x4(v21, v21, 0, 1, 6, 5), v_fmax_x86_32x4(v_shuffle32x4(v20, v20, 0, 1, 6, 5), v7)), v22);
            v24 = v_fsub32x4(v7, v22);
            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v30 = as_f32(rsqrtss(as_u32(v29)));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            v33 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * v29, 0.5f), v30, v30) * v29));
            v34 = as_f32((uint32_t)-(int32_t)(1e-6f < v33) & as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * v31, 0.5f), v32, v32) * v31)) / v33));
            *(float_u *)a4 = v34;
            v35 = (struct class_146647c90 *)a1->f0x48_64;
            v36 = v35->f0x28_f32;
            v37 = v35->f0x2c_f32;
            v38 = v35->f0x34_f32;
            v39 = v35->f0x30_f32;
            v40 = v37 - v36;
            if (!(v40 >= 1e-6f)) {
                v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 <= v34), (uint128_t)as_u32(v38), (uint128_t)as_u32(v39));
                v42 = *(uint32_u *)(v34 >= v37 ? (uint64_t)&v35->f0x3c_32 : (uint64_t)&v35->f0x38_32);
            } else {
                v43 = (v34 - v36) / v40;
                v44 = v35->f0x38_f32;
                v45 = as_f32((uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(1.0f, v43)));
                v41 = (uint128_t)as_u32(f32_fma(v45, v38 - v39, v39));
                v42 = (uint128_t)as_u32(f32_fma(v45, v35->f0x3c_f32 - v44, v44));
            }
            v1 = v_shuffle32x4(v_shuffle32x4(v41, v42, 0, 4, 2, 3), v41, 0, 1, 4, 4);
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

void class_1463f1620::vf7(struct s_1401fc5c0_126 *a2)
{
    uint64_t v1, v2, v8;
    uint32_t v3, v4, v5, v6, v7, v9;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this)   != 0) {
        if (__builtin_expect(!!((uint8_t)this->sub_14122bb90() != 0), 0)) {
            v1 = sub_140203d00();
            v2 = this->sub_14122bc30();
            v3 = this->f0x50_32;
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                this->f0x50_32 = v3 + (uint32_t)v1;
                this->f0x54_f32 = this->f0x54_f32 + a2->f0x20_f32;
                v4 = this->f0x58_32;
                v5 = (uint32_t)v1 / *(uint32_u *)this->f0x68_64;
                v6 = v4 - v5;
                if (v4 > v5) {
                    this->f0x58_32 = v6;
                    return;
                }
                this->f0x58_32 = 0;
                return;
            }
            if (v3 == 0) {
                return;
            }
            v7 = this->f0x58_32;
            if (v7 >= *(uint32_u *)this->f0x60_64) {
                v8 = v3;
                goto L_b10;
            }
            this->f0x58_32 = v7 + (uint32_t)v1;
            return;
        }
    }
    v9 = this->f0x50_32;
    if (v9 == 0) {
        return;
    }
    v8 = v9;
L_b10:
    if ((uint32_t)v8 >= *(uint32_u *)this->f0x70_64) {
        sub_14186f0c0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), v8);
        sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), this->f0x54_32);
        v8 = this->f0x50_32;
    }
    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), v8);
    sub_1407c9130(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), this->f0x54_32);
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    return;
}

int8_t class_1463f1620::vf8()
{
    struct s_14122bb10_32 *v1;
    struct s_1452eb880_0 *v2;
    uint64_t v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_1452eb880(v2, this->f0x78_32) != 0) {
        if (sub_1452eb880(v2, this->f0x7c_32) != 0) {
            if (sub_1452eb880(v2, this->f0x80_32) != 0) {
                v3 = ((uint64_t)(sub_1452eb880(v2, this->f0x84_32)));
                return v3 != 0;
            }
        }
    }
    return 0;
}

int32_t class_1463f1620::sub_14122bb90()
{
    struct s_14122bb90_32 *v1;
    struct s_1452eb880_0 *v2;
    struct s_14122bb90_33 *v3;
    uint32_t v4;
    struct s_14122bb90_34 *v5;
    uint64_t v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14122bb90_33 *)sub_1452eb880(v2, this->f0x80_32);
    if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v3->f0xa0_32, ((struct s_1400016d0_33 *)(v3->f0x110_64)), 0) != 0), 1)) {
        return 0;
    }
    v4 = this->f0x84_32;
    if (v4 == -1) {
        return 1;
    }
    v5 = (struct s_14122bb90_34 *)sub_1452eb880(v2, v4);
    v6 = sub_144fbcfc0(v5->f0xa0_32, ((struct s_1400016d0_33 *)(v5->f0x110_64)), 0);
    return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
}

int32_t class_1463f1620::sub_14122bc30()
{
    struct s_14122bc30_32 *v1;
    struct s_1452eb880_0 *v2;
    struct s_14122bc30_33 *v3;
    uint32_t v4;
    struct s_14122bc30_34 *v5;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14122bc30_33 *)sub_1452eb880(v2, this->f0x78_32);
    if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v3->f0xa0_32, ((struct s_1400016d0_33 *)(v3->f0x110_64)), 0) == 0), 1)) {
        return 0;
    }
    v4 = this->f0x7c_32;
    if (__builtin_expect(!!(v4 == -1), 1)) {
        return 1;
    }
    v5 = (struct s_14122bc30_34 *)sub_1452eb880(v2, v4);
    return sub_144fbcfc0(v5->f0xa0_32, ((struct s_1400016d0_33 *)(v5->f0x110_64)), 0);
}

void sub_14122bcc0(struct s_14122bcc0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = 37;
    v2 = 0;
    for (;;) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31d0)));
        v3 = a1->f0x18_64 + v1;
        *(uint64_u *)(v3 - 37) = sub_14122bd40(*(uint32_u *)(v3 - 21));
        *(uint8_t *)v3 = 1;
        v4 = *(uint32_u *)(v3 - 17);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint64_u *)(v3 - 13) = sub_14122bd40(v4);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0)));
        v2 = v2 + 1;
        v1 = v1 + 48;
        if (v2 >= a1->f0x14_32) break;
    }
    return;
}

uint64_t sub_14122bd40(uint32_t a1)
{
    uint32_t v1, v2, v6, v10, v12, v14;
    uint64_t v3, v4, v11, v15;
    void *v5, *v9, *v13;
    uint8_t v7, v8;

    v1 = *(uint32_u *)&g_148fc3210;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3218;
    v4 = v2 & a1;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        v9 = (void *)(v3 + 16);
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v9 - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v10 = *(uint32_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a1) break;
        }
    }
    if (v8 == 0) {
        return 0;
    }
    v11 = (uint64_t)v5 - v3;
    v12 = v11 >> 4;
    if (v1 == (uint32_t)(v11 >> 4)) {
        return 0;
    }
    for (;;) {
        v13 = (void *)(v3 + ((uint64_t)v12 << 4));
        if (*(uint32_u *)v13 != 0) break;
        v14 = v12 + 1;
        if (v1 == v14) {
            return 0;
        }
        v12 = v14;
    }
    if (v12 != v1) {
        v15 = *(uint64_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), *(uint32_u *)(((char *)(v13)) + 4));
        return v15;
    }
    return 0;
}

void sub_14122be20(struct s_14122be20_0 *a1)
{
    struct s_14122be20_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = (struct s_14122be20_32 *)a1->f0x2a0_64;
    if (v1 != NULL) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = ((uint64_t)(sub_144e34680(*(uint32_u *)(((char *)(v2)) + 156))));
        sub_14122bec0(((uint64_t)(a1)), ((struct s_14122bec0_1 *)(((char *)((void *)v1)) + 2056)), ((struct s_14122bec0_1 *)(v1)), ((struct s_140129a70_0 *)(v2)), v3, v1->f0x1020_8, v1->f0x1022_8, v1->f0x1023_8, v1->f0x1024_8);
        v4 = a1->f0x2a0_64 + 4129;
        v5 = atomic_add8(v4, 255);
        if (__builtin_expect(!!(v5 == 1), 0)) {
            sub_140d2bfe0(a1); return;
        }
    }
    return;
}

void sub_14122bec0(uint64_t a1, struct s_14122bec0_1 *a2, struct s_14122bec0_2 *a3, struct s_14122bec0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint32_t v1, v14, v17, v19, v21, v25, v26, v28, v29, v32, v36, v37, v38, v39, v42, v47, v48, v49,
        v50, v51, v58;
    struct s_14122bec0_2 *v2, *v15, *v45;
    uint64_t v3, v4, v5, v11, v16, v20, v22, v23, v24, v30, v31, v34, v35, v40, v55;
    struct s_143817fc0_2 *v6;
    uint8_t v7, v8, v53, v54, v56, v57;
    struct s_14122bec0_34 *v9;
    struct s_14122bec0_32 *v10;
    void *v12, *v13, *v18, *v41, *v46;
    struct s_14122bec0_36 *v27, *v43;
    int32_t v33, v44, v52;
    struct s_141363a20_0 *v59;
    uint8_t local_1a8[44];
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[32];
    uint8_t local_148[264];

    local_178 = (uint64_t)a4;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = a3;
        v3 = a1;
    } else {
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)((void *)a2)) + v5 + 8)));
            sub_143817fc0(a4, ((struct s_140300240_0 *)(a1)), v6, local_148);
            sub_144edd490(((struct s_144edd490_0 *)(a1)), v6, a3, a2, a7);
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (struct s_14122bec0_2 *)__clobbered_r8;
        v3 = __clobbered_rcx;
    }
    v7 = a7;
    v8 = a9;
    if (a4->f0x30_8 != 2) {
        v9 = ((struct s_14122bec0_34 *)(*(ptr_u *)&g_1493f35a8));
    } else {
        v10 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
        v11 = *(uint64_u *)(a4->f0x20_64 + 96);
        if (v10->f0x20_8 != 1 || v10->f0x21_8 == 1) {
            v12 = (void *)v10->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = *(uint32_u *)v12;
            v15 = ((struct s_14122bec0_1 *)(((char *)(v13)) + v14));
            if (*(uint64_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) != v11) {
                v16 = 4;
                do {
                    v17 = *(uint32_u *)(((char *)(v12)) + v16);
                    v15 = ((struct s_14122bec0_1 *)(((char *)(v13)) + v17));
                    v16 = v16 + 4;
                } while (*(uint64_u *)((v17 != 0 ? (uint64_t)v15 : (uint64_t)v17) + 32) != v11);
            }
        } else {
            v18 = (void *)v10->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v19 = v10->f0x14_32 - 1;
            v20 = v19 >> 1;
            v21 = *(uint32_u *)(((char *)(v18)) + (v20 << 2));
            v15 = ((struct s_14122bec0_1 *)(((char *)(v13)) + v21));
            v22 = *(uint64_u *)((v21 != 0 ? (uint64_t)v15 : (uint64_t)v21) + 32);
            v23 = 0;
            v24 = v19;
            while (v22 != v11) {
                if (v22 > v11) {
                    v24 = (uint32_t)v20 - 1;
                } else {
                    v23 = (uint32_t)v20 + 1;
                }
                v20 = (uint32_t)(v23 + v24) >> 1;
                v25 = *(uint32_u *)(((char *)(v18)) + (v20 << 2));
                v15 = ((struct s_14122bec0_1 *)(((char *)(v13)) + v25));
                v22 = *(uint64_u *)((v25 != 0 ? (uint64_t)v15 : (uint64_t)v25) + 32);
            }
        }
        v2 = v15->f0x19_8 == 0 ? NULL : v15;
        v26 = *(uint32_u *)(v2->f0x10_64 + 112);
        sub_140019da0(v26, &local_17c);
        v9 = ((struct s_14122bec0_34 *)(*(ptr_u *)&g_1493f35a8));
        if (v9 == NULL) {
            v27 = NULL;
            v3 = v26;
            goto L_b54;
        }
        v28 = local_17c;
        if (v28 == 0) goto L_b36;
        if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
            v29 = v9->f0x14_32;
            if (v29 == 0) goto L_b36;
            v2 = (struct s_14122bec0_2 *)v9->f0x18_64;
            v30 = (uint64_t)v29 << 2;
            v31 = 0;
            for (;;) {
                v32 = *(uint32_u *)(((char *)((void *)v2)) + v31);
                v27 = ((struct s_140049890_34 *)(((char *)(v13)) + v32));
                if (*(uint32_u *)((v32 != 0 ? (uint64_t)v27 : (uint64_t)v32) + 32) == v28) break;
                v31 = v31 + 4;
                if (v30 == v31) {
                    v3 = v28;
                    goto L_b11;
                }
            }
        } else {
            v33 = v9->f0x14_32 - 1;
            if (v33 < 0) goto L_b36;
            v2 = (struct s_14122bec0_2 *)v9->f0x18_64;
            v34 = 0;
            v35 = (uint32_t)v33;
            for (;;) {
                v36 = (uint32_t)(v34 + v35) >> 1;
                v37 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v36 << 2));
                v27 = ((struct s_140049890_34 *)(((char *)(v13)) + v37));
                v38 = *(uint32_u *)((v37 != 0 ? (uint64_t)v27 : (uint64_t)v37) + 32);
                if (v38 == v28) break;
                if (v38 > v28) {
                    v35 = v36 - 1;
                } else {
                    v34 = v36 + 1;
                }
                if ((int32_t)v34 > (int32_t)v35) {
                    v3 = v28;
                    goto L_b11;
                }
            }
        }
        if (v27 != NULL && v27->f0x19_8 != 0) {
            v3 = v28;
            goto L_b54;
        }
        v3 = v28;
    }
L_b11:
    if (v9 == NULL) {
        v27 = NULL;
        goto L_b54;
    }
L_b36:
    if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
        v39 = v9->f0x14_32;
        if (v39 == 0) {
            v3 = v39;
            v27 = NULL;
            goto L_b54;
        }
        v40 = v9->f0x18_64;
        v41 = *(ptr_u *)&g_14ab83ec0;
        v3 = (uint64_t)v39 << 2;
        v2 = NULL;
        for (;;) {
            v42 = *(uint32_u *)(((char *)((void *)v2)) + v40);
            v43 = ((struct s_140049890_34 *)(((char *)(v41)) + v42));
            if (*(uint32_u *)((v42 != 0 ? (uint64_t)v43 : (uint64_t)v42) + 32) == 0xe4df46d5) break;
            if (v3 == (uint64_t)&v2->f0x4_32) {
                v27 = NULL;
                v2 = ((struct s_14122bec0_1 *)(((char *)((void *)v2)) + 4));
                goto L_b54;
            }
            v2 = ((struct s_14122bec0_1 *)(((char *)((void *)v2)) + 4));
        }
    } else {
        v44 = v9->f0x14_32 - 1;
        if (v44 < 0) {
            v27 = NULL;
            v3 = (uint32_t)v44;
            goto L_b54;
        }
        v45 = (struct s_14122bec0_2 *)v9->f0x18_64;
        v46 = *(ptr_u *)&g_14ab83ec0;
        v2 = NULL;
        v3 = (uint32_t)v44;
        for (;;) {
            v47 = (uint32_t)((uint64_t)v2 + v3) >> 1;
            v48 = *(uint32_u *)(((char *)((void *)v45)) + ((uint64_t)v47 << 2));
            v43 = ((struct s_140049890_34 *)(((char *)(v46)) + v48));
            v49 = *(uint32_u *)((v48 != 0 ? (uint64_t)v43 : (uint64_t)v48) + 32);
            if (v49 == 0xe4df46d5) break;
            if (v49 > 0xe4df46d5) {
                v3 = v47 - 1;
            } else {
                v2 = (struct s_14122bec0_2 *)(uint64_t)(v47 + 1);
            }
            if ((int32_t)(uint64_t)v2 > (int32_t)v3) {
                v27 = NULL;
                goto L_b54;
            }
        }
    }
    if (v43 == NULL) {
        v27 = NULL;
    } else {
        v27 = v43->f0x19_8 != 0 ? v43 : NULL;
    }
L_b54:
    local_170 = (uint64_t)v27;
    if ((v7 & v8) == 0) {
        *(ptr_u *)local_168 = &a5;
        *(uint64_u *)&local_168[8] = a1;
        *(ptr_u *)&local_168[16] = &local_170;
        *(ptr_u *)&local_168[24] = &local_178;
        v50 = a3->f0x4_32;
        if (((v50 == 0) | v7) != 0) {
            v51 = v50;
        } else {
            sub_143d435d0(((struct s_143d435d0_0 *)(local_168)), a3, 1, local_148);
            v51 = a3->f0x4_32;
        }
        sub_143d435d0(((struct s_143d435d0_0 *)(local_168)), a2, 0, local_1a8 + v51 + 96);
        v3 = __clobbered_rcx;
        v2 = (struct s_14122bec0_2 *)__clobbered_r8;
        a4 = (struct s_14122bec0_3 *)local_178;
    }
    v52 = a2->f0x4_32 + a3->f0x4_32;
    v53 = a8;
    v54 = a6;
    if (v52 < 1) {
        v55 = (v3 & 0xffffffffffffff00) | v54;
    } else {
        v55 = (v3 & 0xffffffffffffff00) | (v54 | 0x20);
        v2 = NULL;
        v56 = v55;
        do {
            v57 = *(uint8_t *)(local_1a8 + (uint64_t)v2 + 96);
            v2 = ((struct s_14122bec0_1 *)(((char *)((void *)v2)) + 1));
            v55 = (v55 & 0xffffffffffffff00) | ((v57 | 0xdf) & ((v57 & 0xdf) | v56));
            v56 = v55;
        } while ((uint32_t)v52 != (uint64_t)v2);
    }
    v58 = v7 == 0 ? (uint32_t)(uint8_t)v55 : (uint32_t)((uint8_t)v55 | 0x20);
    if (v53 != 0) {
        v59 = (struct s_141363a20_0 *)a4->f0x28_64;
        sub_140129a70(a4, ((struct s_140129ad0_0 *)(a1)), (uint8_t)v58);
        if (v59 == NULL) {
            v2 = (struct s_14122bec0_2 *)__clobbered_r8;
        } else {
            sub_141363a20(v59, (uint8_t)(((uint8_t)v58 & 0x40) == 0 ? v58 : (uint32_t)((uint8_t)v58 & 0xf7)));
            v2 = (struct s_14122bec0_2 *)__clobbered_r8;
        }
    }
    if (((uint8_t)v58 & 0x10) != 0) {
        sub_14101a760(((struct s_140275110_33 *)(*(uint64_u *)(a5 + 16))), *(uint32_u *)(a1 + 1196), ((uint64_t)v2 & 0xffffffffffffff00) | 1, 0);
    } else {
        sub_1411e1da0(((struct s_140300240_0 *)(a1)));
    }
    return;
}

uint64_t class_14651a0e0::vf30()
{
    sub_14122c390(this);
    sub_14122c3e0(this);
    sub_14130d980(((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 344)));
    sub_14122c3a0(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 560)));
    sub_14122c3a0(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 624)));
    sub_14122c3a0(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 688)));
    sub_14122c3a0(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 752)));
    sub_14122c3a0(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 816)));
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void sub_14122c390(struct class_14651a0e0 *a1)
{
    sub_14122c440(a1); return;
}

void sub_14122c3a0(struct s_14122c3a0_0 *a1)
{
    struct s_140482540_0 *v1;

    v1 = (struct s_140482540_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1454d6430(((char *)((void *)a1)) + 48, 0);
        sub_140482540(v1);
    }
    a1->f0x38_32 = 0xffffffff;
    return;
}

void sub_14122c3e0(struct class_14651a0e0 *a1)
{
    struct s_14122c3e0_32 *v1;
    struct s_140c3b3d0_1 *v2;

    v1 = (struct s_14122c3e0_32 *)a1->f0x428_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) == 114) {
        v2 = (struct s_140c3b3d0_1 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_140c3b3d0(((struct s_140c3b3d0_0 *)(v1)), v2);
        }
    }
    sub_1454d6430(((char *)((void *)a1)) + 1064, 0);
    sub_140482540(((struct class_1463ca1c0 *)(v1))); return;
}

void sub_14122c440(struct class_14651a0e0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14122c440_32 *v2;
    uint64_t v6;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x14c_32;
    if ((uint8_t)sub_141392c90(v1) == 0) {
        return;
    }
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a02ceb0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = 0;
        } else {
            v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    local_38 = v6;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1426eb9d0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    a1->f0x14c_64 = 0x1ffff0001ffff;
    return;
}

void sub_14122c500(void)
{
    int32_t v1, v2, v10, v12;
    int64_t v3, v5, v11;
    void *v4, *v7, *v49;
    uint32_t v6, v8, v15, v17, v18, v21, v23, v24, v27, v29, v30, v31, v32, v33, v34, v37, v39, v40, v43,
        v45, v46, v47, v48, v50;
    uint64_t v9, v13, v14, v16, v19, v20, v25, v28, v35, v36, v41, v44, v51;
    uint128_t v22, v26, v38, v42;
    uint8_t local_60[17];
    uint64_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1477e6f68)));
    v1 = *(uint32_u *)&g_1477e7078;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
    }
    sub_14122cac0(((struct s_140251fc0_0 *)(g_1477e6fd8)), g_1477e6fd8 + ((int64_t)v1 << 4), (int64_t)v1);
    v2 = *(uint32_u *)&g_1477e7078;
    if (v2 < 1) {
        v3 = (uint32_t)v2;
    } else {
        v4 = (void *)g_1477e6fd8;
        v5 = 0;
        do {
            sub_14122c8c0(((struct s_140005030_32 *)(&g_1478874d0)), ((struct s_1400155c0_1 *)(local_60)), v4);
            v6 = *(uint32_u *)&local_60[12];
            v8 = v6 & 0xf;
            v7 = *(ptr_u *)local_60;
            v9 = v6 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_60[16] == 1), 0)) {
                *(uint64_u *)(((char *)(v7)) + v9 * 272 + (v8 << 4) + 16) = *(uint64_u *)v4;
            }
            *(uint32_u *)(((char *)(v7)) + v9 * 272 + (v8 << 4) + 24) = v5;
            v5 = v5 + 1;
            v3 = *(int32_u *)&g_1477e7078;
            v4 = ((char *)(v4)) + 16;
        } while (v5 < v3);
    }
    if ((uint32_t)v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
    }
    v10 = *(uint32_u *)&g_1477e6fd0;
    if (v10 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = v11 * 24;
        v14 = v13 + (uint64_t)g_1477e6f88;
        if (*(uint64_u *)v14 == 0) {
            v15 = (uint32_t)v3 - 1;
            v16 = *(uint64_u *)(g_1477e6fc8 + ((int64_t)(int32_t)v3 << 4));
            v17 = *(uint32_u *)&g_1478874d0;
            *(uint32_u *)&g_1477e7078 = v15;
            local_48 = v16;
            if (v17 != 0) {
                v18 = v17 - 1;
                v19 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v21 = (v20 >> 33) ^ v20;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = v21 >> 7;
                for (;;) {
                    v24 = v23 & v18;
                    v25 = (uint64_t)v24 * 272;
                    v26 = *(uint128_t *)(g_1478874e0 + v25);
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v27 != 0), 1)) {
                        v28 = v25 + (uint64_t)&g_1478874f0;
                        v29 = (uint16_t)v27;
                        for (;;) {
                            v30 = ctz32(v29);
                            if (*(uint64_u *)(v28 + (v30 << 4)) == v16) {
                                v31 = v30 | (v24 << 4);
                                if (v31 == -1) goto break_b14;
                                sub_14122ce40(((struct s_140005030_32 *)(&g_1478874d0)), v31);
                                goto break_b14;
                            }
                            v32 = (v29 - 1) & v29;
                            if (v32 == 0) break;
                            v29 = v32;
                        }
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                    v23 = v24 + 1;
                }
            }
        break_b14:
            v33 = *(uint32_u *)&g_1478873b0;
            if (v33 != 0) {
                v34 = v33 - 1;
                v35 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                v36 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
                v37 = (v36 >> 33) ^ v36;
                v38 = (uint8_t)v37 & 0x7f;
                v39 = v37 >> 7;
                for (;;) {
                    v40 = v39 & v34;
                    v41 = (uint64_t)v40 * 272;
                    v42 = *(uint128_t *)(g_1478873c0 + v41);
                    v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v43 != 0) {
                        v44 = v41 + (uint64_t)&g_1478873d0;
                        v45 = (uint16_t)v43;
                        for (;;) {
                            v46 = ctz32(v45);
                            if (*(uint64_u *)(v44 + (v46 << 4)) == v16) {
                                if ((v46 | (v40 << 4)) == -1) goto break_b18;
                                v3 = v15;
                                goto L_b21;
                            }
                            v47 = (v45 - 1) & v45;
                            if (v47 == 0) break;
                            v45 = v47;
                        }
                    }
                    if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                    v39 = v40 + 1;
                }
            }
        break_b18:
            *(uint64_u *)v14 = v16;
            *(uint32_u *)(g_1477e6f98 + v13) = 0;
            sub_14122c8c0(((struct s_140005030_32 *)(&g_1478873b0)), ((struct s_1400155c0_1 *)(local_60)), &local_48);
            v48 = *(uint32_u *)&local_60[12];
            v50 = v48 & 0xf;
            v49 = *(ptr_u *)local_60;
            v51 = v48 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_60[16] == 1), 0)) {
                *(uint64_u *)(((char *)(v49)) + v51 * 272 + (v50 << 4) + 16) = v16;
            }
            *(uint32_u *)(((char *)(v49)) + v51 * 272 + (v50 << 4) + 24) = v11;
            v3 = *(uint32_u *)&g_1477e7078;
            v12 = *(uint32_u *)&g_1477e6fd0;
        }
    L_b21:
        if ((uint32_t)v3 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
        }
        v11 = v11 + 1;
    } while (v11 < v12);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
}

void sub_14122c8c0(struct s_14122c8c0_0 *a1, struct s_14122c8c0_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v4, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v3, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) != v3) goto continue_14122c9c7;
                v17 = v2 << 4;
                v18 = v16 | (v10 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                            v19 = v20;
                            goto L_b9;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b9:
                a2->f0x8_32 = v17;
                a2->f0xc_32 = v19;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_14122c9c7:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_14122caa2;
        v24 = a1->f0x4_32;
        if (v24 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v25) = v8;
        a1->f0x4_32 = v24 + 1;
        v27 = (v10 << 4) | v25;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b18;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b18:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_14122caa2:
        v9 = v10 + 1;
    }
    return;
}

void sub_14122cac0(struct s_14122cac0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v10, v12, v13, v16, v17, v22, v23, v29, v31, v37;
    struct s_14122cac0_0 *v4, *v35, *v36, *v40, *v41;
    int64_t v6, v9, v14, v15, v18, v24, v25, v26, v27, v28, v30, v32;
    void *v11, *v19, *v20, *v21, *v33, *v34;
    int32_t v38;
    uint32_t v39;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        local_58 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_58;
            do {
                sub_1427604d0(((struct s_140095400_0 *)(local_50)), a1, ((void *)(local_58)));
                v3 = *(uint64_u *)local_50;
                v4 = ((struct s_140251fc0_0 *)(*(ptr_u *)&local_50[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4))) {
                    sub_14122cac0(a1, ((void *)(v3)), a3);
                    v2 = local_58;
                    a1 = v4;
                } else {
                    sub_14122cac0(v4, ((void *)(local_58)), a3);
                    local_58 = v3;
                    v2 = v3;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) {
                    a2 = (void *)local_58;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        v7 = (v5 << 4) + (uint64_t)a1;
        v6 = v5 >> 1;
        v9 = v1 >> 5;
        v8 = (v6 << 4) + (uint64_t)a1;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)((void *)a1)) + (v10 << 4);
            v12 = *(uint64_u *)(((char *)(v11)) + 8);
            v13 = *(uint64_u *)v11;
            if (v9 > v6) {
                v14 = v10;
            } else {
                v15 = v10;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(int32_u *)(((char *)((void *)a1)) + (v17 << 4) + 8) >= *(int32_u *)(((char *)((void *)a1)) + (v14 << 4) + 8)) {
                        v14 = v17;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v15 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v14 << 4));
                    v15 = v14;
                } while (v15 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v14 == v6) {
                *(uint128_u *)v8 = *(uint128_u *)v7;
                v14 = v5;
            }
            if (__builtin_expect(!!(v14 >= v9), 0)) {
                for (;;) {
                    v18 = (v14 - 1) >> 1;
                    v19 = ((char *)((void *)a1)) + (v18 << 4);
                    if (*(int32_u *)(((char *)(v19)) + 8) >= (int32_t)v12) break;
                    *(uint128_u *)(((char *)((void *)a1)) + (v14 << 4)) = *(uint128_u *)v19;
                    if (v18 < v9) {
                        v14 = v18;
                        goto continue_b31;
                    }
                    v14 = v18;
                }
            }
        continue_b31:
            v20 = ((char *)((void *)a1)) + (v14 << 4);
            *(uint64_u *)v20 = v13;
            *(uint64_u *)(((char *)(v20)) + 8) = v12;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v21 = (void *)local_58;
        if ((int64_t)((uint64_t)v21 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v22 = *(uint64_u *)(((char *)(v21)) - 8);
            v21 = ((char *)(v21)) - 16;
            *(uint128_u *)v21 = *(uint128_u *)a1;
            v23 = *(uint64_u *)v21;
            v24 = (uint64_t)v21 - (uint64_t)a1;
            v25 = (v24 >> 4) - 1;
            v26 = v25 >> 1;
            if (__builtin_expect(!!(v26 < 1), 0)) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = v28 << 1;
                    v30 = v29 + 2;
                    v27 = v29 + 1;
                    if (*(int32_u *)(((char *)((void *)a1)) + (v30 << 4) + 8) >= *(int32_u *)(((char *)((void *)a1)) + (v27 << 4) + 8)) {
                        v27 = v30;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v28 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v27 << 4));
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v24 & 0x10) == 0 && v27 == v26) {
                *(uint128_u *)(((char *)((void *)a1)) + (v26 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v25 << 4));
                v27 = v25;
            }
            if (v27 < 1) goto continue_b51;
            for (;;) {
                v31 = v27 - 1;
                v32 = v31 >> 1;
                v33 = ((char *)((void *)a1)) + (v32 << 4);
                if (*(int32_u *)(((char *)(v33)) + 8) >= (int32_t)v22) break;
                *(uint128_u *)(((char *)((void *)a1)) + (v27 << 4)) = *(uint128_u *)v33;
                if (v31 <= 1) {
                    v27 = 0;
                    break;
                }
                v27 = v32;
            }
        continue_b51:
            v34 = ((char *)((void *)a1)) + (v27 << 4);
            *(uint64_u *)v34 = v23;
            *(uint64_u *)(((char *)(v34)) + 8) = v22;
        } while (v24 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v35 = a1;
    v36 = ((struct s_140251fc0_0 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        v37 = v35->f0x10_64;
        v38 = v35->f0x18_32;
        v39 = v35->f0x1c_32;
        if (v38 < (int32_t)a1->f0x8_32) {
            sub_140301860(a1, v36, ((char *)((void *)v35)) + 32);
            a1->f0x0_64 = v37;
            v40 = a1;
        } else {
            if (v38 < *(int32_u *)(((char *)((void *)v36)) - 8)) {
                v41 = v36;
                for (;;) {
                    v40 = ((struct s_140251fc0_0 *)(((char *)((void *)v41)) - 16));
                    *(uint128_u *)v41 = *(uint128_u *)v40;
                    if (v38 >= *(int32_u *)(((char *)((void *)v41)) - 24)) break;
                    v41 = v40;
                }
            } else {
                v40 = v36;
            }
            v40->f0x0_64 = v37;
        }
        v40->f0x8_32 = v38;
        v40->f0xc_32 = v39;
        if ((void *)&v36->f0x10_64 == a2) {
            return;
        }
        v35 = v36;
        v36 = ((struct s_140251fc0_0 *)(((char *)((void *)v36)) + 16));
    }
}

void sub_14122ce40(struct s_14122ce40_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v10, v11, v12, v18, v23, v24;
    void *v2, *v7, *v8, *v13;
    uint64_t v6, v14, v15, v16, v17, v19, v20, v21, v25;
    uint128_t v9, v22;

    v1 = a1->f0x0_32;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a2 >> 4;
    v4 = v3;
    v5 = a2 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = ((char *)(v2)) + v6 * 272;
        v8 = ((char *)(v7)) + 16;
        v9 = *(uint128_t *)v7;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v3 != v4), 0)) {
            if (v11 == 0) break;
            v12 = v1 - 1;
            v13 = v8;
            v14 = 0;
            while ((v15 = *(uint64_u *)v13, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, (v4 < v18 ? v1 : 0) + (v4 - v18) > v3 - v18 + (v3 < v18 ? v1 : 0))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v11 == v14), 1)) {
                    v19 = v11;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v20 = v5;
            v21 = (uint64_t)v4 * 272 + (uint64_t)v2;
            *(uint8_t *)(v20 + v21) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_t *)((v20 << 4) + v21 + 16) = *(uint128_t *)v13;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v11;
            v14 = v5;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint128_t *)(((char *)(v8)) + (v25 << 4)) = *(uint128_t *)(((char *)(v8)) + ((uint64_t)v24 << 4));
            v4 = v6;
            v5 = v24;
        } else {
            v4 = v6;
            v5 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v3 = (v3 + 1) & (v1 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v4 * 272 + v5) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

uint64_t sub_14122d000(struct s_14122d010_0 *a1, struct s_14122d010_1 *a2)
{
    return ((uint64_t)(sub_14122d010(a1, a2)));
}

struct class_146678c90 *sub_14122d010(struct s_14122d010_0 *a1, struct s_14122d010_1 *a2)
{
    struct s_14122d010_32 *v1;
    struct class_146678c90 *v2;
    uint64_t v3, v6, v11, v15, v16, v18, v19, v27, v29;
    struct s_144e28fc0_0 *v4;
    void *v5, *v8, *v30;
    uint8_t v7, v9, v12;
    uint32_t v10, v13, v20, v21, v24, v25, v26, v28;
    struct s_1447ad3e0_2 *v14;
    int32_t v17;
    struct s_14122d010_33 *v22;
    uint128_t v23;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_70[29];
    uint8_t local_50[12];

    v1 = (struct s_14122d010_32 *)a2->f0x0_64;
    v2 = (struct class_146678c90 *)sub_14122d3d0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146678c90 *)(v2))->ctor_2(v1);
        v2->vt = ((struct class_146678c90_vtbl *)((void *)&g_146678c90));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a2->f0x8_64;
    v4 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v5 = ((char *)((void *)a1)) + 16;
    v6 = sub_14122d3e0(a1->f0x8_32, ((struct s_14122d3e0_1 *)(local_70)));
    v7 = *(uint8_t *)&local_70[16];
    if (__builtin_expect(!!(v7 != 0), 0)) {
        if (__builtin_expect(!!(v7 != 4), 0)) {
            *(uint64_u *)&local_b8[16] = (v6 & 0xffffffffffffff00) | 1;
            if (v7 == 3) {
                v8 = v5;
                v9 = 0;
                v5 = NULL;
            } else {
                *(uint64_u *)&local_b8[16] = 0;
                v8 = v5;
                v9 = 0;
                v5 = NULL;
            }
        } else {
            v10 = *(uint32_u *)&local_70[20];
            *(uint32_u *)local_b8 = 0;
            if (v10 == 1) {
                v11 = a1->f0x14_32;
                v8 = ((char *)((void *)a1)) + 24;
            } else if (v10 != 2) {
                v11 = 0;
                v8 = ((char *)((void *)a1)) + 20;
            } else {
                v8 = ((char *)((void *)a1)) + 24;
                sub_140b25240(v4, a1->f0x14_32, local_b8);
                v11 = *(uint32_u *)local_b8;
            }
            *(uint64_u *)&local_b8[16] = (sub_14122d4f0(v2, v11) & 0xffffffffffffff00) | 1;
            v9 = 1;
        }
        v12 = *(uint8_t *)&local_70[28];
        *(ptr_u *)&local_b8[24] = v5;
        if (v12 == 0) {
            *(uint64_u *)local_b8 = 0;
            v13 = *(uint32_u *)local_70;
            if (v13 != 1) {
                v5 = ((char *)(v8)) + 4;
                sub_14039d7a0(v4, *(uint32_u *)v8, local_b8);
                v14 = ((struct s_140003fc0_36 *)(*(ptr_u *)local_b8));
            } else {
                v15 = *(uint32_u *)v8;
                v16 = *(uint32_u *)(((char *)(v8)) + 4);
                *(ptr_u *)&local_88[16] = ((char *)(v8)) + 8;
                v14 = (struct s_1447ad3e0_2 *)((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, v15, v16, v3, 0);
                v5 = *(ptr_u *)&local_88[16];
            }
            sub_14122d570(v2, v14, v7);
        } else {
            v17 = *(uint32_u *)v8;
            v5 = ((char *)(v8)) + ((int64_t)v17 << 2) + 4;
            *(ptr_u *)local_50 = ((char *)(v8)) + 4;
            *(uint32_u *)&local_50[8] = v17;
            sub_14122d540(v2, local_50, v7);
        }
        if (*(uint8_t *)&local_b8[16] == 0) {
            v18 = __clobbered_rdx;
            goto L_b10;
        }
        v19 = __clobbered_rdx;
    } else {
        *(uint64_u *)&local_b8[24] = 0;
        v9 = 0;
        v19 = (uint64_t)local_70;
    }
    v20 = *(uint32_u *)&local_70[4];
    v21 = *(uint32_u *)&local_70[8];
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    if (v20 == 1) {
        *(uint128_t *)local_88 = *(uint128_u *)v5;
        v22 = ((struct s_1402150f0_33 *)(((char *)(v5)) + 16));
    } else {
        v22 = ((struct s_1402150f0_33 *)(((char *)(v5)) + 4));
        sub_140202420(v4, *(uint32_u *)v5, local_88);
        v19 = __clobbered_rdx;
    }
    local_98 = 0;
    if (v21 == 1) {
        v23 = v_shuffle32x4((uint128_t)v22->f0x0_32, (uint128_t)v22->f0x4_64, 0, 3, 4, 5);
        local_98 = v_shuffle32x4(v23, v23, 0, 2, 7, 5);
        v5 = ((char *)((void *)v22)) + 12;
    } else {
        v5 = ((char *)((void *)v22)) + 4;
        sub_1402023f0(v4, v22->f0x0_32, &local_98);
        v19 = __clobbered_rdx;
    }
    if (v9 != 0) {
        v18 = (v19 & 0xffffffffffffff00) | 1;
        sub_14122d3a0(v2, 1);
    } else {
        sub_14122d3a0(v2, 0);
        *(uint128_t *)local_b8 = local_98;
        ((struct class_14667b850 *)((struct class_14667b850 *)v2))->vf26(local_b8);
        *(uint128_t *)local_b8 = *(uint128_t *)local_88;
        sub_14122d3c0(v2, local_b8);
        v18 = (uint64_t)local_b8;
    }
L_b10:
    v24 = *(uint32_u *)&local_70[12];
    if (v24 != 0) {
        *(uint32_u *)local_b8 = 0;
        v25 = *(uint32_u *)v5;
        if (v24 == 1) {
            v18 = v25;
        } else {
            sub_144e29610(v4, v25, local_b8);
            v18 = *(uint32_u *)local_b8;
        }
        v5 = ((char *)(v5)) + 4;
        sub_1426be430(((struct s_1426be430_0 *)(v2)), v18);
    }
    v26 = *(uint32_u *)&local_70[24];
    if (__builtin_expect(!!(v26 != 2), 0)) {
        if (v26 == 1) {
            v27 = (v18 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)v5 != 0);
            sub_14122d3b0(((struct s_14025f720_0 *)(v2)), v27);
        }
    } else {
        v28 = *(uint32_u *)v5;
        *(uint8_t *)local_b8 = 0;
        sub_144e295e0(v4, v28, local_b8);
        v29 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_b8;
        sub_14122d3b0(((struct s_14025f720_0 *)(v2)), v29);
    }
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    v30 = *(ptr_u *)&local_b8[24];
    if (v30 != NULL) {
        sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)(v30)) + *(int32_u *)v30)), ((struct s_144ff1d80_1 *)(a2))), 1);
    }
    return v2;
}

void sub_14122d3a0(struct class_146678c90 *a1, uint8_t a2)
{
    a1->f0x114_8 = a2;
    return;
}

void sub_14122d3b0(struct s_14122d3b0_0 *a1, uint8_t a2)
{
    a1->f0x115_8 = a2;
    return;
}

void sub_14122d3c0(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 208) = *(uint128_t *)a2;
    return;
}

uint64_t sub_14122d3d0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 320);
}

int32_t sub_14122d3e0(uint32_t a1, struct s_14122d3e0_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;

    v1 = a1 >> 5;
    v2 = a1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_u *)a2 = insert128(insert128(insert128(v3, a1 >> 3, 32, 32), v1, 64, 32), a1 >> 7, 96, 32) & u128(0x300000003, 0x300000003);
    a2->f0x10_64 = v_lshrv32x4(v3, 0xc00000009) & 0x300000007;
    a2->f0x18_32 = (a1 >> 14) & 3;
    a2->f0x1c_8 = ((uint8_t)a1 >> 2) & 1;
    return v1;
}

struct class_146678c90 *class_146678c90::ctor_2(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 37, 2);
    this->vt = ((struct class_146678c90_vtbl *)((void *)&g_146678c90));
    sub_145233d00(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(a2)), 4);
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x3f80000000000000;
    this->f0x100_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    this->f0x108_32 = 2;
    this->f0x110_8 = 0;
    this->f0x112_32 = 0x20000;
    this->f0x130_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    return this;
}

int16_t sub_14122d4f0(struct s_14122d4f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2;
    uint16_t local_c;

    v1 = sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 152) + 128) + 64) + 24))), a2, &local_c);
    if ((uint8_t)v1 != 0) {
        v2 = local_c;
        a1->f0x112_16 = v2;
        v1 = v2;
    }
    return v1;
}

void sub_14122d540(struct class_146678c90 *a1, void *a2, uint32_t a3)
{
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    sub_1448b6580(a1, ((struct s_140004ce0_1 *)(&local_28)));
    a1->f0x110_8 = a3;
    return;
}

void sub_14122d570(struct class_146678c90 *a1, struct s_1447ad3e0_2 *a2, uint8_t a3)
{
    struct s_14122d570_33 *v1;
    struct s_144e2ac90_0 *v2;
    struct s_14122d570_34 *v3;
    uint64_t v4;
    uint8_t local_28[16];

    sub_1450e66d0(((struct s_140311890_0 *)(((char *)((void *)a1)) + 64)), ((struct class_14667a960 *)(a2)));
    v1 = ((struct s_14122d4f0_33 *)(*(ptr_u *)(a1->f0x38_64 + 152)));
    v2 = (struct s_144e2ac90_0 *)v1->f0xa8_64;
    v3 = (struct s_14122d570_34 *)v1->f0x80_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x40_64;
    }
    *(uint64_u *)local_28 = v4;
    *(ptr_u *)&local_28[8] = v2;
    sub_1448b6880(((struct s_1448b67a0_0 *)(((char *)((void *)a1)) + 240)), a2, local_28, v2);
    a1->f0x110_8 = a3;
    return;
}
