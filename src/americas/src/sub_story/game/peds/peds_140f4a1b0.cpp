#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/peds/peds_140005c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/camera/camera_140b946a0.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/peds/peds_140ddfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/task/ai_140e4f3f0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41f10.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14104e870.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_1411d4790.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/script/script_141794990.h"
#include "americas/src/sub_story/game/task/ai_14179e880.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf2f0.h"
#include "americas/src/sub_story/game/text/text_141fe9f00.h"
#include "americas/src/sub_story/game/text/text_141fea030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fea650.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_142369250.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/task/ai_142839360.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c11900.h"
#include "americas/src/sub_story/game/peds/peds_142d5e130.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/network/network_142f48240.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_142f4ddf0.h"
#include "americas/src/sub_story/game/network/network_142f4de20.h"
#include "americas/src/sub_story/game/network/network_142f4df00.h"
#include "americas/src/sub_story/game/audio/audio_142f4dfa0.h"
#include "americas/src/sub_story/game/audio/audio_142f4e050.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_1435302a0.h"
#include "americas/src/sub_story/game/peds/peds_143c93b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14571b520.h"
#include "americas/src/sub_story/game/task/ai_145723b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145723d00.h"
#include "americas/src/sub_story/game/streaming/streaming_145723ef0.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/animation/animation_145a5e500.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"
#include "americas/src/sub_story/game/physics/physics_145d223d0.h"

int32_t class_146399040::vf63(uint128_t a2)
{
    if ((*(uint8_t *)&g_14a1e8940 & 0x2a) != 0 || (int32_t)this->f0x2ef0_32 > 7) {
        return 0;
    }
    sub_140f50510(this, a2);
    if (this->f0x2ec0_32 != 0 && this->f0x2ef5_8 == 0) {
        if ((uint8_t)((struct class_146398d60 *)(this))->sub_140f4a230(a2) == 0) {
            return ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf63(a2);
        }
    }
    return 0;
}

int8_t class_146398d60::sub_140f4a230(float a2)
{
    float v1, v2, v3;
    uint8_t v4;

    if ((this->f0x2c22_8 & 0x10) != 0) {
        v1 = this->f0x2b40_f32;
        if (!(v1 > 0.0f)) {
            v2 = v1;
        } else {
            v3 = v1 - a2;
            this->f0x2b40_f32 = v3;
            v2 = v3;
        }
        v4 = 0.0f >= v2;
    } else {
        v4 = 0;
    }
    return v4;
}

int32_t class_146399310::vf63(uint128_t a2)
{
    int8_t v1;
    uint64_t v2, v3, v6, v7, v9, v11;
    int32_t v4;
    uint32_t v5, v12;
    struct s_140f4a270_32 *v8;
    uint8_t v10;

    v1 = *(uint8_t *)&g_14a1e8940;
    if (v1 < 0) {
        return 0;
    }
    v2 = sub_1409af480();
    if ((int32_t)v2 < (int32_t)this->f0xb1f0_32) {
        v3 = sub_1409af480();
        sub_14595d3a0(this, (uint32_t)v3);
    }
    v4 = *(uint32_u *)&g_149e44980;
    if (__builtin_expect(!!(v4 != 0 && (int32_t)this->f0xb224_32 >= v4), 0)) {
        *(uint8_t *)&g_14a1e8940 = v1 | 0x18;
    }
    sub_140f4c2e0(this);
    sub_140f4ad30(this);
    sub_140f4aaa0(this);
    sub_140f4a710(this);
    sub_140f4aee0(this);
    sub_140f4a860(this);
    sub_140f4e5e0(this);
    sub_140f4aa00(this);
    sub_140f4d020(this);
    sub_140f4b870(this);
    sub_140f4be30(this);
    sub_140f4a780(this);
    sub_140f4e980(this, a2);
    sub_140f4bae0(this, a2);
    sub_140f4a570(this, a2);
    sub_140f4ac40(this, a2);
    sub_140f4b540(this);
    sub_140f4a6c0(this);
    sub_140f4ae00(this);
    sub_140f4dc00(this);
    sub_140f4a7f0(this);
    sub_140f4c480(this);
    sub_140f4bfd0(this);
    v5 = (uint32_t)sub_140f4ede0(this, a2);
    this->f0xb220_32 = v5;
    this->f0xb241_8 = this->f0xb241_8 & 0xfd;
    v6 = ((uint64_t)(sub_1451ad2b0(this->f0x2a78_32)));
    if (__builtin_expect(!!(v5 != -1), 0)) {
        if ((uint8_t)sub_145723ef0(this) == 0) {
            sub_140f513b0(this);
            sub_140f51750(this);
            v7 = this->f0xb240_64;
            if (!((v7 >> 59) & 1) && !((v7 >> 52) & 1)) {
                return 0;
            }
            if (this->f0xb220_32 == 8) {
                return 0;
            }
        }
    }
    if (v6 != 0) {
        sub_140f4ded0(this);
    }
    sub_140f4b390(this, a2);
    v8 = (struct s_140f4a270_32 *)this->vt->vf44(this);
    if (v8 != NULL && v8->f0x6138_64 == 0) {
        if (__builtin_expect(!!(this->f0x2b44_f32 > 1e-6f), 0)) {
            this->f0xb270_8 = this->f0xb270_8 | 4;
        }
    }
    sub_140f4a670(this);
    sub_140f4c150(this);
    sub_140f4b760(((struct s_140f4b760_0 *)(this)));
    sub_140f4a620(this);
    sub_140f4f740(this, a2);
    sub_140f4f270(this);
    sub_140f4d610(this);
    sub_140f4a8e0(this);
    sub_140f4c980(this, a2);
    sub_140f4ab80(this);
    ((struct class_146398d60 *)(this))->sub_140f4b050(a2, ((struct s_140f4b140_0 *)(((char *)((void *)this)) + 0xabe0)));
    sub_140f4a960(this);
    v9 = sub_1451ad1b0(this);
    this->f0xb271_8 = (this->f0xb271_8 & 0xfd) | (uint8_t)(v9 << 1);
    if ((uint8_t)v9 != 0) {
        v10 = this->f0xb273_8;
        if (__builtin_expect(!!((v10 & 8) != 0), 0)) {
            this->f0xb273_8 = v10 & 0xf7;
        }
    }
    v11 = ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf63(a2);
    if (this->f0x2c24_8 == 1) {
        sub_140f4fd20(this);
    }
    if ((uint32_t)v11 == 0) {
        this->f0xb220_32 = 0;
        v12 = 0;
    } else {
        v12 = 1;
    }
    return v12;
}

void sub_140f4a570(struct class_146399310 *a1, uint128_t a2)
{
    float v1;

    if (__builtin_expect(!!((uint8_t)sub_140f4a5c0(a1->f0x2a78_32) != 0), 0)) {
        v1 = as_f32((uint32_t)a2) + a1->f0xacc8_f32;
    } else {
        v1 = 0.0f;
    }
    a1->f0xacc8_f32 = v1;
    return;
}

int32_t sub_140f4a5c0(uint32_t a1)
{
    uint64_t rsi;
    struct s_140f4a5c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_140f4a5c0_32 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e3fa30(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        return v4;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) == 0), 1)) {
        v5 = sub_144e23940(v2);
        if ((uint8_t)sub_145125400(v1, (uint32_t)v5) != 0) {
            return v4;
        }
    }
    return 0;
}

void sub_140f4a620(struct class_146399310 *a1)
{
    struct s_140f4a620_32 *v1;

    if (__builtin_expect(!!((a1->f0xb242_8 & 4) != 0), 1)) {
        return;
    }
    if (a1->f0xb268_32 - 1 < 2) {
        v1 = (struct s_140f4a620_32 *)sub_141637680(a1);
        if (v1 != NULL) {
            if ((uint8_t)sub_144fd5390(v1->f0x50_32) == 0) {
                a1->f0xb242_8 = a1->f0xb242_8 | 4;
            }
        }
    }
    return;
}

void sub_140f4a670(struct class_146399310 *a1)
{
    uint32_t v1;

    v1 = a1->f0xb2a4_32;
    if (v1 != 0) {
        if (v1 > *(uint32_u *)&g_14abbef40) {
            if ((uint8_t)sub_142d5e130() == 0) {
                return;
            }
        }
        sub_140e4f3f0(a1, a1->f0xb2a0_32);
        sub_14595d420(a1, 1);
        a1->f0xb2a4_32 = 0;
    }
    return;
}

void sub_140f4a6c0(struct class_146399310 *a1)
{
    struct s_140f4a6c0_32 *v1;
    struct s_140f4a6c0_33 *v2;

    if (__builtin_expect(!!(a1->f0xb238_32 != 0), 0)) {
        a1->f0x2c23_8 = a1->f0x2c23_8 & 0xdf;
        return;
    }
    v1 = (struct s_140f4a6c0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 != NULL) {
        v2 = (struct s_140f4a6c0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x5ddb_8 == 1), 0)) {
            a1->f0x2c23_8 = a1->f0x2c23_8 | 0x20;
            return;
        }
    }
    a1->f0x2c23_8 = a1->f0x2c23_8 & 0xdf;
    return;
}

void sub_140f4a710(struct class_146399310 *a1)
{
    uint8_t v1;

    v1 = a1->f0xaca8_8;
    if (__builtin_expect(!!((uint8_t)sub_140f4a770(v1, a1->f0xb25c_32) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((int32_t)a1->f0xaca4_32 < 3 && (a1->f0x49d0_8 & 2) == 0), 0)) {
        if (__builtin_expect(!!((v1 & 8) == 0), 0)) {
            if ((v1 & 1) == 0) {
                return;
            }
        }
    }
    sub_142f39e60(((struct class_146398d60 *)(a1))); return;
}

int8_t sub_140f4a770(uint8_t a1, int32_t a2)
{
    return (a2 < 1) & ~a1;
}

void sub_140f4a780(struct class_146399310 *a1)
{
    struct s_140f4a780_32 *v1;
    int16_t v2;

    v1 = (struct s_140f4a780_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0xb242_8 & 1) != 0) {
        v2 = a1->f0xac00_16;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v2, a1->f0xac02_16) != 0), 0)) {
            if (v1->f0xa0_16 == (uint16_t)v2) {
                a1->f0xb1ec_32 = (uint32_t)sub_144fd53c0();
            }
        }
    }
    return;
}

void sub_140f4a7f0(struct class_146399310 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    v1 = a1->f0xb240_64;
    if (__builtin_expect(!!((v1 >> 48) & 1), 0)) {
        v2 = sub_144fd53c0();
        v3 = a1->f0xb178_32;
        if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v2) <= 0x240c83ff) {
            v4 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v4) < 0x3a99) {
                return;
            }
        }
        a1->f0xb240_64 = v1 & 0xfffeffffffffffff;
    }
    return;
}

void sub_140f4a860(struct class_146399310 *a1)
{
    struct s_140f4a860_32 *v1;
    struct s_1410a9d40_0 *v2;
    struct s_140f4a860_33 *v3;
    uint8_t v4;

    a1->f0xb26e_8 = a1->f0xb26e_8 & 0xbf;
    v1 = (struct s_140f4a860_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1410a9d40_0 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140f4b9a0(v1, a1->f0x2b50_32) == 0) {
            v3 = (struct s_140f4a860_33 *)sub_1410a9d40(v2, a1->f0x2b50_32);
            v4 = v3->f0x1_8;
            if (v4 == (uint8_t)sub_140887bf0(v3)) {
                return;
            }
        }
        a1->f0xb26e_8 = a1->f0xb26e_8 | 0x40;
    }
    return;
}

void sub_140f4a8e0(struct class_146399310 *a1)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 != NULL) {
        local_38 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_38, &local_48);
        if ((a1->f0xb241_8 & 0x40) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf17)(a1, &local_48)   == 0) {
                local_28 = local_48;
                sub_142f47160(a1, 0, v1, &local_28, 0);
            }
        }
    }
    a1->f0xb241_8 = a1->f0xb241_8 & 0xbf;
    return;
}

void sub_140f4a960(struct class_146399310 *a1)
{
    struct s_14117c1a0_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140f4a960_32 *v4;
    void *v7;

    v1 = (struct s_14117c1a0_0 *)a1->vt->vf48(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x2a78_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                sub_140faae50(v1, ((struct s_14003d350_38 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_140f4aa00(struct class_146399310 *a1)
{
    void *v1, *v3;
    struct s_14117c1a0_0 *v2;
    uint128_t local_38;
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint8_t)sub_140f4e290(a1) != 0), 0)) {
        v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
        local_38 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_38, local_28);
        sub_140f50c00(a1, local_28);
        sub_145bb9d70(a1, 0);
        v2 = (struct s_14117c1a0_0 *)a1->vt->vf48(a1);
        if (v2 != NULL) {
            sub_1435311a0(v2, v1, 0, 1);
            v3 = (void *)sub_144efaf60(v2, v1);
            if (v3 != NULL) {
                sub_1435312c0(v2, v3); return;
            }
        }
    }
    return;
}

void sub_140f4aaa0(struct class_146399310 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140f4aaa0_32 *v2;
    void *v5;
    uint128_t local_38;
    uint8_t local_28[24];

    if (__builtin_expect(!!((uint8_t)sub_140f4ab50(a1->f0xb190_32) == 0), 1)) {
        sub_140f4c7a0(a1); return;
    }
    v1 = a1->f0xac38_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                local_38 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_38, local_28);
                sub_140f50c00(a1, local_28);
            }
        }
    }
    return;
}

int8_t sub_140f4ab50(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(a1, (uint32_t)v1);
    if (__builtin_expect(!!((uint32_t)v2 < 0x240c8400), 0)) {
        v3 = (uint32_t)v2 < 751;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_140f4ab80(struct class_146399310 *a1)
{
    uint16_t v1;
    void *v2, *v10;
    struct s_140f4ab80_32 *v3;
    uint32_t v4, v7, v8, v9, v12;
    uint8_t v5, v11;
    struct s_140f4ab80_33 *v6;

    a1->f0xb219_8 = 0;
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_140f4ab80_33 *)sub_1454382e0(v2, v1, v4);
        if (v6 == NULL) goto continue_b8;
        v7 = v6->f0x58_32;
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v3->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
        v10 = (void *)v3->f0x0_64;
        if (v10 == NULL) goto continue_b8;
        if (__builtin_expect(!!((uint8_t)sub_145451d40(*(uint32_u *)(((char *)(v10)) + v8 * v3->f0x8_32 + 156), 140) != 0), 0)) {
            v11 = v5 + 1;
            a1->f0xb219_8 = v11;
            v5 = v11;
        }
    continue_b8:
        v12 = v4 + 1;
        v4 = v12;
    } while (v1 != v4);
    return;
}

void sub_140f4ac40(struct class_146399310 *a1, float a2)
{
    uint64_t v1, v4, v6;
    uint8_t v2;
    int32_t v3;
    uint32_t v5;

    if (__builtin_expect(!!((uint8_t)sub_140f4ad00(a1) == 0), 1)) {
        return;
    }
    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1->f0x2c44_32, (uint32_t)v1) > 0x240c83ff) {
        return;
    }
    v2 = a1->f0xaca8_8;
    if ((v2 & 2) != 0) {
        v3 = a1->f0xaca4_32;
        if (v3 <= 2) {
            if (__builtin_expect(!!((~v2 & ((v2 & 8) == 0) & (v3 != 2)) != 0), 1)) {
                return;
            }
        }
    }
    if ((uint8_t)sub_142f4de20(a1) == 0) {
        v4 = sub_144fd53c0();
        v5 = a1->f0xb178_32;
        if ((uint32_t)sub_144dc06d0(v5, (uint32_t)v4) <= 0x240c83ff) {
            v6 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v5, (uint32_t)v6) < 0x3a98) {
                return;
            }
        }
        a1->f0xacbc_f32 = a2 + a1->f0xacbc_f32;
    }
    return;
}

int8_t sub_140f4ad00(struct s_140f4ad00_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 16)(a1);
    return ~(uint8_t)v1 & ((a1->f0xb26e_8 & 4) == 0);
}

void sub_140f4ad30(struct class_146399310 *a1)
{
    uint32_t v1, v4, v5;
    struct s_141dbf2f0_1 *v2;
    struct s_140f4ad30_32 *v3;
    void *v6;

    if (__builtin_expect(!!(a1->f0xb26d_8 == 0), 1)) {
        return;
    }
    v1 = a1->f0xac20_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = NULL;
            } else {
                v2 = ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32));
                if ((uint8_t)sub_144db7b20(*(uint32_u *)(((char *)((void *)v2)) + 156)) != 0) {
                    (void)(atomic_xchg8((uint64_t)&a1->f0xb26d_8, 0));
                    a1->f0xac20_32 = 0x1ffff;
                    a1->f0xb240_8 = a1->f0xb240_8 & 0xfd;
                    return;
                }
            }
        }
    }
    if ((a1->f0xaca8_8 & 1) == 0) {
        if ((uint8_t)sub_141dbf2f0(a1, v2) == 0) {
            sub_145bb9d70(a1, v2); return;
        }
    }
    return;
}

void sub_140f4ae00(struct class_146399310 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_140f4ae00_32 *v3;
    void *v6;
    uint128_t v7, v8, v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0xb240_64;
    if (__builtin_expect(!!(!((v1 >> 28) & 1)), 1)) {
        return;
    }
    v2 = a1->f0xac34_32;
    if (v2 == 0x1ffff) {
        a1->f0xb240_64 = v1 & 0xffffffffefffffff;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                local_38 = *(uint128_t *)(((char *)(v6)) + v4 * v3->f0x8_32 + 112);
                sub_144dc3790(&local_38, &local_28);
                v7 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 0x3030));
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 225.0f)) {
                    return;
                }
            }
        }
    }
    a1->f0xb240_64 = v1 & 0xffffffffefffffff;
    return;
}

void sub_140f4aee0(struct class_146399310 *a1)
{
    uint64_t v1, v2, v6;
    struct s_144efaf60_0 *v3;
    struct s_140f4aee0_32 *v4;
    uint32_t v5;

    v1 = a1->f0xb240_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140f4afc0(a1) != 0), 0)) {
            v1 = v1 | 0x10;
            a1->f0xb240_64 = v1;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
        v2 = sub_144de7c70(a1->f0x2a78_32);
        v3 = (struct s_144efaf60_0 *)a1->vt->vf48(a1);
        if (((v3 == NULL) | (v2 == 0)) == 0) {
            v4 = (struct s_140f4aee0_32 *)sub_144efaf60(v3, ((void *)(v2)));
            if (v4 != NULL) {
                v5 = v4->f0x50_32;
                v6 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v5, (uint32_t)v6) <= 0x240c83ff) {
                    if ((uint8_t)sub_144e3f230(v5, a1->f0xb1d8_32) != 0) {
                        a1->f0xb240_8 = a1->f0xb240_8 & 0xfb;
                    }
                }
            }
        }
    }
    if ((a1->f0xb240_8 & 4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140f4b650(a1) != 0), 0)) {
            a1->f0xb240_8 = a1->f0xb240_8 | 4;
            a1->f0xb1d8_32 = (uint32_t)sub_144fd53c0();
        }
    }
    return;
}

int8_t sub_140f4afc0(struct class_146399310 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    if (v1 != 0) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2fd0);
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(local_38, v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(a1,   &v6);
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v6));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

