#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea80.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/network/network_14037d3c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/scene/scene_14053c1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405912d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_14059cd20.h"
#include "americas/src/sub_story/game/network/network_14059cdb0.h"
#include "americas/src/sub_story/game/network/network_14059d210.h"
#include "americas/src/sub_story/game/audio/audio_14059d920.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140623b80.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/network/network_1406fea60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/physics/physics_1409f8040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/scene/scene_140c17910.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/animation/animation_140cfe950.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/scene/scene_140d1a1b0.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127a90.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/audio/audio_1411fc9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1411fccf0.h"
#include "americas/src/sub_story/game/physics/physics_141287e20.h"
#include "americas/src/sub_story/game/scene/scene_14132d9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/frontend/frontend_141618680.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/network/network_141911cb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a4ae0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca7430.h"
#include "americas/src/sub_story/game/network/network_141f6b7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fea00.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fea40.h"
#include "americas/src/sub_story/game/network/network_1421020b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9f80.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/scene/scene_1422f7980.h"
#include "americas/src/sub_story/game/audio/audio_1422ffc50.h"
#include "americas/src/sub_story/game/streaming/streaming_142301190.h"
#include "americas/src/sub_story/game/audio/audio_14230a5d0.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80190.h"
#include "americas/src/sub_story/game/system/system_143b1dcf0.h"
#include "americas/src/sub_story/game/system/system_143b1dd60.h"
#include "americas/src/sub_story/game/system/system_143b1ddc0.h"
#include "americas/src/sub_story/game/audio/audio_143b1ded0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99da0.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a2f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/animation/animation_145741e20.h"
#include "americas/src/sub_story/game/streaming/streaming_145763630.h"
#include "americas/src/sub_story/game/peds/peds_1458c3b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"
#include "americas/src/sub_story/game/audio/audio_145ea8ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b500.h"

int8_t class_1461ac4d0::vf8(struct s_140251fc0_0 *a2)
{
    return sub_140594d30(((struct s_14025e3c0_34 *)(this->f0x10_64)), a2);
}

int8_t class_1461b1ce0::vf8(struct s_1405951c0_1 *a2)
{
    uint32_t v1;

    v1 = this->f0x28_32 & 0x8f;
    if (v1 == 10) {
        sub_1405951c0(((struct s_1405951c0_0 *)(this->f0x30_64)), a2);
    }
    return v1 == 10;
}

uint64_t sub_1405949f0(struct s_1405949f0_0 *a1, uint64_t a2, uint128_t a3, uint8_t a4)
{
    double v1, v2;
    uint64_t v3;
    uint64_t local_70;
    uint8_t local_68[64];

    if ((uint8_t)sub_14530d6f0(a1) == 0) {
        return 0;
    }
    local_70 = 0;
    if (a4 == 0) {
        if ((uint8_t)sub_140594b00(a1, a2, &local_70) != 0) {
            v1 = as_f64(local_70);
            v2 = v1 - as_f64((uint64_t)a3);
            if (f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v1) ^ u128(0x8000000000000000, 0x8000000000000000))), v1)), f64_max_x86(as_f64((uint64_t)a3 ^ 0x8000000000000000), as_f64((uint64_t)a3))) * 9.999999974752427e-7 >= f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v2) ^ u128(0x8000000000000000, 0x8000000000000000))), v2)) {
                return 0;
            }
        }
    }
    ((struct class_1461ad420 *)((struct class_1461ad420 *)local_68))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2, a3);
    v3 = sub_1406c5270(a1);
    return v3;
}

struct class_1461ad420 *class_1461ad420::ctor(uint32_t a2, uint64_t a3, double a4)
{
    ((struct class_1461ad3a0 *)((struct class_1461ad3a0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1461ad420_vtbl *)((void *)&g_1461ad420));
    this->f0x38_64 = as_u64(a4);
    return this;
}

uint64_t sub_140594b00(struct s_140594c10_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = sub_14530d6f0(a1);
    if (a2 == 0) {
        v2 = 0;
    } else if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        ((struct class_1461ad2f0 *)((struct class_1461ad2f0 *)local_48))->ctor();
        ((struct class_1461ad4a0 *)((struct class_1461ad4a0 *)local_38))->ctor(a2);
        v2 = sub_140594c10(a1);
        if ((uint8_t)v2 != 0) {
            *(uint64_u *)a3 = *(uint64_u *)&local_48[8];
        }
    }
    return v2;
}

struct class_1461ad2f0 *class_1461ad2f0::ctor()
{
    ((struct class_1461ad5e0 *)((struct class_1461ad5e0 *)this))->ctor();
    this->vt = ((struct class_1461ad2f0_vtbl *)((void *)&g_1461ad2f0));
    this->f0x8_64 = 0;
    return this;
}

struct class_1461ad5e0 *class_1461ad5e0::ctor()
{
    this->vt = ((struct class_1461ad5e0_vtbl *)((void *)&g_1461ad5e0));
    return this;
}

struct class_1461ad4a0 *class_1461ad4a0::ctor(uint64_t a2)
{
    ((struct class_1461ad360 *)((struct class_1461ad360 *)this))->ctor();
    this->vt = ((struct class_1461ad4a0_vtbl *)((void *)&g_1461ad4a0));
    this->f0x8_64 = a2;
    return this;
}

struct class_1461ad360 *class_1461ad360::ctor()
{
    ((struct class_1461ad560 *)((struct class_1461ad560 *)this))->ctor();
    this->vt = ((struct class_1461ad360_vtbl *)((void *)&g_1461ad360));
    return this;
}

struct class_1461ad560 *class_1461ad560::ctor()
{
    this->vt = ((struct class_1461ad560_vtbl *)((void *)&g_1461ad560));
    return this;
}

uint64_t sub_140594c10(struct s_140594c10_0 *a1)
{
    uint64_t v1;
    struct s_140594c10_33 *v2;
    uint32_t v3, v4;
    uint8_t local_30[16];

    sub_14530d770(((struct s_14530d770_0 *)(a1->f0x8_64)), local_30);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140594c90)(*(uint64_u *)(a1->f0x8_64 + 48), *(uint64_u *)local_30, __noarg);
    v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_30[8]));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            v1 = (uint32_t)v1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    return v1;
}

uint64_t sub_140594c90(struct class_14630dd50 *a1)
{
    return ((struct class_14630dd50 *)(a1))->vf3((uint64_t)(__noarg), (uint64_t)(__noarg), (uint64_t)(__noarg));
}

uint64_t class_14630dd50::vf3(uint64_t x1, uint64_t x2, uint64_t x3)
{
    return this->vt->vf15(this);
}

struct class_1461ad3a0 *class_1461ad3a0::ctor(uint32_t a2, uint64_t a3)
{
    uint64_t local_18;

    ((struct class_1461ad320 *)((struct class_1461ad320 *)this))->ctor(a2);
    this->vt = ((struct class_1461ad3a0_vtbl *)((void *)&g_1461ad3a0));
    local_18 = a3;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        this->f0x10_8 = 0;
    } else {
        sub_144dac8f0(((char *)((void *)this)) + 16, &local_18, 32);
    }
    this->f0x30_8 = 1;
    return this;
}

struct class_1461ad320 *class_1461ad320::ctor(uint32_t a2)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ad320_vtbl *)((void *)&g_1461ad320));
    return this;
}

int8_t sub_140594d30(struct s_145159860_0 *a1, struct s_140594d30_1 *a2)
{
    uint128_t v1, v2;
    uint8_t local_48[32];

    if (a1 != NULL) {
        *(uint64_u *)local_48 = a2->f0x0_64;
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        v1 = a2->f0xc_32;
        *(uint64_u *)&local_48[16] = a2->f0x10_64;
        *(uint32_u *)&local_48[24] = a2->f0x18_32;
        v2 = a2->f0x1c_32;
        *(uint32_u *)&local_48[12] = (uint32_t)sub_145389d90(v1);
        *(uint32_u *)&local_48[28] = (uint32_t)sub_145389d90(v2);
        sub_145159860(a1, ((struct s_14012ea30_0 *)(local_48)));
    }
    return a1 != NULL;
}

int32_t class_1461ac4d0::vf15(struct s_140594db0_1 *a2, struct s_140594db0_2 *a3)
{
    int32_t v1;
    void *v2, *v7, *v8;
    uint32_t v3, v4, v9, v10;
    uint64_t v5, v6, v11, v12, v13;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (a3 == NULL) {
        return 0;
    }
    VCALL(a2, 1)(a2, &local_2c);
    VCALL(a3, 1)(a3, &local_6c);
    v1 = local_2c;
    if (__builtin_expect(!!(v1 == 183262287), 1)) {
        v2 = (void *)a2->f0x8_64;
        sub_1405950d0(&local_40);
        v3 = local_6c;
        if (v3 == local_40) {
            *(uint8_t *)local_68 = 0;
            v4 = (uint32_t)this->sub_1423121e0(v2, local_68);
            a3->f0x8_8 = *(uint8_t *)local_68;
            return v4;
        }
        sub_1405950e0(&local_44);
        if (__builtin_expect(!!(v3 == local_44), 1)) {
            *(uint64_u *)local_68 = 0;
            v4 = (uint32_t)this->sub_140596da0(v2, local_68);
            v5 = *(uint64_u *)local_68;
            a3->f0x8_64 = v5;
            return v4;
        }
        sub_1423104c0(&local_48);
        if (v3 != local_48) {
            return 0;
        }
        this->sub_140597560(v2, ((struct s_140008d40_0 *)(a3->f0x8_64)), (uint64_t)(&v6));
        return v6;
    }
    if (v1 <= 15707197) {
        if (v1 == -1588196914) {
            v7 = (void *)a2->f0x8_64;
            v8 = (void *)a2->f0x10_64;
            *(uint8_t *)local_68 = 0;
            v4 = (uint32_t)this->sub_140595100(v7, v8, local_68);
            sub_1405950f0(&local_4c);
            if (local_6c != local_4c) {
                return v4;
            }
            a3->f0x8_8 = *(uint8_t *)local_68;
            return v4;
        }
        if (__builtin_expect(!!(v1 != -1497268651), 0)) {
            return 0;
        }
        VCALL(a3, 1)(a3, &local_54);
        sub_140595aa0(&local_58);
        v9 = local_54;
        v10 = local_58;
        v4 = ((uint64_t)&local_54 & 0xffffffffffffff00) | (uint8_t)(v9 == v10);
        if (v9 != v10) {
            return v4;
        }
        sub_142312250(this->f0x10_64, local_68);
        v5 = *(uint64_u *)local_68;
        a3->f0x8_64 = v5;
        return v4;
    }
    if (v1 >= 970958172) {
        if (v1 == 970958172) {
            sub_1405950f0(&local_34);
            if (local_6c != local_34) {
                return 0;
            }
            v11 = sub_1405918d0(this->f0x10_64);
            v12 = (uint64_t)&local_34;
            a3->f0x8_8 = v11;
            return (v12 & 0xffffffffffffff00) | 1;
        }
        if (v1 == 1403996033) {
            sub_142310860(local_68);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, local_68)   == 0) {
                return 0;
            }
            v13 = sub_1423123c0(this->f0x10_64);
            v12 = (uint64_t)local_68;
            a3->f0x8_64 = v13;
            return (v12 & 0xffffffffffffff00) | 1;
        }
        if (v1 != 1733634884) {
            return 0;
        }
        sub_142310710(&local_30);
        if (local_6c != local_30) {
            return 0;
        }
        v13 = this->sub_142311fc0();
        v12 = (uint64_t)&local_30;
        a3->f0x8_64 = v13;
        return (v12 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(v1 > 501573982), 0)) {
        if (__builtin_expect(!!(v1 == 501573983), 1)) {
            sub_1405950f0(&local_38);
            if (__builtin_expect(!!(local_6c != local_38), 1)) {
                return 0;
            }
            v11 = sub_142312020(this->f0x10_64);
            v12 = (uint64_t)&local_38;
            a3->f0x8_8 = v11;
            return (v12 & 0xffffffffffffff00) | 1;
        }
        if (v1 != 648877003) {
            return 0;
        }
        sub_142310750(&local_5c);
        if (local_6c != local_5c) {
            return 0;
        }
        this->sub_142312290(&local_60);
        a3->f0x8_32 = local_60;
        v12 = (uint64_t)&local_60;
        return (v12 & 0xffffffffffffff00) | 1;
    }
    if (v1 == 15707198) {
        sub_1423103f0(&local_3c);
        if (local_6c != local_3c) {
            return 0;
        }
        v11 = sub_142312040(this, ((void *)(a2->f0x8_64)));
        v12 = (uint64_t)&local_3c;
        a3->f0x8_8 = v11;
        return (v12 & 0xffffffffffffff00) | 1;
    }
    if (v1 != 241184119) {
        return 0;
    }
    sub_142312240(&local_50);
    if (local_6c != local_50) {
        return 0;
    }
    v13 = sub_140ead660(((struct class_14663d2d0 *)(this->f0x18_64)));
    v12 = (uint64_t)&local_50;
    a3->f0x8_64 = v13;
    return (v12 & 0xffffffffffffff00) | 1;
}

void sub_1405950d0(void *a1)
{
    *(uint32_u *)a1 = 0x52c6451b;
    return;
}

void sub_1405950e0(void *a1)
{
    *(uint32_u *)a1 = 0x86571857;
    return;
}

void sub_1405950f0(void *a1)
{
    *(uint32_u *)a1 = 0x11344f9d;
    return;
}

int32_t class_1461ac4d0::sub_140595100(void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_38[16];

    *(uint8_t *)a4 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), 0, 0);
    this->sub_140597560(a2, ((struct s_140008d40_0 *)(local_38)), (uint64_t)(&v1));
    if ((uint8_t)v1 != 0) {
        *(uint8_t *)a4 = (uint8_t)sub_140595170(((struct s_140595170_0 *)(local_38)), a3);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
    return v1;
}

uint64_t sub_140595170(struct s_140595170_0 *a1, void *a2)
{
    int8_t v1;
    uint64_t v2;
    struct s_140595170_0 *v3;

    v1 = a1->f0xf_8;
    if (a2 == NULL) {
        v2 = v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16;
    } else {
        v3 = (struct s_140595170_0 *)a1->f0x0_64;
        v2 = strcmp(((void *)(v1 < 0 ? (uint64_t)a1 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb))), a2);
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 == 0);
}

void sub_1405951c0(struct s_1405951c0_0 *a1, struct s_1405951c0_1 *a2)
{
    struct s_1405951c0_32 *v1;
    struct s_1405951c0_33 *v2;
    uint128_t v3, v4;
    uint32_t v5, v6, v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = (struct s_1405951c0_32 *)a1->f0x28_64;
    if (v1->f0x90_32 - 24 <= 11) {
        if ((v1->f0x88_8 & 0x20) == 0) {
            if ((uint8_t)sub_140623b80(a2) != 0) {
                v2 = (struct s_1405951c0_33 *)a1->f0x88_64;
                *(uint64_u *)local_d8 = a2->f0x0_64;
                *(uint32_u *)&local_d8[8] = a2->f0x8_32;
                v3 = a2->f0xc_32;
                *(uint64_u *)&local_d8[16] = a2->f0x10_64;
                *(uint32_u *)&local_d8[24] = a2->f0x18_32;
                v4 = a2->f0x1c_32;
                *(uint32_u *)&local_d8[12] = (uint32_t)sub_145389d90(v3);
                *(uint32_u *)&local_d8[28] = (uint32_t)sub_145389d90(v4);
                VCALL(v2, 4)(v2, local_d8);
                sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
                *(uint64_u *)&local_98[32] = 0;
                *(uint64_u *)&local_98[40] = 0x4059000000000000;
                *(uint128_t *)&local_98[48] = 0;
                sub_14059d210(v2, ((struct s_14059d210_1 *)(local_b8)));
                v5 = a2->f0x10_32;
                v6 = a2->f0x14_32;
                *(uint64_u *)local_b8 = v_ftosi_rtz32x4(v_shuffle32x4(*(uint128_u *)&a2->f0xc_32, (uint128_t)a2->f0x1c_32, 0, 4, 2, 3));
                v7 = a2->f0x0_32;
                *(double_u *)&local_b8[8] = 100.0 * as_f64((uint64_t)sub_140623b40(v7, v5));
                *(double_u *)&local_b8[16] = 100.0 * as_f64((uint64_t)sub_140623b60(a2->f0x4_32, v6));
                *(double_u *)&local_b8[24] = as_f64((uint64_t)sub_140623b20(v7, v5)) * 57.29577951308232;
                sub_140595370(v2, ((struct s_140185e60_33 *)(local_b8)));
            }
        }
    }
    return;
}

void sub_140595370(struct s_140595370_0 *a1, struct s_140595370_1 *a2)
{
    struct s_140595370_32 *v1, *v3;
    struct class_14663bde0 *v2;
    uint32_t local_14;

    v1 = (struct s_140595370_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 322;
        v3 = (struct s_140595370_32 *)v2->vt->vf14__purecall(v2, a1, 96, &local_14);
        if (v3 != NULL) {
            *(v256_u *)v3 = *(v256_u *)a2;
            v3->f0x20_32 = a2->f0x20_32;
            v3->f0x24_32 = a2->f0x24_32;
            v3->f0x28_32 = a2->f0x28_32;
            v3->f0x2c_32 = a2->f0x2c_32;
            v3->f0x30_32 = a2->f0x30_32;
            v3->f0x34_32 = a2->f0x34_32;
            v3->f0x38_32 = a2->f0x38_32;
            v3->f0x3c_32 = a2->f0x3c_32;
            *(v256_u *)(((char *)((void *)v3)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
        }
        a1->f0x50_64 = (uint64_t)v3;
    } else {
        *(v256_u *)v1 = *(v256_u *)a2;
        v1->f0x20_32 = a2->f0x20_32;
        v1->f0x24_32 = a2->f0x24_32;
        v1->f0x28_32 = a2->f0x28_32;
        v1->f0x2c_32 = a2->f0x2c_32;
        v1->f0x30_32 = a2->f0x30_32;
        v1->f0x34_32 = a2->f0x34_32;
        v1->f0x38_32 = a2->f0x38_32;
        v1->f0x3c_32 = a2->f0x3c_32;
        *(v256_u *)(((char *)((void *)v1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
    }
    return;
}

int32_t class_1461ac3e0::vf15(struct s_140595490_1 *a2, struct s_140594db0_2 *a3, void *a4)
{
    int32_t v1;
    uint64_t v2, v3, v5, v11, v16, v19, v22;
    uint128_t v4, v12, v13, v14, v20, v21;
    void *v6, *v7, *v17;
    uint32_t v8, v9, v10, v18;
    struct s_140595490_32 *v15;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 == NULL) {
        return 0;
    }
    VCALL(a2, 1)(a2, &local_3c);
    VCALL(a3, 1)(a3, &local_ac);
    v1 = local_3c;
    if (__builtin_expect(!!(v1 >= 1569200765), 1)) {
        if (__builtin_expect(!!(v1 <= 1679460224), 1)) {
            if (v1 != 1569200765) {
                return 0;
            }
            sub_140595aa0(&local_6c);
            if (local_ac != local_6c) {
                return 0;
            }
            sub_140595b50(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)), local_a8);
            v2 = (uint64_t)local_a8;
            v3 = (uint64_t)&local_6c;
            a3->f0x8_64 = *(uint64_u *)v2;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!(v1 == 1679460225), 0)) {
            sub_142310650(&local_70);
            if (local_ac != local_70) {
                return 0;
            }
            v4 = sub_141f6b7a0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
            v3 = (uint64_t)&local_70;
            a3->f0x8_32 = v4;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1 == 1696481678) {
            sub_142310870(local_a8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, local_a8)   == 0) {
                return 0;
            }
            this->vt->vf28__purecall(this, local_a8);
            *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)local_a8;
            v3 = (uint64_t)local_a8;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1 != 1733634884) {
            return 0;
        }
        sub_142310710(&local_80);
        if (local_ac != local_80) {
            return 0;
        }
        v5 = sub_142310720(this->f0x28_32, ((struct s_14000b810_32 *)(this->f0x30_64)));
        v3 = (uint64_t)&local_80;
        a3->f0x8_64 = v5;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (v1 < 183262287) {
        if (v1 <= -429401749) {
            if (__builtin_expect(!!(v1 > -1588196915), 0)) {
                if (v1 == -1588196914) {
                    v6 = (void *)a2->f0x8_64;
                    v7 = (void *)a2->f0x10_64;
                    *(uint8_t *)local_a8 = 0;
                    v8 = (uint32_t)this->sub_142310580(v6, v7, local_a8);
                    sub_1405950f0(&local_50);
                    if (local_ac != local_50) {
                        return v8;
                    }
                    a3->f0x8_8 = *(uint8_t *)local_a8;
                    return v8;
                }
                if (__builtin_expect(!!(v1 != -1497268651), 0)) {
                    return 0;
                }
                VCALL(a3, 1)(a3, &local_74);
                sub_140595aa0(&local_78);
                v9 = local_74;
                v10 = local_78;
                v8 = ((uint64_t)&local_74 & 0xffffffffffffff00) | (uint8_t)(v9 == v10);
                if (v9 != v10) {
                    return v8;
                }
                sub_142310660(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)), local_a8);
                v11 = *(uint64_u *)local_a8;
                a3->f0x8_64 = v11;
                return v8;
            }
            if (v1 == -1759863323) {
                sub_142310650(&local_68);
                if (local_ac != local_68) {
                    return 0;
                }
                v12 = sub_142310070(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
                v3 = (uint64_t)&local_68;
                a3->f0x8_32 = v12;
                return (v3 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!(v1 != -1759058189), 0)) {
                return 0;
            }
            sub_142310650(local_a8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, local_a8)   == 0) {
                return 0;
            }
            v13 = this->vt->vf26__purecall(this);
            v3 = (uint64_t)local_a8;
            a3->f0x8_32 = v13;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1 <= -137840743) {
            if (v1 == -429401748) {
                sub_140595aa0(&local_60);
                if (local_ac != local_60) {
                    return 0;
                }
                sub_1423102f0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)), ((struct s_140196350_32 *)(local_a8)));
                v2 = (uint64_t)local_a8;
                v3 = (uint64_t)&local_60;
                a3->f0x8_64 = *(uint64_u *)v2;
                return (v3 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!(v1 != -246772931), 0)) {
                return 0;
            }
            sub_142310650(&local_5c);
            if (local_ac != local_5c) {
                return 0;
            }
            v14 = sub_1423102d0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
            v3 = (uint64_t)&local_5c;
            a3->f0x8_32 = v14;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1 == -137840742) {
            sub_1405950f0(&local_7c);
            if (local_ac != local_7c) {
                return 0;
            }
            v15 = (struct s_140595490_32 *)VCALL(a4, 1)(a4, a2->f0x8_32);
            if (v15 == NULL) {
                return 0;
            }
            sub_142310700(((void *)(v15->f0x30_64)));
            a3->f0x8_8 = 0;
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1 != 15707198) {
            return 0;
        }
        sub_1423103f0(&local_40);
        if (local_ac != local_40) {
            return 0;
        }
        v16 = this->sub_142310400(((void *)(a2->f0x8_64)));
        v3 = (uint64_t)&local_40;
        a3->f0x8_8 = v16;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (v1 <= 241184118) {
        if (v1 != 183262287) {
            return 0;
        }
        v17 = (void *)a2->f0x8_64;
        sub_1405950d0(&local_44);
        v18 = local_ac;
        if (v18 == local_44) {
            *(uint8_t *)local_a8 = 0;
            v8 = (uint32_t)this->sub_142310430(v17, local_a8);
            a3->f0x8_8 = *(uint8_t *)local_a8;
            return v8;
        }
        sub_1405950e0(&local_48);
        if (v18 == local_48) {
            *(uint64_u *)local_a8 = 0;
            v8 = (uint32_t)this->sub_140595ab0(v17, local_a8);
            v11 = *(uint64_u *)local_a8;
            a3->f0x8_64 = v11;
            return v8;
        }
        sub_1423104c0(&local_4c);
        if (v18 != local_4c) {
            return 0;
        }
        v8 = (uint32_t)this->sub_1423104d0(v17, ((struct s_140008d40_0 *)(a3->f0x8_64)));
        return v8;
    }
    if (v1 <= 802519916) {
        if (v1 == 241184119) {
            sub_142310640(&local_54);
            if (local_ac != local_54) {
                return 0;
            }
            v5 = this->sub_140eaeae0();
            v3 = (uint64_t)&local_54;
            a3->f0x8_64 = v5;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1 != 501573983) {
            if (__builtin_expect(!!(v1 != 648877003), 0)) {
                return 0;
            }
            sub_142310750(&local_8c);
            if (local_ac != local_8c) {
                return 0;
            }
            sub_142310760(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)), &local_90);
            a3->f0x8_32 = local_90;
            v3 = (uint64_t)&local_8c;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        sub_1405950f0(&local_88);
        if (local_ac != local_88) {
            return 0;
        }
        v19 = sub_14230ff50(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
        v3 = (uint64_t)&local_88;
        a3->f0x8_8 = v19;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (v1 > 1403996032) {
        if (__builtin_expect(!!(v1 == 1403996033), 1)) {
            sub_142310860(local_a8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, local_a8)   == 0) {
                return 0;
            }
            v5 = this->vt->vf24__purecall(this);
            v3 = (uint64_t)local_a8;
            a3->f0x8_64 = v5;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1 != 1465318044) {
            return 0;
        }
        sub_142310650(&local_64);
        if (local_ac != local_64) {
            return 0;
        }
        v20 = sub_1423101a0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
        v3 = (uint64_t)&local_64;
        a3->f0x8_32 = v20;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (v1 == 802519917) {
        sub_142310650(&local_58);
        if (local_ac != local_58) {
            return 0;
        }
        v21 = sub_1423103d0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
        v3 = (uint64_t)&local_58;
        a3->f0x8_32 = v21;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (v1 != 970958172) {
        return 0;
    }
    sub_1405950f0(&local_84);
    if (local_ac != local_84) {
        return 0;
    }
    v22 = sub_14059cd20(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
    v3 = (uint64_t)&local_84;
    a3->f0x8_8 = v22;
    return (v3 & 0xffffffffffffff00) | 1;
}

void sub_140595aa0(void *a1)
{
    *(uint32_u *)a1 = 0x14e0119d;
    return;
}

int32_t class_1461ac3e0::sub_140595ab0(void *a2, void *a3)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t v4;
    uint8_t local_48[40];

    if (__builtin_expect(!!((this->f0x28_32 & 0x8c) != 8), 0)) {
        v1 = 0;
    } else {
        *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_48[16] = 0;
        *(uint32_u *)&local_48[24] = 0;
        v2 = sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), a2, ((struct s_14041f4b0_38 *)(local_48)));
        v3 = *(uint32_u *)&local_48[24];
        v4 = ((v3 & 0x8f) == 5) & (uint8_t)v2;
        v1 = ((uint64_t)local_48 & 0xffffffffffffff00) | v4;
        if (v4 == 1) {
            *(uint64_u *)a3 = *(uint64_u *)&local_48[32];
        }
        if (__builtin_expect(!!(((uint8_t)v3 & 0x40) != 0), 0)) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
        }
    }
    return v1;
}

void sub_140595b50(uint32_t a1, struct s_14059cdb0_0 *a2, void *a3)
{
    uint8_t local_e8[214];

    *(uint64_u *)a3 = 0;
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[96] = 0x3f800000;
    *(uint32_u *)&local_e8[116] = 0x3f800000;
    *(uint32_u *)&local_e8[136] = 0x3f800000;
    *(v256_u *)&local_e8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[176] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[144] = 0x3f800000;
    *(uint32_u *)&local_e8[164] = 0x3f800000;
    *(uint32_u *)&local_e8[184] = 0x3f800000;
    *(uint32_u *)&local_e8[204] = 0x3f800000;
    *(uint16_u *)&local_e8[212] = 0;
    if ((a1 & 0x8f) == 10) {
        if ((uint8_t)sub_14059cdb0(a2, ((struct s_14059cdb0_1 *)(local_e8))) != 0) {
            *(uint64_u *)a3 = v_fconvert64to32x2(*(uint128_u *)&local_e8[24]);
        }
    }
    return;
}

int32_t sub_140595c10(struct s_140595c10_0 *a1, struct s_140595c10_1 *a2, void *a3, struct s_140595c10_3 *a4)
{
    uint64_t rbp;
    struct s_140595c10_32 *v1;
    struct s_140595c10_33 *v2;
    uint32_t v3, v4, v6, v13, v14, v15, v16;
    struct s_140595c10_34 *v5;
    struct s_140595c10_35 *v7;
    uint64_t v8, v10;
    void *v9;
    struct s_140595c10_36 *v11;
    struct s_1405960e0_1 *v12;
    uint8_t local_b8[16];
    uint8_t local_98[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_60;

    v1 = (struct s_140595c10_32 *)a1->f0x88_64;
    v2 = (struct s_140595c10_33 *)sub_140ea9360(((struct class_146634c98 *)(a1->f0x3b8_64)), a3);
    *(ptr_u *)local_98 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(local_b8)), local_98);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_70)), ((struct s_14059c4b0_33 *)(v1->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_b8)));
    v3 = *(uint32_u *)local_b8;
    if ((v3 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    v4 = v2->f0x18_32;
    v2->f0x18_32 = v4 - 1;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        sub_140d0a190(v2, __noarg);
    }
    *(uint32_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0;
    VCALL(a2, 4)(a2, local_98, local_70, local_b8);
    if (__builtin_expect(!!(*(uint8_t *)local_98 == 0), 0)) {
        v5 = (struct s_140595c10_34 *)a2->f0x28_64;
        if (v5->f0x90_32 - 31 > 4 || (v5->f0x88_8 & 0x20) != 0) {
            if (__builtin_expect(!!(v1->f0xb8_8 == 1), 0)) {
                sub_14571e570(v1);
            }
            if ((a4->f0x18_8 & 0x40) != 0) {
                sub_140eaec00(a4, ((struct s_140595c10_1 *)(a4->f0x20_64)));
                a4->f0x10_64 = 0;
            }
            a4->f0x18_32 = 0;
            v6 = 0;
        } else {
            v7 = (struct s_140595c10_35 *)a2->f0x88_64;
            if (v7 == NULL || ((uint32_t)v7->f0x6a_16 & 0x200) == 0) {
                v8 = 0;
            } else {
                v9 = ((char *)((void *)v7)) + ((uint64_t)v7->f0x6d_8 << 2);
                v10 = VCALL(v9, 5)(v9);
                v8 = v10 == 0 ? v10 : v10 - 72;
            }
            v11 = (struct s_140595c10_36 *)sub_140ea9360(((struct class_146634c98 *)(a1->f0x3b8_64)), a3);
            local_78 = (uint64_t)v11;
            v11->f0x18_32 = v11->f0x18_32 + 1;
            sub_140ea98a0(((void *)(*(uint64_u *)(v8 + 24))), local_98, &local_78);
            v12 = ((struct class_14663e700 *)(*(ptr_u *)local_98));
            sub_140ea94a0(local_98);
            v6 = (rbp & 0xffffffffffffff00) | (uint8_t)(v12 != NULL);
            if (v12 == NULL) {
                if (v1->f0xb8_8 == 1) {
                    sub_14571e570(v1);
                }
                if ((a4->f0x18_8 & 0x40) != 0) {
                    sub_140eaec00(a4, ((struct s_140595c10_1 *)(a4->f0x20_64)));
                    a4->f0x10_64 = 0;
                }
                a4->f0x18_32 = 0;
            } else {
                sub_1405960e0(((struct s_14041fc70_0 *)(local_98)), v12);
                sub_145490090(((struct s_14041fc70_0 *)(local_b8)), ((struct s_140d5fa90_0 *)(local_98)));
                v13 = *(uint32_u *)local_98;
                if ((v13 & 0x1e) >= 10) {
                    if ((v13 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
                    }
                }
                sub_140596900(a1, ((struct s_140596900_1 *)(local_b8)), ((struct s_140596900_2 *)(a4)));
            }
            v14 = v11->f0x18_32;
            v11->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_140d0a190(v11, __noarg);
            }
        }
    } else {
        sub_140596900(a1, ((struct s_140596900_1 *)(local_b8)), ((struct s_140596900_2 *)(a4)));
        if (__builtin_expect(!!(v1->f0xb8_8 == 1), 0)) {
            sub_14571e570(v1);
            v6 = 0;
        } else {
            v6 = (rbp & 0xffffffffffffff00) | 1;
        }
    }
    v15 = *(uint32_u *)local_b8;
    if (__builtin_expect(!!((v15 & 0x1e) > 9), 0)) {
        if (__builtin_expect(!!((v15 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    v16 = local_60;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    sub_140a86af0(local_68);
    return v6;
}

void *class_14663e700::vf4(void *a2, void *a3, struct s_14041fc70_0 *a4)
{
    uint32_t v1, v4, v7, v8, v9;
    struct class_14663e700 *v2;
    struct s_1453f0c50_0 *v3;
    uint64_t v5;
    bool v6;
    uint8_t local_99;
    uint8_t local_98[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = this->f0x8_32;
    if (__builtin_expect(!!((v1 & 0x3fffff) == 0), 0)) {
        this->f0x8_32 = v1 | 1;
        v2 = this;
    } else {
        v2 = NULL;
    }
    v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    *(uint64_u *)&local_68[8] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)local_68 = 0;
    sub_1405960e0(((struct s_14041fc70_0 *)(local_98)), this);
    sub_1405961f0(((struct s_1405961f0_0 *)(local_78)), v3, ((struct s_14041fc70_0 *)(local_98)), a3, 0);
    v4 = *(uint32_u *)local_98;
    if (__builtin_expect(!!((v4 & 0x1e) >= 10), 0)) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    if ((*(uint8_t *)local_68 & 0x1f) == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        v5 = *(uint64_u *)local_78;
        v6 = v5 < 2;
        if (v5 == 2) {
            *(uint8_t *)a2 = 0;
        } else if ((v6 & (uint8_t)v5) != 0) {
            *(uint8_t *)a2 = 0;
        } else {
            *(uint32_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = 0;
            sub_140596160(local_78, &local_99, v3, ((struct s_140dc9340_0 *)(local_98)), 0);
            if (local_99 != 1) {
                v7 = *(uint32_u *)local_98;
                if ((v7 & 0x1e) < 10) {
                    *(uint8_t *)a2 = 0;
                } else if ((v7 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
                    *(uint8_t *)a2 = 0;
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
                    *(uint8_t *)a2 = 0;
                }
            } else {
                sub_140596110(a4, ((struct s_140057970_32 *)(local_98)));
                v8 = *(uint32_u *)local_98;
                *(uint8_t *)a2 = 1;
                if ((v8 & 0x1e) > 9) {
                    if ((v8 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
                    }
                }
            }
        }
    }
    v9 = *(uint32_u *)local_68;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x8_32 = v2->f0x8_32 - 1;
    }
    return a2;
}

struct s_1405960e0_0 *sub_1405960e0(struct s_1405960e0_0 *a1, struct s_1405960e0_1 *a2)
{
    a1->f0x0_32 = 12;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    }
    return a1;
}

void sub_140596110(struct s_140596110_0 *a1, struct s_140596110_1 *a2)
{
    void *v1, *v5;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = ((char *)((void *)a2)) + 16;
    v2 = *(uint128_u *)v1;
    v3 = a2->f0x0_32;
    v4 = a2->f0x8_64;
    a2->f0x0_32 = a1->f0x0_32;
    a2->f0x8_64 = a1->f0x8_64;
    v5 = ((char *)((void *)a1)) + 16;
    a1->f0x0_32 = v3;
    a1->f0x8_64 = v4;
    *(uint128_u *)v1 = *(uint128_u *)v5;
    *(uint128_u *)v5 = v2;
    return;
}

void sub_140596160(void *a1, void *a2, void *a3, struct s_140dc9370_0 *a4, uint32_t a5)
{
    struct s_140596160_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_19;

    v1 = ((struct s_140005030_32 *)(*(ptr_u *)a1));
    v2 = (uint64_t)v1 & 3;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 1;
        if ((uint32_t)v2 != 1) {
            if ((uint32_t)v2 != 3) {
                sub_140dc9370(a4, ((struct s_140dc9370_1 *)((uint64_t)v1 & 0xfffffffffffffffd)));
            }
        } else {
            sub_140ea9430(((struct s_140596330_34 *)(a4)), ((void *)((uint64_t)v1 & 0xfffffffffffffffe)));
        }
    } else {
        sub_140596330(v1->f0x0_32, v1->f0x4_32, &local_19, ((struct s_1402bc1e0_32 *)(a3)), ((uint64_t)(a4)), ((uint64_t)(((char *)(a1)) + 16)), 0, a5);
        v3 = local_19;
    }
    *(uint8_t *)a2 = v3;
    return;
}

void sub_1405961f0(struct s_1405961f0_0 *a1, struct s_1453f0c50_0 *a2, struct s_1405961f0_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v9;
    void *v2, *v5, *v8, *v10;
    uint64_t v4, v6, v7;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = a3->f0x0_32;
    v2 = (void *)a3->f0x10_64;
    v3 = v1 & 0x1f;
    v4 = ((uint64_t)(sub_1453f0c50(a2, v1, v2)));
    v5 = v3 == 12 ? v2 : NULL;
    *(uint64_u *)local_78 = 0;
    v6 = ((uint64_t)(sub_141126050(a2, ((struct class_14663e220 *)(v4)), ((struct s_141126050_2 *)(a4)), local_78, ((uint64_t)(v5)))));
    if (__builtin_expect(!!(v6 == 0), 0)) {
        sub_14059c4b0(a1, a2, ((struct s_14059c4b0_2 *)(v5)), ((struct class_14663e220 *)(v4)), ((uint64_t)(a4)), a5);
    } else {
        v7 = *(uint64_u *)local_78;
        v8 = ((char *)((void *)a1)) + 16;
        *(uint64_u *)&local_78[8] = v6;
        *(uint64_u *)&local_78[16] = v7;
        v9 = a3->f0x0_32;
        v10 = (void *)a3->f0x8_64;
        *(uint32_u *)local_60 = v9;
        *(ptr_u *)&local_60[8] = v10;
        *(uint128_u *)&local_60[16] = *(uint128_u *)&a3->f0x10_64;
        if (__builtin_expect(!!((v9 & 0x1e) < 10), 0)) {
            a1->f0x0_64 = v6;
            a1->f0x8_64 = v7;
            sub_145490090(((struct s_14041fc70_0 *)(v8)), ((struct s_140d5fa90_0 *)(local_60)));
        } else if ((v9 >> 9) & 1) {
            sub_140d069b0(v10);
            a1->f0x0_64 = v6;
            a1->f0x8_64 = v7;
            sub_145490090(((struct s_14041fc70_0 *)(v8)), ((struct s_140d5fa90_0 *)(local_60)));
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145490100(a3);
            a1->f0x0_64 = v6;
            a1->f0x8_64 = v7;
            sub_145490090(((struct s_14041fc70_0 *)(v8)), ((struct s_140d5fa90_0 *)(local_60)));
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    }
    return;
}

void sub_140596330(uint32_t a1, int32_t a2, void *a3, struct s_140596330_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    int32_t v1, v8, v14, v15, v21, v22, v23, v26, v33, v36, v44, v47, v49;
    struct s_140596330_32 *v2, *v25, *v28, *v29, *v39, *v40;
    struct s_140596330_33 *v3;
    struct s_140596330_34 *v4;
    void *v5, *v6, *v18, *v27, *v30, *v38, *v41;
    uint64_t v7, v16, v31, v42;
    struct s_140dc9370_1 *v9, *v11, *v12;
    struct s_140596330_35 *v10;
    uint8_t v13;
    struct s_140a86ad0_1 *v17;
    struct s_140d3da50_0 *v19;
    struct s_140596330_40 *v20;
    struct s_140596330_41 *v24;
    struct s_140596330_43 *v32;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v35;
    struct s_140596330_36 *v37;
    struct s_140596330_38 *v43;
    struct class_14663bde0 *v45;
    struct class_14663bde0 *v46;
    struct s_140596330_44 *v48;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_44;

    v1 = ((int32_t)(a1 << 21) >> 27) - 1;
    if (__builtin_expect(!!(v1 > 13), 0)) {
        *(uint8_t *)a3 = 0;
        return;
    }
    v2 = (struct s_140596330_32 *)a7;
    v3 = (struct s_140596330_33 *)a6;
    v4 = (struct s_140596330_34 *)a5;
    switch ((uint64_t)v1) {
    case 0:
        v5 = (void *)(((uint64_t)(uint32_t)a2 << 5) + *(uint64_u *)(v3->f0x10_64 + 176));
        sub_140ea9430(v4, v5);
        *(uint8_t *)a3 = 1;
        return;
    case 1:
        v6 = (void *)((uint32_t)a2 + v3->f0x10_64);
        sub_140ea9430(v4, v6);
        *(uint8_t *)a3 = 1;
        return;
    case 2:
        v7 = *(uint64_u *)(v3->f0x10_64 + (uint32_t)a2);
        if (v7 == 0) {
            v8 = v4->f0x0_32;
            if ((v8 & 0x1e) < 10) goto L_b41;
            if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
                goto L_b41;
            }
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
            goto L_b41;
        }
        v9 = (struct s_140dc9370_1 *)(v7 & 0xfffffffffffffffc);
        if (((uint8_t)v7 & 2) != 0) {
            sub_144d1a2c0(((struct s_140dc9340_0 *)(v4)), v9);
            *(uint8_t *)a3 = 1;
            return;
        }
        sub_140dc9370(((struct s_140dc9340_0 *)(v4)), v9);
        *(uint8_t *)a3 = 1;
        return;
    case 3:
        v10 = (struct s_140596330_35 *)v3->f0x10_64;
        if (v10 == NULL) {
            *(uint8_t *)a3 = 1;
            return;
        }
        v11 = ((struct s_140dc9370_1 *)(*(ptr_u *)(((char *)((void *)v10)) + (uint32_t)a2)));
        if (v11 == NULL) {
            v12 = NULL;
            sub_140dc9370(((struct s_140dc9340_0 *)(v4)), v12);
            *(uint8_t *)a3 = 1;
            return;
        }
        sub_140dc9370(((struct s_140dc9340_0 *)(v4)), v11);
        *(uint8_t *)a3 = 1;
        return;
    case 4:
        v13 = *(uint8_t *)(v3->f0x10_64 + (uint32_t)a2);
        v4->f0x0_32 = (v4->f0x0_32 & 0xffffffe0) + 1;
        v4->f0x10_8 = v13;
        *(uint8_t *)a3 = 1;
        return;
    case 5:
        v14 = (v4->f0x0_32 & 0xffffffe0) | 2;
        v15 = *(uint32_u *)(v3->f0x10_64 + (uint32_t)a2);
        goto L_b33;
    case 6:
        v14 = (v4->f0x0_32 & 0xffffffe0) | 3;
        v15 = *(uint32_u *)(v3->f0x10_64 + (uint32_t)a2);
        goto L_b33;
    case 7:
        v16 = *(uint64_u *)(v3->f0x10_64 + (uint32_t)a2);
        v4->f0x10_64 = v16;
        v4->f0x0_32 = (v4->f0x0_32 & 0xffffffe0) | 4;
        *(uint8_t *)a3 = 1;
        return;
    case 8:
        v17 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v3->f0x10_64 + (uint32_t)a2)));
        if (v17 == NULL) goto L_b41;
        sub_140a86ad0(((struct s_14041fc70_0 *)(v4)), v17);
        *(uint8_t *)a3 = 1;
        return;
    case 9:
        v18 = *(ptr_u *)(v3->f0x10_64 + (uint32_t)a2);
        v19 = ((struct class_146634c98 *)(*(ptr_u *)(a4->f0x10_64 + 536)));
        v20 = (struct s_140596330_40 *)sub_140d3da50(v19, v18, strlen(v18), 0);
        v20->f0x18_32 = v20->f0x18_32 + 1;
        sub_140a86ad0(((struct s_14041fc70_0 *)(v4)), v20);
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 != 1) {
            *(uint8_t *)a3 = 1;
            return;
        }
        sub_140d0a190(v20, ((uint64_t)(v20)));
        *(uint8_t *)a3 = 1;
        return;
    case 10:
        v22 = a8;
        v23 = v3->f0x0_32;
        if (v2 == NULL) {
            v24 = (struct s_140596330_41 *)sub_1453f0c50(a4, v23, ((void *)(v3->f0x10_64)));
            v25 = (struct s_140596330_32 *)v24->f0xb0_64;
            if (v25 != NULL) {
                v26 = v23;
            } else {
                v27 = *(ptr_u *)(v24->f0x98_64 + 72);
                v28 = (struct s_140596330_32 *)VCALL(v27, 10)(v27, 32, 0);
                if (v28 == NULL) {
                    v29 = v28;
                } else {
                    local_78 = (uint64_t)v28;
                    sub_140bd6df0(v28, ((struct class_14663e220 *)(v24)));
                    v29 = (struct s_140596330_32 *)local_78;
                }
                v25 = (struct s_140596330_32 *)v24->f0xb0_64;
                if (__builtin_expect(!!(v25 != v29), 1)) {
                    if (__builtin_expect(!!(v25 != NULL), 1)) {
                        if (v24->f0xb8_8 == 1) {
                            v24->f0xb8_8 = 0;
                            local_78 = (uint64_t)v29;
                            local_70 = (uint64_t)v24;
                            v30 = (void *)v25->f0x8_64;
                            v31 = v25->f0x10_64;
                            if (v31 != 0) {
                                v32 = ((struct s_14041fc70_0 *)(((char *)(v30)) + (v31 << 5) - 32));
                                do {
                                    v33 = v32->f0x0_32;
                                    if ((v33 & 0x1e) <= 9) goto continue_b51;
                                    local_80 = (uint64_t)v25;
                                    if (__builtin_expect(!!((v33 >> 9) & 1), 0)) {
                                        sub_141a1bbd0(v32);
                                    } else {
                                        sub_145282af0(v32);
                                    }
                                    v25 = (struct s_140596330_32 *)local_80;
                                continue_b51:
                                    v32 = ((struct s_14041fc70_0 *)(((char *)((void *)v32)) - 32));
                                    v31 = v31 - 1;
                                } while (v31 != 0);
                                v30 = (void *)v25->f0x8_64;
                            }
                            v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v34->vt->vf12__purecall(v34, v30, v25);
                            v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v35->vt->vf12__purecall(v35, v25);
                            v24 = (struct s_140596330_41 *)local_70;
                            v29 = (struct s_140596330_32 *)local_78;
                            v22 = a8;
                        }
                    }
                    v24->f0xb0_64 = (uint64_t)v28;
                    v25 = v28;
                }
                v24->f0xb8_8 = v29 != NULL;
                v26 = v3->f0x0_32;
            }
        } else {
            v26 = v23;
            v25 = v2;
        }
        if (v22 == 0 && (v26 & 0x1f) == 12) {
            sub_1421020b0(((void *)(v25->f0x8_64)), ((struct s_14041fc70_0 *)(v4)), (int64_t)a2, ((struct class_14663e700 *)(v3->f0x10_64)), v2 != NULL);
            *(uint8_t *)a3 = 1;
            return;
        }
        sub_140d3d280(v25->f0x0_64, ((void *)(v25->f0x8_64)), ((struct s_140d3d280_2 *)(local_68)), (uint32_t)a2);
        sub_140ea9430(v4, local_68);
        v36 = *(uint32_u *)local_68;
        break;
    case 11: case 13:
        if (v2 == NULL) {
            v37 = (struct s_140596330_36 *)sub_1453f0c50(a4, v3->f0x0_32, ((void *)(v3->f0x10_64)));
            v2 = (struct s_140596330_32 *)v37->f0xb0_64;
            if (v2 == NULL) {
                v38 = *(ptr_u *)(v37->f0x98_64 + 72);
                v39 = (struct s_140596330_32 *)VCALL(v38, 10)(v38, 32, 0);
                if (v39 != NULL) {
                    sub_140bd6df0(v39, ((struct class_14663e220 *)(v37)));
                }
                v2 = (struct s_140596330_32 *)v37->f0xb0_64;
                if (v2 != v39) {
                    if (v2 == NULL) {
                        v40 = v39;
                    } else if (v37->f0xb8_8 != 1) {
                        v40 = v39;
                    } else {
                        v37->f0xb8_8 = 0;
                        local_78 = (uint64_t)v37;
                        local_70 = (uint64_t)v39;
                        v41 = (void *)v2->f0x8_64;
                        v42 = v2->f0x10_64;
                        if (__builtin_expect(!!(v42 != 0), 1)) {
                            v43 = ((struct s_14041fc70_0 *)(((char *)(v41)) + (v42 << 5) - 32));
                            do {
                                v44 = v43->f0x0_32;
                                if ((v44 & 0x1e) <= 9) goto continue_b12;
                                local_80 = (uint64_t)v2;
                                if (__builtin_expect(!!((v44 >> 9) & 1), 0)) {
                                    sub_141a1bbd0(v43);
                                } else {
                                    sub_145282af0(v43);
                                }
                                v2 = (struct s_140596330_32 *)local_80;
                            continue_b12:
                                v43 = ((struct s_14041fc70_0 *)(((char *)((void *)v43)) - 32));
                                v42 = v42 - 1;
                            } while (v42 != 0);
                            v41 = (void *)v2->f0x8_64;
                        }
                        v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v45->vt->vf12__purecall(v45, v41, v2);
                        v46 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v46->vt->vf12__purecall(v46, v2);
                        v37 = (struct s_140596330_36 *)local_78;
                        v40 = (struct s_140596330_32 *)local_70;
                    }
                    v37->f0xb0_64 = (uint64_t)v39;
                    v2 = v39;
                    v39 = v40;
                }
                v37->f0xb8_8 = v39 != NULL;
            }
        }
        sub_140d3d280(v2->f0x0_64, ((void *)(v2->f0x8_64)), ((struct s_140d3d280_2 *)(local_68)), (uint32_t)a2);
        local_44 = 0;
        sub_1411feaf0(a4, ((struct s_1411feaf0_1 *)(local_68)), ((uint64_t)(v3)), v4, ((uint64_t)(&local_44)), 0, 0, 1);
        if (__builtin_expect(!!(a4->f0xb8_8 == 1), 0)) {
            v47 = *(uint32_u *)local_68;
            *(uint8_t *)a3 = 0;
            if ((v47 & 0x1e) < 10) {
                return;
            }
            if ((v47 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
                return;
            }
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            return;
        }
        v36 = *(uint32_u *)local_68;
        break;
    case 12:
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_68)), 1077, ((struct class_146634c98 *)(*(uint64_u *)(a4->f0x10_64 + 536))));
        sub_145b86540(a4, local_68);
        v48 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_68[8]));
        v49 = v48->f0x18_32;
        v48->f0x18_32 = v49 - 1;
        if (v49 != 1) {
            *(uint8_t *)a3 = 0;
            return;
        }
        sub_140d0a190(v48, __noarg);
        *(uint8_t *)a3 = 0;
        return;
    default:
        __unreachable();
    }
    if ((v36 & 0x1e) < 10) {
        *(uint8_t *)a3 = 1;
        return;
    }
    if ((v36 >> 9) & 1) {
        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        *(uint8_t *)a3 = 1;
        return;
    }
    sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
    *(uint8_t *)a3 = 1;
    return;
L_b33:
    v4->f0x0_32 = v14;
    *(uint8_t *)a3 = 1;
    v4->f0x10_32 = v15;
    return;
L_b41:
    v4->f0x0_32 = (v4->f0x0_32 & 0xffffffe0) | 0xc;
    v4->f0x10_64 = 0;
    *(uint8_t *)a3 = 1;
    return;
}