void class_146398d60::sub_140f4b050(uint128_t a2, struct s_140f4b140_0 *a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_140f4b050_32 *v3;
    uint128_t v4;
    void *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (__builtin_expect(!!(((v5 >> 17) & 0x3ff) != v1 >> 22), 0)) {
                v4 = 0;
            } else {
                v6 = v3->f0x30_32;
                if (__builtin_expect(!!((v5 & v6) != v6), 0)) {
                    v4 = 0;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = 0;
                    } else {
                        local_68 = *(uint128_t *)(((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32 + 112);
                        sub_144dc3790(&local_68, &local_38);
                        v4 = local_38;
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    local_48 = v4;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
    sub_140f4b140(a3, a2, &local_58, &local_48);
    return;
}

void sub_140f4b140(struct s_140f4b140_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v14, v16, v22, v24, v25;
    float v3, v5, v12, v13, v15, v17, v18, v20, v21, v23;
    bool v11;
    uint32_t v19;
    uint8_t local_bc[20];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = a1->f0x10_f32;
    *(uint32_u *)&local_bc[8] = 0x4cbebc20;
    v4 = v_fsub32x4(v2, v1);
    v5 = v3 * as_f32((uint32_t)a2);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v8, v_fmul32x4(v9, v9)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = 1.1754944e-38f <= as_f32((uint32_t)v8);
    v12 = as_f32((uint32_t)v10) * as_f32((uint32_t)v8);
    sub_140f4b330(a1->f0x18_32, ((struct s_14010ff10_33 *)(local_bc)));
    v13 = as_f32((uint32_t)-(int32_t)v11 & as_u32(v12));
    if (__builtin_expect(!!(!(v5 > v13)), 0)) {
        v14 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v10, v4);
        v15 = *(float_u *)&local_bc[12];
        if (v13 - v5 > v15) {
            v5 = v13 - v15;
        }
        v16 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v14, v1);
        *(uint128_t *)a1 = v16;
        v17 = f32_fma(as_f32((uint32_t)a2), *(float_u *)local_bc, v3);
        v18 = *(float_u *)&local_bc[4];
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < v18), (uint128_t)as_u32(v18), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_bc[8], v17)));
    } else {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        v20 = f32_fma(-as_f32((uint32_t)a2), *(float_u *)local_bc, v3);
        v21 = *(float_u *)&local_bc[4];
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < v21), (uint128_t)as_u32(v21), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_bc[8], v20)));
        v16 = *(uint128_t *)a1;
    }
    a1->f0x10_32 = v19;
    v22 = v_fsub32x4(*(uint128_t *)a4, v16);
    v23 = *(float_u *)&local_bc[16];
    v24 = v_fmul32x4(v22, v22);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    a1->f0x14_32 = insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < v23 * v23), 0, 32) & insert128(a2, as_u32(as_f32((uint32_t)a2) + a1->f0x14_f32), 0, 32);
    return;
}

void sub_140f4b330(uint32_t a1, struct s_140f4b330_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (a1 != 1) {
            return;
        }
        *(uint64_u *)a2 = 0x3fc0000000000000;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x423400003fc00000;
        v1 = 0x42200000;
    } else {
        a2->f0x0_32 = *(uint32_u *)&g_147efbe20;
        a2->f0x4_32 = *(uint32_u *)&g_147efbe28;
        a2->f0x8_32 = 0x4cbebc20;
        a2->f0xc_32 = *(uint32_u *)&g_147efbe24;
        v1 = *(uint32_u *)&g_147efbe2c;
    }
    a2->f0x10_32 = v1;
    return;
}

void sub_140f4b390(struct class_146399310 *a1, float a2)
{
    struct s_140f4b480_0 *v1;
    uint64_t v2, v6;
    void *v3;
    float v4, v5, v7;

    v1 = (struct s_140f4b480_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140f4b480(v1, ((char *)((void *)a1)) + 0xb234) != 0), 0)) {
        a1->f0xace0_32 = 0x40000000;
        v2 = a1->f0xb240_64;
        if (__builtin_expect(!!((int16_t)v2 < 0), 1)) {
            a1->f0xacd4_32 = 0;
            return;
        }
        v3 = ((char *)((void *)a1)) + 0xb240;
    } else {
        v4 = f32_max_x86(0.0f, a1->f0xace0_f32 - a2);
        a1->f0xace0_f32 = v4;
        v2 = a1->f0xb240_64;
        if (__builtin_expect(!!((int16_t)v2 < 0), 1)) {
            if (__builtin_expect(!!(v4 > 0.0f), 1)) {
                a1->f0xacd4_32 = 0;
                return;
            }
            v5 = a2 + a1->f0xacd4_f32;
            a1->f0xacd4_f32 = v5;
            if (__builtin_expect(!!(!(v5 >= *(float_u *)&g_149e44860)), 1)) {
                return;
            }
            v6 = v2 & 0xffffffffffff7fff;
            v3 = ((char *)((void *)a1)) + 0xb240;
            *(uint64_u *)v3 = v6;
            return;
        }
        if (!(v4 > 0.0f)) {
            a1->f0xacd4_32 = 0;
            return;
        }
        v3 = ((char *)((void *)a1)) + 0xb240;
    }
    v7 = a2 + a1->f0xacd4_f32;
    a1->f0xacd4_f32 = v7;
    if (v7 >= *(float_u *)&g_149e4485c) {
        v6 = v2 | 0x8000;
        *(uint64_u *)v3 = v6;
    }
    return;
}

int8_t sub_140f4b480(struct s_140f4b480_0 *a1, void *a2)
{
    uint32_t v1, v4, v6;
    struct s_140f4b480_32 *v2;
    struct s_140f4b480_33 *v3;
    struct s_140f4b480_34 *v5;
    struct s_140f4b480_35 *v7;
    struct s_140f4b480_36 *v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140f4b480_32 *)sub_144e63d10(v1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x234_8 & 0x40) == 0), 1)) {
        v3 = (struct s_140f4b480_33 *)sub_144dd1230(v1);
        if (v3 != NULL) {
            if (__builtin_expect(!!(v3->f0x44_f32 > 0.25f), 0)) {
                v4 = 1;
                goto L_b9;
            }
        }
        v5 = (struct s_140f4b480_34 *)sub_1451ae730(a1, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return 0;
        }
        v6 = v5->f0x9c_32;
        v7 = (struct s_140f4b480_35 *)sub_144f80af0(v6);
        if (v7 != NULL) {
            if (v7->f0x688_f32 > 0.0f) {
                v4 = 2;
                goto L_b9;
            }
        }
        v8 = (struct s_140f4b480_36 *)sub_144dd1230(v6);
        if (v8 == NULL) {
            return 0;
        }
        if (!(v8->f0x44_f32 > 0.25f)) {
            return 0;
        }
        v4 = 3;
    } else {
        v4 = 0;
    }
L_b9:
    if (a2 != NULL) {
        *(uint32_u *)a2 = v4;
    }
    return 1;
}

void sub_140f4b540(struct class_146399310 *a1)
{
    struct s_140f4b540_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint128_t v6, v7, v9;
    float v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140f4b540_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((~v1->f0xa4_32 & 0x7ffe) == 0), 1)) {
        return;
    }
    v2 = v1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9d7a0(a1->f0x2b60_16, a1->f0x2b62_16) != 0) {
        return;
    }
    v3 = sub_144fd53c0();
    v4 = a1->f0xb180_32;
    if ((uint32_t)sub_144dc06d0(v4, (uint32_t)v3) <= 0x240c83ff) {
        v5 = sub_144dc06c0(v4);
        if ((uint32_t)v5 < *(uint32_u *)&g_149e448fc) {
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_38, &local_48);
            v6 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 0x3020));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = *(float_u *)&g_149e44938;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                local_28 = local_48;
                sub_140f50c00(a1, &local_28);
                a1->f0x2b60_32 = v1->f0xa0_32;
            }
        }
    }
    return;
}

int8_t sub_140f4b650(struct class_146399310 *a1)
{
    void *v1;
    struct s_144efaf60_0 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    v2 = (struct s_144efaf60_0 *)a1->vt->vf47(a1);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return 0;
    }
    v3 = sub_144efaf60(v2, v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)(v3 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x2fd0);
    }
    local_58 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v5 = v_fsub32x4(local_48, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_140f4bc40)(a1,   &v8);
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v8));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}

void sub_140f4b760(struct s_140f4b760_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_140f4b760_32 *v2;
    void *v5, *v11;
    struct s_140aa5ab0_0 *v6;
    struct s_140f4b760_33 *v8;
    struct s_140f4b760_34 *v12;

    v1 = a1->f0x3410_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_140aa5ab0_0 *)sub_144e591d0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        sub_140aa5ab0(v6, 5000);
                    }
                }
            }
        }
    }
    v7 = a1->f0x3414_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = (struct s_140f4b760_34 *)sub_1408a1820(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
            if (v12 != NULL) {
                sub_140f41f10(((struct class_1465457f0 *)(v12)), 5000);
                v12->f0x12_8 = v12->f0x12_8 | 2;
            }
        }
    }
    return;
}

uint64_t sub_140f4b870(struct class_146399310 *a1)
{
    struct s_144efd1d0_0 *v1;
    struct s_140f4b870_32 *v2;
    uint32_t v3, v5;
    struct s_140f4b870_34 *v4;
    uint64_t v6;
    struct s_14117c1a0_0 *v7;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_144efd1d0_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140f4b870_32 *)sub_144efd1d0(v1, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        a1->f0xacf0_32 = 0;
        return (uint64_t)v2;
    }
    for (;;) {
        v3 = v2->f0x9c_32;
        v2 = (struct s_140f4b870_32 *)sub_145112f90(v3);
        if (v2 != NULL) break;
        v2 = (struct s_140f4b870_32 *)sub_144de6230(v3);
        if (v2 == NULL) {
            a1->f0xacf0_32 = 0;
            return (uint64_t)v2;
        }
        if (__builtin_expect(!!(!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)), 1)) {
            a1->f0xacf0_32 = 0;
            return (uint64_t)v2;
        }
    }
    v4 = ((struct s_140f4b870_34 *)(*(ptr_u *)(((char *)((void *)v2)) + 16)));
    if (v4 == NULL) {
        a1->f0xacf0_32 = 0;
        return (uint64_t)v2;
    }
    v5 = *(uint32_u *)v4->f0x40_64;
    a1->f0xacf0_32 = v5;
    a1->f0xacf4_32 = *(uint32_u *)v4->f0x40_64;
    v6 = sub_144fd53c0();
    a1->f0xb1e4_32 = v6;
    if (v4->f0x8_32 == 7) {
        v6 = sub_144fd53c0();
        a1->f0xb1e0_32 = v6;
    }
    if (v5 != a1->f0xacf8_32) {
        return v6;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140f50c00(a1, local_38);
    v7 = (struct s_14117c1a0_0 *)a1->vt->vf48(a1);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    sub_1435311a0(v7, v1, 0, 1);
    v1 = (struct s_144efd1d0_0 *)sub_144efaf60(v7, v1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return sub_1435312c0(v7, v1);
}

int32_t sub_140f4b9a0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4;
    uint64_t v5, v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_142367fd0(a1);
            if (v4 == NULL) {
                v5 = (uint64_t)v4;
            } else {
                v5 = sub_142366ae0(((struct s_1423668a0_0 *)(((char *)(v4)) + 8)), a2);
            }
            v6 = ((uint64_t)&g_14751ad40 & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)v5);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
            return v6;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_14751ad40;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_14751ad40;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_14751ad40;
        do {
            local_40 = v16;
            for (; v16 <= 4294967295; v16 = local_40) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_40) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_40 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

void sub_140f4bae0(struct class_146399310 *a1, float a2)
{
    uint64_t v1;
    uint32_t v2;
    bool v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v10, v11, v12;
    void *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    v2 = a1->f0xb22c_32 - 4;
    v3 = v1 == 0;
    if (v3) {
        v4 = 1;
    } else {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_88);
        v5 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 0x2ad0));
        v6 = v_fmul32x4(v5, v5);
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(a1,   &v7);
        v4 = !(as_f32((uint32_t)v7) * as_f32((uint32_t)v7) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    }
    if (__builtin_expect(!!(v2 > 0xfffffffd), 0)) {
        if ((v4 | (uint8_t)sub_141fea650(a1)) != 1) {
            if (__builtin_expect(!!(!v3), 1)) {
                v8 = *(uint128_t *)(v1 + 112);
                local_68 = v8;
                sub_144dc3790(&local_68, &local_88);
                v9 = ((char *)((void *)a1)) + 0x3090;
                v10 = v_fsub32x4(local_88, *(uint128_u *)v9);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 9.0f) {
                    local_78 = v8;
                    sub_144dc3790(&local_78, &local_88);
                    *(uint128_t *)v9 = local_88;
                    a1->f0xacc4_32 = 0;
                    return;
                }
            }
            if (a1->f0xb22c_32 != 3) {
                return;
            }
            a1->f0xacc4_f32 = a2 + a1->f0xacc4_f32;
            return;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 0x3090) = 0;
    a1->f0xacc4_32 = 0;
    return;
}

void sub_140f4bc40(struct s_140f4bc40_0 *a1)
{
    uint64_t rsi;
    uint64_t rbx;
    uint8_t v1, v6;
    uint64_t v2, v3, v4, v5;
    uint32_t v7;

    v1 = a1->f0xb26e_8;
    if ((v1 & 1) != 0) {
        v2 = sub_140f4bca0(a1);
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0xb26f_8;
        v7 = (rbx & 0xffffffffffffff00) | ((v1 & 4) >> 2);
        v5 = ((uint64_t)(uint32_t)((rsi & 0xffffffffffffff00) | v6) & 0xffffffffffffff00) | ((v6 & 0x20) >> 5);
        v2 = sub_140f4bca0(a1);
        v3 = v7;
        v4 = (uint32_t)((rsi & 0xffffffffffffff00) | (v6 >> 7));
    }
    sub_140f4bde0(v2, v3, v4, v5); return;
}

uint64_t sub_140f4bca0(struct s_140f4bca0_0 *a1)
{
    uint32_t local_c;

    if (__builtin_expect(!!(a1->f0xb238_32 != 0), 0)) {
        sub_142f50ba0(((struct s_1409b0d70_34 *)(a1->f0x2aa8_64)), &local_c);
        return sub_142367210(local_c);
    }
    return ((uint64_t)(sub_140f4bce0(a1->f0xb224_32)));
}

void *sub_140f4bce0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18;
    void *v2, *v12, *v15;
    bool v4;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_14a020540;
    v2 = *(ptr_u *)&g_14a020548;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 728 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 0x2d90) + 16) + 8);
    }
    v5 = v1 - 1;
    v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = ((char *)(v2)) + (uint64_t)v11 * 0x2d90;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 728) == a1) {
                    v3 = v17 | (v11 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 728 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 0x2d90) + 16) + 8);
                }
                v18 = (v16 - 1) & v16;
                v16 = v18;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v10 = v11 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 728 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 0x2d90) + 16) + 8);
}

float sub_140f4bde0(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4;
    bool v2;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a3 ^ 1;
    if (a2 == 0) {
        v2 = a4 == 0;
        v3 = 60;
        v4 = (v1 << 3) + 68;
    } else {
        v2 = a4 == 0;
        v3 = 36;
        v4 = (v1 << 3) + 44;
    }
    return *(float_u *)(a1 + (v2 ? v4 : v3));
}

void sub_140f4be30(struct class_146399310 *a1)
{
    uint64_t v1, v5, v7;
    uint128_t v2, v4, v6;
    void *v3;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[104];

    if (__builtin_expect(!!((uint8_t)sub_140f4bfb0(a1->f0xb27c_32, 0) == 0), 1)) {
        a1->f0xb26f_8 = a1->f0xb26f_8 & 0xfb;
        return;
    }
    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    if (v1 == 0) {
        a1->f0xb26f_8 = a1->f0xb26f_8 & 0xfb;
        return;
    }
    local_248 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_248, &local_258);
    v2 = local_258;
    v3 = ((char *)((void *)a1)) + 0x3080;
    v4 = *(uint128_t *)v3;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0), 0)) {
        v5 = sub_140655950(a1->f0xb1f4_32);
        if (v5 == 0) {
            a1->f0xb26f_8 = a1->f0xb26f_8 & 0xfb;
            return;
        }
        *(uint128_t *)v3 = local_258;
        v6 = local_258;
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_238[32] = v6;
        *(uint64_u *)&local_238[48] = 0;
        *(uint8_t *)&local_238[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_238[88] = 0x20000006d;
        v7 = *(uint64_u *)&g_14ab76e6c;
        *(uint128_t *)&local_238[64] = 0;
        *(uint64_u *)&local_238[80] = 0;
        *(uint32_u *)&local_238[60] = 0x2000000;
        *(uint64_u *)&local_238[96] = v7;
        if (((uint64_t)(sub_1452afc90(((struct s_140004850_16 *)(local_238))))) != v5) {
            a1->f0xb26f_8 = a1->f0xb26f_8 & 0xfb;
            return;
        }
        a1->f0xb26f_8 = a1->f0xb26f_8 | 4;
    } else if ((a1->f0xb26f_8 & 4) == 0) {
        return;
    }
    a1->f0xb1e8_32 = (uint32_t)sub_144fd53c0();
    return;
}

int32_t sub_140f4bfb0(uint32_t a1, uint8_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(((*(uint32_u *)&g_14abbef40 == a1) | a2) == 0), 1)) {
            return sub_144db7770(a1);
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_140f4bfd0(struct class_146399310 *a1)
{
    struct s_140f4bfd0_33 *v1;
    int32_t v2, v6;
    uint16_t v3, v12, v16, v18, v22;
    uint32_t v4, v5, v8, v10, v13, v14, v17, v19, v23;
    struct s_140f4bfd0_34 *v7;
    uint8_t v9;
    struct s_140f4bfd0_36 *v11;
    struct s_140f4bfd0_35 *v15;
    uint64_t v20;
    struct s_140f4bfd0_32 *v21;

    if (__builtin_expect(!!((a1->f0xb245_8 & 0x10) != 0), 0)) {
        v1 = (struct s_140f4bfd0_33 *)sub_140f4bca0(a1);
        if (v1 == NULL) {
            v2 = 4;
        } else {
            v2 = v1->f0x2c8_8;
        }
        v3 = a1->f0x20_16;
        if (v3 == 0) {
            return;
        }
        v4 = v3;
        v5 = 0;
        v6 = 0;
        do {
            v7 = (struct s_140f4bfd0_34 *)sub_1454382e0(((void *)(a1->f0x18_64)), (uint16_t)v4, v5);
            if (v7 == NULL) goto continue_b16;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7, v4, v5)   != 0) {
                v6 = v6 + (uint32_t)v7->f0x345_8;
            }
            v4 = a1->f0x20_16;
        continue_b16:
            v8 = v5 + 1;
            v5 = v8;
        } while (v5 < (uint16_t)v4);
        v9 = a1->f0xb272_8 & 0x20;
        if (((v9 >> 5) | (v6 >= v2)) == 0) {
            if ((uint16_t)v4 == 0) {
                return;
            }
            v10 = 0;
            do {
                v11 = (struct s_140f4bfd0_36 *)sub_1454382e0(((void *)(a1->f0x18_64)), (uint16_t)v4, v10);
                if (v11 == NULL) goto continue_b33;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 3))(v11, v4, v10)   != 0) {
                    v11->f0x346_8 = 0;
                }
            continue_b33:
                v12 = a1->f0x20_16;
                v13 = v10 + 1;
                v4 = v12;
                v10 = v13;
            } while (v10 < v12);
        } else {
            if ((uint16_t)v4 == 0) {
                return;
            }
            v14 = 0;
            do {
                v15 = (struct s_140f4bfd0_35 *)sub_1454382e0(((void *)(a1->f0x18_64)), (uint16_t)v4, v14);
                if (v15 == NULL) goto continue_b25;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 3))(v15, v4, v14)   != 0 && (v9 != 0 || v15->f0x345_8 == 0)) {
                    v15->f0x346_8 = 1;
                }
            continue_b25:
                v16 = a1->f0x20_16;
                v17 = v14 + 1;
                v4 = v16;
                v14 = v17;
            } while (v14 < v16);
        }
    } else {
        v18 = a1->f0x20_16;
        if (v18 == 0) {
            return;
        }
        v19 = 0;
        v20 = v18;
        do {
            v21 = (struct s_140f4bfd0_32 *)sub_1454382e0(((void *)(a1->f0x18_64)), v20, v19);
            if (v21 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 3))(v21, v20, v19)   != 0) {
                v21->f0x346_8 = 0;
            }
        continue_b6:
            v22 = a1->f0x20_16;
            v23 = v19 + 1;
            v19 = v23;
            v20 = v22;
        } while (v19 < v22);
    }
    return;
}