void sub_140596900(struct s_140596900_0 *a1, struct s_140596900_1 *a2, struct s_140596900_2 *a3)
{
    int32_t v1, v2, v4, v20, v21, v24;
    uint8_t v3;
    struct s_140596900_32 *v5, *v10, *v16, *v18;
    uint64_t v6, v8, v23;
    void *v7, *v14;
    struct s_140596900_36 *v9, *v12;
    struct s_140596d10_0 *v11, *v17, *v22;
    int64_t v13;
    struct class_14663f448 *v15;
    struct s_140596900_33 *v19;
    uint8_t local_39;
    uint64_t local_38;

    v1 = a3->f0x18_32;
    if ((int8_t)v1 < 0) {
        v2 = v1 & 0xf;
        v3 = 1;
    } else {
        v3 = 1;
        v4 = a2->f0x0_32 & 0x1f;
        if (v4 > 14) {
            v2 = 6;
        } else {
            switch ((uint64_t)v4) {
            case 0:
                v2 = v4;
                break;
            case 1:
                v2 = 2;
                break;
            case 2:
                v2 = 3;
                break;
            case 3:
                v2 = 4;
                break;
            case 4:
                v2 = 5;
                break;
            case 5:
                v2 = 6;
                break;
            case 6:
                v2 = 6;
                break;
            case 7:
                v2 = 6;
                break;
            case 8:
                v2 = 6;
                break;
            case 9:
                v2 = 6;
                break;
            case 10:
                v5 = (struct s_140596900_32 *)a2->f0x10_64;
                if (v5->f0x8_64 + 128 == (uint64_t)v5) {
                    v2 = 1;
                } else {
                    v2 = 6;
                }
                break;
            case 11:
                v2 = 6;
                break;
            case 12:
                if (a2->f0x10_64 != 0) {
                    v2 = 8;
                } else {
                    v2 = 1;
                }
                break;
            case 13:
                v2 = a2->f0x18_64 == 0 ? (uint32_t)1 : 11;
                break;
            case 14:
                v2 = a2->f0x18_64 == 0 ? (uint32_t)1 : 11;
                v3 = 0;
                break;
            default:
                __unreachable();
            }
        }
    }
    if (((uint8_t)v1 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(a3)), ((struct s_140595c10_1 *)(a3->f0x20_64)));
        a3->f0x10_64 = 0;
    }
    if (__builtin_expect(!!(v2 > 11), 1)) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 1:
        a3->f0x18_32 = v2;
        break;
    case 2:
        a3->f0x18_32 = 2;
        a3->f0x20_8 = a2->f0x10_8;
        break;
    case 3:
        a3->f0x18_32 = 3;
        sub_140d3fc30(((struct s_140d3fc30_0 *)(a2)), &local_38, ((char *)((void *)a3)) + 32);
        v6 = (uint64_t)&local_38;
        v7 = ((char *)((void *)a3)) + 32;
        goto L_b19;
    case 4:
        a3->f0x18_32 = 4;
        sub_140d5fa90(((struct s_140d5fa90_0 *)(a2)), &local_38, ((char *)((void *)a3)) + 32);
        v6 = (uint64_t)&local_38;
        v7 = ((char *)((void *)a3)) + 32;
        goto L_b19;
    case 5:
        a3->f0x18_32 = 5;
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(a2)), &local_39, &local_38);
        if (local_39 == 0) {
            sub_14571e570(((struct s_1402bc1e0_32 *)(a1->f0x88_64)));
            v8 = 0xfff8000000000000;
        } else {
            v8 = local_38;
        }
        a3->f0x20_64 = v8;
        break;
    case 6:
        v9 = ((struct s_140003730_35 *)(*(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 16)));
        local_38 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        sub_141126550(((struct s_140aa0d40_1 *)(a2)), &local_39, &local_38);
        if (__builtin_expect(!!(local_39 == 0), 0)) {
            sub_14571e570(((struct s_1402bc1e0_32 *)(a1->f0x88_64)));
        }
        v10 = (struct s_140596900_32 *)local_38;
        a3->f0x18_32 = 70;
        a3->f0x20_64 = (uint64_t)v10;
        v11 = ((struct class_14663f450 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        a3->f0x10_64 = (uint64_t)v11;
        sub_140596d10(v11, a3, ((struct s_140595c10_1 *)(v10)));
        goto L_b23;
    case 7:
        v12 = ((struct s_140003730_35 *)(*(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 16)));
        local_38 = (uint64_t)v12;
        v12->f0x18_32 = v12->f0x18_32 + 1;
        sub_141126550(((struct s_140aa0d40_1 *)(a2)), &local_39, &local_38);
        if (local_39 == 0) {
            sub_14571e570(((struct s_1402bc1e0_32 *)(a1->f0x88_64)));
        }
        v10 = (struct s_140596900_32 *)local_38;
        v13 = (uint32_t)(sub_140d42760(((struct s_140d42660_33 *)(v10))) + 1);
        v14 = *(ptr_u *)(a1->f0x10_64 + 72);
        v15 = (struct class_14663f448 *)VCALL(v14, 10)(v14, (v13 << 1) + 31, 0);
        a3->f0x18_32 = 71;
        v15->f0x8_32 = 1;
        v15->vt = ((struct class_14663f448_vtbl *)((void *)&g_14663f448));
        v15->f0x10_64 = (uint64_t)v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        v16 = ((struct s_1402bd670_32 *)(((char *)((void *)v15)) + 24));
        sub_140eb5b50(v16, v13, v10->f0x0_64, v10->f0x20_32);
        a3->f0x20_64 = (uint64_t)v16;
        v17 = ((struct class_14663f450 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        a3->f0x10_64 = (uint64_t)v17;
        sub_140596d10(v17, a3, ((struct s_140595c10_1 *)(v16)));
        sub_14503e5c0(((struct class_146568df0 *)(v15)));
        goto L_b23;
    case 8:
        v18 = (struct s_140596900_32 *)a2->f0x10_64;
        v19 = (struct s_140596900_33 *)v18->f0x28_64;
        v20 = v19->f0x90_32;
        if (v20 - 24 > 11) {
            if (v20 != 7) {
                v21 = 72;
            } else {
                v21 = (uint32_t)((v19->f0x88_8 & 0x20) == 0) + 72;
            }
        } else if ((v19->f0x88_8 & 0x20) != 0) {
            v21 = 72;
        } else {
            v21 = 74;
        }
        a3->f0x18_32 = v21;
        a3->f0x20_64 = (uint64_t)v18;
        v22 = ((struct class_14663f450 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        a3->f0x10_64 = (uint64_t)v22;
        sub_140596d10(v22, a3, ((struct s_140595c10_1 *)(v18))); return;
    case 9: case 10:
        break;
    case 11:
        v18 = (struct s_140596900_32 *)(((uint32_t)(v3 ^ 1) << 1) | a2->f0x18_64);
        a3->f0x18_32 = 75;
        a3->f0x20_64 = (uint64_t)v18;
        if (v3 == 0) {
            v23 = (int32_t)a2->f0x10_32;
        } else {
            v23 = a2->f0x10_64;
        }
        a3->f0x28_64 = v23;
        v22 = ((struct class_14663f450 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        a3->f0x10_64 = (uint64_t)v22;
        sub_140596d10(v22, a3, ((struct s_140595c10_1 *)(v18))); return;
    default:
        __unreachable();
    }
    return;
L_b19:
    if (*(uint8_t *)v6 != 0) {
        return;
    }
    sub_14571e570(((struct s_1402bc1e0_32 *)(a1->f0x88_64)));
    *(uint64_u *)v7 = 0xfff8000000000000;
    return;
L_b23:
    v24 = v10->f0x18_32;
    v10->f0x18_32 = v24 - 1;
    if (v24 != 1) {
        return;
    }
    sub_140d0a190(v10, __noarg);
    return;
}

void sub_140596d10(struct s_140596d10_0 *a1, struct s_140596d10_1 *a2, struct s_140596d10_2 *a3)
{
    int32_t v1;
    struct s_140596d10_2 *v2;
    void *v3;

    v1 = a2->f0x18_32 & 0x8f;
    if (__builtin_expect(!!(v1 - 8 > 2), 0)) {
        if (v1 != 6) {
            if (v1 != 7) {
                if (v1 == 11) {
                    v2 = (struct s_140596d10_2 *)((uint64_t)a3 & 0xfffffffffffffffd);
                    v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
                }
            } else {
                v3 = ((char *)((void *)a3)) - 24;
                sub_14503e5b0(((struct class_146568df0 *)(v3)));
            }
        } else {
            a3->f0x18_32 = a3->f0x18_32 + 1;
        }
    } else {
        a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    }
    a2->f0x0_64 = a1->f0x10_64;
    a2->f0x8_64 = (uint64_t)&a1->f0x10_64;
    *(ptr_u *)(a1->f0x10_64 + 8) = a2;
    a1->f0x10_64 = (uint64_t)a2;
    return;
}

int32_t class_1461ac4d0::sub_140596da0(void *a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v8, v10, v13, v14, v15, v17, v19, v21, v23, v24, v26, v27, v28, v31, v33,
        v35, v37, v39, v40, v42, v44, v46, v47, v49, v50, v54, v56;
    double v4;
    int32_t v5, v53;
    float v7, v12, v30, v58;
    uint128_t v9, v11, v32, v36, v43;
    bool v16;
    struct s_140596da0_37 *v18;
    int64_t v20, v51;
    struct s_140eb4af0_0 *v22;
    int32_t v25, v34, v41, v55;
    struct s_140596da0_35 *v29;
    struct s_144593b30_0 *v38;
    struct s_140596da0_47 *v45;
    void *v48;
    struct s_140596da0_48 *v52;
    struct s_140596da0_33 *v57;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if (!((int32_t)v1 > 368736845)) {
        if (__builtin_expect(!!((int32_t)v1 >= -1361416461), 0)) {
            if ((int32_t)v1 < 212882992) {
                if (__builtin_expect(!!((uint32_t)v1 == 0x326ce62e), 0)) {
                    if ((uint32_t)v1 != 0xaeda6ef3) {
                        return 0;
                    }
                    v31 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                    if (v31 == 0) {
                        return 0;
                    }
                    v32 = sub_140597440(v31);
                    v4 = (double)as_f32((uint32_t)v32);
                    v5 = 1;
                    *(double_u *)a3 = v4;
                    return v5;
                }
                if (__builtin_expect(!!((uint32_t)v1 == 0x4518cb6), 1)) {
                    v33 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                    if (v33 == 0) {
                        return 0;
                    }
                    v34 = *(uint8_t *)(*(uint64_u *)(((char *)(sub_145159620(((void *)(v33))))) + 144) + 344);
                    v4 = (double)v34;
                    v5 = 1;
                    *(double_u *)a3 = v4;
                    return v5;
                }
                if ((uint32_t)v1 == 0xda784710) {
                    v35 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                    if (v35 == 0) {
                        return 0;
                    }
                    ((void (*)(FD_ANYARGS))sub_140eacef0)(*(uint64_u *)(((char *)(sub_145159620(((void *)(v35))))) + 144),   &v36);
                    v12 = as_f32((uint32_t)v36) * 0.05f;
                    v4 = (double)v12;
                    v5 = 1;
                    *(double_u *)a3 = v4;
                    return v5;
                }
                if ((uint32_t)v1 != 0x53b1dbb) {
                    return 0;
                }
                v37 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v37 == 0) {
                    return 0;
                }
                v38 = (struct s_144593b30_0 *)sub_140eaa590(((void *)(v37)));
                v39 = sub_144593b30(v38);
                v20 = (uint32_t)v39;
                v4 = (double)v20;
                v5 = 1;
                *(double_u *)a3 = v4;
                return v5;
            }
            if ((uint32_t)v1 == 0xcb05630) {
                v40 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v40 == 0) {
                    return 0;
                }
                v41 = (uint8_t)sub_140597350(v40);
                v4 = (double)v41;
                v5 = 1;
                *(double_u *)a3 = v4;
                return v5;
            }
            if ((uint32_t)v1 == 0x15363189) {
                v42 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v42 == 0) {
                    return 0;
                }
                v43 = sub_140597480(v42);
                v4 = (double)as_f32((uint32_t)v43);
                v5 = 1;
                *(double_u *)a3 = v4;
                return v5;
            }
            if ((uint32_t)v1 != 0xcc383a1) {
                return 0;
            }
            v44 = ((uint64_t)(sub_140597320(this->f0x10_64)));
            if (__builtin_expect(!!(v44 == 0), 1)) {
                return 0;
            }
            v45 = (struct s_140596da0_47 *)sub_140eaa590(((void *)(v44)));
            v46 = v45->f0x58_64;
            if (v46 == 0) {
                v4 = 0.0;
                v5 = 1;
                *(double_u *)a3 = v4;
                return v5;
            }
            v47 = v46 - 1;
            v48 = (void *)v45->f0x50_64;
            v49 = (v47 < 0x7fffffff ? v47 : 0x7fffffff) + 1;
            v50 = 0;
            v51 = 0;
            do {
                v52 = ((struct s_140596da0_48 *)(*(ptr_u *)(((char *)(v48)) + (v50 << 3))));
                if ((int32_t)v52->f0x0_32 < 0) {
                    v53 = v52->f0x1c_8;
                } else {
                    v53 = v52->f0x4_32;
                }
                v51 = (uint32_t)v51 + v53;
                v50 = v50 + 1;
            } while (v49 != v50);
            v4 = (double)v51;
            v5 = 1;
            *(double_u *)a3 = v4;
            return v5;
        }
        if ((uint32_t)v1 != 0x96beeca0) {
            if (__builtin_expect(!!((uint32_t)v1 != 0x98011a08), 0)) {
                return 0;
            }
            v54 = ((uint64_t)(sub_140597320(this->f0x10_64)));
            if (__builtin_expect(!!(v54 == 0), 1)) {
                return 0;
            }
            v55 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(sub_145159620(((void *)(v54))))) + 144) + 337) >> 4) & 3;
            v4 = (double)v55;
            v5 = 1;
            *(double_u *)a3 = v4;
            return v5;
        }
        v56 = ((uint64_t)(sub_140597320(this->f0x10_64)));
        v28 = this->f0x10_64;
        if (v56 != 0) {
            v57 = (struct s_140596da0_33 *)sub_14053c1d0(((struct s_140285030_32 *)(*(uint64_u *)(((char *)(sub_145159620(sub_140597320(v28)))) + 144))));
            v58 = v57->f0x8_f32 - v57->f0x0_f32;
            v12 = v58 * 0.05f;
            v4 = (double)v12;
            v5 = 1;
            *(double_u *)a3 = v4;
            return v5;
        }
    } else {
        if ((int32_t)v1 <= 941558073) {
            if ((int32_t)v1 > 561686446) {
                if ((uint32_t)v1 == 0x326ce62e) {
                    v2 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                    if (v2 == 0) {
                        return 0;
                    }
                    v3 = sub_140597380(v2);
                    v4 = (double)(int32_t)v3;
                    v5 = 1;
                    *(double_u *)a3 = v4;
                    return v5;
                }
                if ((uint32_t)v1 != 0x217aa7af) {
                    return 0;
                }
                v6 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v6 == 0) {
                    return 0;
                }
                v7 = (float)(int32_t)(uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(sub_145159620(((void *)(v6))))) + 144) + 341) * 0.015686275f;
                v4 = (double)v7;
                v5 = 1;
                *(double_u *)a3 = v4;
                return v5;
            }
            if ((uint32_t)v1 != 0x1b687638) {
                if ((uint32_t)v1 == 0x2120f4b5) {
                    v8 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                    if (v8 == 0) {
                        return 0;
                    }
                    ((void (*)(FD_ANYARGS))sub_140597410)(v8,   &v9);
                    v4 = (double)as_f32((uint32_t)v9);
                    v5 = 1;
                    *(double_u *)a3 = v4;
                    return v5;
                }
                if ((uint32_t)v1 != 0x15fa7a4e) {
                    return 0;
                }
                v10 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v10 == 0) {
                    return 0;
                }
                v11 = sub_140eacf20(((struct s_140285030_32 *)(*(uint64_u *)(((char *)(sub_145159620(((void *)(v10))))) + 144))));
                v12 = as_f32((uint32_t)v11) * 0.05f;
                v4 = (double)v12;
                v5 = 1;
                *(double_u *)a3 = v4;
                return v5;
            }
            v13 = ((uint64_t)(sub_140597320(this->f0x10_64)));
            if (v13 == 0) {
                return 0;
            }
            v14 = sub_1405973b0(v13);
            v15 = sub_1405973e0(v13);
            v5 = (v13 & 0xffffffffffffff00) | 1;
            v16 = (uint8_t)v14 != 0;
            if (!v16) {
                if ((uint8_t)v15 == 0) {
                    v4 = 0.0;
                    *(double_u *)a3 = v4;
                    return v5;
                }
            }
            if (((uint8_t)v14 & (uint8_t)v15) != 0) {
                v4 = 1.0;
                *(double_u *)a3 = v4;
                return v5;
            }
            if ((uint8_t)v15 != 0) {
                v4 = 2.0;
            } else {
                v4 = 999.0;
            }
            if (v16) {
                v4 = 999.0;
                *(double_u *)a3 = v4;
                return v5;
            }
            *(double_u *)a3 = v4;
            return v5;
        }
        if (__builtin_expect(!!((int32_t)v1 < 1053203711), 0)) {
            if ((uint32_t)v1 == 0x38d9d074) {
                v17 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v17 == 0) {
                    return 0;
                }
                v18 = ((struct s_140596da0_37 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(v17))))) + 144)));
                if (__builtin_expect(!!((v18->f0x152_8 & 0x10) != 0), 1)) {
                    v4 = (double)(int32_t)(uint32_t)v18->f0xc4_16;
                    v5 = 1;
                    *(double_u *)a3 = v4;
                    return v5;
                }
                v4 = 65535.0;
                v5 = 1;
                *(double_u *)a3 = v4;
                return v5;
            }
            if ((uint32_t)v1 != 0x381f093a) {
            if (__builtin_expect(!!((uint32_t)v1 != 0xcc383a1), 0)) {
                    return 0;
                }
                v19 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v19 == 0) {
                    return 0;
                }
                v20 = *(uint32_u *)(((char *)(sub_140eaa590(((void *)(v19))))) + 88);
                v4 = (double)v20;
                v5 = 1;
                *(double_u *)a3 = v4;
                return v5;
            }
            v21 = ((uint64_t)(sub_140597320(this->f0x10_64)));
            if (v21 == 0) {
                return 0;
            }
            v22 = (struct s_140eb4af0_0 *)sub_140eaa590(((void *)(v21)));
            v23 = sub_140eb4af0(v22);
            v20 = (uint32_t)v23;
            v4 = (double)v20;
            v5 = 1;
            *(double_u *)a3 = v4;
            return v5;
        }
        if ((uint32_t)v1 != 0x52fdf336) {
            if (__builtin_expect(!!((uint32_t)v1 == 0x6a8c21c6), 0)) {
                v24 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v24 == 0) {
                    return 0;
                }
                v25 = *(uint8_t *)(*(uint64_u *)(((char *)(sub_145159620(((void *)(v24))))) + 144) + 340);
                v4 = (double)v25;
                v5 = 1;
                *(double_u *)a3 = v4;
                return v5;
            }
            if ((uint32_t)v1 != 0x3ec69cff) {
                return 0;
            }
            v26 = ((uint64_t)(sub_140597320(this->f0x10_64)));
            if (v26 == 0) {
                return 0;
            }
            v4 = (double)*(int32_u *)(*(uint64_u *)(((char *)(sub_145159620(((void *)(v26))))) + 144) + 328);
            v5 = 1;
            *(double_u *)a3 = v4;
            return v5;
        }
        v27 = ((uint64_t)(sub_140597320(this->f0x10_64)));
        v28 = this->f0x10_64;
        if (__builtin_expect(!!(v56 != 0), 0)) {
            v29 = (struct s_140596da0_35 *)sub_14053c1d0(((struct s_140285030_32 *)(*(uint64_u *)(((char *)(sub_145159620(sub_140597320(v28)))) + 144))));
            v30 = v29->f0xc_f32 - v29->f0x4_f32;
            v12 = v30 * 0.05f;
            v4 = (double)v12;
            v5 = 1;
            *(double_u *)a3 = v4;
            return v5;
        }
    }
    if (sub_1423123d0(v28) != 0) {
        v4 = 0.0;
        v5 = 0;
        *(double_u *)a3 = v4;
        return v5;
    }
    return 0;
}

void *sub_140597320(uint64_t a1)
{
    return (void *)(*(uint16_u *)(((char *)(sub_145159620(((void *)(a1))))) + 8) == 5 ? a1 : 0);
}

int8_t sub_140597350(uint64_t a1)
{
    struct s_140597350_33 *v1;
    uint8_t v2;

    v1 = ((struct s_1400882c0_35 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x150_8;
    }
    return v2;
}

int32_t sub_140597380(uint64_t a1)
{
    struct s_140597380_33 *v1;
    uint32_t v2;

    v1 = ((struct s_140597380_33 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x14f_8;
    }
    return v2;
}

int8_t sub_1405973b0(uint64_t a1)
{
    struct s_1405973b0_33 *v1;
    uint8_t v2;

    v1 = ((struct s_140231120_37 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x14e_8 & 8) >> 3;
    }
    return v2;
}

int8_t sub_1405973e0(uint64_t a1)
{
    struct s_1405973e0_33 *v1;
    uint8_t v2;

    v1 = ((struct s_140231120_37 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x14e_8 & 4) >> 2;
    }
    return v2;
}

void sub_140597410(uint64_t a1)
{
    struct s_140597410_33 *v1;

    v1 = ((struct s_140597410_33 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    return;
}

float sub_140597440(uint64_t a1)
{
    struct s_140597440_33 *v1;
    uint32_t v2;
    struct s_140597440_35 *v3;

    v1 = ((struct s_140597440_33 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((struct s_1400c0460_34 *)(*(ptr_u *)(v1->f0x10_64 + 56)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = as_u32(v3->f0x44_f32 * 0.05f);
        }
    }
    return as_f32(v2);
}

float sub_140597480(uint64_t a1)
{
    struct s_140597480_33 *v1;
    uint32_t v2;
    struct s_140597480_35 *v3;

    v1 = ((struct s_140597480_33 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((struct s_140093020_32 *)(*(ptr_u *)(v1->f0x10_64 + 56)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = as_u32((float)(int32_t)(uint32_t)v3->f0x48_16 * 0.05f);
        }
    }
    return as_f32(v2);
}

void class_1461a91f0::vf6(struct s_1405974c0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a4 == NULL || this->f0x20_32 == 0), 1)) {
        return;
    }
    v1 = VCALL(a4, 8)(a4, a3);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2);
    if (__builtin_expect(!!(v3 != 7), 0)) {
        if (v3 > 19) {
            if (v3 != 20) {
                if (v3 == 33 || v3 == 35) {
                    a2->f0x4_64 = *(uint64_u *)v1;
                }
            } else {
                *(uint128_u *)&a2->f0x4_32 = *(uint128_t *)v1;
            }
        } else if (v3 == 5 || v3 == 6 || v3 == 11) {
            a2->f0x4_32 = *(uint32_u *)v1;
        }
    } else {
        a2->f0x4_32 = *(uint32_u *)v1;
    }
    return;
}

__regs_t class_1461ac4d0::sub_140597560(void *a2, struct s_140008d40_0 *a3, uint64_t x1)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t v1;
    uint64_t v2, v3, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16;
    void *v4, *v11, *v17, *v18;
    uint32_t v7, v19;
    struct class_14663bde0 *v20;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1,   &v2);
    if (__builtin_expect(!!((int32_t)v2 < 558243526), 1)) {
        if ((uint32_t)v2 != 0x83b148e2) {
            if ((uint32_t)v2 != 0xa733b113) {
                if ((uint32_t)v2 != 0xfe9983d6) {
                    return __regs(  0,   v1);
                }
                v3 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v3 == 0) {
                    return __regs(  0,   v1);
                }
                if ((uint32_t)sub_1420fea40(v3) == 0) {
                    v4 = (void *)"normal";
                    v5 = 0;
                    ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
                    return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
                }
                v4 = (void *)"advanced";
                v5 = 0;
                ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
                return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
            }
            v6 = ((uint64_t)(sub_140597320(this->f0x10_64)));
            if (__builtin_expect(!!(v6 == 0), 1)) {
                return __regs(  0,   v1);
            }
            v7 = (uint32_t)sub_1420fea00(v6);
            if (v7 == 2) {
                v4 = (void *)"bottom";
                v5 = 0;
                ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
                return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
            }
            if (v7 != 1) {
                v4 = (void *)"top";
                v5 = 0;
                ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
                return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
            }
            v4 = (void *)"center";
            v5 = 0;
            ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
            return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
        }
        v8 = ((uint64_t)(sub_140597320(this->f0x10_64)));
        if (v8 == 0) {
            return __regs(  0,   v1);
        }
        sub_14458e300(v8, local_20);
        v9 = (uint64_t)local_20;
    } else {
        if ((int32_t)v2 <= 2063511295) {
            if (__builtin_expect(!!((uint32_t)v2 == 0x21461ec6), 1)) {
                v5 = ((uint64_t)(sub_140597320(this->f0x10_64)));
                if (v5 == 0) {
                    return __regs(  0,   v1);
                }
                if (sub_140eaa590(((void *)(v5))) == 0) {
                    return __regs(  0,   v1);
                }
                v4 = (void *)((*(uint64_u *)sub_14132d9f0(v5) & 0xfffffffffffffffc) + 12);
                ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
                return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
            }
            if ((uint32_t)v2 != 0x4865069b) {
                return __regs(  0,   v1);
            }
            v10 = this->f0x10_64;
            if (v10 == 0) {
                return __regs(  0,   v1);
            }
            v11 = (void *)sub_14458a2f0(((void *)(v10)));
            v12 = 0;
            ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v11,   &v1);
            return __regs(  (uint32_t)((v12 & 0xffffffffffffff00) | 1),   v1);
        }
        if ((uint32_t)v2 == 0x7afeaf00) {
            v13 = ((uint64_t)(sub_140597320(this->f0x10_64)));
            if (v13 == 0) {
                return __regs(  0,   v1);
            }
            v14 = (uint32_t)sub_141618680(v13);
            v15 = *(int32_u *)(g_14674d164 + (v14 << 2)) + (uint64_t)g_14674d164;
            switch (v14) {
            case 0:
                v4 = (void *)"left";
                v5 = 0;
                ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
                return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
            case 1:
                v4 = (void *)"right";
                v5 = 0;
                ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
                return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
            case 2:
                v4 = (void *)"center";
                v5 = 0;
                ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
                return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
            case 3:
                v4 = (void *)"justify";
                v5 = 0;
                ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, v4,   &v1);
                return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v1);
            default:
                __indirect_jump(__undef64(),   v15,   g_14674d164,   this,   a3,   0);
            }
        }
        if ((uint32_t)v2 != 0x7f3b51ab) {
            return __regs(  0,   v1);
        }
        v16 = ((uint64_t)(sub_140597320(this->f0x10_64)));
        if (v16 == 0) {
            return __regs(  0,   v1);
        }
        sub_14458d630(v16, ((struct s_140343780_0 *)(local_20)));
        v9 = (uint64_t)local_20;
    }
    ((struct s_14079e350_0 * (*)(FD_ANYARGS))sub_14079e350)(a3, (*(uint64_u *)v9 & 0xfffffffffffffffc) + 12,   &v1);
    v17 = (void *)(*(uint64_u *)v9 & 0xfffffffffffffffc);
    v18 = ((char *)(v17)) + 8;
    v19 = atomic_add32((uint64_t)v18, 0xffffffff);
    if (v19 != 1) {
        return __regs(  (uint32_t)((v9 & 0xffffffffffffff00) | 1),   v1);
    }
    v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v20->vt->vf12__purecall(v20, v17,   &v1);
    return __regs(  (uint32_t)((v9 & 0xffffffffffffff00) | 1),   v1);
}