void sub_140f4c150(struct class_146399310 *a1)
{
    void *v1, *v6;
    uint32_t v2, v4, v5, v8, v12, v13, v14;
    struct s_140f4c150_34 *v3;
    uint16_t v7;
    struct s_140f4c150_32 *v9;
    struct s_142369250_0 *v10;
    struct s_140f4c150_33 *v11;

    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0x49e8_32;
        if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if (__builtin_expect(!!((~v5 & v3->f0x30_32) == 0), 0)) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_142369250(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), v1) != 0) {
                            a1->f0xb240_64 = ((uint32_t)(a1->f0x49e8_32 != 0x1ffff) << 31) | (a1->f0xb240_64 & 0xffffffff7fffffff);
                            return;
                        }
                    }
                }
            }
        }
        a1->f0x49e8_32 = 0x1ffff;
        v7 = a1->f0x20_16;
        if (v7 == 0) {
            a1->f0xb240_64 = ((uint32_t)(a1->f0x49e8_32 != 0x1ffff) << 31) | (a1->f0xb240_64 & 0xffffffff7fffffff);
            return;
        }
        v8 = 0;
        for (;;) {
            v9 = (struct s_140f4c150_32 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v8);
            if (v9 == NULL || v9->f0x84_32 != 11) goto continue_b6;
            v10 = (struct s_142369250_0 *)sub_144f3a220(v9->f0x58_32);
            if (v10 == NULL) goto continue_b6;
            if ((uint8_t)sub_142369250(v10, v1) != 0) {
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v12 = (uint32_t)(((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                a1->f0x49e8_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                v13 = (uint32_t)(((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                a1->f0x49ec_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                a1->f0xb240_64 = ((uint32_t)(a1->f0x49e8_32 != 0x1ffff) << 31) | (a1->f0xb240_64 & 0xffffffff7fffffff);
                return;
            }
        continue_b6:
            v14 = v8 + 1;
            if (v7 == v14) {
                a1->f0xb240_64 = ((uint32_t)(a1->f0x49e8_32 != 0x1ffff) << 31) | (a1->f0xb240_64 & 0xffffffff7fffffff);
                return;
            }
            v8 = v14;
        }
    }
    a1->f0xb243_8 = a1->f0xb243_8 & 0x7f;
    return;
}

void sub_140f4c2e0(struct class_146399310 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_140f4c2e0_32 *v3;
    void *v6;
    uint128_t v8, v9, v10, v11, v12, v13;
    uint8_t v14;
    uint8_t local_a3;
    uint8_t local_a2;
    uint8_t local_a1;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a1->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    v7 = (uint32_t)v2 * v3->f0x8_32 + (uint64_t)v6;
                    local_a0 = v7;
                    if (v6 != NULL) {
                        v8 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
                        ((void (*)(FD_ANYARGS))sub_140f4bc40)(a1,   &v9);
                        local_98 = *(uint128_t *)(v7 + 112);
                        sub_144dc3790(&local_98, local_88);
                        v10 = *(uint128_t *)local_88;
                        *(ptr_u *)local_88 = &local_a0;
                        *(ptr_u *)&local_88[8] = &local_a3;
                        *(ptr_u *)&local_88[16] = &local_a1;
                        *(ptr_u *)&local_88[24] = &local_a2;
                        *(ptr_u *)local_68 = local_88;
                        v11 = v_fsub32x4(v10, v8);
                        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        local_a1 = as_f32((uint32_t)v9) * as_f32((uint32_t)v9) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                        local_a2 = 0;
                        local_a3 = 0;
                        *(ptr_u *)&local_68[8] = (void *)sub_142f4f220;
                        *(ptr_u *)&local_68[16] = (void *)sub_1403a85f0;
                        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                        sub_140f4ccc0(a1, ((struct s_140007b80_0 *)(local_68)));
                        v14 = a1->f0xb26e_8 & 0xef;
                        a1->f0xb26f_8 = (a1->f0xb26f_8 & 0xfd) | (local_a2 << 1);
                        a1->f0xb26e_8 = v14 | (local_a3 << 4);
                        return;
                    }
                }
            }
        }
    }
    a1->f0xb26f_8 = a1->f0xb26f_8 & 0xfd;
    a1->f0xb26e_8 = a1->f0xb26e_8 & 0xef;
    return;
}

void sub_140f4c480(struct class_146399310 *a1)
{
    uint32_t v1, v4, v5, v9, v11;
    struct s_140f4c480_33 *v2;
    struct s_14571b520_0 *v3;
    uint64_t v6, v8, v10, v12, v14;
    struct s_140f4c480_32 *v7;
    void *v13;
    uint128_t local_38;

    if ((uint8_t)sub_140f4c660(((struct s_1407f5140_32 *)(a1->f0x2ab8_64))) == 0) {
        return;
    }
    sub_140f4c690(a1);
    sub_140f4d8c0(a1);
    sub_140f4d370(a1);
    v1 = (uint32_t)sub_140f4c6f0(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1 || (a1->f0xb273_8 & 2) != 0) {
            v2 = (struct s_140f4c480_33 *)sub_1451ad2b0(a1->f0x2a78_32);
            if (v2 != NULL) {
                v3 = (struct s_14571b520_0 *)sub_140d01e10(v2->f0x9c_32);
                if (v3 != NULL) {
                    a1->f0xb15c_32 = (uint32_t)sub_144fd53c0();
                    sub_14571b520(v3);
                }
            }
        } else {
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
            sub_142f4d560(a1, 70, &local_38, 3.4028235e38f);
        }
    }
    v4 = a1->f0x2a78_32;
    v5 = a1->f0x2b5c_32;
    v6 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v6 != 0x1ffff), 1)) {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 != NULL) {
            v8 = a1->f0xb240_64;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v9 >> 17) & 0x3ff) != v4 >> 22) {
                v10 = v8;
            } else {
                v11 = v7->f0x30_32;
                if ((v9 & v11) != v11 || v7->f0x0_64 == 0) {
                    v10 = v8;
                } else {
                    v12 = sub_1451ad1b0(a1);
                    v10 = a1->f0xb240_64;
                    if ((uint8_t)v12 != 0) {
                        if ((int16_t)v10 > -1) {
                            v13 = ((char *)((void *)a1)) + 0xb240;
                            goto L_b4;
                        }
                        if ((a1->f0xb234_32 | 2) == 3) {
                            v13 = ((char *)((void *)a1)) + 0xb240;
                            goto L_b4;
                        }
                        v13 = ((char *)((void *)a1)) + 0xb240;
                        v14 = v10 & 0xfffffdffffffffff;
                        *(uint64_u *)v13 = v14;
                        return;
                    }
                }
            }
            if ((v8 & 0x800000000000) == 0) {
                v13 = ((char *)((void *)a1)) + 0xb240;
                goto L_b4;
            }
            v13 = ((char *)((void *)a1)) + 0xb240;
            v14 = v10 & 0xfffffdffffffffff;
            *(uint64_u *)v13 = v14;
            return;
        }
    }
    v10 = a1->f0xb240_64;
    if ((v10 >> 47) & 1) {
        v13 = ((char *)((void *)a1)) + 0xb240;
        v14 = v10 & 0xfffffdffffffffff;
        *(uint64_u *)v13 = v14;
        return;
    }
    v13 = ((char *)((void *)a1)) + 0xb240;
L_b4:
    if ((v10 >> 12) & 1 || (v5 & 0x202) != 0) {
        v14 = v10 | 0x20000000000;
        *(uint64_u *)v13 = v14;
        return;
    }
    v14 = v10 & 0xfffffdffffffffff;
    *(uint64_u *)v13 = v14;
    return;
}

int8_t sub_140f4c660(struct s_140f4c660_0 *a1)
{
    uint8_t v1;
    struct s_140f4c660_32 *v2;

    v1 = 1;
    if (a1 != NULL) {
        v2 = (struct s_140f4c660_32 *)a1->f0xf8_64;
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x87_8 & 8) != 0), 0)) {
            v1 = 0;
        }
    }
    return v1;
}

void sub_140f4c690(struct class_146399310 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v1 >= a1->f0xb130_32), 0)) {
        v2 = sub_140f50d10(a1->f0x2a78_32, ((struct s_140b2fe90_35 *)(a1->f0x2aa0_64)));
        a1->f0xb240_64 = ((uint32_t)(uint8_t)v2 << 12) | (a1->f0xb240_64 & 0xffffffffffffefff);
        a1->f0xb130_32 = v1 + *(uint32_u *)&g_149e448b8;
    }
    return;
}

int32_t sub_140f4c6f0(struct class_146399310 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v6;
    struct s_140f4c6f0_32 *v5;

    if ((a1->f0xaca8_8 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0xb224_32;
    if (v1 > *(int32_u *)&g_149e448c8 || v1 < *(int32_u *)&g_149e448c4) {
        return 0;
    }
    v2 = sub_144fd53c0();
    v3 = a1->f0xb15c_32;
    if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v2) <= 0x240c83ff) {
        v4 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v4) <= 999) {
            return 0;
        }
    }
    v5 = (struct s_140f4c6f0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v5 != NULL) {
        if ((uint8_t)sub_1400818b0(v5->f0x9c_32) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142f4df00(a1) != 0), 0)) {
        v6 = 1;
    } else {
        v6 = (uint32_t)(uint8_t)sub_142f4df40(a1) << 1;
    }
    return v6;
}

void sub_140f4c7a0(struct class_146399310 *a1)
{
    uint64_t v1, v12, v13, v14;
    struct s_1410a9b10_0 *v2;
    uint32_t v3, v7, v8;
    uint8_t v4;
    struct s_140f4c7a0_33 *v5;
    struct s_140f4c7a0_32 *v6;
    void *v9;
    struct class_1462b03e0 *v10;
    v256_t v11;
    uint8_t local_2a8[40];
    uint8_t local_280[200];

    v1 = a1->f0xb240_64;
    if (__builtin_expect(!!(!((v1 >> 57) & 1)), 1)) {
        return;
    }
    v2 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v2 == NULL) {
        a1->f0xb240_64 = v1 & 0xfdffffffffffffff;
        return;
    }
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(local_2a8)), 2);
    v3 = a1->f0xac38_32;
    v4 = 1;
    if (v3 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v3 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) {
                v5 = NULL;
            } else {
                v5 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32));
                sub_1402a6520(v5, ((struct s_14007c4d0_32 *)(&local_2a8[16])), 2);
                v4 = 0;
            }
        }
    }
    v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_2a8[32] = a1->f0x2c2c_32;
    *(uint8_t *)&local_2a8[36] = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_280))->ctor();
    v11 = *(v256_u *)local_2a8;
    *(ptr_u *)local_280 = (void *)&g_1463a9450;
    *(uint64_u *)&local_280[192] = *(uint64_u *)&local_2a8[32];
    *(v256_u *)&local_280[160] = v11;
    *(uint32_u *)&local_280[16] = 674;
    v10->vt->vf1(v10, local_280, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_280))->dtor();
    if (v4 == 0) {
        if ((uint8_t)(v5->f0xfa_8 - 12) >= 3 && a1->f0xb22c_32 != 1) {
            v12 = sub_1410a9b10(v2);
            ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_280))->ctor_2((uint32_t)v12, 433, v2);
            v13 = *(uint64_u *)&g_146df5b88;
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            *(uint32_u *)&local_280[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v14 & 0x7fff) * 0.015258789f) + 500;
            sub_140365c60(((struct s_14019a870_32 *)(local_280)));
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
        }
    }
    v1 = a1->f0xb240_64;
    a1->f0xb240_64 = v1 & 0xfdffffffffffffff;
    return;
}

void sub_140f4c980(struct class_146399310 *a1, float a2)
{
    float v1;
    void *v2, *v17, *v23, *v30;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28,
        v29, v31, v32, v33, v34, v35;
    uint32_t v11, v15, v16;
    uint64_t v12;
    struct s_140f4c980_32 *v14;
    uint128_t local_38;

    sub_140f4cbb0(a1->f0x2a78_32, &local_38);
    v1 = a2 * 0.33333334f;
    v2 = ((char *)((void *)a1)) + 0x3050;
    v3 = *(uint128_t *)v2;
    v4 = local_38;
    v5 = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1));
    v6 = v_fmuladd32x4(v_fsub32x4(v4, v3), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v3);
    *(uint128_t *)v2 = v6;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1e-6f)), 0)) {
        v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 1e-6f)) {
            v11 = a1->f0x2a78_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (__builtin_expect(!!(v12 == 0x1ffff), 1)) {
                v13 = 0;
                *(uint128_t *)(((char *)((void *)a1)) + 0x3040) = v13;
                return;
            }
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v13 = 0;
                *(uint128_t *)(((char *)((void *)a1)) + 0x3040) = v13;
                return;
            }
            v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            if (((v15 >> 17) & 0x3ff) == v11 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16)) {
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    v18 = *(uint128_t *)(((char *)(v17)) + (uint32_t)v12 * v14->f0x8_32 + 80);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = rsqrtps(v21);
                    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
                    *(uint128_t *)(((char *)((void *)a1)) + 0x3040) = v13;
                    return;
                }
            }
            v13 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 0x3040) = v13;
            return;
        }
        v23 = ((char *)((void *)a1)) + 0x3040;
        v24 = *(uint128_t *)v23;
        *(uint128_t *)v23 = local_38;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    } else {
        v30 = ((char *)((void *)a1)) + 0x3040;
        v31 = *(uint128_t *)v30;
        *(uint128_t *)v30 = *(uint128_t *)v2;
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v29 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 0x3040) = v29;
    return;
}

void sub_140f4cbb0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_140f4cbb0_32 *v2;
    void *v5;
    struct s_140f4cbb0_33 *v6, *v9, *v10, *v11, *v12;
    struct s_140830a10_0 *v8;
    uint8_t v13;
    uint32_t local_1c;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (__builtin_expect(!!(((v3 >> 17) & 0x3ff) != a1 >> 22), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = v2->f0x30_32;
    if (__builtin_expect(!!((v3 & v4) != v4), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v6 = ((struct s_140051d40_34 *)(((char *)(v5)) + v1 * v2->f0x8_32));
    if (v6->f0x30_8 == 3) {
        v7 = v6->f0x9c_32;
        v8 = (struct s_140830a10_0 *)sub_140b977f0(v7);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = (struct s_140f4cbb0_33 *)sub_1408309c0(v8);
            v10 = v9 == NULL ? v6 : v9;
            if (v10 == v6) {
                v11 = (struct s_140f4cbb0_33 *)sub_144e58980(v7);
                v6 = v11 != NULL ? v11 : v10;
            } else {
                v6 = v10;
            }
        } else {
            v12 = (struct s_140f4cbb0_33 *)sub_144e58980(v7);
            v6 = v12 != NULL ? v12 : v6;
        }
    }
    v13 = v6->f0x30_8;
    if (__builtin_expect(!!(((uint32_t)28 >> ((uint32_t)v13 & 0x1f)) & 1), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v13, v6->f0x9c_32, &local_1c) != 0), 0)) {
            *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v13 << 3)) + 8) + ((uint64_t)local_1c << 4));
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_140f4ccc0(struct class_146399310 *a1, struct s_140f4ccc0_1 *a2)
{
    uint16_t v1;
    int32_t v2, v4, v6, v7, v8, v9, v15;
    struct s_140f4ccc0_32 *v3;
    struct s_140f4ccc0_33 *v5;
    uint64_t v10, v11, v12, v13, v14;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_140f4ccc0_32 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v2);
        if (v3 == NULL) goto continue_b10;
        v4 = v3->f0x58_32;
        if (v4 == 0x1ffff) goto continue_b10;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ~v7 & v5->f0x30_32;
        if (v8 != 0) goto continue_b10;
        v9 = v7 & 0x7fe0000;
        if (v9 != (v4 & 0xfffe0000)) goto continue_b10;
        v10 = v5->f0x0_64;
        if (v10 == 0) goto continue_b10;
        v12 = v10 + v6 * v5->f0x8_32;
        v11 = a2->f0x0_64;
        v13 = a2->f0x8_64;
        if (v11 == 0) {
            v14 = ((fn_t)v13)(v12, v12, v9, v8);
        } else {
            v14 = ((fn_t)v13)(v11, v12, v9, v8);
        }
        if ((uint8_t)v14 != 0) break;
    continue_b10:
        v15 = v2 + 1;
        v2 = v15;
    } while (v1 != v2);
    return;
}

int32_t class_146398d60::vf63(uint128_t a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    uint8_t v3, v24;
    struct s_140f4cd70_32 *v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29;
    float v23, v30, v31;
    void *v25, *v26;

    v1 = this->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (v4->f0x0_64 != 0) & ((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0);
        }
    }
    if (v3 == 0 && (this->f0x2c22_8 & 0x20) != 0) {
        return 0;
    }
    v7 = this->f0x2c70_64;
    v8 = this->f0x2c62_64;
    v9 = v_subsatu8x16(v7, 0) | v_subsatu8x16(0, v7);
    v10 = v_add16x8(v9 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v9, 8));
    v11 = v_add32x4(v10 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v10, 16));
    v12 = v_subsatu8x16(v8, 0) | v_subsatu8x16(0, v8);
    v13 = v_add16x8(v12 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v12, 8));
    v14 = v_add32x4(v13 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v13, 16));
    v15 = v_shuffle32x4(0, (uint128_t)this->f0x2c78_64, 4, 1, 2, 3);
    v16 = v_subsatu8x16(v15, 0) | v_subsatu8x16(0, v15);
    v17 = v_add16x8(v16 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v16, 8));
    v18 = v_add32x4(v17 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v17, 16));
    v19 = this->f0x2c6a_32;
    v20 = v_subsatu8x16(v19, 0) | v_subsatu8x16(0, v19);
    v21 = v_add16x8(v20 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v20, 8));
    v22 = v_add32x4(v21 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v21, 16));
    if (((uint8_t)((uint8_t)v_add64x2(v18 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v18, 32)) + (uint8_t)v_add64x2(v11 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v11, 32)) + this->f0x2c7c_8 + this->f0x2c7d_8) | ((uint8_t)((uint8_t)v_add64x2(v22 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v22, 32)) + (uint8_t)v_add64x2(v14 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v14, 32)) + this->f0x2c6e_8 + this->f0x2c6f_8) + (uint32_t)this->f0x20_16)) == 0) {
        if ((this->f0x2c23_8 & 8) != 0) {
            v23 = as_f32((uint32_t)a2) + this->f0x2b48_f32;
            this->f0x2b48_f32 = v23;
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf27)(this, insert128(a2, as_u32(v23), 0, 32))   != 0) {
                if (*(uint32_u *)&g_147efbe58 < (uint32_t)f32_to_i64_trunc(this->f0x2b48_f32 * 1000.0f)) {
                    return 0;
                }
            }
        }
    } else {
        v24 = this->f0x2c21_8;
        if ((v24 & 2) == 0) {
            this->f0x2c21_8 = v24 | 2;
        }
        this->f0x2c23_8 = this->f0x2c23_8 & 0xf7;
        this->f0x2b48_32 = 0;
    }
    this->sub_1407f5140(a2);
    this->sub_142f39e80();
    this->sub_1413cdc20();
    this->sub_142f39f40();
    this->vt->vf75(this);
    this->sub_142f3a100();
    this->vt->vf76(this);
    this->sub_14128ddb0();
    this->sub_141fe9f00();
    this->sub_142f3a130();
    this->sub_140ddfdc0();
    this->sub_1410c19f0();
    this->sub_140f4b050(a2, ((struct s_140f4b140_0 *)(((char *)((void *)this)) + 0x2a80)));
    this->sub_141794990();
    v25 = ((char *)((void *)this)) + 0x2af0;
    v26 = ((char *)((void *)this)) + 0x2ad0;
    v27 = v_fsub32x4(*(uint128_t *)v25, *(uint128_u *)v26);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    this->f0x2b44_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30);
    *(uint128_t *)v25 = *(uint128_t *)v26;
    return 1;
}

void sub_140f4d020(struct class_146399310 *a1)
{
    struct s_140f4d020_32 *v1;
    struct s_14037d730_1 *v2;
    struct s_140f4d020_33 *v3;
    uint32_t v4, v6, v9, v10, v13;
    uint64_t v5, v7, v11;
    struct s_140f4d020_35 *v8;
    struct s_140f4d020_34 *v12;
    struct class_1462b03e0 *v14;
    v256_t v15;
    uint8_t local_168[40];
    uint8_t local_140[32];
    uint8_t local_120[33];
    uint8_t local_f8[200];

    v1 = (struct s_140f4d020_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14037d730_1 *)sub_140b977f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    } else {
        v5 = 0x1ffff;
    }
    a1->f0xac3c_32 = v5;
    if ((uint8_t)sub_140f4d2b0(v5, a1->f0xac40_32) == 0) {
        return;
    }
    a1->f0xb190_32 = (uint32_t)sub_144fd53c0();
    if ((a1->f0xb26e_8 & 4) != 0) {
        sub_145bb9d70(a1, 0);
    }
    if (__builtin_expect(!!((a1->f0xb247_8 & 2) != 0), 0)) {
        v6 = a1->f0xac38_32;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v9 = v6 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
            }
        }
        if ((uint64_t)v2 == v7) {
            return;
        }
    }
    *(uint64_u *)local_140 = 0;
    *(uint32_u *)&local_140[8] = 23;
    *(uint128_u *)&local_140[12] = 0;
    *(uint32_u *)&local_140[28] = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(local_120)));
    *(uint32_u *)&local_120[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)&local_120[16] = 0;
    *(uint8_t *)&local_120[32] = *(uint8_t *)&local_120[32] & 0xf8;
    sub_14037d730(((struct s_140086070_2 *)(local_140)), v2, 0);
    v11 = ((uint64_t)(sub_140d01e10(v1->f0x9c_32)));
    if (v11 != 0) {
        sub_14113ed40(((struct s_14113ed40_0 *)(v11 + (uint64_t)a1->f0xb238_32 * 480 + 0x56f0)), ((struct s_140086070_2 *)(local_140)));
    }
    a1->f0xb240_64 = a1->f0xb240_64 | 0x200000000000000;
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v13 = (uint32_t)(((uint64_t)v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    a1->f0xac38_32 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(local_168)), 2);
    sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(&local_168[16])), 2);
    v14 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_168[32] = a1->f0x2c2c_32;
    *(uint8_t *)&local_168[36] = 1;
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->ctor();
    v15 = *(v256_u *)local_168;
    *(ptr_u *)local_f8 = (void *)&g_1463a9450;
    *(uint64_u *)&local_f8[192] = *(uint64_u *)&local_168[32];
    *(v256_u *)&local_f8[160] = v15;
    *(uint32_u *)&local_f8[16] = 674;
    v14->vt->vf1(v14, local_f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    return;
}

int8_t sub_140f4d2b0(uint32_t a1, uint32_t a2)
{
    struct s_140f4d2b0_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v9;
    void *v3, *v6, *v10;
    uint64_t v11, v12;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2));
    if ((~v5 & v4) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v1->f0x0_64;
    if (((a2 == 0x1ffff) | (v6 == NULL)) == 0) {
        v7 = a2 & 0x1ffff;
        v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v7 << 2));
        if ((~v8 & v4) == 0) {
            if ((v8 & 0x7fe0000) == (a2 & 0xfffe0000)) {
                v9 = v1->f0x8_32;
                v10 = ((char *)(v6)) + v7 * v9;
                v11 = ((uint64_t)(sub_1406ca320(((struct s_1400016d0_33 *)(((char *)(v6)) + v2 * v9)))));
                v12 = ((uint64_t)(sub_1406ca320(((struct s_1400016d0_33 *)(v10)))));
                return v11 == v12;
            }
        }
    }
    return 0;
}

void sub_140f4d370(struct class_146399310 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint128_t v4, v6;
    uint32_t local_fb4;
    uint64_t local_fb0;
    uint8_t local_fa8[15];
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint8_t local_f48[32];
    uint8_t local_f28[3828];

    if (a1->f0xb2a8_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140f4db90(a1->f0xaca0_32) != 0), 0)) {
            a1->f0xb247_8 = a1->f0xb247_8 & 0xbf;
            return;
        }
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((char *)((void *)a1)) + 0xabb8;
    if ((a1->f0xabd4_8 & 4) != 0) {
        *(uint64_u *)local_f28 = 0xffffffff;
        *(uint32_u *)&local_f28[8] = 0;
        *(uint128_t *)&local_f28[16] = 0;
        *(uint32_u *)&local_f28[1568] = 64;
        *(v256_u *)&local_f28[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f28[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f28[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f28[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)&local_f28[1584] = 1;
        *(uint32_u *)&local_f28[1716] = 0;
        *(uint32_u *)&local_f28[3824] = 0;
        if (__builtin_expect(!!((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v2)), ((struct s_1411dd820_1 *)(local_f28))) == 0), 0)) {
            return;
        }
        a1->f0xb240_64 = ((uint64_t)(*(uint32_u *)&local_f28[4] != 1) << 62) | (a1->f0xb240_64 & 0xbfffffffffffffff);
        sub_140c47c80(((struct s_1403fb050_0 *)(v2)));
        a1->f0xb138_32 = v1 + *(uint32_u *)&g_149e448b4;
        return;
    }
    if (v1 < a1->f0xb138_32) {
        return;
    }
    if ((a1->f0xabb4_8 & 4) != 0) {
        return;
    }
    local_fb0 = 0;
    local_fb4 = 0xbf800000;
    v3 = ((char *)((void *)a1)) + 0x2ae0;
    local_f58 = *(uint128_t *)v3;
    if ((uint8_t)sub_1452fb540(&local_f58) == 0) {
        a1->f0xb247_8 = a1->f0xb247_8 & 0xbf;
        return;
    }
    *(ptr_u *)local_f28 = &local_fb0;
    *(ptr_u *)&local_f28[8] = &local_fb4;
    v4 = *(uint128_t *)v3;
    *(ptr_u *)local_f48 = local_f28;
    *(ptr_u *)&local_f48[8] = (void *)sub_142f4dfa0;
    *(ptr_u *)&local_f48[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_f48[24] = (void *)sub_140004380;
    *(uint128_t *)&local_f28[16] = v4;
    sub_140f4ccc0(a1, ((struct s_140007b80_0 *)(local_f48)));
    v5 = (void *)local_fb0;
    if (v5 == NULL) {
        a1->f0xb247_8 = a1->f0xb247_8 & 0xbf;
        return;
    }
    local_f88 = *(uint128_t *)(((char *)(v5)) + 112);
    sub_144dc3790(&local_f88, &local_f98);
    if ((uint8_t)sub_1452fb540(&local_f98) == 0) {
        a1->f0xb247_8 = a1->f0xb247_8 & 0xbf;
        return;
    }
    local_f68 = *(uint128_t *)v3;
    v6 = local_f98;
    local_f78 = v6;
    sub_140eda650(((struct s_140eda650_0 *)(local_f28)), 0, &local_f78, &local_f68);
    *(uint32_u *)&local_f28[48] = 0x3e800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_fa8[6] = 0;
        *(uint64_u *)local_fa8 = 0;
    }
    *(uint8_t *)&local_fa8[6] = 1;
    *(uint8_t *)&local_fa8[3] = 128;
    *(uint16_u *)&local_fa8[1] = 8260;
    *(uint8_t *)&local_fa8[14] = 1;
    *(ptr_u *)&local_f28[56] = local_fa8;
    sub_140edb250(((struct s_1403fb050_0 *)(v2)), ((struct s_140edb250_1 *)(local_f28)));
    return;
}

void sub_140f4d610(struct class_146399310 *a1)
{
    struct s_140f4d610_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v11, v12, v13, v21, v22, v23;
    uint32_t v8, v16, v25;
    struct s_140f4d610_33 *v9;
    uint8_t v10;
    uint16_t v14;
    void *v15;
    float v17, v24, v26;
    struct s_140f4d610_35 *v18, *v20;
    struct s_140f4d610_36 *v19;
    uint8_t local_c8[8];
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140f4d610_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (__builtin_expect(!!(v1 == NULL || (int32_t)a1->f0xaca4_32 < 3), 1)) {
        return;
    }
    if ((a1->f0xaca8_8 & 1) != 0) {
        return;
    }
    v2 = sub_144fd53c0();
    if ((uint32_t)v2 < *(uint32_u *)&g_149e448cc + a1->f0xb144_32) {
        return;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v3 = local_88;
    v4 = v_fsub32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 0x2ad0));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(a1,   &v7);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > as_f32((uint32_t)v7) * as_f32((uint32_t)v7)) {
        return;
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_140f4d610_33 *)sub_144f68b80(v8);
    if (v9 != NULL && v9->f0x5d78_64 != 0) {
        return;
    }
    if ((uint8_t)sub_144ed28b0(v8) != 0) {
        v10 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v10, v8, local_c8) == 0) {
            v11 = 0;
        } else {
            v11 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v10 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_c8 << 4));
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
            v12 = v_shuffle32x4(v_fmul32x4(v11, v4), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f) {
                return;
            }
        }
    }
    v14 = a1->f0x20_16;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)a1->f0x18_64;
    v16 = 0;
    v17 = 100000000.0f;
    v18 = NULL;
    do {
        v19 = (struct s_140f4d610_36 *)sub_1454382e0(v15, v14, v16);
        if (v19 == NULL) goto continue_b19;
        v20 = (struct s_140f4d610_35 *)sub_144f3a220(v19->f0x58_32);
        if (v20 == NULL) goto continue_b19;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v20->f0x20_64 + 612)) != 0) {
            local_b8 = *(uint128_t *)(((char *)((void *)v20)) + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v21 = v_fsub32x4(v3, local_a8);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v18 = v17 > v24 ? v20 : v18;
            v17 = f32_min_x86(v24, v17);
        }
    continue_b19:
        v25 = v16 + 1;
        v16 = v25;
    } while (v14 != v16);
    if (v18 == NULL) {
        return;
    }
    v26 = *(float_u *)&g_149e44910;
    if (v26 * v26 >= v17) {
        if ((uint8_t)sub_14506d5a0(v18->f0x9c_32) != 0) {
            if ((uint8_t)sub_140263e20(v18, v1) == 0) {
                local_bc = 47;
                *(uint64_u *)local_c8 = ((uint64_u)(sub_1451ad2b0(a1->f0x2a78_32)));
                sub_142839360(v18, local_c8, &local_bc);
                sub_145bba060(a1, 1);
            }
        }
    }
    return;
}

void sub_140f4d8c0(struct class_146399310 *a1)
{
    uint32_t v1, v3;
    void *v2, *v7, *v9;
    uint64_t v4;
    bool v5;
    uint8_t v6;
    uint128_t v8, v10;
    uint32_t local_fb4;
    uint64_t local_fb0;
    uint8_t local_fa8[15];
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint8_t local_f48[32];
    uint8_t local_f28[3828];

    if (__builtin_expect(!!(a1->f0xb2a8_8 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140f4db90(a1->f0xaca0_32) != 0), 0)) {
            a1->f0xb241_8 = a1->f0xb241_8 & 0xdf;
            return;
        }
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((char *)((void *)a1)) + 0xab98;
    if ((a1->f0xabb4_8 & 4) != 0) {
        *(uint64_u *)local_f28 = 0xffffffff;
        *(uint32_u *)&local_f28[8] = 0;
        *(uint128_t *)&local_f28[16] = 0;
        *(uint32_u *)&local_f28[1568] = 64;
        *(v256_u *)&local_f28[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f28[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f28[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f28[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)&local_f28[1584] = 1;
        *(uint32_u *)&local_f28[1716] = 0;
        *(uint32_u *)&local_f28[3824] = 0;
        if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v2)), ((struct s_1411dd820_1 *)(local_f28))) == 0) {
            return;
        }
        v3 = *(uint32_u *)&local_f28[4];
        v4 = a1->f0xb240_64;
        v5 = v3 == 1;
        v6 = ((uint32_t)v4 >> 13) & 1;
        a1->f0xb240_64 = ((uint32_t)(v3 != 1) << 13) | (v4 & 0xffffffffffffdfff);
        ((int8_t (*)(FD_ANYARGS))sub_140c47c80)(v2, 13);
        a1->f0xb134_32 = v1 + *(uint32_u *)&g_149e448b4;
        if ((v6 | v5) != 0) {
            return;
        }
        a1->f0xb16c_32 = (uint32_t)sub_144fd53c0();
        return;
    }
    if (v1 < a1->f0xb134_32) {
        return;
    }
    local_fb0 = 0;
    local_fb4 = 0xbf800000;
    v7 = ((char *)((void *)a1)) + 0x2ae0;
    local_f58 = *(uint128_t *)v7;
    if ((uint8_t)sub_1452fb540(&local_f58) == 0) {
        a1->f0xb241_8 = a1->f0xb241_8 & 0xdf;
        return;
    }
    *(ptr_u *)local_f28 = &local_fb0;
    *(ptr_u *)&local_f28[8] = &local_fb4;
    v8 = *(uint128_t *)v7;
    *(ptr_u *)local_f48 = local_f28;
    *(ptr_u *)&local_f48[8] = (void *)sub_142f4e050;
    *(ptr_u *)&local_f48[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_f48[24] = (void *)sub_140004380;
    *(uint128_t *)&local_f28[16] = v8;
    sub_140f4ccc0(a1, ((struct s_140007b80_0 *)(local_f48)));
    v9 = (void *)local_fb0;
    if (v9 == NULL) {
        a1->f0xb241_8 = a1->f0xb241_8 & 0xdf;
        return;
    }
    local_f88 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_f88, &local_f98);
    if ((uint8_t)sub_1452fb540(&local_f98) == 0) {
        a1->f0xb241_8 = a1->f0xb241_8 & 0xdf;
        return;
    }
    local_f68 = *(uint128_t *)v7;
    v10 = local_f98;
    local_f78 = v10;
    sub_140eda650(((struct s_140eda650_0 *)(local_f28)), 0, &local_f78, &local_f68);
    *(uint32_u *)&local_f28[48] = 0x3e800000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_fa8[6] = 0;
        *(uint64_u *)local_fa8 = 0;
    }
    *(uint8_t *)&local_fa8[6] = 1;
    *(uint8_t *)&local_fa8[3] = 128;
    *(uint16_u *)&local_fa8[1] = 8260;
    *(uint8_t *)&local_fa8[14] = 1;
    *(ptr_u *)&local_f28[56] = local_fa8;
    sub_140edb250(((struct s_1403fb050_0 *)(v2)), ((struct s_140edb250_1 *)(local_f28)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x30a0) = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    return;
}

int8_t sub_140f4db90(uint32_t a1)
{
    struct s_140f4db90_32 *v1;
    uint8_t v2;

    v1 = (struct s_140f4db90_32 *)sub_140f4dbb0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x14_32 > 0;
    }
    return v2;
}

void *sub_140f4dbb0(uint32_t a1)
{
    struct s_140f4dbb0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1492dcda8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_140f4dc00(struct class_146399310 *a1)
{
    uint32_t v1, v5, v9, v12, v13, v16, v20, v21, v22, v25, v26, v27, v28, v30, v31;
    struct s_141531360_0 *v2;
    struct s_140f4dc00_32 *v3;
    struct s_140f4dc00_33 *v4;
    void *v6, *v14, *v15;
    uint64_t v7, v8, v10, v17, v19, v23;
    struct s_140f4dc00_34 *v11;
    struct s_140f4dc00_37 *v18;
    struct s_140f4dc00_35 *v24;
    struct s_140f4dc00_36 *v29;

    v1 = a1->f0xacfc_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(a1->f0xb12c_32) >= 1001) {
            v2 = (struct s_141531360_0 *)sub_140982620(v1);
            if (v2 == NULL) {
                sub_142f2fb70(a1, 0);
            } else {
                v3 = (struct s_140f4dc00_32 *)sub_142c0ffc0(v2, 1, 0, 0);
                if (v3 == NULL) {
                    sub_142f2fb70(a1, 0);
                } else {
                    v4 = (struct s_140f4dc00_33 *)sub_145112f30(v3->f0x90_32);
                    if (v4 != NULL) {
                        v5 = v4->f0x1c_32;
                        if (v5 != 0) {
                            v6 = (void *)v4->f0x20_64;
                            v7 = (uint64_t)v5 << 2;
                            v8 = 0;
                            do {
                                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                                v10 = (uint64_t)v9 & 0x1ffff;
                                if (v10 == 0x1ffff) goto continue_b10;
                                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                                if (v11 == NULL) goto continue_b10;
                                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                                if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b10;
                                v13 = v11->f0x30_32;
                                if ((v12 & v13) != v13) goto continue_b10;
                                v14 = (void *)v11->f0x0_64;
                                if (v14 == NULL) goto continue_b10;
                                v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                                if (*(uint8_t *)(((char *)(v15)) + 48) != 3) goto continue_b10;
                                if (sub_144fcdf80(((struct s_1400016d0_33 *)(v15))) != 0) goto L_b1;
                            continue_b10:
                                v8 = v8 + 4;
                            } while (v7 != v8);
                        }
                    }
                    sub_142c11900(((struct s_14143b1a0_55 *)(v3)), 0xe704e412, 0);
                    sub_142f2fb70(a1, 0);
                }
            }
        }
    }
L_b1:
    if (__builtin_expect(!!(a1->f0xac9c_8 != 1), 0)) {
        return;
    }
    v16 = a1->f0xac98_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v19 = 0;
        } else {
            v20 = v18->f0x30_32;
            v21 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            v19 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
        }
    } else {
        v19 = 0;
    }
    v22 = a1->f0xac34_32;
    if (v22 == 0x1ffff) {
        v23 = 0;
    } else {
        v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v25 = v22 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0) {
            v23 = 0;
        } else if ((v26 & 0x7fe0000) != (v22 & 0xfffe0000)) {
            v23 = 0;
        } else {
            v23 = v25 * v24->f0x8_32 + v24->f0x0_64;
        }
    }
    if (v19 == v23) {
        v27 = v16;
    } else {
        a1->f0xac98_32 = 0x1ffff;
        v27 = 0x1ffff;
    }
    if (a1->f0xac4c_32 == 0) {
        sub_145a8f170(((struct s_141a357c0_0 *)(((char *)((void *)a1)) + 0xac48))); return;
    }
    v28 = v27 & 0x1ffff;
    if (v28 == 0x1ffff) {
        sub_145a8f170(((struct s_141a357c0_0 *)(((char *)((void *)a1)) + 0xac48))); return;
    }
    v29 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
    if (v29 == NULL) {
        sub_145a8f170(((struct s_141a357c0_0 *)(((char *)((void *)a1)) + 0xac48))); return;
    }
    v30 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v28 << 2));
    if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
        v31 = v29->f0x30_32;
        if ((v30 & v31) == v31 && v29->f0x0_64 != 0 && (a1->f0xb243_8 & 0x10) != 0) {
            return;
        }
    }
    sub_145a8f170(((struct s_141a357c0_0 *)(((char *)((void *)a1)) + 0xac48))); return;
}