uint64_t class_1461abfc0::vf11(struct s_14052fd40_0 *a2)
{
    return sub_14059b680(a2, this->f0x20_64, this->f0x30_8, this->f0x2c_8);
}

int32_t class_1463b69f0__vf4(uint64_t a1, struct s_1405977a0_1 *a2, struct s_1405977a0_2 *a3, struct s_1405977a0_3 *a4)
{
    struct s_1405977a0_32 *v1;
    void *v2, *v4, *v12;
    uint64_t v3, v15, v18;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    bool v13;
    int32_t v14, v25;
    struct s_1405977a0_33 *v16;
    struct s_1405977a0_34 *v17;
    uint32_t v19, v20;
    struct s_1405977a0_35 *v21;
    struct s_140cebb50_0 *v22;
    struct s_1405977a0_36 *v23;
    struct s_1405977a0_37 *v24;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    local_2c = 0xffffffff;
    v1 = (struct s_1405977a0_32 *)sub_144d9fa60(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v4 = ((char *)(v2)) + v3;
            v5 = *(uint8_t *)(((char *)(v4)) + 24);
            if (v5 != 30) {
                v6 = v5;
            } else {
                v7 = *(uint8_t *)(((char *)(v4)) + 25);
                if (v7 != 30) {
                    v6 = v7;
                } else {
                    v8 = *(uint8_t *)(((char *)(v4)) + 26);
                    if (v8 != 30) {
                        v6 = v8;
                    } else {
                        v9 = *(uint8_t *)(((char *)(v4)) + 27);
                        if (v9 != 30) {
                            v6 = v9;
                        } else {
                            v10 = *(uint8_t *)(((char *)(v4)) + 28);
                            if (v10 != 30) {
                                v6 = v10;
                            } else {
                                v11 = *(uint8_t *)(((char *)(v4)) + 29);
                                if (v11 == 30) goto L_b10;
                                v6 = v11;
                            }
                        }
                    }
                }
            }
            v12 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)v6 << 3) + 160);
            if (v12 != NULL) {
                sub_1406e9bc0(((struct s_1400716e0_0 *)(((char *)(v12)) + 168)), 0x833288fb41f2ec7c, &local_2c);
            }
        }
    }
L_b10:
    if (a3 == NULL) {
        return local_2c;
    }
    v13 = a4 == NULL;
    if (__builtin_expect(!!(!v13), 1)) {
        v14 = a4->f0x0_32;
        if (v14 > -1) {
            v15 = (uint32_t)v14;
            local_2c = local_2c + ((uint32_t)(v15 << 3) - (uint32_t)v15);
            return local_2c;
        }
    }
    v16 = (struct s_1405977a0_33 *)sub_14038fb50(a3->f0x9c_32);
    v17 = (struct s_1405977a0_34 *)sub_1408fe800(v16->f0x40_32, v16->f0x58_8);
    local_28 = (uint64_t)v17;
    if (!v13 && v17 == NULL) {
        v18 = ((uint64_t)(sub_14546d520(a3)));
        if (v18 == 0) goto L_b20;
        v19 = a4->f0x4_32;
        if (v19 == 0) goto L_b20;
        local_20 = 0;
        sub_14149f280(&local_20, &local_28, a2, a3, v18, v19, 0);
        v17 = (struct s_1405977a0_34 *)local_28;
    }
    if (v17 != NULL) {
        v20 = v17->f0xa0_32;
        if (v20 != 0) {
            v15 = v20;
            local_2c = local_2c + ((uint32_t)(v15 << 3) - (uint32_t)v15);
            return local_2c;
        }
    }
L_b20:
    v21 = (struct s_1405977a0_35 *)sub_144da10f0(a2->f0x9c_32);
    if (v21 == NULL) {
        return local_2c;
    }
    v22 = (struct s_140cebb50_0 *)sub_144f3ea40(((struct class_146628a10 *)(v21->f0x668_64)), 298);
    if (v22 != NULL) {
        v23 = (struct s_1405977a0_36 *)sub_141ca7430(v22, a3);
        if (v23 != NULL) {
            v24 = (struct s_1405977a0_37 *)v23->f0x888_64;
            if (v24 != NULL) {
                v25 = v24->f0xa4_32;
                if (v25 >= 0) {
                    v15 = (uint32_t)v25;
                    local_2c = local_2c + ((uint32_t)(v15 << 3) - (uint32_t)v15);
                }
            }
        }
    }
    return local_2c;
}

int32_t sub_140597940(struct s_140597940_0 *a1, uint32_t a2)
{
    struct s_140597940_33 *v1;
    struct s_140597940_34 *v2;
    uint8_t v3;
    struct s_140597940_36 *v4;
    uint32_t v5, v7;
    struct s_140597940_37 *v6;
    float v8, v12, v22, v29;
    uint128_t v9, v10, v13, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v30, v31, v32, v33, v34,
        v35;
    void *v11;
    uint64_t v14, v15, v23, v24, v36;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_140597940_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a1->f0x8_64 == 0) {
        return 1;
    }
    if (v1->f0x30_8 != 3) {
        return 1;
    }
    v2 = (struct s_140597940_34 *)sub_143b1dd60(a2);
    if (v2 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!(a1->f0x14_8 == 0), 1)) {
        if (v2->f0x34_32 != 0 || v2->f0x44_32 != 0) {
            return 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2->f0x14_32;
    if ((v3 & 1) != 0) {
        if (sub_144f20050(v1->f0x9c_32) == 0) {
            return 1;
        }
    }
    if ((v3 & 2) != 0) {
        v4 = (struct s_140597940_36 *)a1->f0x8_64;
        if (v4->f0x30_8 == 3) {
            v5 = v4->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v5) != 0) {
                if (sub_144f20050(v5) == 0) {
                    return 1;
                }
            }
        }
    }
    v6 = (struct s_140597940_37 *)sub_143b1ddc0(a1->f0x10_32);
    if (v6 != NULL) {
        v7 = v6->f0x4_32;
        if (v7 != 0) {
            local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_e8, &local_d8);
            v8 = v2->f0xc_f32;
            v9 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v10 = local_d8;
            v11 = (void *)v6->f0x8_64;
            if (__builtin_expect(!!(0.0f > v8), 0)) {
                v12 = v2->f0x10_f32;
                v13 = cosf(v12 * 0.017453292f);
                if (!(0.0f > v12)) {
                    v14 = (uint64_t)v7 << 5;
                    v15 = 0;
                    while ((v16 = v_fsub32x4(*(uint128_t *)(((char *)(v11)) + v15), v10), v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7), v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v20 = rsqrtps(v19), v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), !(f32_fma(as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 7, 7)), as_f32((uint32_t)v21) * as_f32((uint32_t)v9)) >= as_f32((uint32_t)v13)))) {
                        v15 = v15 + 32;
                        if (v14 == v15) {
                            return 1;
                        }
                    }
                }
            } else {
                v22 = v8 * v8;
                v23 = (uint64_t)v7 << 5;
                v24 = 0;
                for (;;) {
                    v25 = *(uint128_t *)(((char *)(v11)) + v24);
                    v26 = v_fsub32x4(v10, v25);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    if (!(v22 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) goto continue_b20;
                    v29 = v2->f0x10_f32;
                    if (0.0f > v29) break;
                    v30 = v_fsub32x4(v25, v10);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    v35 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                    if (f32_fma(as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 7, 7)), as_f32((uint32_t)v35) * as_f32((uint32_t)v9)) >= as_f32((uint32_t)as_u128(cosf(0.017453292f * v29)))) break;
                continue_b20:
                    v24 = v24 + 32;
                    if (v23 == v24) {
                        return 1;
                    }
                }
            }
        }
    }
    v36 = sub_143b1ded0(v1, a1->f0x8_64, a1->f0x10_32, ((struct s_143b1df20_3 *)(v2)), a1->f0x18_64);
    return v36;
}

uint64_t class_1461b0070::vf7(struct s_140597ca0_1 *a2)
{
    struct class_1461b0070 *self = this;
    uint32_t v1;
    struct s_140597ca0_1 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_100[16];

    v1 = self->f0x10_32;
    if (v1 != 1) {
        if (__builtin_expect(!!((v1 != 0 && v1 != 2) || a2 == NULL), 1)) {
            a2 = NULL;
            return (uint64_t)a2;
        }
    } else {
        for (;;) {
            if (a2 == NULL) {
                return (uint64_t)a2;
            }
            v2 = (struct s_140597ca0_1 *)a2->f0x20_64;
            if (v2 != NULL) {
                a2 = v2;
            } else {
                break;
            }
        }
    }
    VCALL(&self->f0x8_64, 3)(((char *)((void *)self)) + 8, local_100);
    v3 = *(uint64_u *)&local_100[8];
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return (uint64_t)a2;
    }
    v4 = 1;
    for (;;) {
        VCALL(&self->f0x8_64, 3)(((char *)((void *)self)) + 8, local_100);
        a2 = (struct s_140597ca0_1 *)sub_142301190(a2, *(uint32_u *)(*(uint64_u *)local_100 + (v4 << 2) - 4));
        v5 = v4 + 1;
        if (((a2 != NULL) & (v4 < v3)) == 0) {
            return (uint64_t)a2;
        }
        v4 = v5;
    }
}

void class_1461b6df0::vf7()
{
    uint32_t v1, v3, v4, v5, v13;
    void *v2, *v11, *v15;
    uint64_t v6, v7, v8, v9;
    uint8_t v10, v12, v14;

    v1 = this->f0x70_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x78_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 656;
    v7 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        v10 = 0;
        for (;;) {
            v11 = ((char *)(v2)) + v9;
            v12 = (uint8_t)sub_140597ea0(*(uint32_u *)(((char *)(v11)) + 16), ((struct s_140597ea0_1 *)(*(uint64_u *)(((char *)(v11)) + 24))));
            if (v12 != 0) break;
            if (v4 == v3) {
                v13 = v3;
                goto continue_b16;
            }
            v13 = v4 + 1;
            for (;;) {
                if (v13 >= v3) {
                    if (__builtin_expect(!!(v13 == v3), 1)) {
                        v13 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b16:
            v14 = v10 | v12;
            v9 = (uint64_t)(v13 >> 4) * 656 + (v13 & 0xf) * 40 + 16;
            if (v9 == v8) {
                if ((v14 & 1) == 0) goto L_b19;
                break;
            }
            v4 = v13;
            v10 = v14;
        }
        return;
    }
L_b19:
    sub_144ec8b40();
    v15 = (void *)sub_141601b80();
    sub_14059b720(v15, this->f0x68_32);
    sub_1411cf300(this); return;
}

int32_t sub_140597ea0(uint32_t a1, struct s_140597ea0_1 *a2)
{
    if ((uint8_t)sub_140597ee0(a1, a2) == 0) {
        return 0;
    }
    return sub_140597ef0(a2->f0x778_32, ((void *)(a2->f0x780_64)), a1);
}

int8_t sub_140597ee0(uint32_t a1, void *a2)
{
    return (a2 != NULL) & (a1 != -1);
}

int8_t sub_140597ef0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v17;
    uint128_t v5, v9;
    void *v8, *v11;
    struct s_140597ef0_32 *v15;
    uint64_t v16;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a3) goto continue_140597fb0;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = ((struct s_140597ef0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 24)));
                v16 = sub_140591000(v15->f0x200_32, v15->f0x244_8);
                return (uint8_t)v16 ^ 1;
            continue_140597fb0:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_140597fd0(struct class_14619f340 *a1)
{
    struct s_140598250_0 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;
    struct s_140598160_0 *v5;
    struct s_1414e7580_0 *v6;
    uint8_t local_338[48];
    uint64_t local_308;
    uint32_t local_2fc;
    uint8_t local_2f8[212];
    uint8_t local_218[212];
    uint8_t local_140[296];

    v1 = (struct s_140598250_0 *)a1->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x90_64 == 0) {
        return;
    }
    *(v256_u *)&local_2f8[180] = v256(0, 0, 0, 0);
    local_308 = 0;
    *(v256_u *)&local_2f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
    sub_140598250(v1, ((struct class_1461ab280 *)(local_140)), a1, ((struct s_1403873b0_32 *)(local_2f8)), ((uint64_t)(&local_308)));
    v2 = a1->f0x134_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)&local_2f8[208];
        *(uint32_u *)&local_2f8[208] = v3 + 1;
        *(uint32_u *)(local_338 + ((int64_t)v3 << 2) + 80) = v2;
        v4 = *(int32_u *)&local_2f8[208];
        *(ptr_u *)local_2f8 = &local_2f8[16];
        *(uint64_u *)&local_2f8[8] = v4;
    }
    *(v256_u *)&local_218[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    local_2fc = 0;
    sub_14059a7d0(a1, &local_2fc, ((struct s_1403873b0_32 *)(local_218)));
    if (__builtin_expect(!!(local_2fc != 1), 0)) {
        *(uint32_u *)&local_218[208] = 0;
        *(ptr_u *)local_218 = &local_218[16];
        *(uint64_u *)&local_218[8] = 0;
    }
    v5 = (struct s_140598160_0 *)local_308;
    sub_140598550(v5, local_140, ((uint64_t)(local_2f8)));
    v6 = (struct s_1414e7580_0 *)sub_140787a40();
    sub_140598170(((struct s_140598170_0 *)(a1->f0x90_64)), v6, ((struct s_14037d3c0_0 *)(local_2f8)), ((uint64_t)(local_218)));
    sub_140598160(v5);
    return;
}

void sub_140598160(struct s_140598160_0 *a1)
{
    a1->f0x44_32 = a1->f0x44_32 - 1;
    return;
}

void sub_140598170(struct s_140598170_0 *a1, struct s_1414e7580_0 *a2, struct s_141287e20_2 *a3, uint64_t a4)
{
    uint32_t v1, v8, v10;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v12;
    struct s_14059b7c0_1 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x20_64 = 0;
        return;
    }
    v2 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = ((uint32_t)(v7 >> 32) | (uint32_t)v7) + 1;
    if (v8 <= a1->f0x10_32) {
        v9 = v1;
    } else {
        sub_1405983e0(((struct s_1405983e0_0 *)(((char *)((void *)a1)) + 16)), v8);
        v10 = a1->f0x4_32;
        if (v10 == 0) {
            a1->f0x20_64 = 0;
            return;
        }
        v9 = v10;
    }
    v11 = (struct s_14059b7c0_1 *)a1->f0x8_64;
    v12 = v9 * 80 + (uint64_t)v11;
    do {
        sub_14059b7c0(a1, v11, a2, a3, a4);
        v11 = ((struct s_14059b7c0_1 *)(((char *)((void *)v11)) + 80));
    } while ((uint64_t)v11 != v12);
    a1->f0x20_64 = 0;
    return;
}

void sub_140598250(struct s_140598250_0 *a1, struct class_1461ab280 *a2, struct class_14619f340 *a3, struct s_140598250_3 *a4, uint64_t a5)
{
    void *v1, *v7, *v8;
    struct s_144f21d00_0 *v2;
    struct s_140598250_32 *v3, *v4;
    uint64_t v5, v6, v9, v11;
    int32_t v10;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = (uint64_t)a2;
    v2 = (struct s_144f21d00_0 *)sub_1409f8040(((struct s_1409f8040_0 *)(a1)), a4);
    v3 = ((struct s_140598250_32 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_146974ad8 + 32)));
    v4 = *(uint8_t *)(v3->f0x8_64 + 28) == 13 ? v3 : NULL;
    v5 = v4->f0x10_64;
    v6 = VCALL(a1, 2)(a1, v4);
    v7 = ((char *)((void *)a1)) + 360;
    *(uint64_u *)v1 = *(uint64_u *)(sub_14076bf70(v2) + 2936);
    v8 = (void *)a1->f0x170_64;
    v9 = sub_1405912d0(a1->f0x16c_32, v8, a3);
    v10 = a4->f0xd0_32;
    a4->f0xd0_32 = v10 + 1;
    *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v10 << 2) + 16) = 0xc5a04dc4;
    v11 = (int32_t)a4->f0xd0_32;
    a4->f0x0_64 = (uint64_t)a4 + 16;
    a4->f0x8_64 = v11;
    ((struct class_1461ab280 *)(a2))->ctor(((void *)(v6)), a1, v3, ((uint64_t)(v7)), *(uint64_u *)v1 + 24, ((uint64_t)(a4)), v5, ((uint64_t)(((char *)(v8)) + ((int64_t)(int32_t)v9 << 3))));
    return;
}

struct class_14659e650 *class_1463100a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146974988));
}

struct class_1461ab280 *class_1461ab280::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2;
    struct s_1422e9b50_2 *v3;
    uint128_t local_30;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1422e9b50_2 *)a7;
    local_30 = ((uint128_t)a9 << 64) | a8;
    sub_1422f5bd0(((struct class_1461ab1b0 *)(this)), v2, v3, ((uint64_t)(a2)), ((uint64_t)(a3)), __unset(stack_30), __unset(stack_38));
    this->vt = ((struct class_1461ab280_vtbl *)((void *)&g_1461ab280));
    this->f0x118_64 = (uint64_t)a4;
    this->f0x120_64 = v1;
    return this;
}

void sub_1405983e0(struct s_1405983e0_0 *a1, uint32_t a2)
{
    struct s_1405983e0_32 *v1, *v5, *v8, *v9;
    uint32_t v2, v3, v6, v10, v11;
    uint64_t v4, v12;
    void *v7, *v13;
    uint64_t local_58;

    v1 = (struct s_1405983e0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    sub_144fc9930(&local_58, 0);
    v5 = (struct s_1405983e0_32 *)sub_144d9c140(8, v4);
    sub_144fd9d80(local_58);
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = v3;
    v6 = v3;
    do {
        *(uint128_u *)v5 = 0;
        v5 = ((struct s_1401d6e00_0 *)(((char *)((void *)v5)) + 24));
        v6 = v6 - 1;
    } while (v6 != 0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v7 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
        v8 = v1;
        for (;;) {
            if (v8->f0x0_32 != 0 || v8->f0x4_32 != 0 || v8->f0x8_32 != 0 || v8->f0xc_32 != 0) {
                v9 = (struct s_1405983e0_32 *)a1->f0x8_64;
                sub_140e1e360(((struct s_140e1e360_0 *)(v8)), 4, ((struct s_140007b80_0 *)(&local_58)));
                v10 = a1->f0x0_32 - 1;
                v11 = local_58;
                for (;;) {
                    v12 = (uint64_t)(v11 & v10) * 24;
                    v13 = ((char *)((void *)v9)) + v12;
                    if (*(uint32_u *)v13 == 0 && *(uint32_u *)(((char *)(v13)) + 4) == 0 && *(uint32_u *)(((char *)(v13)) + 8) == 0 && *(uint32_u *)(((char *)(v13)) + 12) == 0) break;
                    v11 = ((v12 + 24) >> 3) * 0xaaaaaaaaaaaaaaab;
                }
                *(uint128_u *)v13 = *(uint128_u *)v8;
                *(uint64_u *)(((char *)(v13)) + 16) = v8->f0x10_64;
                *(uint128_u *)v8 = 0;
            }
            v8 = ((struct s_1401d6e00_0 *)(((char *)((void *)v8)) + 24));
            if (v8 == v7) break;
        }
    }
    sub_144fc9930(&local_58, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_58);
    return;
}

void sub_140598550(struct s_140598550_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v9, v10, v11;
    void *v4, *v5, *v7, *v8;
    int32_t v6;
    uint8_t local_f8[212];

    *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        VCALL(a2, 16)(a2, local_f8);
        a3 = (uint64_t)local_f8;
    }
    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == a1->f0x40_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_1422e9f80(((struct s_1422e9f80_0 *)(((char *)((void *)a1)) + 64)), v2);
        v3 = a1->f0x44_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v3 + 1;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 224;
    *(v256_u *)(((char *)(v5)) + 180) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v5)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v5)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v5)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v5)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v5)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    if ((uint64_t)v5 == a3) {
        *(ptr_u *)(((char *)(v5)) + 216) = a2;
        return;
    }
    v6 = *(uint32_u *)(a3 + 208);
    v7 = ((char *)(v5)) + 16;
    v8 = ((char *)(v5)) + 208;
    *(uint32_u *)v8 = v6;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v9 = 0;
    } else {
        v10 = (int64_t)v6 << 2;
        v11 = 0;
        do {
            *(uint32_u *)(((char *)(v7)) + v11) = *(uint32_u *)(a3 + v11 + 16);
            v11 = v11 + 4;
        } while (v10 != v11);
        v9 = *(int32_u *)v8;
    }
    *(ptr_u *)v5 = v7;
    *(uint64_u *)(((char *)(v5)) + 8) = v9;
    *(ptr_u *)(((char *)(v5)) + 216) = a2;
    return;
}

uint64_t sub_1405986d0(struct s_1405986d0_0 *a1, struct s_140598750_0 *a2)
{
    uint64_t v1;

    v1 = sub_14530d6f0(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_140598720(a2, sub_14059ad80(((struct s_140040120_33 *)(a1->f0x88_64)), ((struct s_140007210_32 *)(a1->f0x140_64))));
}

uint64_t sub_140598720(struct s_140598750_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_14530d6f0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_140598750(a1, a2);
}

uint64_t sub_140598750(struct s_140598750_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_30[24];

    v1 = sub_14530d6f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        ((struct class_1461ad610 *)((struct class_1461ad610 *)local_30))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461ad610 *class_1461ad610::ctor(uint32_t a2, uint64_t a3)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ad610_vtbl *)((void *)&g_1461ad610));
    this->f0x10_64 = a3;
    return this;
}