void sub_140f4ded0(struct class_146399310 *a1)
{
    void *v1, *v5, *v6, *v15;
    uint128_t v2;
    int32_t v3, v9, v11, v13, v17, v23;
    uint64_t v4, v8, v10, v12, v14, v16, v19, v24;
    struct s_140f4ded0_32 *v7;
    uint32_t v18, v21, v22;
    struct s_140f4ded0_33 *v20;
    uint8_t local_20c8[72];
    uint32_t local_2080;
    uint32_t local_207c;
    uint128_t local_2078;
    uint8_t local_2068[16];
    uint8_t local_2058[8192];

    __chkstk();
    a1->f0xb241_8 = a1->f0xb241_8 & 0xfe;
    if ((a1->f0xb26e_8 & 4) == 0 && (a1->f0xaca8_8 & 1) == 0) {
        return;
    }
    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140f4e1c0)(a1,   &v2);
    local_207c = 208;
    local_2080 = 144;
    local_2078 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_2078, local_2068);
    v3 = (uint32_t)sub_1453e2820(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), local_2068, v2, ((uint64_t)(local_2058)), 1024, ((uint64_t)(&local_207c)), ((uint64_t)(&local_2080)), 0);
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)(local_20c8 + (v4 << 3) + 112) - 32) & 0xfffffffffffffff0);
        v6 = ((char *)(v5)) + 156;
        v7 = (struct s_140f4ded0_32 *)sub_144da10f0(*(uint32_u *)v6);
        if ((uint8_t)sub_140263e20(((struct s_1400016d0_33 *)(v5)), v1) == 0) goto continue_b18;
        if (__builtin_expect(!!((a1->f0xaca8_8 & 1) == 0), 0)) {
            if (a1->f0xb258_32 - 1 > 3) goto continue_b18;
            v8 = v7->f0x190_64;
            if ((v8 >> 41) & 1) {
                v9 = v7->f0x188_32;
                if (v9 >= 1) {
                    v10 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v10 << 2) + 290) << 16 == 0x1690000) goto L_b31;
                        v10 = v10 + 1;
                        if ((uint32_t)v9 == v10) break;
                    }
                }
            }
            if (!((v8 >> 10) & 1)) goto continue_b18;
            v11 = v7->f0x188_32;
            if (v11 < 1) goto continue_b18;
            v12 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v12 << 2) + 290) << 16 == 0x4a0000) break;
                v12 = v12 + 1;
                if ((uint64_t)v11 == v12) goto continue_b18;
            }
        } else {
            v13 = v7->f0x1a4_32;
            if (v13 < 1) {
                v14 = 0;
            } else {
                v15 = ((char *)((void *)v7)) + 424;
                v16 = v13;
                for (;;) {
                    v17 = *(uint32_u *)(((char *)(v15)) + 4);
                    if (((uint32_t)v17 & 0x7fffffff) == 0x6f175677) break;
                    if (v16 == 1) {
                        v14 = 0;
                        goto L_b16;
                    }
                    v15 = ((char *)(v15)) + 16;
                    v16 = v16 - 1;
                }
                if (v17 < 0) {
                    v14 = 0;
                } else {
                    v18 = *(uint32_u *)(((char *)(v15)) + 8);
                    v19 = (uint64_t)v18 & 0x1ffff;
                    if (v19 == 0x1ffff) {
                        v14 = 0;
                    } else {
                        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                        if (v20 == NULL) {
                            v14 = 0;
                        } else {
                            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                            v22 = v20->f0x30_32;
                            v14 = (((v18 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v22) ^ v22)) != 0 ? 0 : v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64;
                        }
                    }
                }
            }
        L_b16:
            if (v14 != (uint64_t)v1 || (v7->f0x191_8 & 0x40) == 0) goto continue_b18;
            v23 = v7->f0x188_32;
            if (v23 < 1) goto continue_b18;
            v24 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v24 << 2) + 290) << 16 == 0x18e0000) break;
                v24 = v24 + 1;
                if ((uint32_t)v23 == v24) goto continue_b18;
            }
        }
    L_b31:
        if ((uint8_t)sub_140082c10(*(uint32_u *)v6, v1, 1) != 0) {
            a1->f0xb241_8 = a1->f0xb241_8 | 1;
            a1->f0xb168_32 = (uint32_t)sub_144fd53c0();
            break;
        }
    continue_b18:
        v4 = v4 + 1;
    } while (v4 != (uint32_t)v3);
    return;
}

void sub_140f4e1c0(struct s_140f4e1c0_0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_140f4e1c0_32 *v2;
    uint64_t v3, v5, v7;

    v1 = a1->f0xb25c_32;
    if (v1 - 1 > 1) {
        if (v1 != 0) {
            return;
        }
        if ((a1->f0xaca8_8 & 1) == 0) {
            return;
        }
    }
    v2 = (struct s_140f4e1c0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v2 == NULL || (a1->f0xaca8_8 & 1) == 0) {
        return;
    }
    if (sub_144f68b80(v2->f0x9c_32) == 0) {
        return;
    }
    v3 = sub_144fd53c0();
    v4 = (uint32_t)sub_144dc06d0(a1->f0xb198_32, (uint32_t)v3);
    if (v4 > 0x240c83ff || v4 >= *(uint32_u *)&g_149e448d4) {
        v5 = sub_144fd53c0();
        v6 = a1->f0xb1d0_32;
        if ((uint32_t)sub_144dc06d0(v6, (uint32_t)v5) >= 0x240c8400) {
            return;
        }
        v7 = sub_144dc06d0(v6, (uint32_t)v3);
        if ((uint32_t)v7 >= *(uint32_u *)&g_149e448d4) {
            return;
        }
    }
    return;
}

int32_t sub_140f4e290(struct s_140f4e290_0 *a1)
{
    struct s_140f4e290_32 *v1;
    struct s_140f4e290_33 *v2;
    uint8_t v3, v24;
    struct s_140f4e290_34 *v4;
    struct s_140f4e290_35 *v5;
    uint32_t v6, v8, v15, v17, v19, v20, v29;
    struct s_140f4e290_36 *v7;
    struct s_140f4e290_37 *v9;
    void *v10, *v21, *v22;
    uint128_t v11, v13, v25, v26, v27, v28;
    float v12;
    uint16_t v14;
    struct s_140f4e290_39 *v16;
    struct s_140f4e290_40 *v18;
    struct s_140f4e290_41 *v23;
    uint128_t local_128;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[40];
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_140f4e290_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140f4e290_33 *)sub_1402096b0(v1, 0, 0, __noarg);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xfa_8;
    if (v3 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        return 0;
    }
    v4 = (struct s_140f4e290_34 *)sub_144f68b80(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_140f4e290_35 *)sub_1409afd70(v4->f0x5600_32, v4->f0x5608_64);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if (__builtin_expect(!!((v5->f0x1c_8 & 1) != 0), 0)) {
                return 1;
            }
        }
    }
    v6 = v2->f0x9c_32;
    v7 = (struct s_140f4e290_36 *)sub_144eb3780(v6);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v8 = v6;
    } else if ((v7->f0x14_8 & 0x20) == 0) {
        v8 = v6;
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d8))->ctor_8();
        if ((uint8_t)sub_144e681a0(v6, ((struct s_144e68240_1 *)(local_d8))) != 0) {
            if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_d8[32])), 0) != 0) {
                return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            }
        }
        v8 = v2->f0x9c_32;
    }
    v9 = (struct s_140f4e290_37 *)sub_145299740(v8);
    if (v9 != NULL) {
        if (v9->f0x250_f32 > 0.0f) {
            return 0;
        }
    }
    v10 = ((char *)((void *)v2)) + 112;
    local_98 = *(uint128_t *)v10;
    sub_144dc3790(&local_98, local_88);
    local_fc = 0;
    sub_145362750(local_d8);
    local_128 = 0;
    sub_144f413e0(local_88, &local_fc, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_d8)), 0);
    v11 = *(uint128_t *)local_88;
    v12 = *(float_u *)&local_88[8];
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v11, *(uint32_u *)&local_88[4], __noarg, __noarg,   &v13);
    if (f32_max_x86(as_f32(local_fc), as_f32((uint32_t)v13)) + 10.0f > v12) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(sub_140b2fa30(v1))) + 49) & 0x40) != 0) {
        return 1;
    }
    v14 = a1->f0x20_16;
    if (v14 == 0) {
        return 0;
    }
    v15 = 0;
    do {
        v16 = (struct s_140f4e290_39 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v15);
        if (v16 == NULL) goto continue_b29;
        v17 = v16->f0x58_32;
        if (v17 == 0x1ffff) goto continue_b29;
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) goto continue_b29;
        if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b29;
        v21 = (void *)v18->f0x0_64;
        if (v21 == NULL) goto continue_b29;
        v22 = ((char *)(v21)) + v19 * v18->f0x8_32;
        v23 = (struct s_140f4e290_41 *)sub_144dd7510(*(uint32_u *)(((char *)(v22)) + 156));
        if (v23 == NULL) goto continue_b29;
        v24 = v23->f0xfa_8;
        if (v24 > 6 || !(((uint32_t)98 >> ((uint32_t)v24 & 0x1f)) & 1)) goto continue_b29;
        if ((uint8_t)sub_140263e20(((struct s_1400016d0_33 *)(v22)), v2) != 0) {
            local_e8 = *(uint128_t *)v10;
            v25 = sub_142f4ed00(v23, &local_e8);
            local_f8 = *(uint128_t *)(((char *)((void *)v23)) + 112);
            sub_144dc3790(&local_f8, local_d8);
            v26 = v_fsub32x4(*(uint128_t *)local_d8, v11);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (as_f32((uint32_t)v25) * as_f32((uint32_t)v25) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    continue_b29:
        v29 = v15 + 1;
        v15 = v29;
    } while (v14 != v15);
    return 0;
}

void sub_140f4e5e0(struct class_146399310 *a1)
{
    uint32_t v1, v5, v6, v10, v14, v17, v19, v20, v26, v30, v31, v33, v34, v38, v39, v40;
    uint64_t v2, v4, v11, v13, v27, v28, v32, v35, v37, v41;
    struct s_140f4e5e0_32 *v3;
    uint8_t v7, v8, v15, v23, v36;
    int32_t v9;
    uint16_t v12;
    struct s_140f4e5e0_33 *v16;
    struct s_140f4e5e0_34 *v18;
    void *v21, *v22;
    struct s_144f01450_0 *v24;
    struct s_140f4e5e0_35 *v25;
    struct s_140f4e5e0_36 *v29;
    uint8_t local_51;
    uint8_t local_50[4];
    uint8_t local_4a[10];

    a1->f0xb214_8 = 0;
    v1 = a1->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = a1->f0xaca8_8;
    if ((v7 & 2) == 0) {
        v8 = 0;
    } else {
        v9 = a1->f0xaca4_32;
        if (__builtin_expect(!!(v9 < 3), 1)) {
            v8 = (v7 ^ 1) & ((v7 & 8) == 0) & (v9 != 2);
        } else {
            v8 = 0;
        }
    }
    v10 = a1->f0x6b78_32;
    v11 = a1->f0xab38_64;
    local_51 = 1;
    if (v10 == 0) {
        if (((uint32_t)a1->f0xab68_16 & 0x10) == 0) {
            local_51 = (uint8_t)sub_1405514e0(a1->f0x6910_16);
        }
    }
    v12 = a1->f0x20_16;
    if (v12 == 0) {
        *(uint32_u *)local_50 = 0;
        v13 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    } else {
        *(uint64_u *)&local_4a[2] = v4;
        *(uint32_u *)local_50 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = (struct s_140f4e5e0_33 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v14);
            if (v16 != NULL && (v16->f0xa6_8 & 2) != 0) {
                a1->f0xb214_8 = a1->f0xb214_8 + 1;
            }
            v17 = v16->f0x58_32;
            if (v17 == 0x1ffff) goto continue_b33;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) != 0) goto continue_b33;
            if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b33;
            v21 = (void *)v18->f0x0_64;
            if (v21 == NULL) goto continue_b33;
            v22 = ((char *)(v21)) + v19 * v18->f0x8_32;
            v23 = (*(uint32_u *)(((char *)(v22)) + 180) & 0x3e) != 10;
            if (v11 != 0 && (local_51 & 1) == 0) {
                local_51 = (uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(v22)), 0);
            }
            v15 = v15 | v23;
            if (v8 == 0 || (*(uint8_t *)local_50 & 1) != 0) goto continue_b33;
            v24 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)(((char *)(v22)) + 156));
            if (v24 == NULL) goto continue_b33;
            sub_140133280(local_4a, 1, 1);
            v25 = (struct s_140f4e5e0_35 *)sub_144f01450(v24);
            if (v25 == NULL) {
                sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
            } else if ((uint8_t)sub_144f3ad40(v25) == 0) {
                sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
            } else {
                v26 = v25->f0x68_32;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (v27 == 0x1ffff) {
                    v28 = 0;
                } else {
                    v29 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                    if (v29 != NULL) {
                        v30 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                        v31 = v29->f0x30_32;
                        v32 = (((v26 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v31) ^ v31)) != 0 ? 0 : v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64;
                        *(uint32_u *)local_50 = v32 == *(uint64_u *)&local_4a[2] ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_50;
                        sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
                        goto continue_b33;
                    }
                    v28 = 0;
                }
                *(uint32_u *)local_50 = v28 == *(uint64_u *)&local_4a[2] ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_50;
                sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
            }
        continue_b33:
            v33 = v14 + 1;
            v14 = v33;
        } while (v12 != v14);
        if (((v11 != 0) & v15) == 0) {
            v34 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            a1->f0xb124_32 = v34;
            goto L_b43;
        }
        if (a1->f0xb22c_32 != 3) {
            if ((local_51 & 1) == 0) goto L_b43;
            v13 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        } else if ((local_51 & 1) != 0) {
            v13 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        } else {
            v35 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(a1->f0xb124_32, (uint32_t)v35) < 0x240c8400) goto L_b43;
            v13 = sub_144fd53c0();
        }
    }
    a1->f0xb124_32 = v13;
L_b43:
    v36 = v8 & (a1->f0xb214_8 == 0);
    v37 = sub_144fd53c0();
    if (v36 != 1 || (*(uint8_t *)local_50 & 1) != 0) {
        a1->f0xb194_32 = (uint32_t)v37 + 0xdbf37bff;
    } else {
        v38 = a1->f0xb194_32;
        if ((uint32_t)sub_144dc06d0(v38, (uint32_t)v37) < 0x240c8400) {
            v39 = v38;
        } else {
            v40 = (uint32_t)sub_144fd53c0();
            a1->f0xb194_32 = v40;
            v39 = v40;
        }
        v41 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v39, (uint32_t)v41) >= 1000) {
            sub_142f4ee60(a1, 0);
        }
    }
    return;
}

void sub_140f4e980(struct class_146399310 *a1, uint128_t a2)
{
    uint64_t rbx;
    uint64_t v1, v9, v13, v21, v22, v26, v27, v28, v29, v31, v32, v38, v39, v44, v45, v47, v48;
    float v2, v6, v8, v12, v14, v15, v16, v18;
    uint32_t v3, v4, v5, v10, v11, v20, v24, v25, v36, v41, v43, v46;
    bool v7, v19, v42;
    struct s_1402096b0_0 *v17;
    struct s_140f4e980_32 *v23;
    void *v30, *v33;
    struct s_140f4e980_33 *v34;
    uint8_t v35;
    struct s_140f4e980_34 *v37;
    struct s_140f4e980_35 *v40;
    uint8_t local_b8[16];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if ((uint8_t)sub_141fea650(a1) != 0) {
        a1->f0xacc0_32 = 0x3dcccccd;
    }
    if ((a1->f0xb240_8 & 8) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf17)(a1)   == 0) {
            v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
            if (v1 != 0) {
                local_88 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_88, local_68);
                sub_142f47160(a1, 0, ((void *)(v1)), local_68, 0);
                rbx = v1;
            }
            a1->f0xace4_32 = 0;
        }
    }
    v2 = a1->f0xacc0_f32;
    v3 = a1->f0xb22c_32;
    v4 = (uint32_t)sub_142f4e0f0(a1);
    a1->f0xb22c_32 = v4;
    if (v4 < 2) {
        v5 = 0;
        a1->f0xacc0_32 = v5;
    } else if (v4 == 3) {
        v6 = a1->f0xacc0_f32;
        v7 = f32_unordered(v6, 0.0f);
        if (f32_lessgreater(v6, 0.0f) || v7) {
            v8 = v6;
        } else {
            sub_14176d6b0(a1, local_b8);
            *(uint128_t *)(((char *)((void *)a1)) + 0x3060) = *(uint128_t *)local_b8;
            v8 = a1->f0xacc0_f32;
            rbx = (uint64_t)local_b8;
        }
        if (v8 == 0.0f || (v3 | 4) == 6) {
            v10 = *(uint32_u *)&g_14a94b430;
            v9 = *(uint64_u *)&g_146df5b88;
            v11 = v10 + *(uint32_u *)&g_14abbef40;
            v12 = (float)(int32_t)(*(uint32_u *)&g_14a94b0f8 - v10) * 3.0517578e-5f;
            v13 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            a1->f0xb14c_32 = v11 + f32_to_i32_trunc(v12 * (float)(int32_t)((uint32_t)v13 & 0x7fff));
        }
        v14 = a1->f0xace4_f32;
        if (v14 > 0.0f) {
            v15 = v14 - as_f32((uint32_t)a2);
            a1->f0xace4_32 = ~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_149e44974, v15));
        }
        v16 = v8 + as_f32((uint32_t)a2);
        a1->f0xacc0_f32 = v16;
    }
    v17 = (struct s_1402096b0_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v17 != NULL) {
        if (v3 == 1 && a1->f0xb22c_32 != 1 && (a1->f0xb26e_8 & 4) != 0) {
            local_98 = *(uint128_t *)(((char *)((void *)v17)) + 112);
            sub_144dc3790(&local_98, local_78);
            sub_140f50c00(a1, local_78);
            rbx = (uint64_t)local_78;
        }
        v18 = a1->f0xacc0_f32;
        if (!(v18 > 0.0f)) {
            if (v2 != 0.0f) {
                v19 = f32_unordered(v18, 0.0f);
                if (!f32_lessgreater(v18, 0.0f) && !v19 && a1->f0xb22c_32 == 1) {
                    if (v3 != 6) {
                        sub_142f4e2c0(a1);
                    }
                    a1->f0xb254_32 = 0;
                    a1->f0xb164_32 = (uint32_t)sub_144fd53c0();
                    *(uint64_u *)local_b8 = 0;
                    local_a0 = 0;
                    v20 = a1->f0xac24_32;
                    if (v20 == 0x1ffff) {
                        v21 = 0;
                        v22 = 0;
                        sub_140005c50(0x4a623454, 0, ((void *)(v21)), ((void *)(v22)));
                    } else {
                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v24 = v20 & 0x1ffff;
                        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                        if ((~v25 & v23->f0x30_32) != 0) {
                            v26 = 0;
                            v27 = 0;
                            sub_140005c50(0x4a623454, 0, ((void *)(v26)), ((void *)(v27)));
                        } else if ((v25 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                            v28 = 0;
                            v29 = 0;
                            sub_140005c50(0x4a623454, 0, ((void *)(v28)), ((void *)(v29)));
                        } else {
                            v30 = (void *)v23->f0x0_64;
                            if (v30 == NULL) {
                                v31 = 0;
                                v32 = 0;
                                sub_140005c50(0x4a623454, 0, ((void *)(v31)), ((void *)(v32)));
                            } else {
                                v33 = ((char *)(v30)) + v24 * v23->f0x8_32;
                                v34 = ((struct s_14026b040_34 *)(*(ptr_u *)(((char *)(v33)) + 32)));
                                if (v34 == NULL) {
                                    v35 = 1;
                                } else {
                                    v36 = v34->f0x21c_32;
                                    *(uint64_u *)local_b8 = v36;
                                    v35 = v36 == 0;
                                }
                                v37 = (struct s_140f4e980_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v33)) + 156));
                                if (v37 == NULL) {
                                    v38 = 0;
                                    v39 = v35 != 0 ? 0 : (uint64_t)local_b8;
                                } else {
                                    v40 = (struct s_140f4e980_35 *)v37->f0x898_64;
                                    if (v40 == NULL) {
                                        v38 = 0;
                                    } else {
                                        v41 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v40->f0x20_64)), v40->f0x9c_32);
                                        local_a0 = v41;
                                        v38 = v41 != 0 ? (uint64_t)&local_a0 : 0;
                                    }
                                    v39 = v35 != 0 ? 0 : (uint64_t)local_b8;
                                }
                                sub_140005c50(0x4a623454, 0, ((void *)(v39)), ((void *)(v38)));
                            }
                        }
                    }
                }
            }
        } else {
            v42 = f32_unordered(v2, 0.0f);
            if (!f32_lessgreater(v2, 0.0f) && !v42 && (a1->f0xaca8_8 & 2) != 0) {
                v43 = a1->f0x2a78_32;
                v44 = ((uint64_t)(sub_1451ad2b0(v43)));
                v45 = *(uint64_u *)&g_14ab56e38;
                if (((v45 == 0) | (v44 == 0)) == 0) {
                    if (((uint64_t)(sub_1451ad2b0(v43))) == v45) {
                        sub_142638030(((struct s_1401af390_1 *)(sub_1402096b0(v17, 0, 0, __noarg))), 1);
                    }
                }
            }
        }
    }
    v46 = a1->f0xb22c_32;
    if (v46 != v3) {
        sub_145d223d0(a1, v3, v46);
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf17)(a1)   != 0) {
        v47 = sub_144fd53c0();
        v48 = sub_144dc06d0(a1->f0xb11c_32, (uint32_t)v47);
        if ((uint32_t)v48 >= *(uint32_u *)&g_149e44854) {
            a1->f0xb228_32 = (uint32_t)sub_144fd53c0();
        }
    }
    sub_1411d4790(a1);
    return;
}

int32_t sub_140f4ede0(struct class_146399310 *a1, uint128_t a2)
{
    uint64_t v1, v3, v6, v7, v14, v15, v18, v20, v21;
    struct s_140f4ede0_32 *v2;
    uint32_t v4, v11, v12, v13, v19, v24;
    struct s_1400ea540_0 *v5;
    struct s_140f4ede0_33 *v8;
    struct s_140f4ede0_34 *v9;
    uint8_t v10, v16, v22;
    int32_t v17, v23;

    v1 = a1->f0xb240_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        return 8;
    }
    if (!((v1 >> 49) & 1)) {
        v2 = (struct s_140f4ede0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
        if (v2 == NULL) {
            if ((a1->f0xb26e_8 & 1) == 0) {
                return 1;
            }
            v3 = sub_144fd53c0();
            if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a1->f0x2c4c_32, (uint32_t)v3) > 0x2bf1f), 1)) {
                return 1;
            }
        } else {
            v4 = v2->f0x9c_32;
            v5 = (struct s_1400ea540_0 *)sub_144f68b80(v4);
            if (v5 == NULL) {
                return 2;
            }
            if (__builtin_expect(!!((uint8_t)sub_1400ea540(v5, a1->f0xb238_32) != 0), 0)) {
                return 4;
            }
            v6 = sub_144e238f0(v4);
            if (__builtin_expect(!!((uint8_t)sub_144f862f0() != 0), 1)) {
                if ((uint8_t)v6 != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_140f4a5c0(a1->f0x2a78_32) != 0), 0)) {
                        return 6;
                    }
                }
                if ((uint8_t)sub_144f68b50(v2->f0x9c_32) != 0) {
                    return 15;
                }
            }
            if ((uint8_t)v6 == 0) {
                if (0.0f >= a1->f0xacc0_f32) {
                    if ((uint8_t)sub_140f4a5c0(a1->f0x2a78_32) != 0) {
                        if ((a1->f0xb26e_8 & 2) == 0) {
                            return 6;
                        }
                        v7 = sub_144fd53c0();
                        if ((uint32_t)sub_144dc06d0(a1->f0x2c4c_32, (uint32_t)v7) > 0x2bf20) {
                            return 6;
                        }
                    }
                }
            } else {
                if (a1->f0xacc8_f32 > *(float_u *)&g_149e44878) {
                    return 6;
                }
                v8 = (struct s_140f4ede0_33 *)sub_144da6540(v2->f0x9c_32);
                if (v8 != NULL) {
                    v9 = (struct s_140f4ede0_34 *)v8->f0x1080_64;
                    if (v9 != NULL) {
                        if (v9->f0xb8_32 == 5) {
                            return 7;
                        }
                    }
                }
            }
        }
        if (a1->f0x2aa8_64 == 0) {
            return 11;
        }
        if ((a1->f0xb26e_8 & 0x40) != 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_142f4ddf0(a1->f0xb1d4_32) != 0) {
            return 0xffffffff;
        }
        v10 = a1->f0xaca8_8;
        v11 = a1->f0xb25c_32;
        if ((uint8_t)sub_140f4a770(v10, v11) != 0) {
            if ((int32_t)a1->f0xaca4_32 > 2 || (((v10 >> 3) | v10) & 1) != 0) {
                return 19;
            }
        }
        v12 = a1->f0xb240_64;
        if (!((v12 >> 9) & 1)) {
            if ((v12 >> 30) & 1) {
                if (__builtin_expect(!!(((uint32_t)a1->f0x49d0_16 & 4) == 0), 1)) {
                    return 16;
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf17)(a1, v11)   != 0) {
                return 9;
            }
            if ((uint8_t)sub_140b946a0(a1) != 0) {
                if ((uint8_t)sub_142f4de20(a1) == 0) {
                    if ((a1->f0xaca8_8 & 2) == 0) {
                        return 9;
                    }
                    v13 = a1->f0x2a78_32;
                    v14 = ((uint64_t)(sub_1451ad2b0(v13)));
                    v15 = *(uint64_u *)&g_14ab56e38;
                    if (((v15 == 0) | (v14 == 0)) != 0) {
                        return 9;
                    }
                    if (((uint64_t)(sub_1451ad2b0(v13))) != v15 || a1->f0xb220_32 == 9) {
                        return 9;
                    }
                    sub_142638030(((struct s_1401af390_1 *)(sub_1402096b0(v2, 0, 0, __noarg))), 0);
                    return 9;
                }
            }
            if ((uint8_t)((struct class_146398d60 *)(a1))->sub_140f4a230(a2) != 0) {
                if ((a1->f0x2c21_8 & 2) == 0) {
                    return 10;
                }
            }
            if ((uint32_t)sub_14104e870(((struct class_14652df90 *)(((char *)((void *)a1)) + 0x4a00))) == 0) {
                v16 = a1->f0xaca8_8;
                if ((v16 & 2) == 0) {
                    return 13;
                }
                v17 = a1->f0xaca4_32;
                if (v17 >= 3) {
                    return 13;
                }
                if ((((v17 == 2) | ((v16 >> 3) | v16)) & 1) != 0) {
                    return 13;
                }
            }
            if (a1->f0xb22c_32 == 3 && (int8_t)a1->f0xb26f_8 >= 0 && a1->f0xab38_64 != 0) {
                v18 = sub_144fd53c0();
                v19 = a1->f0xb124_32;
                if ((uint32_t)sub_144dc06d0(v19, (uint32_t)v18) <= 0x240c83ff) {
                    v20 = sub_144fd53c0();
                    if ((uint32_t)sub_144dc06d0(v19, (uint32_t)v20) > 0x4e20) {
                        return 14;
                    }
                }
            }
            if ((uint8_t)sub_140f4ad00(a1) == 0) {
                return 0xffffffff;
            }
            if (a1->f0xacbc_f32 > 180.0f) {
                return 17;
            }
            v21 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(a1->f0x2c4c_32, (uint32_t)v21) < 0xdbba1) {
                return 0xffffffff;
            }
            v22 = a1->f0xaca8_8;
            if ((v22 & 2) != 0) {
                v23 = a1->f0xaca4_32;
                if (v23 <= 2) {
                    if ((~v22 & ((v22 & 8) == 0) & (v23 != 2)) != 0) {
                        return 0xffffffff;
                    }
                }
            }
            v24 = -(uint32_t)(uint8_t)sub_142f4de20(a1) | 0x12;
            return v24;
        }
        a1->f0x2b48_32 = 0;
        return 0xffffffff;
    }
    a1->f0xb240_64 = v1 & 0xfffdfffffffffffe;
    return 9;
}

void sub_140f4f270(struct class_146399310 *a1)
{
    uint8_t v1;
    struct s_140f4f270_33 *v2;
    void *v3, *v14;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v11, v12;
    uint8_t local_1020[15];
    uint8_t local_100c[4];
    uint8_t local_1008[16];
    uint128_t local_ff8;
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint8_t local_f98[16];
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint8_t local_f58[32];
    uint8_t local_f38[3828];

    __chkstk();
    v1 = a1->f0xb270_8;
    v2 = (struct s_140f4f270_33 *)a1->vt->vf40(a1);
    if ((v1 & 4) != 0) {
        if (v2 == NULL) {
            return;
        }
        v3 = ((char *)((void *)a1)) + 0xab78;
        if ((a1->f0xab94_8 & 4) != 0) {
            *(uint64_u *)local_f38 = 0xffffffff;
            *(uint32_u *)&local_f38[8] = 0;
            *(uint128_t *)&local_f38[16] = 0;
            *(uint32_u *)&local_f38[1568] = 64;
            *(v256_u *)&local_f38[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)&local_f38[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)&local_f38[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)&local_f38[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(uint32_u *)&local_f38[1584] = 1;
            *(uint32_u *)&local_f38[1716] = 0;
            *(uint32_u *)&local_f38[3824] = 0;
            if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v3)), ((struct s_1411dd820_1 *)(local_f38))) == 0) {
                return;
            }
            if (*(uint32_u *)&local_f38[4] == 1) {
                v4 = *(uint128_t *)&local_f38[3808];
                sub_140d141e0(a1, &local_fe8);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
                    v5 = v_fsub32x4(v4, local_fe8);
                    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    v9 = rsqrtps(v8);
                    v10 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0), 0)) {
                        local_f68 = v4;
                        sub_1451b9ca0(((char *)((void *)v2)) + 5056, &local_f68);
                        v2->f0x1440_8 = 1;
                        if ((a1->f0xb270_8 & 2) != 0) {
                            local_f78 = v10;
                            sub_1451b9ca0(((char *)((void *)v2)) + 5088, &local_f78);
                            v2->f0x1400_32 = 1;
                        }
                    }
                }
            }
            sub_140c47c80(((struct s_1403fb050_0 *)(v3)));
            a1->f0xb270_8 = a1->f0xb270_8 & 0xfb;
        } else {
            local_f88 = *(uint128_t *)(((char *)((void *)v2)) + 5072);
            v11 = sub_145723b80(a1->f0x2a78_32, &local_f88);
            a1->f0xb270_8 = (a1->f0xb270_8 & 0xfd) | ((uint8_t)v11 << 1);
            if ((uint8_t)sub_140f504e0(a1, local_1008, local_100c) == 0) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_1020[7] = 0;
                *(uint64_u *)local_1020 = 0;
            }
            *(uint8_t *)&local_1020[6] = 1;
            *(uint32_u *)&local_1020[1] = 0x40802040;
            *(uint16_u *)&local_1020[8] = 8193;
            if ((uint8_t)sub_1405c2370((uint8_t)a1->f0x2b5c_32) == 0) {
                *(uint8_t *)&local_1020[6] = 17;
                *(uint8_t *)&local_1020[11] = 1;
            }
            sub_140d141e0(a1, local_f98);
            local_fa8 = *(uint128_t *)local_1008;
            sub_140eda650(((struct s_140eda650_0 *)(local_f38)), 0, &local_fa8, local_f98);
            *(ptr_u *)&local_f38[56] = local_1020;
            *(uint32_u *)&local_f38[48] = *(uint32_u *)&g_149e440b0;
            *(uint32_u *)&local_f38[156] = 0x42480000;
            sub_140edb250(((struct s_1403fb050_0 *)(v3)), ((struct s_140edb250_1 *)(local_f38)));
        }
    } else {
        if (v2 == NULL) {
            return;
        }
        if (v2->f0x1438_8 != 1 || (v2->f0x15b0_8 & 4) != 0 || (a1->f0xb241_8 & 0x20) == 0 || v2->f0x1b4_32 != 0) {
            return;
        }
        v12 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(a1->f0xb16c_32, (uint32_t)v12) < 0x4e21) {
            return;
        }
        *(uint64_u *)local_1008 = 0;
        *(uint32_u *)local_1020 = 0xbf800000;
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
        *(ptr_u *)local_f38 = local_1008;
        *(ptr_u *)&local_f38[8] = local_1020;
        *(ptr_u *)local_f58 = local_f38;
        *(ptr_u *)&local_f58[8] = (void *)sub_142f48240;
        *(ptr_u *)&local_f58[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_f58[24] = (void *)sub_140004380;
        *(uint128_t *)&local_f38[16] = v13;
        sub_140f4ccc0(a1, ((struct s_140007b80_0 *)(local_f58)));
        v14 = *(ptr_u *)local_1008;
        if (v14 != NULL) {
            local_fd8 = *(uint128_t *)(((char *)(v14)) + 112);
            sub_144dc3790(&local_fd8, local_f38);
            sub_140d141e0(a1, &local_ff8);
            v15 = *(uint128_t *)local_f38;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
                v16 = v_fsub32x4(v15, local_ff8);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = rsqrtps(v19);
                v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
                    local_fb8 = *(uint128_t *)local_f38;
                    sub_1451b9ca0(((char *)((void *)v2)) + 5056, &local_fb8);
                    v2->f0x1440_8 = 1;
                    local_fc8 = v21;
                    sub_1451b9ca0(((char *)((void *)v2)) + 5088, &local_fc8);
                    v2->f0x1400_32 = 2;
                }
            }
        }
    }
    return;
}

void sub_140f4f740(struct class_146399310 *a1, float a2)
{
    struct s_140f4f740_32 *v1;
    uint8_t v2, v6, v16, v36, v37, v46, v49, v51, v52;
    uint32_t v3, v23, v24, v26, v27, v28, v32, v54, v55;
    uint64_t v4, v35, v47, v48, v50, v53;
    uint128_t v5, v7, v9, v10, v12, v17, v19, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_140f4f740_34 *v8;
    float v11, v13, v14, v18, v21, v22;
    uint16_t v15;
    struct s_140f4f740_35 *v20;
    struct s_140f4f740_36 *v25;
    void *v29, *v30, *v31;
    struct s_140f4f740_37 *v33;
    int32_t v34;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140f4f740_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0xaca8_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_144e67180(v1->f0x9c_32) == 0) {
        return;
    }
    a1->f0xb217_16 = 0;
    v2 = a1->f0xb26f_8;
    a1->f0xb26f_8 = v2 & 0xef;
    v3 = v1->f0x9c_32;
    v4 = sub_144e58980(v3);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    *(uint64_u *)&local_138[24] = v4;
    local_f8 = v5;
    sub_144dc3790(&local_f8, &local_108);
    v6 = v1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v6, v3, local_138) == 0) {
        v7 = 0;
    } else {
        v7 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_138 << 4));
    }
    v8 = ((struct s_140f4f740_34 *)(*(ptr_u *)&g_149e40a68));
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v8->f0x44_f32;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v12) >= v11 * v11) {
        v13 = a2 + a1->f0xacd0_f32;
    } else {
        v13 = 0.0f;
    }
    a1->f0xacd0_f32 = v13;
    a1->f0xb26f_8 = (v2 & 0xe7) | ((v13 >= v8->f0x48_f32) << 3);
    v14 = v8->f0x40_f32;
    v15 = a1->f0x20_16;
    v16 = as_f32((uint32_t)v12) >= v14 * v14;
    if (v15 == 0) {
        local_158 = 0;
    } else {
        v17 = rsqrtps(v12);
        local_14c = as_u32(a2);
        v18 = v8->f0x54_f32;
        v19 = local_108;
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        local_140 = 0;
        local_148 = 0;
        local_158 = 0;
        local_160 = v15;
        v21 = v8->f0x50_f32;
        v22 = v21 * v21;
        local_15c = 0x7f7fffff;
        v23 = v15;
        v24 = 0;
        do {
            v25 = (struct s_140f4f740_36 *)sub_1454382e0(((void *)(a1->f0x18_64)), (uint16_t)v23, v24);
            if (v25 == NULL) goto continue_b29;
            v26 = v25->f0x58_32;
            if (v26 == 0x1ffff) goto continue_b29;
            v27 = v26 & 0x1ffff;
            v28 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v27 << 2));
            if ((~v28 & v20->f0x30_32) != 0) goto continue_b29;
            if ((v28 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                v23 = local_160;
            } else {
                v29 = (void *)v20->f0x0_64;
                if (__builtin_expect(!!(v29 != NULL), 0)) {
                    v30 = ((char *)(v29)) + v27 * v20->f0x8_32;
                    v31 = ((char *)(v30)) + 156;
                    v32 = *(uint32_u *)v31;
                    v33 = (struct s_140f4f740_37 *)sub_144da10f0(v32);
                    if (__builtin_expect(!!(v33 != NULL && (v33->f0x3c3_8 & 0x20) != 0), 0)) {
                        v34 = v33->f0x3b8_32;
                        if (v34 >= 1) {
                            v35 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)(((char *)((void *)v33)) + (v35 << 2) + 850) << 16 == 0x9d0000) break;
                                v35 = v35 + 1;
                                if ((uint64_t)v34 == v35) goto L_b15;
                            }
                            v36 = 1;
                            v37 = 0;
                            goto L_b19;
                        }
                    }
                L_b15:
                    v33 = (struct s_140f4f740_37 *)sub_144d9f7c0(v32);
                    if (v33 == NULL) {
                        v36 = 0;
                        v37 = 0;
                    } else {
                        v33 = (struct s_140f4f740_37 *)sub_140f4fcf0(v33->f0x149c_32, v33->f0x14a0_32);
                        if ((uint8_t)(uint64_t)v33 == 0) {
                            v33 = (struct s_140f4f740_37 *)sub_144edb7b0(v32);
                            v37 = 1;
                            if (v33 != NULL) {
                                v33 = (struct s_140f4f740_37 *)v33->f0x1b80_64;
                                if (__builtin_expect(!!(v33 != NULL), 1)) {
                                    v37 = (v33->f0x18_8 & 1) == 0;
                                }
                            }
                            v36 = 0;
                        } else {
                            v36 = 0;
                            v37 = 0;
                        }
                    }
                L_b19:
                    local_118 = *(uint128_t *)(((char *)(v30)) + 112);
                    sub_144dc3790(&local_118, local_138);
                    v38 = v_fsub32x4(*(uint128_t *)local_138, v19);
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = rsqrtps(v41);
                    v43 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v7), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38), 0x3f800000)), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    if (v37 != 0) {
                        if (as_f32((uint32_t)v41) > v22 && v18 > as_f32((uint32_t)v45) && (local_158 == 0 || as_f32((uint32_t)v41) > as_f32(local_15c))) {
                            local_158 = (uint64_t)v30;
                            local_15c = v41;
                        }
                    }
                    v46 = (a1->f0xb26f_8 & 8) == 0;
                    v47 = ((uint64_t)v33 & 0xffffffffffffff00) | v46;
                    if (((v37 ^ 1) | v46) == 0) {
                        v25->f0x8c_f32 = as_f32(local_14c) + v25->f0x8c_f32;
                        if (!(v18 > as_f32((uint32_t)v45))) {
                            if (as_f32((uint32_t)v45) > 0.0f) {
                                v48 = local_148;
                                v49 = (uint8_t)v48 + 1;
                                v47 = (v48 & 0xffffffffffffff00) | v49;
                                local_148 = v47;
                                a1->f0xb218_8 = v49;
                            }
                        } else {
                            v50 = local_140;
                            v51 = (uint8_t)v50 + 1;
                            v47 = (v50 & 0xffffffffffffff00) | v51;
                            local_140 = v47;
                            a1->f0xb217_8 = v51;
                        }
                    } else {
                        v25->f0x8c_32 = 0;
                    }
                    if (!(as_f32((uint32_t)v41) > 6400.0f)) {
                        if (v36 != 0) {
                            v52 = 1;
                        } else {
                            v53 = sub_144e58980(*(uint32_u *)v31);
                            v52 = v53 != 0;
                        }
                        v54 = v16;
                        v16 = (v16 & 1) == 0 ? v54 : (v18 > as_f32((uint32_t)v45) ? v54 : (*(uint64_u *)&local_138[24] == 0 ? 0 : (v52 != 0 ? 0 : v54)));
                        v23 = local_160;
                        goto continue_b29;
                    }
                }
                v23 = local_160;
            }
        continue_b29:
            v55 = v24 + 1;
            v24 = v55;
        } while (v24 != v23);
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 0x2a50)), ((struct s_1400016d0_33 *)(local_158)));
    a1->f0xb26f_8 = (a1->f0xb26f_8 & 0xef) | ((v16 << 4) & 0x10);
    return;
}