void class_14619d220::sub_1405987d0(struct s_14052fd40_0 *a2)
{
    uint64_t v1, v4, v26, v31, v41, v42, v43, v44, v45, v46, v48, v49;
    float v2, v3, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v33;
    uint128_t v5, v6, v7, v10, v32, v38, v39;
    struct class_14663bde0 *v11;
    struct class_14663ef50 *v25;
    void *v27;
    int32_t v29, v30, v34, v37;
    uint32_t v35, v36;
    struct s_1405987d0_32 *v40;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v50;
    struct class_14663bde0 *v51;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;

    sub_140598d20(a2);
    this->sub_140598d30(this->f0x160_32);
    v1 = ((uint64_t)(((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30()));
    v2 = this->f0x158_f32;
    v3 = this->f0x15c_f32;
    v4 = *(uint64_u *)v1;
    v5 = (uint128_t)as_u32(v3 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = v_shuffle32x4((uint128_t)as_u32(v2 - v3), insert128(v5, as_u32(as_f32((uint32_t)v5) + -1.0f), 0, 32), 0, 4, 2, 3);
    v7 = v_fcmp_ole32x4(v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6), u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (__builtin_expect(!!((v_shuffle32x4(v7, v7, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
        local_d0 = 0;
        local_c8 = v_select32x4(v_shuffle32x4(v7, v7, 1, 1, 3, 3), (uint128_t)v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_141a32a70(a2, &local_d0, &local_c8, 0xffffffff, 0x42c80000, 0, 0xffffffff, 0x42c80000);
    } else {
        v8 = this->f0x164_f32;
        v9 = as_f32((uint32_t)v4) * 0.5f;
        v10 = insert128((uint128_t)v4, as_u32(v9), 0, 32);
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_d8 = 0;
        local_dc = 0;
        v12 = v8 + v2;
        v13 = v8 + v3;
        v14 = v12 - f32_round_trunc(v12);
        v15 = v13 - f32_round_trunc(v13);
        v16 = v14 - f32_round_trunc(v14) + 1.0f;
        v17 = f32_round_trunc(v16);
        v18 = v16 - v17;
        v19 = v18 * 8.0f;
        v20 = v15 - f32_round_trunc(v15) + 1.0f;
        v21 = v20 - f32_round_trunc(v20);
        v22 = v21 - v18;
        v23 = v22 - f32_round_trunc(v22) + 1.0f;
        v24 = f32_round_ceil(8.0f * (v23 - f32_round_trunc(v23)));
        v25 = (struct class_14663ef50 *)v11->vt->vf10__purecall(v11, 128, 0, v17);
        if (__builtin_expect(!!(v25 == NULL), 0)) {
            v26 = *(uint64_u *)32 + 1;
        } else {
            v27 = ((char *)((void *)v25)) + 104;
            v25->f0x8_32 = 1;
            v25->f0x10_32 = 0;
            *(v256_u *)&v25->f0x18_64 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v25)) + 40) = v256(0, 0, 0, 0);
            v25->f0x48_64 = (uint64_t)v27;
            v25->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v25)) + 80) = 0;
            v25->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
            *(uint128_u *)v27 = 0;
            v25->f0x78_64 = 0;
            v26 = 1;
        }
        v28 = 8.0f * v21;
        v29 = f32_to_i32_trunc(v19);
        v30 = f32_to_i32_trunc(v24);
        sub_14025ea80(((struct s_1401ca7b0_38 *)(((char *)((void *)v25)) + 24)), ((uint64_t)(((char *)((void *)v25)) + 24)), v26);
        v31 = v25->f0x18_64 + (v25->f0x20_64 << 4);
        *(uint32_u *)(v31 - 16) = 0xffffffff;
        *(uint64_u *)(v31 - 8) = 0;
        sub_14059a140(v25, 1, 0);
        v32 = sub_145389d90(v10);
        sub_14059adf0(v25, v32, v32);
        v33 = as_f32((uint32_t)as_u128(fmodf(v18, 0.125f)));
        if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33))), 0)) {
            sub_140598dd0(&local_d8, &local_dc, v18, (uint32_t)v29, v9, v9, v9);
            sub_140598eb0(v25, local_d8, local_dc);
        }
        v34 = f32_to_i32_trunc(v28);
        if (__builtin_expect(!!(v30 >= 0), 1)) {
            v35 = v29;
            v36 = v30 + 1;
            do {
                v37 = f64_to_i32_trunc(as_f64((uint64_t)sub_140598d10(v35, 8)));
                v38 = sub_145389d90(f32_fma(*(float_u *)(g_14619d460 + ((int64_t)(v37 << 1) << 2)), v9, v9));
                v39 = sub_145389d90(f32_fma(*(float_u *)(g_14619d460 + ((int64_t)(int32_t)(((uint64_t)(uint32_t)v37 << 1) + 1) << 2)), v9, v9));
                sub_140598eb0(v25, v38, v39);
                v35 = v35 + 1;
                v36 = v36 - 1;
            } while (v36 != 0);
        }
        local_d8 = 0;
        local_dc = 0;
        sub_140598dd0(&local_d8, &local_dc, v21, (uint32_t)v34, v9, v9, v9);
        sub_140598eb0(v25, local_d8, local_dc);
        sub_140598eb0(v25, v32, v32);
        sub_140092750(&local_c0, v25->f0x48_64);
        v40 = (struct s_1405987d0_32 *)local_c0;
        v41 = v40->f0x8_64;
        v42 = v40->f0x10_64;
        v43 = v41 + 1;
        if (__builtin_expect(!!(v41 == -1), 0)) {
            if (v42 >> 1 > v43) {
                sub_145ea8ae0(v40, v43);
            }
        } else if (v42 < v43) {
            v44 = (v43 >> 2) + v43;
            if (v42 != v44) {
                if (__builtin_expect(!!(v44 == 0), 0)) {
                    v45 = v40->f0x0_64;
                    if (v45 == 0) {
                        v46 = 0;
                        goto L_b16;
                    }
                    v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v47->vt->vf12__purecall(v47, v45);
                    v48 = 0;
                    v46 = 0;
                } else {
                    v46 = (v44 + 3) & 0xfffffffffffffffc;
                    v49 = v40->f0x0_64;
                    if (v49 == 0) {
                        v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_d4 = 2;
                        v48 = v50->vt->vf10__purecall(v50, v46, &local_d4);
                    } else {
                        v51 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v48 = v51->vt->vf11__purecall(v51, v49, v46);
                    }
                }
                v40->f0x0_64 = v48;
            L_b16:
                v40->f0x10_64 = v46;
            }
        }
        v40->f0x8_64 = v43;
        *(uint8_t *)(v40->f0x0_64 + v43 - 1) = 6;
        v25->f0x10_32 = 5;
        sub_140598d50(a2, v25);
    }
    return;
}

double sub_140598d10(int32_t a1, int32_t a2)
{
    return fmod((double)a1, (double)a2);
}

uint64_t sub_140598d20(struct s_140598d50_0 *a1)
{
    return sub_140598d50(a1, 0);
}

float class_14619d220::sub_140598d30(float a2)
{
    float v1;

    v1 = a2 * 0.0027777778f;
    this->f0x164_f32 = v1;
    return v1;
}

uint64_t sub_140598d50(struct s_140598d50_0 *a1, struct class_14663ef50 *a2)
{
    uint64_t v1;
    uint8_t local_30[24];

    v1 = sub_14530d6f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        ((struct class_1461ad710 *)((struct class_1461ad710 *)local_30))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461ad710 *class_1461ad710::ctor(uint32_t a2, struct class_14663ef50 *a3)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ad710_vtbl *)((void *)&g_1461ad710));
    this->f0x10_64 = (uint64_t)a3;
    return this;
}

void sub_140598dd0(void *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3;
    uint128_t v4, v5;
    uint64_t v6;

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = fmodf(a3, 0.125f);
    if (((uint8_t)a4 & 1) != 0) {
        v4 = insert128(0x3e000000, as_u32(0.125f - as_f32((uint32_t)v4)), 0, 32);
    }
    v5 = tanf(as_f32((uint32_t)v4) * 6.2831855f);
    v6 = (uint64_t)a4 << 2;
    *(uint32_u *)a1 = (uint32_t)sub_145389d90(f32_fma(v3, f32_fma(as_f32((uint32_t)v5), *(float_u *)(g_14619d4a0 + ((int64_t)(int32_t)(v6 + 1) << 2)), *(float_u *)(g_14619d4a0 + ((int64_t)(int32_t)(a4 << 2) << 2))), v2));
    *(uint32_u *)a2 = (uint32_t)sub_145389d90(f32_fma(v3, f32_fma(as_f32((uint32_t)v5), *(float_u *)(g_14619d4a0 + ((int64_t)(int32_t)(v6 + 3) << 2)), *(float_u *)(g_14619d4a0 + ((int64_t)(int32_t)(v6 + 2) << 2))), v1));
    return;
}

void sub_140598eb0(struct s_140598eb0_0 *a1, float a2, float a3)
{
    struct s_140598eb0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22, v26, v27, v28, v29,
        v30, v31, v33, v34, v38, v39, v40, v41, v42, v43, v45, v46, v50, v51, v52, v53, v54, v55, v57,
        v58, v62, v63, v64, v65, v66, v67, v69, v70, v74, v75, v76, v77, v78, v79, v81, v82, v86, v87,
        v88, v89, v90, v91, v93, v94, v98, v99, v100, v101, v102, v103, v105, v106;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct s_140598eb0_33 *v13;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    struct s_140598eb0_34 *v25;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v36;
    struct s_140598eb0_35 *v37;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v48;
    struct s_140598eb0_36 *v49;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v59;
    struct class_14663bde0 *v60;
    struct s_140598eb0_37 *v61;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v71;
    struct class_14663bde0 *v72;
    struct s_140598eb0_38 *v73;
    struct class_14663bde0 *v80;
    struct class_14663bde0 *v83;
    struct class_14663bde0 *v84;
    struct s_140598eb0_39 *v85;
    struct class_14663bde0 *v92;
    struct class_14663bde0 *v95;
    struct class_14663bde0 *v96;
    struct s_140598eb0_40 *v97;
    struct class_14663bde0 *v104;
    struct class_14663bde0 *v107;
    struct class_14663bde0 *v108;
    uint32_t local_54;
    uint64_t local_50;

    sub_140092750(&local_50, a1->f0x48_64);
    v1 = (struct s_140598eb0_32 *)local_50;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (v2 == -1) {
        if (v3 >> 1 > v4) {
            sub_145ea8ae0(v1, v4);
        }
    } else if (v3 < v4) {
        v5 = (v4 >> 2) + v4;
        if (v3 != v5) {
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = v1->f0x0_64;
                if (v6 == 0) {
                    v7 = 0;
                    goto L_b24;
                }
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v6);
                v9 = 0;
                v7 = 0;
            } else {
                v10 = v1->f0x0_64;
                v7 = (v5 + 3) & 0xfffffffffffffffc;
                if (v10 == 0) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v9 = v11->vt->vf10__purecall(v11, v7, &local_54);
                } else {
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v12->vt->vf11__purecall(v12, v10, v7);
                }
            }
            v1->f0x0_64 = v9;
        L_b24:
            v1->f0x10_64 = v7;
        }
    }
    v1->f0x8_64 = v4;
    *(uint8_t *)(v1->f0x0_64 + v4 - 1) = 3;
    v13 = (struct s_140598eb0_33 *)local_50;
    v14 = v13->f0x8_64;
    v15 = v13->f0x10_64;
    v16 = v14 + 1;
    if (v14 == -1) {
        if (v15 >> 1 > v16) {
            sub_145ea8ae0(v13, v16);
        }
    } else if (v15 < v16) {
        v17 = (v16 >> 2) + v16;
        if (v15 != v17) {
            if (__builtin_expect(!!(v17 == 0), 0)) {
                v18 = v13->f0x0_64;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    v19 = 0;
                    goto L_b30;
                }
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20->vt->vf12__purecall(v20, v18);
                v21 = 0;
                v19 = 0;
            } else {
                v22 = v13->f0x0_64;
                v19 = (v17 + 3) & 0xfffffffffffffffc;
                if (v22 == 0) {
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v21 = v23->vt->vf10__purecall(v23, v19, &local_54);
                } else {
                    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v21 = v24->vt->vf11__purecall(v24, v22, v19);
                }
            }
            v13->f0x0_64 = v21;
        L_b30:
            v13->f0x10_64 = v19;
        }
    }
    v13->f0x8_64 = v16;
    *(uint8_t *)(v13->f0x0_64 + v16 - 1) = (uint8_t)as_u32(a2);
    v25 = (struct s_140598eb0_34 *)local_50;
    v26 = v25->f0x8_64;
    v27 = v25->f0x10_64;
    v28 = v26 + 1;
    if (__builtin_expect(!!(v26 == -1), 0)) {
        if (v27 >> 1 > v28) {
            sub_145ea8ae0(v25, v28);
        }
    } else if (v27 < v28) {
        v29 = (v28 >> 2) + v28;
        if (v27 != v29) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                v30 = v25->f0x0_64;
                if (v30 == 0) {
                    v31 = 0;
                    goto L_b36;
                }
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v32->vt->vf12__purecall(v32, v30);
                v33 = 0;
                v31 = 0;
            } else {
                v34 = v25->f0x0_64;
                v31 = (v29 + 3) & 0xfffffffffffffffc;
                if (v34 == 0) {
                    v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v33 = v35->vt->vf10__purecall(v35, v31, &local_54);
                } else {
                    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v33 = v36->vt->vf11__purecall(v36, v34, v31);
                }
            }
            v25->f0x0_64 = v33;
        L_b36:
            v25->f0x10_64 = v31;
        }
    }
    v25->f0x8_64 = v28;
    *(uint8_t *)(v25->f0x0_64 + v28 - 1) = (uint8_t)(as_u32(a2) >> 8);
    v37 = (struct s_140598eb0_35 *)local_50;
    v38 = v37->f0x8_64;
    v39 = v37->f0x10_64;
    v40 = v38 + 1;
    if (__builtin_expect(!!(v38 == -1), 0)) {
        if (v39 >> 1 > v40) {
            sub_145ea8ae0(v37, v40);
        }
    } else if (v39 < v40) {
        v41 = (v40 >> 2) + v40;
        if (v39 != v41) {
            if (__builtin_expect(!!(v41 == 0), 0)) {
                v42 = v37->f0x0_64;
                if (__builtin_expect(!!(v42 == 0), 0)) {
                    v43 = 0;
                    goto L_b42;
                }
                v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v44->vt->vf12__purecall(v44, v42);
                v45 = 0;
                v43 = 0;
            } else {
                v46 = v37->f0x0_64;
                v43 = (v41 + 3) & 0xfffffffffffffffc;
                if (v46 == 0) {
                    v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v45 = v47->vt->vf10__purecall(v47, v43, &local_54);
                } else {
                    v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v45 = v48->vt->vf11__purecall(v48, v46, v43);
                }
            }
            v37->f0x0_64 = v45;
        L_b42:
            v37->f0x10_64 = v43;
        }
    }
    v37->f0x8_64 = v40;
    *(uint8_t *)(v37->f0x0_64 + v40 - 1) = (uint8_t)(as_u32(a2) >> 16);
    v49 = (struct s_140598eb0_36 *)local_50;
    v50 = v49->f0x8_64;
    v51 = v49->f0x10_64;
    v52 = v50 + 1;
    if (__builtin_expect(!!(v50 == -1), 0)) {
        if (v51 >> 1 > v52) {
            sub_145ea8ae0(v49, v52);
        }
    } else if (v51 < v52) {
        v53 = (v52 >> 2) + v52;
        if (v51 != v53) {
            if (__builtin_expect(!!(v53 == 0), 0)) {
                v54 = v49->f0x0_64;
                if (v54 == 0) {
                    v55 = 0;
                    goto L_b48;
                }
                v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v56->vt->vf12__purecall(v56, v54);
                v57 = 0;
                v55 = 0;
            } else {
                v58 = v49->f0x0_64;
                v55 = (v53 + 3) & 0xfffffffffffffffc;
                if (v58 == 0) {
                    v59 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v57 = v59->vt->vf10__purecall(v59, v55, &local_54);
                } else {
                    v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v57 = v60->vt->vf11__purecall(v60, v58, v55);
                }
            }
            v49->f0x0_64 = v57;
        L_b48:
            v49->f0x10_64 = v55;
        }
    }
    v49->f0x8_64 = v52;
    *(uint8_t *)(v49->f0x0_64 + v52 - 1) = (uint8_t)(as_u32(a2) >> 24);
    v61 = (struct s_140598eb0_37 *)local_50;
    v62 = v61->f0x8_64;
    v63 = v61->f0x10_64;
    v64 = v62 + 1;
    if (v62 == -1) {
        if (v63 >> 1 > v64) {
            sub_145ea8ae0(v61, v64);
        }
    } else if (v63 < v64) {
        v65 = (v64 >> 2) + v64;
        if (__builtin_expect(!!(v63 != v65), 0)) {
            if (v65 == 0) {
                v66 = v61->f0x0_64;
                if (v66 == 0) {
                    v67 = 0;
                    goto L_b54;
                }
                v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v68->vt->vf12__purecall(v68, v66);
                v69 = 0;
                v67 = 0;
            } else {
                v70 = v61->f0x0_64;
                v67 = (v65 + 3) & 0xfffffffffffffffc;
                if (v70 == 0) {
                    v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v69 = v71->vt->vf10__purecall(v71, v67, &local_54);
                } else {
                    v72 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v69 = v72->vt->vf11__purecall(v72, v70, v67);
                }
            }
            v61->f0x0_64 = v69;
        L_b54:
            v61->f0x10_64 = v67;
        }
    }
    v61->f0x8_64 = v64;
    *(uint8_t *)(v61->f0x0_64 + v64 - 1) = (uint8_t)as_u32(a3);
    v73 = (struct s_140598eb0_38 *)local_50;
    v74 = v73->f0x8_64;
    v75 = v73->f0x10_64;
    v76 = v74 + 1;
    if (__builtin_expect(!!(v74 == -1), 0)) {
        if (v75 >> 1 > v76) {
            sub_145ea8ae0(v73, v76);
        }
    } else if (v75 < v76) {
        v77 = (v76 >> 2) + v76;
        if (__builtin_expect(!!(v75 != v77), 0)) {
            if (v77 == 0) {
                v78 = v73->f0x0_64;
                if (v78 == 0) {
                    v79 = 0;
                    goto L_b60;
                }
                v80 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v80->vt->vf12__purecall(v80, v78);
                v81 = 0;
                v79 = 0;
            } else {
                v82 = v73->f0x0_64;
                v79 = (v77 + 3) & 0xfffffffffffffffc;
                if (__builtin_expect(!!(v82 == 0), 0)) {
                    v83 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v81 = v83->vt->vf10__purecall(v83, v79, &local_54);
                } else {
                    v84 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v81 = v84->vt->vf11__purecall(v84, v82, v79);
                }
            }
            v73->f0x0_64 = v81;
        L_b60:
            v73->f0x10_64 = v79;
        }
    }
    v73->f0x8_64 = v76;
    *(uint8_t *)(v73->f0x0_64 + v76 - 1) = (uint8_t)(as_u32(a3) >> 8);
    v85 = (struct s_140598eb0_39 *)local_50;
    v86 = v85->f0x8_64;
    v87 = v85->f0x10_64;
    v88 = v86 + 1;
    if (__builtin_expect(!!(v86 == -1), 0)) {
        if (v87 >> 1 > v88) {
            sub_145ea8ae0(v85, v88);
        }
    } else if (v87 < v88) {
        v89 = (v88 >> 2) + v88;
        if (v87 != v89) {
            if (__builtin_expect(!!(v89 == 0), 0)) {
                v90 = v85->f0x0_64;
                if (__builtin_expect(!!(v90 == 0), 0)) {
                    v91 = 0;
                    goto L_b66;
                }
                v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v92->vt->vf12__purecall(v92, v90);
                v93 = 0;
                v91 = 0;
            } else {
                v94 = v85->f0x0_64;
                v91 = (v89 + 3) & 0xfffffffffffffffc;
                if (__builtin_expect(!!(v94 == 0), 0)) {
                    v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v93 = v95->vt->vf10__purecall(v95, v91, &local_54);
                } else {
                    v96 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v93 = v96->vt->vf11__purecall(v96, v94, v91);
                }
            }
            v85->f0x0_64 = v93;
        L_b66:
            v85->f0x10_64 = v91;
        }
    }
    v85->f0x8_64 = v88;
    *(uint8_t *)(v85->f0x0_64 + v88 - 1) = (uint8_t)(as_u32(a3) >> 16);
    v97 = (struct s_140598eb0_40 *)local_50;
    v98 = v97->f0x8_64;
    v99 = v97->f0x10_64;
    v100 = v98 + 1;
    if (__builtin_expect(!!(v98 == -1), 0)) {
        if (v99 >> 1 > v100) {
            sub_145ea8ae0(v97, v100);
        }
    } else if (v99 < v100) {
        v101 = (v100 >> 2) + v100;
        if (v99 != v101) {
            if (v101 == 0) {
                v102 = v97->f0x0_64;
                if (v102 == 0) {
                    v103 = 0;
                    goto L_b72;
                }
                v104 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v104->vt->vf12__purecall(v104, v102);
                v105 = 0;
                v103 = 0;
            } else {
                v106 = v97->f0x0_64;
                v103 = (v101 + 3) & 0xfffffffffffffffc;
                if (v106 == 0) {
                    v107 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v105 = v107->vt->vf10__purecall(v107, v103, &local_54);
                } else {
                    v108 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v105 = v108->vt->vf11__purecall(v108, v106, v103);
                }
            }
            v97->f0x0_64 = v105;
        L_b72:
            v97->f0x10_64 = v103;
        }
    }
    v97->f0x8_64 = v100;
    *(uint8_t *)(v97->f0x0_64 + v100 - 1) = (uint8_t)(as_u32(a3) >> 24);
    a1->f0x10_32 = 4;
    a1->f0x5c_32 = as_u32(a2);
    a1->f0x60_32 = as_u32(a3);
    return;
}

uint64_t class_14663bde0__vf11(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_140599720_32 *v1;
    void *v2, *v14;
    struct s_140599720_34 *v3, *v6, *v7, *v9;
    uint64_t v4, v5, v8, v10, v12, v15;
    bool v11;
    struct s_140004b40_0 *v13;
    struct s_140599720_33 *v16;

    v1 = (struct s_140599720_32 *)sub_14515add0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(((struct s_140004b40_0 *)(v2)));
        v3 = ((struct s_140599720_34 *)(*(ptr_u *)&g_149e30730));
        if (v3 != NULL) {
            v4 = 0xffffffffffffffff;
            v5 = a2;
            v6 = NULL;
            v7 = NULL;
            do {
                v8 = (uint64_t)v3 - a2;
                if (((v8 < v4) & ((uint64_t)v3 >= a2)) != 1) goto continue_b8;
                if ((uint64_t)v3 == a2) goto L_b14;
                v4 = v8;
                v7 = v3;
            continue_b8:
                v9 = (struct s_140599720_34 *)v3->f0x10_64;
                v3 = ((struct s_140599720_34 *)(*(ptr_u *)(((char *)((void *)v3)) + (v5 >> 63 << 3) + 8)));
                v6 = (struct s_140599720_34 *)(v9 != NULL ? (v9 == v3 ? (uint64_t)v6 : (uint64_t)v9) : (uint64_t)v6);
                v5 = v5 << 1;
            } while (v3 != NULL);
            while (v6 != NULL) {
                v10 = (uint64_t)v6 - a2;
                v11 = (((uint64_t)v6 >= a2) & (v10 < v4)) != 0;
                v7 = v11 ? v6 : v7;
                v4 = v11 ? v10 : v4;
                v6 = ((struct s_140599720_34 *)(*(ptr_u *)(((char *)((void *)v6)) + ((uint64_t)(v6->f0x8_64 == 0) << 3) + 8)));
            }
            v3 = v7;
        }
    L_b14:
        v12 = v3->f0x18_64 & 0xfffffffffffffffc;
        sub_14515ada0(((struct s_140004b40_0 *)(v2)));
        if (__builtin_expect(!!(*(uint8_t *)(v12 + 160) == 1), 0)) {
            v13 = (struct s_140004b40_0 *)(v12 + 128);
            sub_14515adb0(v13);
            v14 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
            sub_14515adb0(((struct s_140004b40_0 *)(v14)));
            v15 = sub_140599f30(((struct s_14059a450_0 *)(*(uint64_u *)(v12 + 168))), v3, a2, a3);
            sub_14515ada0(((struct s_140004b40_0 *)(v14)));
        } else {
            v13 = (struct s_140004b40_0 *)(*(uint64_u *)&g_149e306e8 + 8);
            sub_14515adb0(v13);
            v15 = sub_140599f30(((struct s_14059a450_0 *)(*(uint64_u *)(v12 + 168))), v3, a2, a3);
        }
    } else {
        v16 = (struct s_140599720_33 *)v1->f0x10_64;
        if (v16->f0xa0_8 != 1) {
            return sub_140599900(((struct s_140599900_0 *)(v16)), ((struct s_140284e50_1 *)(v1)), ((struct s_140704a70_34 *)(a2)), a3);
        }
        v13 = ((struct s_140004b40_0 *)(((char *)((void *)v16)) + 128));
        sub_14515adb0(v13);
        v15 = sub_140599900(((struct s_140599900_0 *)(v16)), ((struct s_140284e50_1 *)(v1)), ((struct s_140704a70_34 *)(a2)), a3);
    }
    sub_14515ada0(v13);
    return v15;
}

uint64_t sub_140599900(struct s_140599900_0 *a1, struct s_140284e50_1 *a2, struct s_14515af00_2 *a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    uint8_t local_48[24];

    v1 = sub_140599980(((struct s_140284000_0 *)(a1->f0xa8_64)), a2, a3, a4, ((uint64_t)(local_48)));
    if (v1 == 0) {
        v2 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(((struct s_140004b40_0 *)(v2)));
        v1 = ((uint64_t)(sub_140599a00(((struct s_140284000_0 *)(a1->f0xa8_64)), a2, a3, a4, ((uint64_t)(local_48)))));
        sub_14515ada0(((struct s_140004b40_0 *)(v2)));
    }
    return v1;
}

uint64_t sub_140599980(struct s_140599980_0 *a1, struct s_140599ba0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_140599980_32 *v3;
    uint64_t local_50;
    uint8_t local_48[56];

    if (a4 > 2047) {
        v1 = 0;
    } else {
        v2 = ((uint32_t)a4 + 15) & 0xff0;
        v1 = sub_140599ba0(((char *)((void *)a1)) + 24, a2, a3, v2, ((uint64_t)(&local_50)), ((uint64_t)(local_48)));
        if (v1 != 0) {
            v3 = (struct s_140599980_32 *)a5;
            v3->f0x10_64 = v2;
            v3->f0x0_64 = *(uint64_u *)&local_48[48];
            v3->f0x8_64 = 0;
            a1->f0x238_64 = a1->f0x238_64 + (v2 - local_50);
        }
    }
    return v1;
}

void *sub_140599a00(struct s_14515ae70_0 *a1, struct s_140284e50_1 *a2, struct s_14515af00_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140599a00_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_48[24];

    v1 = (struct s_140599a00_32 *)a5;
    v2 = (void *)sub_14538d220(((struct s_140001830_35 *)(a1)), a4, v1, 1);
    if (v2 != NULL) {
        sub_140599a90(a2, ((uint64_t)(a3)), ((struct s_140599a90_2 *)(local_48)));
        v3 = *(uint64_u *)&local_48[16];
        v4 = v1->f0x10_64;
        memcpy(v2, a3, v3 < v4 ? v3 : v4);
        sub_14515ae70(a1, a2, a3, 1);
    }
    return v2;
}

void sub_140599a90(struct s_140599a90_0 *a1, uint64_t a2, struct s_140599a90_2 *a3)
{
    a3->f0x10_64 = 0;
    *(uint128_u *)a3 = 0;
    a3->f0x10_64 = sub_140599ad0(a1->f0x18_64, a2);
    a3->f0x0_64 = (uint64_t)a1;
    return;
}