int8_t sub_140f4fcf0(uint32_t a1, uint128_t a2)
{
    return sub_140f4fd00(a1, a2);
}

int8_t sub_140f4fd00(uint32_t a1, uint128_t a2)
{
    if (__builtin_expect(!!(a1 == 5), 0)) {
        return sub_143c93b10(a2);
    }
    return a1 < 3;
}

void sub_140f4fd20(struct class_146399310 *a1)
{
    struct s_140f4fd20_32 *v1;
    struct s_140f4fd20_33 *v2;
    struct s_140f4fd20_34 *v3;
    void *v4, *v5, *v13, *v15, *v17, *v19, *v31, *v35, *v38, *v41, *v45, *v46, *v48, *v57, *v66, *v71,
        *v79, *v82;
    uint32_t v6, v10, v20, v22, v24, v25, v26, v27, v28, v29, v30, v33, v34, v37, v39, v40, v42, v43,
        v72, v76, v77, v80, v81;
    uint64_t v7, v14, v18, v21, v23, v44, v51, v52, v53, v55, v56, v67, v68, v70, v73, v74;
    struct s_140f4fd20_35 *v8;
    uint16_t v9, v16, v47, v65, v69, v75, v78;
    uint8_t v11, v12;
    uint128_t v32, v36, v63;
    v256_t v49, v50, v54, v58, v59, v60, v61, v62, v64;
    uint64_t local_d0;
    uint8_t local_c8[40];

    v1 = (struct s_140f4fd20_32 *)a1->f0x2aa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f4fd20_33 *)a1->f0x2aa0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140f4fd20_34 *)sub_14117b840(v2->f0x3fc0_32);
    if (v3 == NULL) {
        return;
    }
    if (a1->f0x2a00_8 != 0) {
        return;
    }
    v4 = ((char *)((void *)v3)) + 2240;
    v5 = ((char *)((void *)v3)) + 2280;
    sub_140d141e0(a1, local_c8);
    *(uint128_t *)(((char *)((void *)v3)) + 2256) = *(uint128_t *)local_c8;
    v3->f0x8e0_32 = v1->f0x80_32;
    if (__builtin_expect(!!(a1->f0x29c8_16 == 0), 0)) {
        v6 = a1->f0x2b20_32;
        v7 = (uint64_t)v6 & 0xffff;
        if (__builtin_expect(!!(v7 != 0xffff), 0)) {
            if ((uint32_t)v7 <= 4799) {
                v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120)));
                if (v8 != NULL) {
                    v9 = v8->f0x8_16;
                    v10 = v6 >> 16;
                    v11 = v9 != 0;
                    v12 = v8->f0x48_16 != 0;
                    if (v10 < v9) {
                        if ((v11 | v12) != 0) {
                            v13 = (void *)v8->f0x0_64;
                            if (v13 != NULL && (*(uint8_t *)(((char *)(v13)) + (uint64_t)v10 * 52 + 12) & 0x10) != 0) {
                                if (__builtin_expect(!!(a1->f0x29ca_16 == 0), 0)) {
                                    sub_145723d00(((struct s_140123730_33 *)(((char *)((void *)a1)) + 0x29c0)), 16, 0);
                                    v14 = a1->f0x29c8_16;
                                } else {
                                    v14 = 0;
                                }
                                v15 = (void *)a1->f0x29c0_64;
                                a1->f0x29c8_16 = v14 + 1;
                                *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 2)) = v6;
                                goto L_b48;
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_14116e0b0(v3->f0x8f0_32, v3->f0x8f4_8) == 0) {
                if ((uint8_t)sub_14116e0d0(v3->f0x8f0_32, v3->f0x8f4_8) == 0) {
                    sub_140cf2300(((struct s_140cf2300_0 *)(local_c8)));
                    *(uint32_u *)local_c8 = v6;
                    *(ptr_u *)&local_c8[8] = (void *)sub_140004870;
                    *(ptr_u *)&local_c8[16] = (void *)sub_141fea030;
                    *(ptr_u *)&local_c8[32] = v4;
                    sub_14116e280(((struct s_140cf2580_0 *)(v5)), local_c8, 2);
                }
            }
        }
    L_b48:
        if ((uint8_t)sub_14116e0d0(v3->f0x8f0_32, v3->f0x8f4_8) != 0) {
            sub_140cf2580(((struct s_140cf2580_0 *)(v5)));
            if (__builtin_expect(!!(v3->f0x940_16 == 0), 1)) {
                a1->f0x2a00_8 = 1;
            } else {
                v16 = a1->f0x29c8_16;
                v17 = (void *)v3->f0x938_64;
                if (v16 != a1->f0x29ca_16) {
                    v18 = v16;
                } else {
                    sub_145723d00(((struct s_140123730_33 *)(((char *)((void *)a1)) + 0x29c0)), (uint64_t)v16 + 16, v16);
                    v18 = a1->f0x29c8_16;
                }
                v19 = (void *)a1->f0x29c0_64;
                a1->f0x29c8_16 = v18 + 1;
                v20 = *(uint32_u *)v17;
                v21 = (uint16_t)v18;
                *(uint32_u *)(((char *)(v19)) + (v21 << 2)) = v20;
            }
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14116e0b0(v3->f0x8f0_32, v3->f0x8f4_8) == 0), 0)) {
            if ((uint8_t)sub_14116e0d0(v3->f0x8f0_32, v3->f0x8f4_8) == 0) {
                v22 = *(uint32_u *)(a1->f0x29c0_64 + ((uint64_t)a1->f0x29c8_16 << 2) - 4);
                v3->f0x930_32 = v22;
                v23 = v3->f0x938_64;
                if (v23 == 0) {
                    v24 = v22;
                } else {
                    sub_144d9c130(v23);
                    v24 = v3->f0x930_32;
                }
                v3->f0x938_64 = 0;
                v3->f0x940_32 = 0;
                sub_140cf2300(((struct s_140cf2300_0 *)(local_c8)));
                *(uint32_u *)local_c8 = v24;
                *(ptr_u *)&local_c8[8] = (void *)sub_140004870;
                *(ptr_u *)&local_c8[16] = (void *)sub_141fea030;
                *(ptr_u *)&local_c8[32] = v4;
                sub_14116e280(((struct s_140cf2580_0 *)(v5)), local_c8, 2);
                goto L_b8;
            }
        }
        if ((uint8_t)sub_14116e0d0(v3->f0x8f0_32, v3->f0x8f4_8) != 0) {
            local_d0 = (uint64_t)&a1->f0x29c0_64;
            sub_140cf2580(((struct s_140cf2580_0 *)(v5)));
            if (v3->f0x930_16 != 0xffff) {
                v25 = a1->f0x29e0_32;
                if (v25 != 0) {
                    v26 = v3->f0x930_32;
                    if ((uint16_t)v26 != 0xffff) {
                        v27 = v25 - 1;
                        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                        v30 = (v29 >> 16) ^ v29;
                        v31 = (void *)a1->f0x29e8_64;
                        v32 = (uint8_t)v30 & 0x7f;
                        v33 = v30 >> 7;
                        for (;;) {
                            v34 = v33 & v27;
                            v35 = ((char *)(v31)) + (uint64_t)v34 * 400;
                            v36 = *(uint128_t *)v35;
                            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v37 != 0) {
                                v38 = ((char *)(v35)) + 16;
                                v39 = (uint16_t)v37;
                                do {
                                    v40 = ctz32(v39);
                                    v41 = ((char *)(v38)) + (uint64_t)v40 * 24;
                                    if (*(uint16_u *)v41 != 0xffff && *(uint32_u *)v41 == v26) {
                                        if ((v40 | (v34 << 4)) != -1) goto L_b32;
                                        goto break_b25;
                                    }
                                    v42 = (v39 - 1) & v39;
                                    v39 = v42;
                                } while (v39 != 0);
                            }
                            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                            v33 = v34 + 1;
                        }
                    }
                }
            break_b25:
                sub_140f50ed0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x29e0)), ((struct s_1400155c0_1 *)(local_c8)), ((char *)((void *)v3)) + 2352);
                if (*(uint8_t *)&local_c8[16] == 1) {
                    v43 = *(uint32_u *)&local_c8[12];
                    v44 = (uint64_t)(v43 >> 4) * 400 + *(uint64_u *)local_c8 + (uint64_t)(v43 & 0xf) * 24;
                    *(uint32_u *)(v44 + 16) = v3->f0x930_32;
                    v45 = (void *)(v44 + 24);
                    *(uint64_u *)v45 = 0;
                    v46 = (void *)(v44 + 32);
                    *(uint32_u *)v46 = 0;
                    v47 = v3->f0x940_16;
                    if (v47 != 0) {
                        *(uint16_u *)v46 = v47;
                        *(uint16_u *)(v44 + 34) = v47;
                        v48 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
                        v49 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v50 = v_eq32x8(v49, v49);
                        v51 = (uint64_t)v47 + 0x3fffffffffffffff;
                        v52 = v51 & 0x3fffffffffffffff;
                        v53 = v52 - ((uint32_t)v51 & 7) + 8;
                        v54 = or256(v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v55 = 0;
                        v56 = 0;
                        do {
                            v57 = ((char *)(v48)) + v55;
                            v55 = v55 + 32;
                            v58 = v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0);
                            v59 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v57 + 24), (uint128_t)((uint64_t)v57 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v57 + 16), (uint128_t)((uint64_t)v57 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v57 + 8), (uint128_t)((uint64_t)v57 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)((uint64_t)v57 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v50);
                            v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)));
                            v62 = xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v50);
                            v63 = (((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60)));
                            v64 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v63, v63, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v48,   v56,   trunc128_256(v50),   trunc128_256(v64),   extract128_256(v50, 128),   extract128_256(v64, 128));
                            v56 = v56 + 8;
                        } while (v53 != v56);
                        *(ptr_u *)v45 = v48;
                        v65 = *(uint16_u *)v46;
                        if (v65 != 0) {
                            v66 = (void *)v3->f0x938_64;
                            v67 = (uint32_t)v65 << 2;
                            v68 = 0;
                            do {
                                *(uint32_u *)(((char *)(v48)) + v68) = *(uint32_u *)(((char *)(v66)) + v68);
                                v68 = v68 + 4;
                            } while (v67 != v68);
                        }
                    }
                }
            }
        L_b32:
            *(uint32_u *)local_c8 = 0xffffffff;
            if ((uint8_t)sub_140f510e0(a1->f0x29e0_32, ((void *)(a1->f0x29e8_64)), local_c8) == 0) {
                a1->f0x2a00_8 = 1;
            } else {
                v69 = a1->f0x29c8_16;
                if (v69 == a1->f0x29ca_16) {
                    sub_145723d00(((struct s_140123730_33 *)(local_d0)), (uint64_t)v69 + 16, v69);
                    v70 = a1->f0x29c8_16;
                } else {
                    v70 = v69;
                }
                v71 = (void *)a1->f0x29c0_64;
                a1->f0x29c8_16 = v70 + 1;
                v72 = *(uint32_u *)local_c8;
                v73 = (uint16_t)v70;
                *(uint32_u *)(((char *)(v71)) + (v73 << 2)) = v72;
            }
        }
    }
L_b8:
    if (a1->f0x2a00_8 != 1) {
        return;
    }
    v74 = a1->f0x29d0_64;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    a1->f0x29d0_64 = 0;
    a1->f0x29d8_32 = 0;
    v75 = a1->f0x29c8_16;
    if (v75 == 0) {
        return;
    }
    v76 = 0;
    v77 = 0;
    v78 = v75;
    v79 = NULL;
    do {
        if ((uint16_t)v76 == a1->f0x29da_16) {
            sub_140f512f0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 0x29d0)), (uint64_t)(uint16_t)v76 + 16, (uint16_t)v76);
            v76 = a1->f0x29d8_16;
            v78 = a1->f0x29c8_16;
            v79 = (void *)a1->f0x29d0_64;
        }
        v80 = v76 + 1;
        v81 = v77 + 1;
        a1->f0x29d8_16 = v80;
        v82 = ((char *)(v79)) + (uint64_t)(uint16_t)v76 * 12;
        *(uint64_u *)v82 = 0;
        *(uint32_u *)(((char *)(v82)) + 8) = 0;
        v76 = v80;
        v77 = v81;
    } while (v77 < v78);
    return;
}

int8_t sub_140f504e0(struct s_140f504e0_0 *a1, void *a2, void *a3)
{
    uint16_t v1;

    v1 = a1->f0x2b20_16;
    if (v1 != 0xffff) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2b30);
        *(uint32_u *)a3 = a1->f0x2b20_32;
    }
    return v1 != 0xffff;
}

uint64_t sub_140f50510(struct class_146399040 *a1, float a2)
{
    int32_t v1, v7, v27, v28, v54;
    uint128_t v2, v5, v16, v30, v31, v32, v33, v41, v43, v44, v48, v50;
    void *v3, *v8, *v11, *v12, *v14, *v26, *v34, *v35, *v36;
    uint32_t v4, v6, v9, v13, v22, v23, v24, v29, v38, v42, v52, v53;
    uint64_t v10, v15, v17, v25, v37, v39, v40;
    struct s_140f50510_35 *v18;
    struct s_140f50510_36 *v19;
    struct s_140f50510_33 *v20;
    bool v21;
    float v45, v46, v47, v49, v51;
    uint16_t local_32a;
    uint8_t local_328[8];
    uint32_t local_31c;
    uint128_t local_318;
    uint8_t local_308[104];

    v1 = a1->f0x2ec0_32;
    local_31c = as_u32(a2);
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 0x2cc0;
        local_32a = 0xffff;
        *(uint32_u *)local_328 = ((uint64_t)a1 & 0xffffffffffff0000) | 0xfffc;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = v1;
        do {
            v8 = ((char *)(v3)) + ((uint64_t)v4 << 5);
            v9 = *(uint32_u *)v8;
            v10 = (uint64_t)v9 & 0x3fff;
            if (v10 != 0x3fff) {
                if ((v9 & 0xc000) == 0 && *(uint64_u *)&g_14ab83ef0 > v10) {
                    if (__builtin_expect(!!(v9 >> 16 == *(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + (v10 << 1))), 1)) {
                        v11 = *(ptr_u *)&g_14ab83ed0;
                        if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)((uint32_t)v10 >> 5) << 2)) >> (v9 & 0x1f)) & 1 && v11 != NULL), 1)) {
                            v12 = ((char *)(v8)) + 24;
                            v13 = *(uint32_u *)v12;
                            v14 = ((char *)(v11)) + v10 * 592;
                            v15 = sub_144dc06c0(v13);
                            if (__builtin_expect(!!(v13 == 0 || (uint32_t)v15 > 2500), 0)) {
                                v16 = *(uint128_t *)(((char *)(v14)) + 32);
                                *(v256_u *)local_308 = v256(0, 0, 0, 0);
                                *(uint128_t *)&local_308[32] = v16;
                                *(uint64_u *)&local_308[48] = 0;
                                *(uint8_t *)&local_308[56] = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(uint64_u *)&local_308[88] = 0x20000006d;
                                v17 = *(uint64_u *)&g_14ab76f8c;
                                *(uint32_u *)&local_308[64] = 0x20000;
                                *(uint128_u *)&local_308[60] = 0;
                                *(uint128_u *)&local_308[72] = 0;
                                *(uint64_u *)&local_308[96] = v17;
                                v18 = (struct s_140f50510_35 *)sub_140ba5010(((struct s_140004850_16 *)(local_308)));
                                if (v18 != NULL) {
                                    v19 = (struct s_140f50510_36 *)sub_144f93d60(v18->f0x24_32, ((void *)(v18->f0x28_64)), 49);
                                    if (__builtin_expect(!!(v19 != NULL && (v19->f0x1c_8 & 8) != 0), 0)) {
                                        a1->f0x2ef5_8 = 1;
                                        return (uint64_t)v19;
                                    }
                                }
                                *(uint32_u *)v12 = *(uint32_u *)&g_14abbef40;
                            }
                            if ((uint8_t)sub_140f50b70(((struct s_140001440_32 *)(a1->f0x2ee8_64)), *(uint32_u *)(((char *)(v14)) + 196), 0) != 0) {
                                sub_140f50ca0(((struct s_1400f9670_36 *)(v14)));
                            }
                            v20 = (struct s_140f50510_33 *)sub_144de7c70(*(uint32_u *)(((char *)(v14)) + 144));
                            v21 = v20 == NULL;
                            if (v21 || a1->f0x2ed8_64 != 0) {
                                if (v21) {
                                    v5 = v_fadd32x4(v5, *(uint128_u *)(((char *)(v14)) + 32));
                                    v6 = v6 + 1;
                                    goto continue_b16;
                                }
                            } else if (v20->f0x30_8 == 2) {
                                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 0x2ed0)), ((struct s_1400016d0_33 *)(v20)));
                            }
                            v22 = v20->f0xa0_32;
                            v23 = v22 >> 16;
                            if ((uint8_t)sub_144d9d7a0((uint16_t)v22, v23) == 0) {
                                v5 = v_fadd32x4(v5, *(uint128_u *)(((char *)(v14)) + 32));
                                v6 = v6 + 1;
                                goto continue_b16;
                            }
                            local_32a = v22;
                            *(uint32_u *)local_328 = v23;
                            v5 = v_fadd32x4(v5, *(uint128_u *)(((char *)(v14)) + 32));
                            v6 = v6 + 1;
                            goto continue_b16;
                        }
                    }
                }
            }
            v24 = v7 - 1;
            a1->f0x2ec0_32 = v24;
            v25 = ((int64_t)v7 << 5) + (uint64_t)v3;
            v26 = ((char *)(v3)) + ((int64_t)(int32_t)v4 << 5);
            *(uint32_u *)v26 = *(uint32_u *)(v25 - 32);
            if (v24 != v4) {
                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v26)) + 8)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v25 - 16))));
            }
            *(uint32_u *)(((char *)(v26)) + 24) = *(uint32_u *)(v25 - 8);
            v4 = v4 - 1;
        continue_b16:
            v27 = a1->f0x2ec0_32;
            v28 = v4 + 1;
            v4 = v28;
            v7 = v27;
        } while ((int32_t)v4 < v7);
        if (v6 == 0) {
            v29 = v27;
        } else {
            a1->f0x2b60_32 = (*(uint32_u *)local_328 << 16) | local_32a;
            v30 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v6);
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = rcpps(v31);
            local_318 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v5);
            sub_140f50c00(((struct class_146399310 *)(a1)), &local_318);
            v29 = a1->f0x2ec0_32;
        }
        if (__builtin_expect(!!((int32_t)v29 < 1), 1)) {
            v2 = 0;
        } else {
            v33 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
            v34 = *(ptr_u *)&g_14ab83ee8;
            v35 = *(ptr_u *)&g_14ab83ed0;
            *(uint64_u *)local_328 = *(uint64_u *)&g_14ab83ef0;
            v36 = *(ptr_u *)&g_14ab83ed8;
            v2 = 0;
            v37 = 0;
            do {
                v38 = *(uint32_u *)v3;
                v39 = (uint64_t)v38 & 0x3fff;
                if (v39 == 0x3fff) goto continue_b37;
                if ((v38 & 0xc000) != 0 || *(uint64_u *)local_328 <= v39) goto continue_b37;
                if (v38 >> 16 != *(uint16_u *)(((char *)(v34)) + (v39 << 1))) goto continue_b37;
                if (!((*(uint32_u *)(((char *)(v36)) + ((uint64_t)((uint32_t)v39 >> 5) << 2)) >> (v38 & 0x1f)) & 1) || v35 == NULL) goto continue_b37;
                v40 = v39 * 592 + (uint64_t)v35;
                v41 = v_fsub32x4(v33, *(uint128_u *)(v40 + 32));
                v42 = *(uint32_u *)(v40 + 196);
                v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                v46 = as_f32(rsqrtss(as_u32(v45)));
                v47 = f32_fma(-0.5f, v45 * (v46 * v46), 0.5f);
                if (!(v42 - 6 < 5)) {
                    v49 = *(float_u *)(v40 + 208);
                    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v42, *(uint32_u *)(v40 + 212),   &v50);
                    v48 = insert128(v50, as_u32(as_f32((uint32_t)v50) * v49), 0, 32);
                } else {
                    v48 = *(uint32_u *)(v40 + 216);
                }
                v2 = insert128(v48, as_u32(f32_max_x86(as_f32((uint32_t)v48) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(v47, v46, v46) * v45)), as_f32((uint32_t)v2))), 0, 32);
            continue_b37:
                v37 = v37 + 1;
                v3 = ((char *)(v3)) + 32;
            } while (v37 < v29);
        }
    }
    v19 = (struct s_140f50510_36 *)a1->vt->vf23(a1, v2);
    v51 = a1->f0x2ec8_f32;
    if (!(v51 > 0.0f)) {
        return (uint64_t)v19;
    }
    a1->f0x2ec8_f32 = v51 - as_f32(local_31c);
    if ((int32_t)a1->f0x2ec0_32 < 1) {
        return (uint64_t)v19;
    }
    v52 = 0;
    do {
        v19 = (struct s_140f50510_36 *)sub_140f50af0(((struct class_146399310 *)(a1)), v52);
        if (v19 == NULL) goto continue_140f509b7;
        v53 = *(uint32_u *)(((char *)((void *)v19)) + 196);
        if (v53 - 1 <= 1 || v53 - 8 < 2) {
            sub_140f50ad0(((struct s_1406f1cc0_33 *)(v19)));
        }
    continue_140f509b7:
        v54 = v52 + 1;
        v52 = v54;
    } while ((int32_t)v52 < (int32_t)a1->f0x2ec0_32);
    return (uint64_t)v19;
}