uint64_t sub_140599ad0(uint64_t a1, uint64_t a2)
{
    void *v1;
    int64_t v2, v3, v5, v7, v10, v11;
    uint32_t v4, v6, v8, v9;
    uint8_t local_48[32];

    sub_14515b130(a1, ((struct s_140599ba0_32 *)(local_48)));
    v1 = *(ptr_u *)&local_48[16];
    v2 = (int64_t)(a2 - *(uint64_u *)&local_48[24]) >> 4;
    v3 = v2 << 1;
    v4 = (*(uint32_u *)(((char *)(v1)) + (v2 >> 4 << 2)) >> ((uint8_t)v3 & 0x1f)) & 3;
    if (v4 != 3) {
        return (uint64_t)v4 << 4;
    }
    v5 = v2 + 1;
    v6 = (*(uint32_u *)(((char *)(v1)) + (v5 >> 4 << 2)) >> ((uint8_t)((uint32_t)v5 << 1) & 0x1f)) & 3;
    if (v6 == 3) {
        v7 = v2 + 2;
        v8 = (*(uint32_u *)(((char *)(v1)) + (v7 >> 4 << 2)) >> ((uint8_t)((uint32_t)v7 << 1) & 0x1f)) & 3;
        if (v8 == 3) {
            v9 = *(uint32_u *)(((char *)(v1)) + ((v3 + 37) >> 5 << 2));
        } else {
            v10 = v2 + 3;
            v11 = v2 + 4;
            v9 = (((*(uint32_u *)(((char *)(v1)) + (v11 >> 4 << 2)) >> ((uint8_t)((uint32_t)v11 << 1) & 0x1f)) & 3) | (v8 << 4)) + ((uint64_t)((*(uint32_u *)(((char *)(v1)) + (v10 >> 4 << 2)) >> ((uint8_t)((uint32_t)v10 << 1) & 0x1f)) & 3) << 2) + 6;
        }
    } else {
        v9 = v6 + 3;
    }
    return (uint64_t)v9 << 4;
}

uint64_t sub_140599ba0(void *a1, struct s_140599ba0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v25, *v30, *v34, *v35, *v40, *v44, *v48, *v49;
    struct s_140599ba0_32 *v2;
    uint64_t v3, v4, v6, v7, v8, v11, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v26, v27, v28,
        v29, v31, v32, v33, v36, v37, v38, v39, v41, v42, v43, v45, v46, v47;
    uint32_t v9, v10, v12, v14, v22;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = (struct s_140599ba0_32 *)a6;
    sub_14515b130(a2->f0x18_64, v2);
    v2->f0x30_64 = (uint64_t)a2;
    v3 = v2->f0x18_64;
    v4 = v2->f0x28_64;
    if (v4 <= (uint64_t)a3) {
        v6 = v2->f0x20_64;
        v5 = (void *)v2->f0x10_64;
    } else {
        v5 = (void *)v2->f0x10_64;
        v6 = ((uint64_t)((uint32_t)((uint64_t)v5 >= v4) << 6) | 0xffffffffffffffb0) + v4;
    }
    v7 = (int64_t)((uint64_t)a3 - v3) >> 4;
    v8 = v7 << 1;
    v9 = (*(uint32_u *)(((char *)(v5)) + (v7 >> 4 << 2)) >> ((uint8_t)v8 & 0x1f)) & 3;
    if (v9 != 3) {
        v10 = v9;
    } else {
        v11 = v7 + 1;
        v12 = (*(uint32_u *)(((char *)(v5)) + (v11 >> 4 << 2)) >> ((uint8_t)((uint32_t)v11 << 1) & 0x1f)) & 3;
        if (v12 == 3) {
            v13 = v7 + 2;
            v14 = (*(uint32_u *)(((char *)(v5)) + (v13 >> 4 << 2)) >> ((uint8_t)((uint32_t)v13 << 1) & 0x1f)) & 3;
            if (v14 == 3) {
                v10 = *(uint32_u *)(((char *)(v5)) + ((v8 + 37) >> 5 << 2));
            } else {
                v15 = v7 + 3;
                v16 = v7 + 4;
                v10 = (((*(uint32_u *)(((char *)(v5)) + (v16 >> 4 << 2)) >> ((uint8_t)((uint32_t)v16 << 1) & 0x1f)) & 3) | (v14 << 4)) + ((uint64_t)((*(uint32_u *)(((char *)(v5)) + (v15 >> 4 << 2)) >> ((uint8_t)((uint32_t)v15 << 1) & 0x1f)) & 3) << 2) + 6;
            }
        } else {
            v10 = v12 + 3;
        }
    }
    v17 = v10;
    v18 = v17 << 4;
    *(uint64_u *)v1 = v18;
    v19 = v18 - a4;
    if (__builtin_expect(!!(v18 < a4), 1)) {
        v20 = v18 + (uint64_t)a3;
        if (v20 >= v6 || (v21 = v7 + v17, ((uint8_t)(*(uint32_u *)(((char *)(v5)) + (v21 >> 4 << 2)) >> ((uint8_t)((uint32_t)v21 << 1) & 0x1f)) & 3) != 0)) {
            a3 = NULL;
            return (uint64_t)a3;
        }
        v22 = *(uint32_u *)(v20 + 8);
        local_50 = (uint64_t)a1;
        v23 = (((uint32_t)*(uint64_u *)v20 & 0xf) + v17 + (uint8_t)(v22 << 4)) << 4;
        if (__builtin_expect(!!(v23 < a4), 0)) {
            a3 = NULL;
            return (uint64_t)a3;
        }
        sub_14515b450(a1, ((struct s_140704a70_34 *)(v20)));
        v24 = v23 - a4;
        if (v23 != a4) {
            v25 = ((char *)(a3)) + a4;
            v26 = *(uint64_u *)v25;
            local_48 = v3;
            v27 = v24 >> 4;
            v28 = ((uint32_t)(v24 >> 4) & 0xf) | (v26 & 0xfffffffffffffff0);
            *(uint64_u *)v25 = v28;
            v29 = (v24 & 0xfffffffffffffff8) + (uint64_t)v25;
            *(uint64_u *)(v29 - 16) = v28;
            v30 = ((char *)(v25)) + 8;
            v31 = (v24 >> 8) | (*(uint64_u *)v30 & 0xfffffffffffffff0);
            *(uint64_u *)v30 = v31;
            *(uint64_u *)(v29 - 8) = v31;
            if (((uint8_t)(*(uint32_u *)v30 << 4) | (*(uint32_u *)v25 & 0xf)) >= 3) {
                *(ptr_u *)(((char *)(v25)) + 16) = a2;
            }
            sub_14515b1d0(a1, ((struct s_140704a70_34 *)(v25)));
            v32 = (int64_t)((uint64_t)v25 - v3) >> 4;
            v33 = v32 + v27 - 1;
            v34 = ((char *)(v5)) + (v32 >> 4 << 2);
            *(uint32_u *)v34 = *(uint32_u *)v34 & ~((uint32_t)3 << ((uint8_t)(v32 << 1) & 0x1f));
            v35 = ((char *)(v5)) + (v33 >> 4 << 2);
            *(uint32_u *)v35 = *(uint32_u *)v35 & ~((uint32_t)3 << ((uint8_t)(v33 << 1) & 0x1f));
        }
        sub_140599f60(v5, v7, a4 >> 4);
        return (uint64_t)a3;
    }
    if (v18 <= a4) {
        return (uint64_t)a3;
    }
    v36 = v18 + (uint64_t)a3;
    if (__builtin_expect(!!(v36 >= v6), 0)) {
        v37 = 0;
    } else {
        v38 = v17 + v7;
        if (__builtin_expect(!!(((uint8_t)(*(uint32_u *)(((char *)(v5)) + (v38 >> 4 << 2)) >> ((uint8_t)((uint32_t)v38 << 1) & 0x1f)) & 3) != 0), 0)) {
            v37 = 0;
        } else {
            v37 = ((uint8_t)(*(uint32_u *)(v36 + 8) << 4) | (*(uint32_u *)v36 & 0xf)) << 4;
        }
    }
    v39 = v19 + v37;
    if (v39 == 0) {
        return (uint64_t)a3;
    }
    if (v37 != 0) {
        sub_14515b450(a1, ((struct s_140704a70_34 *)(v36)));
    }
    v40 = ((char *)(a3)) + a4;
    v41 = v39 >> 4;
    v42 = ((uint32_t)(v39 >> 4) & 0xf) | (*(uint64_u *)v40 & 0xfffffffffffffff0);
    *(uint64_u *)v40 = v42;
    v43 = (v39 & 0xfffffffffffffff8) + (uint64_t)v40;
    *(uint64_u *)(v43 - 16) = v42;
    v44 = ((char *)(v40)) + 8;
    v45 = (v39 >> 8) | (*(uint64_u *)v44 & 0xfffffffffffffff0);
    *(uint64_u *)v44 = v45;
    *(uint64_u *)(v43 - 8) = v45;
    if (((uint8_t)(*(uint32_u *)v44 << 4) | (*(uint32_u *)v40 & 0xf)) >= 3) {
        *(ptr_u *)(((char *)(v40)) + 16) = a2;
    }
    sub_14515b1d0(a1, ((struct s_140704a70_34 *)(v40)));
    sub_140599f60(v5, v7, a4 >> 4);
    v46 = (int64_t)((uint64_t)v40 - v3) >> 4;
    v47 = v46 + v41 - 1;
    v48 = ((char *)(v5)) + (v46 >> 4 << 2);
    *(uint32_u *)v48 = *(uint32_u *)v48 & ~((uint32_t)3 << ((uint8_t)(v46 << 1) & 0x1f));
    v49 = ((char *)(v5)) + (v47 >> 4 << 2);
    *(uint32_u *)v49 = *(uint32_u *)v49 & ~((uint32_t)3 << ((uint8_t)(v47 << 1) & 0x1f));
    return (uint64_t)a3;
}

uint64_t sub_140599f30(struct s_14059a450_0 *a1, struct s_14059a450_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_18[24];

    return sub_140599f50(a1, a2, a3, a4, ((uint64_t)(local_18)));
}

uint64_t sub_140599f50(struct s_14059a450_0 *a1, struct s_14059a450_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    return sub_14059a450(a1, a2, a3, (a4 + 7) & 0xfffffffffffffff8, a5);
}

void sub_140599f60(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v7, v9, v11, v13, v15, v20, v23, v27;
    bool v2;
    uint8_t v3, v16, v21, v24, v28;
    void *v4, *v6, *v8, *v10, *v12, *v14, *v17, *v19, *v22, *v25, *v26, *v29;
    uint32_t v5, v18;

    v1 = a3 - 3;
    if (v1 > 2) {
        v2 = a3 < 2;
        if (a3 == 2) {
            v3 = (uint8_t)(a2 << 1) & 0x1f;
            v4 = ((char *)(a1)) + (a2 >> 4 << 2);
            *(uint32_u *)v4 = shl32(2, v3) | (~shl32(3, v3) & *(uint32_u *)v4);
        } else {
            if (v2) {
                v5 = (uint32_t)a2 << 1;
                v6 = ((char *)(a1)) + (a2 >> 4 << 2);
                *(uint32_u *)v6 = (~((uint32_t)3 << ((uint8_t)v5 & 0x1f)) & *(uint32_u *)v6) | ((uint32_t)1 << (v5 & 0x1f));
                return;
            }
            if (!(a3 > 37)) {
                v13 = a2 + 2;
                v14 = ((char *)(a1)) + (a2 >> 4 << 2);
                *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)3 << ((uint8_t)(a2 << 1) & 0x1f));
                v15 = a2 + 1;
                v16 = (uint8_t)((uint32_t)v13 << 1) & 0x1f;
                v17 = ((char *)(a1)) + (v15 >> 4 << 2);
                *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)3 << ((uint8_t)((uint32_t)v15 << 1) & 0x1f));
                v18 = a3 - 6;
                v19 = ((char *)(a1)) + (v13 >> 4 << 2);
                v20 = a2 + 3;
                *(uint32_u *)v19 = shl32(v18 >> 4, v16) | (~shl32(3, v16) & *(uint32_u *)v19);
                v21 = (uint8_t)((uint32_t)v20 << 1) & 0x1f;
                v22 = ((char *)(a1)) + (v20 >> 4 << 2);
                *(uint32_u *)v22 = shl32((v18 >> 2) & 3, v21) | (~shl32(3, v21) & *(uint32_u *)v22);
                v23 = a2 + 4;
                v24 = (uint8_t)((uint32_t)v23 << 1) & 0x1f;
                v25 = ((char *)(a1)) + (v23 >> 4 << 2);
                *(uint32_u *)v25 = shl32(v18 & 3, v24) | (~shl32(3, v24) & *(uint32_u *)v25);
            } else {
                v7 = a2 << 1;
                v8 = ((char *)(a1)) + (a2 >> 4 << 2);
                v9 = a2 + 1;
                *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)3 << ((uint8_t)v7 & 0x1f));
                v10 = ((char *)(a1)) + (v9 >> 4 << 2);
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)3 << ((uint8_t)((uint32_t)v9 << 1) & 0x1f));
                v11 = a2 + 2;
                v12 = ((char *)(a1)) + (v11 >> 4 << 2);
                *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)3 << ((uint8_t)((uint32_t)v11 << 1) & 0x1f));
                *(uint32_u *)(((char *)(a1)) + ((v7 + 37) >> 5 << 2)) = a3;
            }
        }
    } else {
        v26 = ((char *)(a1)) + (a2 >> 4 << 2);
        *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)3 << ((uint8_t)(a2 << 1) & 0x1f));
        v27 = a2 + 1;
        v28 = (uint8_t)((uint32_t)v27 << 1) & 0x1f;
        v29 = ((char *)(a1)) + (v27 >> 4 << 2);
        *(uint32_u *)v29 = shl32((uint32_t)v1, v28) | (~shl32(3, v28) & *(uint32_u *)v29);
    }
    a2 = a2 + a3 - 1;
    v5 = (uint32_t)a2 << 1;
    v6 = ((char *)(a1)) + (a2 >> 4 << 2);
    *(uint32_u *)v6 = (~((uint32_t)3 << ((uint8_t)v5 & 0x1f)) & *(uint32_u *)v6) | ((uint32_t)1 << (v5 & 0x1f));
    return;
}

void sub_14059a140(struct s_14059a140_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14059a140_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct s_14059a140_33 *v13;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_34;

    sub_140092750(&local_48, a1->f0x48_64);
    if (a1->f0x10_32 == 0) {
        sub_140092750(local_40, a1->f0x48_64);
        v1 = ((struct s_1402c03c0_38 *)(*(ptr_u *)local_40));
        v2 = v1->f0x8_64;
        v3 = v1->f0x10_64;
        v4 = v2 + 1;
        if (__builtin_expect(!!(v2 == -1), 1)) {
            if (__builtin_expect(!!(v3 >> 1 > v4), 0)) {
                sub_145ea8ae0(v1, v4);
            }
        } else if (v3 < v4) {
            v5 = (v4 >> 2) + v4;
            if (v3 != v5) {
                if (v5 == 0) {
                    v6 = v1->f0x0_64;
                    if (v6 == 0) {
                        v7 = 0;
                        goto L_b18;
                    }
                    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v8->vt->vf12__purecall(v8, v6);
                    v9 = 0;
                    v7 = 0;
                } else {
                    v7 = (v5 + 3) & 0xfffffffffffffffc;
                    v10 = v1->f0x0_64;
                    if (__builtin_expect(!!(v10 == 0), 1)) {
                        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 2;
                        v9 = v11->vt->vf10__purecall(v11, v7, &local_34);
                    } else {
                        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v9 = v12->vt->vf11__purecall(v12, v10, v7);
                    }
                }
                v1->f0x0_64 = v9;
            L_b18:
                v1->f0x10_64 = v7;
            }
        }
        v1->f0x8_64 = v4;
        *(uint8_t *)(v1->f0x0_64 + v4 - 1) = 0;
        a1->f0x10_32 = 1;
    }
    v13 = (struct s_14059a140_33 *)local_48;
    v14 = v13->f0x8_64;
    v15 = v13->f0x10_64;
    v16 = v14 + 1;
    if (__builtin_expect(!!(v14 == -1), 1)) {
        if (v15 >> 1 > v16) {
            sub_145ea8ae0(v13, v16);
        }
    } else if (v15 < v16) {
        v17 = (v16 >> 2) + v16;
        if (v15 != v17) {
            if (v17 == 0) {
                v18 = v13->f0x0_64;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    v19 = 0;
                    goto L_b12;
                }
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20->vt->vf12__purecall(v20, v18);
                v21 = 0;
                v19 = 0;
            } else {
                v19 = (v17 + 3) & 0xfffffffffffffffc;
                v22 = v13->f0x0_64;
                if (v22 == 0) {
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    *(uint32_u *)local_40 = 2;
                    v21 = v23->vt->vf10__purecall(v23, v19, local_40);
                } else {
                    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v21 = v24->vt->vf11__purecall(v24, v22, v19);
                }
            }
            v13->f0x0_64 = v21;
        L_b12:
            v13->f0x10_64 = v19;
        }
    }
    v13->f0x8_64 = v16;
    *(uint8_t *)(v13->f0x0_64 + v16 - 1) = 1;
    sub_14059a360(((struct s_1402c03c0_38 *)(local_48)), a2);
    sub_14059a360(((struct s_1402c03c0_38 *)(local_48)), 0);
    sub_14059a360(((struct s_1402c03c0_38 *)(local_48)), a3);
    a1->f0x10_32 = 2;
    return;
}

void sub_14059a360(struct s_14059a360_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    uint32_t local_24;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = v1 + 1;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        if (v2 >> 1 > v3) {
            sub_145ea8ae0(a1, v3);
            a2 = (uint32_t)a2;
        }
    } else if (v2 < v3) {
        v4 = (v3 >> 2) + v3;
        if (__builtin_expect(!!(v2 != v4), 0)) {
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = a1->f0x0_64;
                if (v5 == 0) {
                    v6 = 0;
                    a2 = (uint32_t)a2;
                    goto L_b8;
                }
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v5);
                v8 = 0;
                v6 = 0;
            } else {
                v9 = a1->f0x0_64;
                v6 = (v4 + 3) & 0xfffffffffffffffc;
                if (v9 == 0) {
                    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_24 = 2;
                    v8 = v10->vt->vf10__purecall(v10, v6, &local_24);
                } else {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v8 = v11->vt->vf11__purecall(v11, v9, v6);
                }
            }
            a1->f0x0_64 = v8;
            a2 = (uint32_t)a2;
        L_b8:
            a1->f0x10_64 = v6;
        }
    }
    a1->f0x8_64 = v3;
    *(uint8_t *)(a1->f0x0_64 + v3 - 1) = (uint8_t)a2 << 2;
    return;
}

uint64_t sub_14059a450(struct s_14059a450_0 *a1, struct s_14059a450_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14059a450_34 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v14, v25, v27, v28, v29, v32, v33;
    void *v4, *v11, *v12, *v15, *v17, *v21, *v24, *v30, *v31, *v34;
    struct s_14059a450_33 *v13;
    struct s_14059a450_32 *v16, *v18, *v19, *v20, *v22, *v23;
    struct s_145f1b500_0 *v26;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14059a450_34 *)a5;
    v2 = (uint32_t)a2->f0x18_64 & 3;
    if (v2 != 3) {
        v3 = shl64(4, (uint8_t)v2);
    } else {
        v3 = a2->f0x20_64;
    }
    v4 = ((char *)((void *)a2)) - a3;
    v5 = (a4 + 7) & 0xfffffffffffffff8;
    v6 = (uint64_t)(v3 > 16) << 3;
    v7 = (uint64_t)v4 + v6 + 32;
    v8 = v5 + v6 + 32;
    v9 = v8 - v7;
    if (__builtin_expect(!!(v8 > v7), 0)) {
        v10 = a1->f0x240_64;
        if (v10 != 0) {
            if (__builtin_expect(!!(a1->f0x230_64 + v9 > v10), 1)) {
                if (a1->f0x248_64 != 0) {
                    v11 = *(ptr_u *)&g_149e306e8;
                    local_48 = (uint64_t)a2;
                    local_50 = v7;
                    v12 = ((char *)(v11)) + 8;
                    sub_14515ada0(((struct s_140004b40_0 *)(v12)));
                    v13 = (struct s_14059a450_33 *)a1->f0x248_64;
                    v13->f0x8_32 = v13->f0x8_32 + 1;
                    VCALL(v13, 1)(v13, a1->f0x8_64, a1->f0x230_64 + v8 - (a1->f0x240_64 + v7));
                    v14 = a1->f0x248_64 + 8;
                    *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
                    sub_14515adb0(((struct s_140004b40_0 *)(v12)));
                }
            }
        }
    }
    v15 = *(ptr_u *)&g_149e306e8;
    v16 = (struct s_14059a450_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v17 = ((char *)((void *)a2)) + 16;
    } else {
        v16 = (struct s_14059a450_32 *)a2->f0x8_64;
        if (v16 == NULL) goto L_b9;
        v17 = ((char *)((void *)a2)) + 8;
    }
    for (;;) {
        v18 = (struct s_14059a450_32 *)v16->f0x10_64;
        if (v18 != NULL) {
            v17 = ((char *)((void *)v16)) + 16;
            v16 = v18;
            continue;
        }
        v19 = (struct s_14059a450_32 *)v16->f0x8_64;
        if (v19 == NULL) break;
        v17 = ((char *)((void *)v16)) + 8;
        v16 = v19;
    }
    *(uint64_u *)v17 = 0;
L_b9:
    v20 = (struct s_14059a450_32 *)a2->f0x0_64;
    if (v20 != NULL) {
        if (__builtin_expect(!!(*(uint64_u *)&g_149e30730 == (uint64_t)a2), 0)) {
            v21 = ((char *)(v15)) + 64;
        } else {
            v21 = ((char *)((void *)v20)) + ((uint64_t)(v20->f0x8_64 != (uint64_t)a2) << 3) + 8;
        }
        *(ptr_u *)v21 = v16;
        if (v16 != NULL) {
            v16->f0x0_64 = (uint64_t)v20;
            v22 = (struct s_14059a450_32 *)a2->f0x8_64;
            if (v22 != NULL) {
                v16->f0x8_64 = (uint64_t)v22;
                v22->f0x0_64 = (uint64_t)v16;
            }
            v23 = (struct s_14059a450_32 *)a2->f0x10_64;
            if (v23 != NULL) {
                v16->f0x10_64 = (uint64_t)v23;
                v23->f0x0_64 = (uint64_t)v16;
            }
        }
    }
    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    v24 = (void *)a1->f0x0_64;
    v25 = VCALL(v24, 5)(v24, a3, v7, v8, v3);
    v26 = ((struct s_14002cd70_41 *)(*(ptr_u *)&g_149e306e8));
    v27 = a1->f0x8_64;
    if (v25 == 0) {
        sub_145f1b500(v26, a3, v4, v3, v27);
    } else {
        v28 = v25 + v5;
        if (__builtin_expect(!!(v3 != 16), 1)) {
            if (v3 - 1 < 2) {
                v3 = v27;
                v29 = 24;
            } else if (v3 == 8) {
                v3 = v27 | 1;
                v29 = 24;
            } else if (v3 == 4) {
                v3 = v27;
                v29 = 24;
            } else {
                *(uint64_u *)(v28 + 24) = v27 | 3;
                v29 = 32;
            }
        } else {
            v3 = v27 | 2;
            v29 = 24;
        }
        *(uint64_u *)(v28 + v29) = v3;
        *(uint64_u *)(v28 + 16) = 0;
        *(uint128_u *)v28 = 0;
        v30 = *(ptr_u *)&g_149e30730;
        if (v30 == NULL) {
            v31 = ((char *)((void *)v26)) + 64;
            v30 = v31;
        } else {
            v32 = v28;
            for (;;) {
                if ((uint64_t)v30 == v28) goto L_14059a5d4;
                v33 = v32 >> 63 << 3;
                v34 = *(ptr_u *)(((char *)(v30)) + v33 + 8);
                if (v34 == NULL) {
                    v31 = ((char *)(v30)) + 8 + v33;
                    break;
                }
                v30 = v34;
                v32 = v32 << 1;
            }
        }
        *(uint64_u *)v31 = v28;
        *(ptr_u *)v28 = v30;
    L_14059a5d4:
        v1->f0x10_64 = v5;
        v1->f0x0_64 = 0;
        v1->f0x8_64 = v28;
        a1->f0x230_64 = a1->f0x230_64 + v9;
        a1->f0x238_64 = a1->f0x238_64 + (v5 - (uint64_t)v4);
    }
    return v25;
}

uint64_t class_146568d30::vf5(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;

    v1 = a5;
    if (__builtin_expect(!!(a3 > a4), 0)) {
        sub_140cfe950(this->sub_14059ca70());
        v2 = a2;
    } else {
        v2 = (void *)this->vf3(a4, v1);
        if (v2 != NULL) {
            memcpy(v2, a2, a3);
        }
        this->vf4(a2);
    }
    return (uint64_t)v2;
}

void sub_14059a7d0(struct class_14619f340 *a1, void *a2, struct s_14059a7d0_2 *a3)
{
    void *v1, *v4, *v11;
    struct s_14059a7d0_33 *v2;
    uint64_t v3, v5, v10, v12, v17;
    uint32_t v6, v8, v13, v16, v20;
    int32_t v7, v14, v15, v18, v19;
    struct s_14059a7d0_32 *v9;
    uint8_t local_138[40];
    uint8_t local_110[16];
    uint8_t local_100[196];

    v1 = ((char *)((void *)a3)) + 16;
    a3->f0xd0_32 = 0;
    a3->f0x0_64 = (uint64_t)v1;
    a3->f0x8_64 = 0;
    if ((void *)local_110 == a3) {
        while (a1 != NULL) {
            v2 = (struct s_14059a7d0_33 *)sub_14059a980(((struct s_14050c330_0 *)(a1)), 0, 0);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                VCALL(v2, 3)(v2, local_110);
                v3 = a3->f0x8_64;
                v4 = (void *)a3->f0x0_64;
                v5 = 0;
                while (v3 != v5) {
                    v6 = *(uint32_u *)(((char *)(v4)) + (v5 << 2));
                    if (v6 != 0) {
                        v7 = *(uint32_u *)&local_100[192];
                        *(uint32_u *)&local_100[192] = v7 + 1;
                        *(uint32_u *)(local_138 + ((int64_t)v7 << 2) + 56) = v6;
                    }
                    v5 = v5 + 1;
                }
                a1 = (struct class_14619f340 *)a1->f0x70_64;
                v8 = v2->f0x8_32;
                *(uint32_u *)a2 = v8;
                if (v8 != 0) break;
            } else {
                a1 = (struct class_14619f340 *)a1->f0x70_64;
            }
        }
    } else {
        while (a1 != NULL) {
            v9 = (struct s_14059a7d0_32 *)sub_14059a980(((struct s_14050c330_0 *)(a1)), 0, 0);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                VCALL(v9, 3)(v9, local_110);
                v10 = a3->f0x8_64;
                if (__builtin_expect(!!(v10 != 0), 0)) {
                    v11 = (void *)a3->f0x0_64;
                    v12 = 0;
                    do {
                        v13 = *(uint32_u *)(((char *)(v11)) + (v12 << 2));
                        if (__builtin_expect(!!(v13 != 0), 0)) {
                            v14 = *(uint32_u *)&local_100[192];
                            *(uint32_u *)&local_100[192] = v14 + 1;
                            *(uint32_u *)(local_138 + ((int64_t)v14 << 2) + 56) = v13;
                        }
                        v12 = v12 + 1;
                    } while (v10 != v12);
                    v15 = *(uint32_u *)&local_100[192];
                    *(ptr_u *)local_110 = local_100;
                    *(uint64_u *)&local_110[8] = v15;
                    v16 = v15;
                    v17 = v15;
                } else {
                    v18 = *(uint32_u *)&local_100[192];
                    v16 = v18;
                    v17 = v18;
                }
                a3->f0xd0_32 = v16;
                if (__builtin_expect(!!(v16 == 0), 0)) {
                    v19 = 0;
                } else {
                    memcpy(v1, local_100, v17 << 2);
                    v19 = a3->f0xd0_32;
                }
                a3->f0x0_64 = (uint64_t)v1;
                a3->f0x8_64 = v19;
                a1 = (struct class_14619f340 *)a1->f0x70_64;
                v20 = v9->f0x8_32;
                *(uint32_u *)a2 = v20;
                if (v20 != 0) break;
            } else {
                a1 = (struct class_14619f340 *)a1->f0x70_64;
            }
        }
    }
    return;
}

void *sub_14059a980(struct s_14059a980_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    void *v2;
    uint8_t local_40[32];

    v1 = a3 ^ 1;
    ((struct class_146315380 *)((struct class_146315380 *)local_40))->ctor(a1);
    *(uint32_u *)&local_40[16] = a2;
    *(ptr_u *)local_40 = (void *)&g_146316740;
    *(uint64_u *)&local_40[24] = 0;
    sub_14530e210(((struct s_140669d40_32 *)(a1->f0x78_64)), local_40);
    v2 = *(ptr_u *)&local_40[24];
    if (__builtin_expect(!!(((v2 != NULL) | v1) == 0), 0)) {
        v2 = (void *)sub_14059b660(((struct s_14059b660_0 *)(a1)));
    }
    return v2;
}

uint64_t sub_14059a9f0(struct class_1461a9ef0 *a1, struct s_14059a9f0_1 *a2, struct s_14059a9f0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v8;
    uint16_t v5;
    float v7;
    uint32_t v9;
    uint8_t v10;
    uint128_t local_b8;
    uint8_t local_a0;

    v1 = sub_144d9db40(((void *)(a2->f0x8_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))));
    local_a0 = 0;
    sub_14059ab20(((void *)(v2)), &local_a0);
    v3 = (void *)a1->f0x40_64;
    v4 = a1->f0x70_64;
    if (__builtin_expect(!!(v3 == NULL || (void *)v3 == &g_14678d1bb), 0)) {
        v5 = a1->f0x78_16;
        v3 = (void *)"flash.display.Sprite";
    } else {
        v5 = a1->f0x78_16;
        if (*(uint8_t *)v3 == 0) {
            v3 = (void *)"flash.display.Sprite";
        }
    }
    sub_14059ab40(a2, a3, v3, ((uint64_t)(&local_a0)), a4, v5, v4);
    v1 = sub_144d9db40(((void *)(a3->f0x8_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v6 = a1->f0x48_64;
    if (v6 != 0) {
        sub_1411fccf0(a3, v6);
    }
    v7 = a1->f0x50_f32;
    if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))), 0)) {
        sub_1456c9a50(a3, v7);
    }
    v8 = ((char *)((void *)a1)) + 96;
    v9 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8));
    v10 = ~(uint8_t)v9;
    if (__builtin_expect(!!((v10 & 7) != 0), 0)) {
        local_b8 = *(uint128_t *)v8;
        v1 = sub_1411fcb90(a3, &local_b8);
    } else {
        v1 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
    }
    return v1;
}

void sub_14059ab20(void *a1, void *a2)
{
    sub_14059d920(a2, ((void *)("%p")), a1);
    return;
}

int32_t sub_14059ab40(struct s_14059ab40_0 *a1, struct s_14052fd40_0 *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4, v5;
    uint8_t local_300[16];
    uint8_t local_2f0[16];
    uint8_t local_2e0[680];

    v1 = sub_14530d6f0(a1);
    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = a7;
        v4 = a6;
        v5 = a5;
        sub_1452f3130(a2);
        ((struct class_1461ad140 *)((struct class_1461ad140 *)local_2e0))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), ((uint64_t)(a3)), a4, v5, v4, v3);
        ((struct class_1461ad010 *)((struct class_1461ad010 *)local_300))->ctor();
        v6 = sub_1406c5270(a1);
        if ((uint8_t)v6 != 0) {
            ((struct class_14658ff50 *)((struct class_14658ff50 *)local_2f0))->ctor(*(uint64_u *)&local_300[8]);
            sub_14052fcd0(a2, ((struct s_14052fd10_1 *)(local_2f0)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_2f0))->dtor();
        }
        sub_14059bd00(((struct class_1461ad140 *)(local_2e0)));
        v2 = v6;
    }
    return v2;
}

struct class_1461ad140 *class_1461ad140::ctor(uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t xmm0;
    int32_t v1;
    uint128_t v2;
    uint64_t local_20;

    v1 = a6;
    ((struct class_1461ad100 *)((struct class_1461ad100 *)this))->ctor(a2, a4, a5);
    this->vt = ((struct class_1461ad140_vtbl *)((void *)&g_1461ad140));
    local_20 = a3;
    sub_144dac8f0(((char *)((void *)this)) + 160, &local_20, 128);
    v2 = v_eq32x4(xmm0, xmm0);
    this->f0x120_32 = v1 < 8 ? v1 : 8;
    *(uint128_u *)(((char *)((void *)this)) + 296) = v2;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = v2;
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = v2;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = v2;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = v2;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = v2;
    this->f0x228_64 = 0;
    this->f0x230_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = v2;
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = v2;
    this->f0x288_64 = 0;
    this->f0x290_32 = 0;
    if (__builtin_expect(!!(v1 != 0 || a7 != 0), 0)) {
        this->f0x120_32 = 0;
    }
    return this;
}

struct class_1461ad100 *class_1461ad100::ctor(uint32_t a2, uint64_t a3, uint32_t a4)
{
    ((struct class_1461ad080 *)((struct class_1461ad080 *)this))->ctor(a2, a3, a4, 1, 6);
    this->vt = ((struct class_1461ad100_vtbl *)((void *)&g_1461ad100));
    return this;
}

uint64_t sub_14059ad80(struct s_14066b190_0 *a1, struct s_14059ad80_1 *a2)
{
    uint64_t v1;
    struct s_14059ad80_32 *v2;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x8_64;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            return v1;
        }
    }
    if ((uint8_t)sub_140299090(a1) != 0) {
        sub_14059ade0(local_14);
        v2 = (struct s_14059ad80_32 *)sub_14066b190(a1, local_14);
        if (v2 != NULL) {
            return v2->f0x8_64;
        }
    }
    return 0;
}

void sub_14059ade0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71d00;
    return;
}

void sub_14059adf0(struct s_14059adf0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_14059adf0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22, v26, v27, v28, v29,
        v30, v31, v33, v34, v38, v39, v40, v41, v42, v43, v45, v46, v50, v51, v52, v53, v54, v55, v57,
        v58, v62, v63, v64, v65, v66, v67, v69, v70, v74, v75, v76, v77, v78, v79, v81, v82, v86, v87,
        v88, v89, v90, v91, v93, v94, v98, v99, v100, v101, v102, v103, v105, v106;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct s_14059adf0_33 *v13;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    struct s_14059adf0_34 *v25;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v36;
    struct s_14059adf0_35 *v37;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v48;
    struct s_14059adf0_36 *v49;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v59;
    struct class_14663bde0 *v60;
    struct s_14059adf0_37 *v61;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v71;
    struct class_14663bde0 *v72;
    struct s_14059adf0_38 *v73;
    struct class_14663bde0 *v80;
    struct class_14663bde0 *v83;
    struct class_14663bde0 *v84;
    struct s_14059adf0_39 *v85;
    struct class_14663bde0 *v92;
    struct class_14663bde0 *v95;
    struct class_14663bde0 *v96;
    struct s_14059adf0_40 *v97;
    struct class_14663bde0 *v104;
    struct class_14663bde0 *v107;
    struct class_14663bde0 *v108;
    uint128_t v109;
    uint32_t local_54;
    uint64_t local_50;

    sub_140092750(&local_50, a1->f0x48_64);
    v1 = (struct s_14059adf0_32 *)local_50;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        if (v3 >> 1 > v4) {
            sub_145ea8ae0(v1, v4);
        }
    } else if (v3 < v4) {
        v5 = (v4 >> 2) + v4;
        if (v3 != v5) {
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = v1->f0x0_64;
                if (v6 == 0) {
                    v7 = 0;
                    goto L_b24;
                }
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v6);
                v9 = 0;
                v7 = 0;
            } else {
                v7 = (v5 + 3) & 0xfffffffffffffffc;
                v10 = v1->f0x0_64;
                if (v10 == 0) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v9 = v11->vt->vf10__purecall(v11, v7, &local_54);
                } else {
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v12->vt->vf11__purecall(v12, v10, v7);
                }
            }
            v1->f0x0_64 = v9;
        L_b24:
            v1->f0x10_64 = v7;
        }
    }
    v1->f0x8_64 = v4;
    *(uint8_t *)(v1->f0x0_64 + v4 - 1) = 2;
    v13 = (struct s_14059adf0_33 *)local_50;
    v14 = v13->f0x8_64;
    v15 = v13->f0x10_64;
    v16 = v14 + 1;
    if (__builtin_expect(!!(v14 == -1), 0)) {
        if (v15 >> 1 > v16) {
            sub_145ea8ae0(v13, v16);
        }
    } else if (v15 < v16) {
        v17 = (v16 >> 2) + v16;
        if (v15 != v17) {
            if (__builtin_expect(!!(v17 == 0), 0)) {
                v18 = v13->f0x0_64;
                if (v18 == 0) {
                    v19 = 0;
                    goto L_b30;
                }
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20->vt->vf12__purecall(v20, v18);
                v21 = 0;
                v19 = 0;
            } else {
                v22 = v13->f0x0_64;
                v19 = (v17 + 3) & 0xfffffffffffffffc;
                if (v22 == 0) {
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v21 = v23->vt->vf10__purecall(v23, v19, &local_54);
                } else {
                    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v21 = v24->vt->vf11__purecall(v24, v22, v19);
                }
            }
            v13->f0x0_64 = v21;
        L_b30:
            v13->f0x10_64 = v19;
        }
    }
    v13->f0x8_64 = v16;
    *(uint8_t *)(v13->f0x0_64 + v16 - 1) = a2;
    v25 = (struct s_14059adf0_34 *)local_50;
    v26 = v25->f0x8_64;
    v27 = v25->f0x10_64;
    v28 = v26 + 1;
    if (__builtin_expect(!!(v26 == -1), 0)) {
        if (v27 >> 1 > v28) {
            sub_145ea8ae0(v25, v28);
        }
    } else if (v27 < v28) {
        v29 = (v28 >> 2) + v28;
        if (v27 != v29) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                v30 = v25->f0x0_64;
                if (v30 == 0) {
                    v31 = 0;
                    goto L_b36;
                }
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v32->vt->vf12__purecall(v32, v30);
                v33 = 0;
                v31 = 0;
            } else {
                v31 = (v29 + 3) & 0xfffffffffffffffc;
                v34 = v25->f0x0_64;
                if (v34 == 0) {
                    v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v33 = v35->vt->vf10__purecall(v35, v31, &local_54);
                } else {
                    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v33 = v36->vt->vf11__purecall(v36, v34, v31);
                }
            }
            v25->f0x0_64 = v33;
        L_b36:
            v25->f0x10_64 = v31;
        }
    }
    v25->f0x8_64 = v28;
    *(uint8_t *)(v25->f0x0_64 + v28 - 1) = (uint8_t)(a2 >> 8);
    v37 = (struct s_14059adf0_35 *)local_50;
    v38 = v37->f0x8_64;
    v39 = v37->f0x10_64;
    v40 = v38 + 1;
    if (__builtin_expect(!!(v38 == -1), 0)) {
        if (v39 >> 1 > v40) {
            sub_145ea8ae0(v37, v40);
        }
    } else if (v39 < v40) {
        v41 = (v40 >> 2) + v40;
        if (v39 != v41) {
            if (__builtin_expect(!!(v41 == 0), 0)) {
                v42 = v37->f0x0_64;
                if (__builtin_expect(!!(v42 == 0), 0)) {
                    v43 = 0;
                    goto L_b42;
                }
                v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v44->vt->vf12__purecall(v44, v42);
                v45 = 0;
                v43 = 0;
            } else {
                v46 = v37->f0x0_64;
                v43 = (v41 + 3) & 0xfffffffffffffffc;
                if (v46 == 0) {
                    v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v45 = v47->vt->vf10__purecall(v47, v43, &local_54);
                } else {
                    v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v45 = v48->vt->vf11__purecall(v48, v46, v43);
                }
            }
            v37->f0x0_64 = v45;
        L_b42:
            v37->f0x10_64 = v43;
        }
    }
    v37->f0x8_64 = v40;
    *(uint8_t *)(v37->f0x0_64 + v40 - 1) = (uint8_t)(a2 >> 16);
    v49 = (struct s_14059adf0_36 *)local_50;
    v50 = v49->f0x8_64;
    v51 = v49->f0x10_64;
    v52 = v50 + 1;
    if (__builtin_expect(!!(v50 == -1), 0)) {
        if (v51 >> 1 > v52) {
            sub_145ea8ae0(v49, v52);
        }
    } else if (v51 < v52) {
        v53 = (v52 >> 2) + v52;
        if (v51 != v53) {
            if (__builtin_expect(!!(v53 == 0), 0)) {
                v54 = v49->f0x0_64;
                if (v54 == 0) {
                    v55 = 0;
                    goto L_b48;
                }
                v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v56->vt->vf12__purecall(v56, v54);
                v57 = 0;
                v55 = 0;
            } else {
                v58 = v49->f0x0_64;
                v55 = (v53 + 3) & 0xfffffffffffffffc;
                if (v58 == 0) {
                    v59 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v57 = v59->vt->vf10__purecall(v59, v55, &local_54);
                } else {
                    v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v57 = v60->vt->vf11__purecall(v60, v58, v55);
                }
            }
            v49->f0x0_64 = v57;
        L_b48:
            v49->f0x10_64 = v55;
        }
    }
    v49->f0x8_64 = v52;
    *(uint8_t *)(v49->f0x0_64 + v52 - 1) = (uint8_t)(a2 >> 24);
    v61 = (struct s_14059adf0_37 *)local_50;
    v62 = v61->f0x8_64;
    v63 = v61->f0x10_64;
    v64 = v62 + 1;
    if (__builtin_expect(!!(v62 == -1), 0)) {
        if (v63 >> 1 > v64) {
            sub_145ea8ae0(v61, v64);
        }
    } else if (v63 < v64) {
        v65 = (v64 >> 2) + v64;
        if (v63 != v65) {
            if (__builtin_expect(!!(v65 == 0), 0)) {
                v66 = v61->f0x0_64;
                if (__builtin_expect(!!(v66 == 0), 0)) {
                    v67 = 0;
                    goto L_b54;
                }
                v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v68->vt->vf12__purecall(v68, v66);
                v69 = 0;
                v67 = 0;
            } else {
                v70 = v61->f0x0_64;
                v67 = (v65 + 3) & 0xfffffffffffffffc;
                if (__builtin_expect(!!(v70 == 0), 0)) {
                    v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v69 = v71->vt->vf10__purecall(v71, v67, &local_54);
                } else {
                    v72 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v69 = v72->vt->vf11__purecall(v72, v70, v67);
                }
            }
            v61->f0x0_64 = v69;
        L_b54:
            v61->f0x10_64 = v67;
        }
    }
    v61->f0x8_64 = v64;
    *(uint8_t *)(v61->f0x0_64 + v64 - 1) = a3;
    v73 = (struct s_14059adf0_38 *)local_50;
    v74 = v73->f0x8_64;
    v75 = v73->f0x10_64;
    v76 = v74 + 1;
    if (__builtin_expect(!!(v74 == -1), 0)) {
        if (v75 >> 1 > v76) {
            sub_145ea8ae0(v73, v76);
        }
    } else if (v75 < v76) {
        v77 = (v76 >> 2) + v76;
        if (v75 != v77) {
            if (__builtin_expect(!!(v77 == 0), 0)) {
                v78 = v73->f0x0_64;
                if (v78 == 0) {
                    v79 = 0;
                    goto L_b60;
                }
                v80 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v80->vt->vf12__purecall(v80, v78);
                v81 = 0;
                v79 = 0;
            } else {
                v82 = v73->f0x0_64;
                v79 = (v77 + 3) & 0xfffffffffffffffc;
                if (v82 == 0) {
                    v83 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v81 = v83->vt->vf10__purecall(v83, v79, &local_54);
                } else {
                    v84 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v81 = v84->vt->vf11__purecall(v84, v82, v79);
                }
            }
            v73->f0x0_64 = v81;
        L_b60:
            v73->f0x10_64 = v79;
        }
    }
    v73->f0x8_64 = v76;
    *(uint8_t *)(v73->f0x0_64 + v76 - 1) = (uint8_t)(a3 >> 8);
    v85 = (struct s_14059adf0_39 *)local_50;
    v86 = v85->f0x8_64;
    v87 = v85->f0x10_64;
    v88 = v86 + 1;
    if (__builtin_expect(!!(v86 == -1), 0)) {
        if (v87 >> 1 > v88) {
            sub_145ea8ae0(v85, v88);
        }
    } else if (v87 < v88) {
        v89 = (v88 >> 2) + v88;
        if (v87 != v89) {
            if (__builtin_expect(!!(v89 == 0), 0)) {
                v90 = v85->f0x0_64;
                if (__builtin_expect(!!(v90 == 0), 0)) {
                    v91 = 0;
                    goto L_b66;
                }
                v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v92->vt->vf12__purecall(v92, v90);
                v93 = 0;
                v91 = 0;
            } else {
                v94 = v85->f0x0_64;
                v91 = (v89 + 3) & 0xfffffffffffffffc;
                if (v94 == 0) {
                    v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v93 = v95->vt->vf10__purecall(v95, v91, &local_54);
                } else {
                    v96 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v93 = v96->vt->vf11__purecall(v96, v94, v91);
                }
            }
            v85->f0x0_64 = v93;
        L_b66:
            v85->f0x10_64 = v91;
        }
    }
    v85->f0x8_64 = v88;
    *(uint8_t *)(v85->f0x0_64 + v88 - 1) = (uint8_t)(a3 >> 16);
    v97 = (struct s_14059adf0_40 *)local_50;
    v98 = v97->f0x8_64;
    v99 = v97->f0x10_64;
    v100 = v98 + 1;
    if (__builtin_expect(!!(v98 == -1), 0)) {
        if (v99 >> 1 > v100) {
            sub_145ea8ae0(v97, v100);
        }
    } else if (v99 < v100) {
        v101 = (v100 >> 2) + v100;
        if (v99 != v101) {
            if (__builtin_expect(!!(v101 == 0), 0)) {
                v102 = v97->f0x0_64;
                if (v102 == 0) {
                    v103 = 0;
                    goto L_b72;
                }
                v104 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v104->vt->vf12__purecall(v104, v102);
                v105 = 0;
                v103 = 0;
            } else {
                v106 = v97->f0x0_64;
                v103 = (v101 + 3) & 0xfffffffffffffffc;
                if (v106 == 0) {
                    v107 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v105 = v107->vt->vf10__purecall(v107, v103, &local_54);
                } else {
                    v108 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v105 = v108->vt->vf11__purecall(v108, v106, v103);
                }
            }
            v97->f0x0_64 = v105;
        L_b72:
            v97->f0x10_64 = v103;
        }
    }
    v97->f0x8_64 = v100;
    v109 = (uint64_t)v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    *(uint8_t *)(v97->f0x0_64 + v100 - 1) = (uint8_t)(a3 >> 24);
    a1->f0x10_32 = 3;
    *(uint128_u *)(((char *)((void *)a1)) + 84) = v_shuffle64x2(v109, v109, 0, 0);
    return;
}

uint64_t sub_14059b660(struct s_14059b660_0 *a1)
{
    struct s_14059a980_0 *v1;

    v1 = (struct s_14059a980_0 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((uint64_t)(sub_14059a980(v1, 0, 1)));
    }
    return 0;
}

uint64_t sub_14059b680(struct s_14059b680_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_61;
    uint8_t local_60[64];

    local_61 = 0;
    if (a4 == 0) {
        v1 = sub_1422f7a90(a1, a2, &local_61);
        if ((uint8_t)v1 != 0 && local_61 == a3) {
            return v1;
        }
    }
    ((struct class_1461ad3e0 *)((struct class_1461ad3e0 *)local_60))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2, a3);
    v1 = sub_1406c5270(a1);
    return v1;
}

struct class_1461ad3e0 *class_1461ad3e0::ctor(uint32_t a2, uint64_t a3, uint8_t a4)
{
    ((struct class_1461ad3a0 *)((struct class_1461ad3a0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1461ad3e0_vtbl *)((void *)&g_1461ad3e0));
    this->f0x38_8 = a4;
    return this;
}

uint64_t sub_14059b720(void *a1, int32_t a2)
{
    uint64_t v1;
    struct s_14059b740_0 *v2;

    v1 = a2;
    v2 = ((struct s_140060340_1 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3) + 32)));
    if (v2 != NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14059b740)(v2)));
    }
    return   v1;
}

void sub_14059b740(struct s_14059b740_0 *a1)
{
    a1->f0x38_32 = a1->f0x38_32 - 1;
    return;
}

int32_t sub_14059b750(struct s_14059b750_0 *a1, struct s_14059b750_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1419a4ae0_2 *v2;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return 1;
    }
    if (a1->f0x30_8 != 2 || a2->f0x30_8 != 3) {
        v1 = 1;
    } else {
        v2 = (struct s_1419a4ae0_2 *)sub_143b1dcf0(a3);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = (uint32_t)(uint8_t)sub_1419a4ae0(a1, a2, v2) + 1;
        }
    }
    return v1;
}

uint64_t sub_14059b7b0(void *a1, uint64_t a2)
{
    return sub_14059c060(((char *)(a1)) + 24, a2);
}