void sub_140f50ad0(struct s_140f50ad0_0 *a1)
{
    a1->f0x125_8 = a1->f0x125_8 | 1;
    return;
}

void class_146398d60::vf23(float a2)
{
    this->f0x2b4c_32 = as_u32(a2);
    return;
}

void *sub_140f50af0(struct s_140f50af0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1->f0x2ec0_32 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 5) + 0x2cc0);
    v2 = (uint64_t)v1 & 0x3fff;
    if (v2 == 0x3fff || (v1 & 0xc000) != 0) {
        v3 = NULL;
    } else {
        if (*(uint64_u *)&g_14ab83ef0 <= v2 || v1 >> 16 != *(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + (v2 << 1))) {
            return NULL;
        }
        v3 = (void *)((*(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)((uint32_t)v2 >> 5) << 2)) >> (v1 & 0x1f)) & 1 ? v2 * 592 + *(uint64_u *)&g_14ab83ed0 : 0);
    }
    return v3;
}

int32_t sub_140f50b70(struct s_140f50b70_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_140f50b70_32 *v1;
    struct s_140f50b70_33 *v2;
    struct s_140f50b70_34 *v3;

    if (a3 == 0 && (uint32_t)(a2 - 1) > 1) {
        if ((uint32_t)a2 - 8 >= 2) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140f50b70_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140f50b70_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140f50b70_34 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 85, 0);
    if (v3 == NULL) {
        return 0;
    }
    return (uint32_t)((v3->f0xd0_32 & 0x1fc0000) == 0x80000);
}

uint64_t sub_140f50c00(struct s_140f50c40_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = (uint32_t)sub_144fd53c0();
    local_28 = *(uint128_t *)a2;
    return sub_140f50c40(a1, &local_28, v1);
}

uint64_t sub_140f50c40(struct s_140f50c40_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2ad0), *(uint128_u *)a2));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) == 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        v3 = sub_142f40ee0(((struct s_1409b0d70_34 *)(a1->f0x2aa8_64)));
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        local_28 = *(uint128_t *)a2;
        v3 = VCALL(a1, 18)(a1, &local_28);
    }
    a1->f0x2c40_32 = a3;
    return v3;
}

void sub_140f50ca0(struct s_140f50ca0_0 *a1)
{
    struct s_140f50ca0_32 *v1;
    uint64_t local_30;
    uint8_t local_28[32];

    sub_140f50ad0(((struct s_1406f1cc0_33 *)(a1)));
    v1 = (struct s_140f50ca0_32 *)sub_144de7c70(a1->f0x90_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_142f42bb0;
        local_30 = (uint64_t)v1;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

int32_t sub_140f50d10(uint32_t a1, struct s_140f50d10_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v12;
    struct s_140f50d10_32 *v2;
    void *v6, *v15;
    uint64_t v7, v9;
    struct s_140f50d10_33 *v10;
    uint16_t v11;
    bool v13, v14;
    uint128_t v16, v17, v18, v20, v21;
    float v19;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL || a2 == NULL) {
        return 0;
    }
    v7 = v1 * v2->f0x8_32;
    if ((uint8_t)sub_140f50ec0(a2->f0x3fbc_32, (uint8_t)a2->f0x4010_32) != 0) {
        return 1;
    }
    v8 = a2->f0x3f38_32;
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff || (uint32_t)v9 > 4799) {
        return 0;
    }
    v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v9 << 3) + 3120)));
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x8_16;
    v12 = v8 >> 16;
    v13 = v11 != 0;
    v14 = v10->f0x48_16 != 0;
    if (v12 >= v11 || (v13 | v14) == 0) {
        return 0;
    }
    v15 = (void *)v10->f0x0_64;
    if (v15 != NULL) {
        v16 = *(uint128_u *)(((char *)(v15)) + (uint64_t)v12 * 52);
        local_58 = v16;
        if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_58, ((uint64_t)v5 & 0xffffffffffff0000) | 1, 0) == 0) {
            return 1;
        }
        local_68 = *(uint128_t *)(((char *)(v6)) + v7 + 112);
        sub_144dc3790(&local_68, &local_48);
        v17 = v_fsub32x4(local_48, v16);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = *(float_u *)&g_149e448c0;
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = (uint128_t)as_u32(v19 * v19);
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140f50ec0(float a1, uint8_t a2)
{
    return ((a1 > 10.0f) | a2) & 1;
}

void sub_140f50ed0(struct s_140f50ed0_0 *a1, struct s_140f50ed0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29,
        v30, v31, v33, v34, v35;
    void *v3, *v11, *v14, *v17, *v32;
    uint8_t v8;
    uint64_t v9, v10;
    uint128_t v12, v26, v27;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = *(uint32_u *)a3;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v3 = (void *)a1->f0x8_64;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = v1 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            if (__builtin_expect(!!((uint16_t)v2 != 0xffff), 0)) {
                for (;;) {
                    v10 = (uint32_t)v9;
                    v11 = ((char *)(v3)) + v10 * 400;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        for (;;) {
                            v16 = ctz32(v15);
                            v17 = ((char *)(v14)) + (uint64_t)v16 * 24;
                            if (*(uint16_u *)v17 != 0xffff && *(uint32_u *)v17 == v2) {
                                v18 = v1 << 4;
                                v19 = v16 | ((uint32_t)v9 << 4);
                                if (__builtin_expect(!!(v19 != v18), 0)) {
                                    v20 = v19;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                            v21 = v20;
                                            goto L_b25;
                                        }
                                        v22 = v20 + 1;
                                        v20 = v22;
                                    } while (v18 != v20);
                                    v21 = v18;
                                } else {
                                    v21 = v18;
                                }
                            L_b25:
                                a2->f0x8_32 = v18;
                                a2->f0xc_32 = v21;
                                a2->f0x10_8 = 0;
                                a2->f0x0_64 = (uint64_t)v3;
                                return;
                            }
                            v23 = (v15 - 1) & v15;
                            if (v23 == 0) break;
                            v15 = v23;
                        }
                    }
                    v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                    v9 = ((uint32_t)v9 + 1) & v7;
                }
            } else {
                v26 = *(uint128_t *)(((char *)(v3)) + v9 * 400);
                v25 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                v10 = v9;
                while (v25 == 0) {
                    v9 = ((uint32_t)v9 + 1) & v7;
                    v27 = *(uint128_t *)(((char *)(v3)) + v9 * 400);
                    v25 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    v10 = v9;
                }
            }
            v28 = a1->f0x4_32;
            if (v28 == v1 * 1392 / 100) {
                v29 = v28;
                goto continue_b16;
            }
            v30 = ctz32(v25);
            *(uint8_t *)(((char *)(v3)) + v10 * 400 + v30) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v31 = ((uint32_t)v9 << 4) | v30;
            v32 = (void *)a1->f0x8_64;
            v33 = a1->f0x0_32 << 4;
            if (v31 == v33) {
                v34 = v31;
            } else {
                v34 = v31;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
                    v35 = v34 + 1;
                    if (__builtin_expect(!!(v33 == v35), 0)) {
                        v34 = v33;
                        break;
                    }
                    v34 = v35;
                }
            }
            a2->f0x0_64 = (uint64_t)v32;
            a2->f0x8_32 = v33;
            a2->f0xc_32 = v34;
            a2->f0x10_8 = 1;
            break;
        }
        v29 = 0;
    continue_b16:
        sub_140f515a0(a1, v29 << 1);
    }
    return;
}

int8_t sub_140f510e0(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v7, v13, v14, v15, v16, v17, v19, v20, v23, v25, v26, v28, v29;
    uint64_t v4, v5, v6, v8;
    void *v9, *v11, *v12, *v21, *v24, *v27;
    uint16_t v10;
    uint128_t v18, v22;

    v1 = (uint32_t)a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)((uint32_t)a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (__builtin_expect(!!(v5 == v4), 0)) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = a1 - 1;
    v8 = v5 + 16;
    do {
        v9 = ((char *)(a2)) + v8;
        v10 = *(uint16_u *)(((char *)(v9)) + 16);
        if (__builtin_expect(!!(v10 != 0), 1)) {
            v11 = *(ptr_u *)(((char *)(v9)) + 8);
            if ((uint32_t)a1 != 0) {
                v12 = ((char *)(v11)) + ((uint64_t)v10 << 2);
                for (;;) {
                    v13 = *(uint32_u *)v11;
                    if ((uint16_t)v13 == 0xffff) {
                        v14 = v13;
                        *(uint32_u *)a3 = v14;
                        return 1;
                    }
                    v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                    v17 = (v16 >> 16) ^ v16;
                    v18 = (uint8_t)v17 & 0x7f;
                    v19 = v17 >> 7;
                    for (;;) {
                        v20 = v19 & v7;
                        v21 = ((char *)(a2)) + (uint64_t)v20 * 400;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v23 != 0), 0)) {
                            v24 = ((char *)(v21)) + 16;
                            v25 = (uint16_t)v23;
                            do {
                                v26 = ctz32(v25);
                                v27 = ((char *)(v24)) + (uint64_t)v26 * 24;
                                if (*(uint16_u *)v27 == 0xffff || *(uint32_u *)v27 != v13) goto continue_140f512a7;
                                if ((v26 | (v20 << 4)) != -1) goto break_140f51239;
                                v14 = v13;
                                *(uint32_u *)a3 = v14;
                                return 1;
                            continue_140f512a7:
                                v28 = (v25 - 1) & v25;
                                v25 = v28;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                            v14 = v13;
                            *(uint32_u *)a3 = v14;
                            return 1;
                        }
                        v19 = v20 + 1;
                    }
                break_140f51239:
                    v11 = ((char *)(v11)) + 4;
                    if (v11 == v12) goto L_b19;
                }
            }
            v14 = *(uint32_u *)v11;
            *(uint32_u *)a3 = v14;
            return 1;
        }
    L_b19:
        if (v2 == v1) {
            v29 = v1;
            goto continue_b24;
        }
        v29 = v2 + 1;
        for (;;) {
            if (v29 >= v1) {
                if (__builtin_expect(!!(v29 == v1), 1)) {
                    v29 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
            v29 = v29 + 1;
        }
    continue_b24:
        v8 = (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf) * 24 + 16;
        v2 = v29;
    } while (v8 != v6);
    return 0;
}

void sub_140f512f0(struct s_140f512f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v12;
    void *v2, *v8, *v9;
    struct s_140f512f0_32 *v11;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 3);
    v4 = sub_144d9c140(4, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 2) + (v5 << 3);
        v7 = 0;
        do {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = ((char *)(v2)) + v7;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v9)) + 8);
            }
            v7 = v7 + 12;
        } while (v6 != v7);
    }
    if (a3 != a2) {
        v10 = (v5 << 2) + (v5 << 3);
        v11 = (struct s_140f512f0_32 *)(v4 + v10);
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_32 = 0;
            }
            v11 = ((struct s_14001b020_1 *)(((char *)((void *)v11)) + 12));
            v12 = v12 - 12;
        } while (v12 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

void sub_140f513b0(struct class_146399310 *a1)
{
    struct s_140f513b0_32 *v1;

    if ((a1->f0xb247_8 & 4) != 0 || a1->f0xb238_32 != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf17)(a1)   == 0) {
        v1 = (struct s_140f513b0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                sub_145a5e500(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
                a1->f0xb247_8 = a1->f0xb247_8 | 0xc;
            }
        }
    }
    return;
}

void sub_140f51420(void *a1)
{
    int32_t v1, v2, v5, v6, v7, v9, v13, v15, v17;
    bool v3, v10, v14, v19, v23;
    struct s_140f51420_32 *v4;
    uint64_t v8, v11, v12;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_38;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14a1e8928;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a1e8928, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            v7 = *(uint32_u *)&g_14a1e8878;
            v8 = *(uint32_u *)&g_14a1e887c;
            for (;;) {
                if ((uint32_t)v8 == v7) break;
                v9 = atomic_cas32((uint64_t)&g_14a1e887c, (uint32_t)v8, (uint32_t)(v8 + 1));
                v10 = (uint32_t)v8 == v9;
                v11 = v10 ? v8 : (uint64_t)v9;
                if ((uint32_t)v8 == v9) {
                    *(uint32_u *)(g_14a1e8880 + ((uint64_t)(uint32_t)v11 << 2)) = v6;
                    break;
                }
                v8 = v11;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14a1e8928))); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_14a1e8928, v1, v1 + 256);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_14a1e8930 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_14a1e8930;
        v17 = v15;
        while (v17 != 0) {
            if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                pause();
                v16 = *(uint64_u *)&g_14a1e8930;
            } else {
                v18 = atomic_cas64((uint64_t)&g_14a1e8930, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v19 = v16 == v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b18;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_14a1e8930;
        do {
            local_38 = v21;
            for (; v21 <= 4294967295; v21 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a1e8930, 1, &local_38) != 0) goto L_b18;
            }
            v22 = atomic_cas64((uint64_t)&g_14a1e8930, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_38 != (uint64_t)v21);
    L_b18:
        v1 = v12;
    }
}

void sub_140f515a0(struct s_140f515a0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25;
    uint64_t v4, v5, v6, v7, v10, v19, v26;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + v10 * 24;
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = ((char *)(v12)) + v19 * 400;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = ((char *)(v12)) + v19 * 400;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v20)) + v26) = (uint8_t)v18 & 0x7f;
            v27 = ((char *)(v20)) + v26 * 24;
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v13;
            v28 = ((char *)(v13)) + 8;
            *(uint64_u *)(((char *)(v27)) + 24) = *(uint64_u *)v28;
            v29 = ((char *)(v13)) + 16;
            *(uint32_u *)(((char *)(v27)) + 32) = *(uint32_u *)v29;
            *(uint64_u *)v28 = 0;
            *(uint32_u *)v29 = 0;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_140f51750(struct class_146399310 *a1)
{
    uint64_t rdi;
    uint64_t v1, v16;
    struct s_140b2f220_0 *v2;
    uint16_t v3, v8;
    uint32_t v4, v10, v12, v13, v22;
    uint8_t v5;
    float v6, v20;
    struct s_140f51750_32 *v7, *v15;
    struct s_140f51750_33 *v9;
    struct s_140f51750_34 *v11;
    void *v14;
    uint128_t v17, v18, v19;
    bool v21;
    struct s_140f51750_36 *v23;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0xb238_32 != 0) {
        return;
    }
    if ((a1->f0xb246_8 & 0x10) != 0) {
        return;
    }
    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    local_b0 = v1;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1410a8340(a1, 110) != 0), 0)) {
        return;
    }
    v2 = (struct s_140b2f220_0 *)a1->vt->vf44(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x20_16;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 3.4028235e38f;
    v7 = NULL;
    for (;;) {
        v8 = a1->f0x20_16;
        v9 = (struct s_140f51750_33 *)sub_1454382e0(((void *)(a1->f0x18_64)), v8, v4);
        if (v9 == NULL) goto continue_b17;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9, v8, v4)   == 0) goto continue_b17;
        if ((uint8_t)sub_144e8a1a0(v9, 110, 0) != 0) break;
        v10 = v9->f0x58_32;
        if (v10 == 0x1ffff) goto continue_b17;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b17;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b17;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b17;
        v15 = ((struct s_140001440_32 *)(((char *)(v14)) + v12 * v11->f0x8_32));
        if ((uint8_t)sub_1453d8230(v15->f0x9c_32) != 0) goto continue_b17;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)((void *)v15)) + 32) + 612)) == 0) goto continue_b17;
        if ((uint8_t)sub_140b2f220(v2, v15) == 0) goto continue_b17;
        v16 = sub_144da10f0(v15->f0x9c_32);
        if (v16 == 0) {
            rdi = 0;
        } else {
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v16 + 288)), 442) != -1);
        }
        if (__builtin_expect(!!((uint8_t)rdi == 0), 0)) {
            if (((v5 ^ 1) & 1) == 0) goto continue_b17;
        }
        local_98 = *(uint128_t *)(local_b0 + 112);
        sub_144dc3790(&local_98, &local_78);
        local_a8 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        v17 = v_fsub32x4(local_78, local_88);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = !(v20 >= v6);
        v5 = v21 ? (uint32_t)(uint8_t)rdi : (uint32_t)v5;
        v6 = f32_min_x86(v6, v20);
        v7 = v21 ? v15 : v7;
    continue_b17:
        v22 = v4 + 1;
        if (v3 == v22) {
            if (v7 == NULL) {
                return;
            }
            v23 = (struct s_140f51750_36 *)sub_141460980(v7->f0x9c_32);
            if (v23 == NULL) {
                return;
            }
            sub_14195f600(v23->f0x14_32, 110, 0);
            break;
        }
        v4 = v22;
    }
    a1->f0xb240_64 = a1->f0xb240_64 | 0x10000000000000;
    return;
}