void sub_14059b7c0(struct s_14059b7c0_0 *a1, struct s_14059b7c0_1 *a2, struct s_1414e7580_0 *a3, struct s_141287e20_2 *a4, uint64_t a5)
{
    uint32_t v1, v3, v9, v13, v14, v17, v19, v21, v23, v24, v26, v30, v31, v34, v35, v36, v38;
    struct s_141287e20_2 *v2, *v5, *v6;
    uint64_t v4, v8, v10, v11, v12, v15, v20, v27, v28, v33;
    int32_t v7;
    uint128_t v16, v22;
    uint8_t v18;
    void *v25, *v29, *v32, *v37;
    uint8_t local_335[5];
    uint8_t local_330[8];
    uint64_t local_328;
    uint32_t local_31c;
    uint128_t local_318;
    uint64_t local_308;
    uint8_t local_300[8];
    uint8_t local_2f8[212];
    uint8_t local_218[212];
    uint32_t local_138;
    uint8_t local_128[196];

    v1 = a2->f0x48_32;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        return;
    }
    v2 = (struct s_141287e20_2 *)a5;
    *(v256_u *)&local_218[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
    v3 = a2->f0x8_32;
    if (__builtin_expect(!!(v3 != 2), 1)) {
        if (v3 != 0) {
            VCALL(a2, 3)(a2, &local_138);
            v4 = (uint64_t)&local_138;
        } else {
            v4 = (uint64_t)&local_138;
            v5 = v2;
            sub_141287e20(a2, ((struct s_1403873b0_32 *)(v4)), v5);
        }
    } else {
        v4 = (uint64_t)&local_138;
        v6 = a4;
        sub_141287e20(a2, ((struct s_1403873b0_32 *)(v4)), v6);
    }
    v7 = *(uint32_u *)(v4 + 208);
    *(uint32_u *)&local_218[208] = v7;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v8 = 0;
    } else {
        memcpy(&local_218[16], local_128, (int64_t)v7 << 2);
        v8 = *(int32_u *)&local_218[208];
    }
    *(ptr_u *)local_218 = &local_218[16];
    *(uint64_u *)&local_218[8] = v8;
    v9 = a2->f0x20_32;
    if (v9 != 2) {
        if (v9 != 0) {
            VCALL(&a2->f0x18_64, 3)(((char *)((void *)a2)) + 24, &local_138);
            v10 = (uint64_t)&local_138;
        } else {
            sub_141287e20(((struct s_14059b7c0_1 *)(((char *)((void *)a2)) + 24)), ((struct s_1403873b0_32 *)(&local_138)), v2);
            v10 = (uint64_t)&local_138;
        }
        v11 = *(int32_u *)(v10 + 208);
    } else {
        sub_141287e20(((struct s_14059b7c0_1 *)(((char *)((void *)a2)) + 24)), ((struct s_1403873b0_32 *)(&local_138)), a4);
        v11 = *(int32_u *)&local_128[192];
    }
    *(uint32_u *)&local_2f8[208] = v11;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = 0;
    } else {
        memcpy(&local_2f8[16], local_128, v11 << 2);
        v12 = *(int32_u *)&local_2f8[208];
    }
    *(ptr_u *)local_2f8 = &local_2f8[16];
    *(uint64_u *)&local_2f8[8] = v12;
    sub_141911cb0(((struct s_141911cb0_0 *)(local_218)));
    sub_141911cb0(((struct s_141911cb0_0 *)(local_2f8)));
    sub_1403877d0(((struct s_140005030_32 *)(&local_328)), ((void *)(*(uint64_u *)local_218)), *(uint64_u *)&local_218[8]);
    sub_1403877d0(((struct s_140005030_32 *)(local_330)), ((void *)(*(uint64_u *)local_2f8)), *(uint64_u *)&local_2f8[8]);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint32_u *)local_330;
    if (v13 == 0) {
        return;
    }
    v14 = *(uint32_u *)&local_330[4];
    if (v14 == 0) {
        return;
    }
    v15 = local_328;
    v16 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v15, 0) ^ (uint64_t)v16) & v16 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return;
    }
    v17 = a2->f0x44_32;
    a1->f0x20_64 = sub_14100ba20(a2->f0x38_64, a2->f0x40_32);
    v18 = a2->f0x30_8;
    *(uint32_u *)&local_335[1] = v15;
    *(uint8_t *)local_335 = v18;
    v19 = v1 == 1 ? (uint32_t)(((uint64_t)((uint32_t)v15 == v13) << 3) + 6) : 14;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    local_31c = v17;
    *(uint32_u *)local_300 = v13;
    *(uint32_u *)&local_300[4] = v14;
    local_308 = v15;
    v20 = sub_1414e7580(a3, ((struct s_141290f10_34 *)(local_218)), ((struct s_140196350_32 *)(&local_308)), ((struct s_14050c850_32 *)(local_2f8)), ((uint64_t)(local_300)), ((uint64_t)(local_335)), v19, ((uint64_t)(&local_31c)), ((uint64_t)(a1)), 0);
    if (__builtin_expect(!!((uint32_t)(v20 - 1) > 1), 0)) {
        if (__builtin_expect(!!((uint32_t)v20 != 0 && ((uint8_t)v17 & 1) == 0), 1)) {
            a2->f0x48_32 = 0;
            return;
        }
        v21 = 3;
    } else {
        v21 = (uint32_t)(v1 != 1) ^ 3;
    }
    a2->f0x48_32 = v21;
    v22 = insert128(insert128((uint128_t)v15, v13, 64, 32), v14, 96, 32);
    local_318 = v_shuffle32x4(v22, v22, 1, 0, 3, 2);
    for (;;) {
        v23 = a1->f0x10_32;
        if (v23 == 0) {
            v24 = 0;
        } else {
            sub_140e1e360(((struct s_140e1e360_0 *)(&local_318)), 4, ((struct s_140007b80_0 *)(&local_138)));
            v25 = (void *)a1->f0x18_64;
            v26 = v23 - 1;
            v27 = local_138 & v26;
            for (;;) {
                v28 = v27 * 24;
                v29 = ((char *)(v25)) + v28;
                v30 = *(uint32_u *)v29;
                v31 = *(uint32_u *)(((char *)(v29)) + 4);
                if (v30 == (uint32_t)(v15 >> 32) && v31 == *(uint32_u *)&local_335[1] && *(uint32_u *)(((char *)(v29)) + 8) == v14) {
                    if (*(uint32_u *)(((char *)(v29)) + 12) == v13) {
                        if (v23 == (uint32_t)v27) {
                            return;
                        }
                        for (;;) {
                            v32 = ((char *)(v25)) + (uint64_t)(uint32_t)v27 * 24;
                            if (*(uint32_u *)v32 != 0 || *(uint32_u *)(((char *)(v32)) + 4) != 0 || *(uint32_u *)(((char *)(v32)) + 8) != 0 || *(uint32_u *)(((char *)(v32)) + 12) != 0) {
                                return;
                            }
                            if (v26 != (uint32_t)v27) {
                                v27 = (uint32_t)(v27 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    }
                }
                if (v30 != 0 || v31 != 0 || *(uint32_u *)(((char *)(v29)) + 8) != 0) goto continue_14059bbd3;
                if (*(uint32_u *)(((char *)(v29)) + 12) == 0) break;
            continue_14059bbd3:
                v27 = ((uint32_t)((v28 + 24) >> 3) * 0xaaaaaaab) & v26;
            }
            if (a1->f0x14_32 != v23 * 75 / 100) {
                *(uint128_u *)v29 = local_318;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v33 = a1->f0x18_64;
                v34 = a1->f0x10_32;
                v35 = (uint32_t)(((uint64_t)v29 - v33) >> 3) * 0xaaaaaaab;
                if (v34 == v35) {
                    v36 = v35;
                    *(ptr_u *)(v33 + (uint64_t)v36 * 24 + 16) = a2;
                    return;
                }
                v36 = v35;
                do {
                    v37 = (void *)(v33 + (uint64_t)v36 * 24);
                    if (*(uint32_u *)v37 != 0 || *(uint32_u *)(((char *)(v37)) + 4) != 0 || *(uint32_u *)(((char *)(v37)) + 8) != 0 || *(uint32_u *)(((char *)(v37)) + 12) != 0) {
                        *(ptr_u *)(v33 + (uint64_t)v36 * 24 + 16) = a2;
                        return;
                    }
                    v38 = v36 + 1;
                    v36 = v38;
                } while (v34 != v36);
                v36 = v34;
                *(ptr_u *)(v33 + (uint64_t)v36 * 24 + 16) = a2;
                return;
            }
            v24 = v23;
        }
        sub_1405983e0(((struct s_1405983e0_0 *)(((char *)((void *)a1)) + 16)), v24 << 1);
    }
}

void sub_14059bd00(struct class_1461ad140 *a1)
{
    if ((a1->f0x290_8 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(((char *)((void *)a1)) + 632)), ((struct s_140595c10_1 *)(a1->f0x298_64)));
        a1->f0x288_64 = 0;
    }
    a1->f0x290_32 = 0;
    if ((a1->f0x260_8 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(((char *)((void *)a1)) + 584)), ((struct s_140595c10_1 *)(a1->f0x268_64)));
        a1->f0x258_64 = 0;
    }
    a1->f0x260_32 = 0;
    if ((a1->f0x230_8 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(((char *)((void *)a1)) + 536)), ((struct s_140595c10_1 *)(a1->f0x238_64)));
        a1->f0x228_64 = 0;
    }
    a1->f0x230_32 = 0;
    if ((a1->f0x200_8 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(((char *)((void *)a1)) + 488)), ((struct s_140595c10_1 *)(a1->f0x208_64)));
        a1->f0x1f8_64 = 0;
    }
    a1->f0x200_32 = 0;
    if ((a1->f0x1d0_8 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(((char *)((void *)a1)) + 440)), ((struct s_140595c10_1 *)(a1->f0x1d8_64)));
        a1->f0x1c8_64 = 0;
    }
    a1->f0x1d0_32 = 0;
    if ((a1->f0x1a0_8 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(((char *)((void *)a1)) + 392)), ((struct s_140595c10_1 *)(a1->f0x1a8_64)));
        a1->f0x198_64 = 0;
    }
    a1->f0x1a0_32 = 0;
    if ((a1->f0x170_8 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(((char *)((void *)a1)) + 344)), ((struct s_140595c10_1 *)(a1->f0x178_64)));
        a1->f0x168_64 = 0;
    }
    a1->f0x170_32 = 0;
    if ((a1->f0x140_8 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(((char *)((void *)a1)) + 296)), ((struct s_140595c10_1 *)(a1->f0x148_64)));
        a1->f0x138_64 = 0;
    }
    a1->f0x140_32 = 0;
    return;
}

void sub_14059bf30(struct s_14059bf30_0 *a1)
{
    if (a1->f0x6d0_32 == 6) {
        sub_142a80190(a1); return;
    }
    return;
}

void sub_14059bf40(struct s_14059bf40_0 *a1, struct s_14059bf40_1 *a2)
{
    uint64_t v1, v9;
    struct s_14059bf40_32 *v2, *v3, *v6, *v7, *v8;
    bool v4;
    uint8_t v5;
    void *v10;

    if (a2->f0x4c_8 != 1) {
        v1 = a2->f0x40_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        sub_140093420(((void *)(a1->f0x20_64)), ((uint64_t)(a2))); return;
    }
    v2 = ((struct s_14059bf40_32 *)(((char *)((void *)a1)) + 1872));
    v3 = v2;
    do {
        v3 = (struct s_14059bf40_32 *)v3->f0x0_64;
        v4 = v2 == v3;
        v5 = ((uint64_t)v3 + 16 == (uint64_t)a2) | v4;
    } while (v5 != 1);
    if (__builtin_expect(!!(v4), 0)) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v6 = (struct s_14059bf40_32 *)v3->f0x0_64;
        v7 = (struct s_14059bf40_32 *)v3->f0x8_64;
        v6->f0x8_64 = (uint64_t)v7;
        v7->f0x0_64 = (uint64_t)v6;
        v8 = ((struct s_14059bf40_32 *)(((char *)((void *)a1)) + 1856));
        v3->f0x8_64 = (uint64_t)v3;
        v3->f0x0_64 = (uint64_t)v8;
        v3->f0x8_64 = a1->f0x748_64;
        a1->f0x748_64 = (uint64_t)v3;
        *(ptr_u *)v3->f0x8_64 = v3;
        v9 = a2->f0x40_64;
        if (v9 != 0) {
            v10 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
            ((fn_t)v9)(v10, v10, v8, v5);
        }
        a1->f0x760_64 = a1->f0x760_64 - 1;
    }
    return;
}

int32_t class_1461b1dd0::vf8(struct s_1405951c0_1 *a2)
{
    if ((this->f0x28_32 & 0x8f) == 10) {
        sub_1405951c0(((struct s_1405951c0_0 *)(this->f0x30_64)), a2);
    }
    return 0;
}

uint64_t sub_14059c060(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[8] = (void *)sub_14231f6d0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_140c17910(a1, ((struct s_140007b80_0 *)(local_20)));
}

int32_t class_14652b6c0::vf4(void *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = *(uint8_t *)(*(uint64_u *)a2 + 48);
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            return 1;
        }
        if (this->f0xc_32 == 0) {
            return 2;
        }
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v3 == NULL) {
                return 1;
            }
            v4 = sub_140591ea0(v3);
            if ((uint32_t)v4 != 2) {
                return v4;
            }
            v2 = v2 + 1;
        } while (v2 < this->f0xc_32);
    } else {
        if (this->f0xc_32 == 0) {
            return 2;
        }
        v5 = 0;
        do {
            v6 = *(ptr_u *)(this->f0x10_64 + (v5 << 3));
            if (v6 == NULL) {
                return 1;
            }
            v4 = sub_140591ea0(v6);
            if ((uint32_t)v4 != 2) {
                return v4;
            }
            v5 = v5 + 1;
        } while (v5 < this->f0xc_32);
    }
    return 2;
}

void sub_14059c140(struct s_14059c140_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_14059c140_33 *v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6;
    struct s_14059c140_34 *v7;
    uint8_t local_58[41];
    uint8_t local_28[16];

    v1 = (void *)a1->f0x230_64;
    VCALL(v1, 10)(v1, *(uint8_t *)(a1->f0x228_64 + 28));
    if (a1->f0x244_8 != 1) {
        sub_14059c370(a1);
        return;
    }
    ((struct class_1461a8fe0 *)((struct class_1461a8fe0 *)local_28))->ctor(a1->f0x238_32, (uint8_t)a2);
    v2 = (struct s_14059c140_33 *)a1->f0x208_64;
    *(ptr_u *)&local_58[8] = v2;
    *(ptr_u *)&local_58[16] = ((char *)((void *)a1)) + 520;
    *(uint64_u *)&local_58[24] = 0;
    *(ptr_u *)&local_58[32] = ((char *)((void *)a1)) + 520;
    *(uint8_t *)&local_58[40] = 255;
    v3 = a1->f0x220_64;
    *(uint64_u *)local_58 = v3;
    a1->f0x220_64 = (uint64_t)local_58;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        do {
            v4 = v2->f0x0_64;
            v5 = v2->f0x8_64;
            if (v4 == 0) {
                ((fn_t)v5)(local_28);
            } else {
                ((fn_t)v5)(v4, local_28);
            }
            v6 = *(uint8_t *)&local_58[40];
            if (__builtin_expect(!!((v6 & 1) == 0), 1)) {
                *(uint8_t *)&local_58[40] = v6 | 1;
                v2 = ((struct s_14059c140_33 *)(*(ptr_u *)&local_58[8]));
            } else {
                v7 = ((struct s_14059c140_34 *)(*(ptr_u *)&local_58[8]));
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_58[16];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v2 = NULL;
                        continue;
                    }
                    v9 = v8 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_58[16] = v9;
                    v2 = ((struct s_14059c140_33 *)(*(ptr_u *)v9));
                } else {
                    v2 = (struct s_14059c140_33 *)v7->f0x10_64;
                }
                *(ptr_u *)&local_58[8] = v2;
            }
        } while ((uint64_t)v2 != *(uint64_u *)&local_58[24]);
        v3 = *(uint64_u *)a1->f0x220_64;
    }
    a1->f0x220_64 = v3;
    sub_14059c370(a1);
    return;
}

struct class_1461a8fe0 *class_1461a8fe0::ctor(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_1461a8fe0_vtbl *)((void *)&g_1461a8fe0));
    this->f0x8_32 = a2;
    this->f0xc_8 = a3;
    return this;
}

void class_1461a9290::vf10(uint8_t a2)
{
    struct s_14059c280_32 *v1;
    void *v2, *v3;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (struct s_14059c280_32 *)this->vf7(0);
    if (v1 == NULL) {
        return;
    }
    if ((a2 & 3) != 0) {
        sub_14059c340(&local_24);
        v2 = (void *)sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), local_24);
        if (v2 != NULL) {
            VCALL(v2, 19)(v2);
            sub_14059c340(&local_1c);
            sub_14059cb90(((struct s_140669d40_32 *)(v1->f0x78_64)), local_1c);
        }
    }
    if ((a2 & 4) != 0) {
        sub_1422ffd50(&local_24);
        v3 = (void *)sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), local_24);
        if (v3 != NULL) {
            VCALL(v3, 19)(v3);
            sub_1422ffd50(&local_20);
            sub_14059cb90(((struct s_140669d40_32 *)(v1->f0x78_64)), local_20); return;
        }
    }
    return;
}

void sub_14059c340(void *a1)
{
    *(uint32_u *)a1 = 0x19ef0088;
    return;
}

uint64_t class_1461ac030::vf11(struct s_14052fd40_0 *a2)
{
    uint128_t xmm0;

    return sub_1405949f0(a2, this->f0x20_64, insert128(xmm0, as_u64((double)this->f0x30_f32), 0, 64), this->f0x2c_8);
}

void sub_14059c370(struct s_14059c370_0 *a1)
{
    struct s_14059c370_32 *v1, *v6, *v10;
    uint64_t v2, v4;
    bool v3;
    struct s_1456c99f0_0 *v5;
    struct s_14059c370_33 *v7, *v8;
    struct s_14059c370_34 *v9;
    uint64_t local_30;

    a1->f0x200_32 = 0;
    if (__builtin_expect(!!(a1->f0x218_64 == 0), 1)) {
        return;
    }
    for (;;) {
        v1 = (struct s_14059c370_32 *)a1->f0x208_64;
        local_30 = (uint64_t)v1;
        if (v1 == NULL) continue;
        v2 = atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)&a1->f0x208_64, 0);
        v3 = (uint64_t)&a1->f0x208_64 == v2;
        if (__builtin_expect(!!((uint64_t)&a1->f0x208_64 != (v3 ? (uint64_t)&a1->f0x208_64 : v2)), 1)) {
            v4 = a1->f0x218_64;
        } else {
            v5 = (struct s_1456c99f0_0 *)a1->f0x220_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_1456c99f0(v5, &local_30);
            }
            v6 = (struct s_14059c370_32 *)a1->f0x208_64;
            if (v6 != v1) {
                v7 = (struct s_14059c370_33 *)a1->f0x210_64;
                if ((void *)v7 == v1) {
                    v1->f0x18_64 = 0;
                    a1->f0x210_64 = v7->f0x18_64;
                    v8 = (struct s_14059c370_33 *)a1->f0x210_64;
                    if (v8 != NULL) {
                        v8->f0x10_64 = 0;
                    }
                } else {
                    v9 = (struct s_14059c370_34 *)v1->f0x10_64;
                    *(ptr_u *)(v1->f0x18_64 + 16) = v9;
                    v9->f0x18_64 = v1->f0x18_64;
                    *(uint128_u *)&v1->f0x10_64 = 0;
                }
            } else {
                v1->f0x10_64 = 0;
                a1->f0x208_64 = v6->f0x10_64;
                v10 = (struct s_14059c370_32 *)a1->f0x208_64;
                if (v10 != NULL) {
                    v10->f0x18_64 = 0;
                } else {
                    a1->f0x210_64 = 0;
                }
            }
            v4 = a1->f0x218_64 - 1;
            a1->f0x218_64 = v4;
        }
        if (v4 == 0) break;
    }
    return;
}

void sub_14059c4b0(struct s_14059c4b0_0 *a1, struct s_14059c4b0_1 *a2, struct s_14059c4b0_2 *a3, struct s_14059c4b0_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_14059c4b0_32 *v1;
    struct s_14059c4b0_33 *v2;
    uint64_t v3, v8, v10;
    uint32_t v4, v6;
    bool v5;
    uint8_t v7;
    struct s_14059c4b0_3 *v9;
    uint128_t local_68;
    uint32_t local_58;

    v1 = (struct s_14059c4b0_32 *)a5;
    v2 = (struct s_14059c4b0_33 *)a2->f0x1d8_64;
    v3 = v2->f0x38_64;
    if ((uint8_t)sub_14059c660(v1->f0x0_32, ((struct s_14059c660_1 *)(v1->f0x8_64)), v2->f0x28_64, v3) == 0) {
        return;
    }
    v4 = a6;
    v5 = a3 == NULL;
    if (!v5 && (a4->f0x88_8 & 2) != 0) {
        if (__builtin_expect(!!(v4 == 2), 0)) {
            if ((uint8_t)sub_1445e8af0(((struct class_14663e700 *)(a3))) != 0) goto L_b7;
        }
        VCALL(a3, 23)(a3, &local_68, v1, v3);
        *(uint128_u *)a1 = local_68;
        sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140d5fa90_0 *)(&local_58)));
        v6 = local_58;
        if ((v6 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_58)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_58)));
            }
        }
    }
L_b7:
    if ((a1->f0x10_8 & 0x1f) == 0) {
        v7 = 0;
    } else {
        v8 = a1->f0x0_64;
        if (((v8 < 2) & (uint8_t)v8) != 0) {
            v7 = 0;
        } else {
            if (((uint8_t)v8 & 2) == 0) {
                return;
            }
            v7 = (v8 & 0xfffffffffffffffd) != 0;
        }
    }
    if (((v4 == 1) | v7) != 0) {
        return;
    }
    v9 = a4;
    do {
        sub_141127a90(((struct class_14663e700 *)(sub_141127c60(((struct s_141127c60_0 *)(sub_140d64af0(v9)))))), a1, ((uint64_t)(v1)), v4);
        if ((a1->f0x10_8 & 0x1f) == 0) goto continue_b17;
        v10 = a1->f0x0_64;
        if ((v10 > 1 || ((uint32_t)v10 & 1) == 0) && v10 != 2) {
            return;
        }
    continue_b17:
        v9 = (struct s_14059c4b0_3 *)v9->f0xa8_64;
    } while (v9 != NULL);
    if (!v5 && (a4->f0x88_8 & 0x20) == 0 && a4->f0x90_32 == 10) {
        sub_1445e8b10(a1, ((uint64_t)(a2)), ((struct s_140007b80_0 *)(((char *)((void *)a3)) + 72)));
    }
    return;
}

int8_t sub_14059c660(uint32_t a1, struct s_14059c660_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;

    if (__builtin_expect(!!((a1 & 3) == 2), 0)) {
        return sub_14059c690(((void *)(a2->f0x28_64)), a2->f0x30_64, (uint8_t)a3, a4);
    }
    if (__builtin_expect(!!(a2->f0x38_64 != a4), 0)) {
        v1 = 0;
    } else {
        v1 = ((uint8_t)((uint32_t)a3 ^ a2->f0x28_32) & 0xf) == 0;
    }
    return v1;
}

int8_t sub_14059c690(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2;
    struct s_14059c690_32 *v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 1;
        v1 = 1;
        for (;;) {
            v3 = ((struct s_14059c690_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3) - 8)));
            if (v3->f0x38_64 == a4 && ((uint8_t)(v3->f0x28_32 ^ (uint32_t)a3) & 0xf) == 0) {
                return v1 & 1;
            }
            v1 = v2 < a2;
            if (v2 != a2) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

void sub_14059c6e0(struct s_14059c6e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_28;

    sub_144fc9930(&local_28, 0);
    v1 = (void *)sub_144d9c140(1, a2);
    sub_144fd9d80(local_28);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), v2);
    }
    v3 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int32_t class_146529860::vf4()
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = (uint32_t)sub_140591ea0(v1);
        v2 = v3 == 0 ? v3 : (uint32_t)(v3 == 1) + 1;
    }
    return v2;
}

uint64_t class_146530b50::vf4()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x30_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v2)) + v4) != 0) {
        v4 = v4 + 8;
        if (v3 == v4) {
            return v3;
        }
    }
    return ((uint64_t)(sub_143b9a110(((struct s_143b9a110_0 *)(this)))));
}

uint64_t sub_14059c7d0(struct s_14059c7d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25, v30, v31, v36, v37;
    uint64_t v3, v4, v6, v14, v19, v20, v26, v33, v34;
    void *v5, *v7, *v13, *v21, *v22, *v27, *v28, *v32;
    uint128_t v8, v23;
    struct s_14059c7d0_32 *v29;
    struct s_14059c7d0_33 *v35;
    uint32_t local_5c;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            local_5c = v12;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v4 = v2;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 24;
            }
            v20 = (uint32_t)v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = ((char *)(v21)) + v20 * 24;
            *(uint32_u *)(((char *)(v22)) + 16) = *(uint32_u *)v13;
            sub_145741e20(((struct s_145741e20_0 *)(((char *)(v22)) + 24)), ((char *)(v13)) + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
            v5 = (void *)__clobbered_r8;
        } else {
            v19 = v10;
            v14 = (uint32_t)v3;
        }
        v25 = v19 - 1;
        if (v25 == (uint32_t)v14) {
            v2 = v4;
            v3 = (uint32_t)v14;
            goto L_b5;
        }
        v26 = (uint32_t)v14;
        *(uint8_t *)(((char *)(v7)) + v26) = *(uint8_t *)(((char *)(v7)) + v25);
        v27 = ((char *)(v7)) + (uint64_t)v25 * 24;
        v28 = ((char *)(v7)) + v26 * 24;
        *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)(((char *)(v27)) + 16);
        v29 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v28)) + 32)));
        if (v29 != NULL) {
            v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
            if (v30 == 1) {
                VCALL(v29, 1)(v29, v26, v5, 16);
                v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
                if (v31 == 1) {
                    VCALL(v29, 2)(v29);
                }
            }
        }
        v32 = ((char *)(v27)) + 24;
        *(uint128_u *)(((char *)(v28)) + 24) = *(uint128_u *)v32;
        *(uint128_u *)v32 = 0;
        v3 = v25;
    L_b12:
        v2 = v4;
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v33 = (uint32_t)v3;
    v34 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v33 + v34) = 128;
    v35 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v34 + v33 * 24 + 32)));
    if (v35 != NULL) {
        v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
        if (v36 == 1) {
            v34 = VCALL(v35, 1)(v35, v3, v5, 16);
            v37 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
            if (v37 == 1) {
                v34 = VCALL(v35, 2)(v35);
            }
        }
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v34;
}

void class_1461af030::vf1()
{
    struct s_14059ca10_32 *v1;

    v1 = (struct s_14059ca10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        this->f0x10_64 = 0;
        return;
    }
    if (__builtin_expect(!!(v1->f0x218_64 != 0), 0)) {
        for (;;) {
            sub_145763630(((struct s_145763630_0 *)(((char *)((void *)v1)) + 520)), ((struct s_145763630_1 *)(v1->f0x208_64)));
            if (v1->f0x218_64 == 0) break;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    this->f0x10_64 = 0;
    return;
}

struct class_146187d60 *class_146568d30::sub_14059ca70()
{
    struct class_146187d60 *v1, *v3;
    uint64_t v2;

    v1 = (struct class_146187d60 *)this->f0x18_64;
    v2 = v1->vt->vf24__purecall(v1);
    v3 = (struct class_146187d60 *)this->f0x18_64;
    if (__builtin_expect(!!(((uint8_t)v2 & (v3 != NULL)) == 0), 0)) {
        return ((struct class_146187d60 *)(sub_144037b50()));
    }
    return v3;
}

void sub_14059cab0(struct s_14059cab0_0 *a1, struct class_146568900 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    a1->f0x1328_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 != -1) {
        v1 = a2->f0x8_64;
        if (sub_144de8620() != v1) {
            a2->vt->vf7(a2);
            v2 = sub_144de8620();
            v3 = atomic_cas64((uint64_t)&a2->f0x8_64, 0xffffffffffffffff, v2);
        }
        v4 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    return;
}

void sub_14059cb10(struct s_14059cb10_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint64_t local_20;

    v1 = (uint32_t)sub_1400f6200(10);
    a1->f0x8_32 = v1;
    v2 = (int64_t)v1 << 3;
    sub_144fc9930(&local_20, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_20);
    a1->f0x0_64 = v3;
    v4 = a1->f0x8_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    a1->f0x17_8 = 1;
    return;
}

void sub_14059cb90(struct s_14230a5d0_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    if (a1 != NULL) {
        local_4 = a2;
        sub_14230a5d0(a1, &local_4);
    }
    return;
}
