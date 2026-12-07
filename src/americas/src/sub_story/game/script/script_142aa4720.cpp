#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc850.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5740.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/task/ai_140628580.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/script/script_140c24fa0.h"
#include "americas/src/sub_story/game/script/script_140c25530.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f320.h"
#include "americas/src/sub_story/game/audio/audio_140c5e160.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/peds/peds_140e81000.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb6b00.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/peds/peds_141031da0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0b30.h"
#include "americas/src/sub_story/game/audio/audio_1411d0c80.h"
#include "americas/src/sub_story/game/streaming/streaming_14123ed60.h"
#include "americas/src/sub_story/game/control/control_1413940c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/network/network_1414dc520.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b680.h"
#include "americas/src/sub_story/game/task/ai_14154ee90.h"
#include "americas/src/sub_story/game/control/control_141613ab0.h"
#include "americas/src/sub_story/game/network/network_14172c200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/audio/audio_1417ebb60.h"
#include "americas/src/sub_story/game/task/ai_141885c90.h"
#include "americas/src/sub_story/game/task/ai_141885d50.h"
#include "americas/src/sub_story/game/network/network_14191d480.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/control/control_14199cd20.h"
#include "americas/src/sub_story/game/control/control_141a20750.h"
#include "americas/src/sub_story/game/streaming/streaming_141a61fd0.h"
#include "americas/src/sub_story/game/network/network_141a76160.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/task/ai_141b70fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c330.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/audio/audio_141cf05d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f030.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2c60.h"
#include "americas/src/sub_story/game/script/script_141df4ef0.h"
#include "americas/src/sub_story/game/script/script_141df5100.h"
#include "americas/src/sub_story/game/network/network_141e00330.h"
#include "americas/src/sub_story/game/task/ai_141fbf4e0.h"
#include "americas/src/sub_story/game/task/ai_141fbf6a0.h"
#include "americas/src/sub_story/game/scene/scene_141fbf720.h"
#include "americas/src/sub_story/game/audio/audio_141fbfb80.h"
#include "americas/src/sub_story/game/network/network_141fc0490.h"
#include "americas/src/sub_story/game/script/script_141fc08a0.h"
#include "americas/src/sub_story/game/audio/audio_141fc0a80.h"
#include "americas/src/sub_story/game/audio/audio_141fc0be0.h"
#include "americas/src/sub_story/game/audio/audio_141fc0d90.h"
#include "americas/src/sub_story/game/audio/audio_141fc0f70.h"
#include "americas/src/sub_story/game/task/ai_141fc1360.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfa0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/audio/audio_1425ad370.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/script/script_142989050.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ea60.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/audio/audio_142a958d0.h"
#include "americas/src/sub_story/game/audio/audio_142a96310.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e40.h"
#include "americas/src/sub_story/game/peds/peds_1439a84c0.h"
#include "americas/src/sub_story/game/audio/audio_1448624f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6f00.h"
#include "americas/src/sub_story/game/script/script_1454f7720.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6070.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/scene/scene_145a33a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b17ea0.h"
#include "americas/src/sub_story/game/script/CLEAR.h"
#include "americas/src/sub_story/game/task/ai_145c11da0.h"
#include "americas/src/sub_story/game/task/ai_145ceef40.h"
#include "americas/src/sub_story/game/peds/peds_145ec0ec0.h"

int32_t sub_142aa4720(struct s_142aa4720_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v3, v6;
    struct s_1408b19b0_0 *v4;
    uint64_t v5;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x1bc_32;
        v4 = (struct s_1408b19b0_0 *)a1->f0x28_64;
        v2 = 0;
        v5 = v1;
        do {
            v6 = (uint32_t)sub_140add8c0(v4, v3);
            v2 = v2 > v6 ? v2 : v6;
            v4 = ((struct s_1402249b0_0 *)(((char *)((void *)v4)) + 224));
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return v2;
}

int32_t sub_142aa4770(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;
    struct s_142aa4770_32 *v5;
    uint32_t v6;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((char *)(a1)) + 304;
    local_8 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            a2 = local_8;
        }
    }
    v5 = (struct s_142aa4770_32 *)sub_1448625d0(((struct class_1466829e8 *)(v2)), 5, a2, a3);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = v5->f0x14_32;
    }
    return v6;
}

void sub_142aa4800(void *a1, uint32_t a2)
{
    sub_14199cd20(((struct class_1466829e8 *)(((char *)(a1)) + 304)), a2); return;
}

struct class_14631d270 *class_14631d270::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int8_t class_14631d270::vf16(void *a2)
{
    int32_t v1;

    v1 = this->f0x25c_32;
    if (v1 >= 0) {
        *(uint32_u *)a2 = v1;
    }
    return v1 > -1;
}

int32_t class_14631d310::vf11()
{
    uint32_t v1;

    if (sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x260_64))) != 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)((uint32_t)sub_140ad9f20(((char *)((void *)this)) + 608) != 1) + 1;
    }
    return v1;
}

int32_t class_14631d310::vf17()
{
    struct s_1451dc740_0 *v1;

    v1 = (struct s_1451dc740_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(this->f0x260_64)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451dc740(v1, 1);
}

int8_t class_14631d310::vf18()
{
    struct s_140628580_0 *v1;
    uint64_t v2;

    v1 = (struct s_140628580_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(this->f0x260_64)));
    if (v1 != NULL) {
        v2 = sub_140628580(v1);
        if ((int32_t)v2 > 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_14631d310::vf19()
{
    struct s_142aa4900_32 *v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = (struct s_142aa4900_32 *)sub_14546afb0(((struct s_1403222f0_0 *)(this->f0x260_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x1c8_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 23)(v2, 3);
        if ((uint8_t)v3 != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v4 = (void *)v1->f0x1c8_64;
        if (v4 != NULL) {
            return VCALL(v4, 23)(v4, 5);
        }
    }
    return 0;
}

uint64_t sub_142aa4970(uint8_t a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2, *v4;
    struct s_1407e3090_0 *v3;
    uint64_t v5, v7;
    uint8_t v6, v8;
    struct s_142aa4970_32 *v9;
    uint32_t v10, v11;
    uint8_t local_4c[12];
    uint8_t local_40[32];

    v1 = (void *)(a3 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 48;
    v3 = (struct s_1407e3090_0 *)sub_1453df200(*(uint8_t *)v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return (uint64_t)v3;
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 1) != 0), 0)) {
        v4 = (void *)VCALL(v1, 44)(v1);
        if (v4 == NULL) {
            if (((uint8_t)a2 & 2) != 0) {
                return (uint64_t)v4;
            }
        } else {
            v5 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v4, 44)(v4))), 0xe41402ca)));
            v6 = v5 == 0;
            v7 = (v5 & 0xffffffffffffff00) | v6;
            if ((v6 & (((uint8_t)a2 & 2) == 0)) == 0) {
                return v7;
            }
        }
    }
    v8 = *(uint8_t *)v2;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    *(uint8_t *)local_4c = a1;
    *(ptr_u *)local_40 = local_4c;
    *(uint32_u *)&local_4c[8] = a2;
    *(uint32_u *)&local_4c[4] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((v11 << 5) & 0xffc00000);
    *(ptr_u *)&local_40[8] = (void *)sub_142aa4ac0;
    *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v3 = (struct s_1407e3090_0 *)sub_1407e3090(v3, ((struct s_1400016d0_33 *)(v1)), 0xe41402ca, local_40);
    return (uint64_t)v3;
}

struct s_142aa4a80_16 *sub_142aa4a80(struct s_142aa4a80_0 *a1)
{
    struct s_142aa4a80_16 *v1;

    v1 = (struct s_142aa4a80_16 *)sub_144dd30d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140007210_32 *)(sub_142aa4970(a1->f0x0_8, a1->f0x4_32, v1->f0x8_64)));
}

uint64_t sub_142aa4ac0(struct s_142aa4ac0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_142aa4ac0_32 *v3;
    void *v10, *v11;
    uint8_t v12;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if (__builtin_expect(!!((v12 & 6) != 0), 0)) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    }
    if (v8 != 0) {
        v8 = VCALL(v8, 44)(v8);
        if ((v12 & 2) == 0) {
            return ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(v8)), 0xe41402ca)));
        }
    }
    return v8;
}

struct class_14631d3b0 *class_14631d3b0::ctor()
{
    ((struct class_14631d270 *)((struct class_14631d270 *)this))->ctor();
    this->vt = ((struct class_14631d3b0_vtbl *)((void *)&g_14631d3b0));
    this->f0x260_64 = 0;
    return this;
}

struct class_14631d3b0 *class_14631d3b0::deleting_dtor(uint32_t a2)
{
    ((struct class_14631d270 *)((struct class_14631d270 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int32_t class_14631d3b0::vf7()
{
    struct class_14631d3b0 *self = this;
    struct s_142aa4bf0_32 *v1;
    uint32_t v2, v4, v5, v7;
    struct s_142aa4bf0_33 *v3;
    void *v6, *v9, *v13, *v23, *v32, *v40, *v44;
    struct s_142aa4bf0_34 *v8;
    v256_t v10, v11, v12, v14, v24, v25, v29, v33, v34, v35, v36, v37, v39, v43;
    int32_t v15;
    int64_t v16, v17, v22, v26, v27, v28, v30, v31, v41, v42;
    uint16_t v18, v19, v20, v21;
    uint128_t v38;
    uint64_t local_a0;

    v1 = (struct s_142aa4bf0_32 *)self->f0x260_64;
    if (v1 == NULL) {
        return 2;
    }
    v2 = self->f0x70_32;
    if (v2 == 0x1ffff) {
        return 2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 2;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v7 = 2;
    } else {
        v8 = (struct s_142aa4bf0_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
        if (v8 == NULL) {
            return 2;
        }
        v9 = ((char *)((void *)self)) + 128;
        v10 = *(v256_u *)v9;
        v11 = *(v256_u *)(((char *)((void *)self)) + 160);
        v12 = *(v256_u *)(((char *)((void *)self)) + 192);
        v13 = ((char *)((void *)v1)) + 336;
        *(v256_u *)(((char *)((void *)v1)) + 432) = *(v256_u *)(((char *)((void *)self)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 400) = v12;
        *(v256_u *)(((char *)((void *)v1)) + 368) = v11;
        *(v256_u *)v13 = v10;
        v1->f0x1d0_8 = self->f0x100_8;
        v1->f0x1d4_32 = self->f0x104_32;
        v14 = *(v256_u *)(((char *)((void *)self)) + 292);
        *(v256_u *)(((char *)((void *)v1)) + 472) = *(v256_u *)(((char *)((void *)self)) + 264);
        *(v256_u *)(((char *)((void *)v1)) + 500) = v14;
        if (v13 != v9) {
            v15 = self->f0x154_32;
            v1->f0x224_32 = v15;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 2;
                v17 = 0;
                do {
                    *(uint32_u *)(((char *)((void *)v1)) + v17 + 532) = *(uint32_u *)(((char *)((void *)self)) + v17 + 324);
                    v17 = v17 + 4;
                } while (v16 != v17);
            }
        }
        if ((void *)&v1->f0x228_64 != &self->f0x158_64) {
            v18 = v1->f0x230_16;
            v19 = self->f0x160_16;
            if (__builtin_expect(!!(v18 == v19 || v1->f0x232_16 == 0), 0)) {
                v20 = v18;
                v21 = v19;
            } else {
                v22 = v1->f0x228_64;
                if (v22 == 0) {
                    v20 = v18;
                    v21 = v19;
                } else {
                    sub_144d9c130(v22);
                    v20 = v1->f0x230_16;
                    v21 = self->f0x160_16;
                }
            }
            if (v20 != v21) {
                v1->f0x230_16 = v21;
                v1->f0x232_16 = v21;
                if (v21 == 0) {
                    v1->f0x228_64 = 0;
                    goto L_b26;
                }
                local_a0 = (uint64_t)&self->f0x158_64;
                v23 = (void *)sub_144d9c140(4, (uint32_t)v21 << 2);
                v24 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v25 = v_eq32x8(v24, v24);
                v26 = (uint64_t)v21 + 0x3fffffffffffffff;
                v27 = v26 & 0x3fffffffffffffff;
                v28 = v27 - ((uint32_t)v26 & 7) + 8;
                v29 = or256(v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v30 = 0;
                v31 = 0;
                do {
                    v32 = ((char *)(v23)) + v30;
                    v30 = v30 + 32;
                    v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                    v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 24), (uint128_t)((uint64_t)v32 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v32 + 16), (uint128_t)((uint64_t)v32 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 8), (uint128_t)((uint64_t)v32 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)((uint64_t)v32 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v25);
                    v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                    v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v25);
                    v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
                    v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v23,   v31,   0,   trunc128_256(v39),   0,   extract128_256(v39, 128));
                    v31 = v31 + 8;
                } while (v28 != v31);
                v1->f0x228_64 = (uint64_t)v23;
                v21 = v1->f0x230_16;
            } else {
                v23 = (void *)v1->f0x228_64;
            }
            if (v21 != 0) {
                v40 = (void *)self->f0x158_64;
                v41 = (uint32_t)v21 << 2;
                v42 = 0;
                do {
                    *(uint32_u *)(((char *)(v23)) + v42) = *(uint32_u *)(((char *)(v40)) + v42);
                    v42 = v42 + 4;
                } while (v41 != v42);
            }
        }
    L_b26:
        v43 = *(v256_u *)(((char *)((void *)self)) + 360);
        *(v256_u *)(((char *)((void *)v1)) + 592) = *(v256_u *)(((char *)((void *)self)) + 384);
        *(v256_u *)(((char *)((void *)v1)) + 568) = v43;
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 624)), ((struct s_140008d40_0 *)(((char *)((void *)self)) + 416)));
        memcpy(((char *)((void *)v1)) + 640, ((char *)((void *)self)) + 432, 157);
        v44 = (void *)v8->f0x658_64;
        VCALL(v44, 8)(v44, self->f0x260_64, 1);
        VCALL(&v8->f0x640_64, 5)(((char *)((void *)v8)) + 1600);
        v7 = 1;
    }
    return v7;
}

int32_t class_14631d3b0::vf10()
{
    struct s_14546c920_0 *v1;

    v1 = (struct s_14546c920_0 *)this->f0x260_64;
    if (v1 != NULL) {
        sub_14546c910(v1, 0);
    }
    return 0;
}

int32_t class_14631d3b0::vf11()
{
    struct s_142aa5080_32 *v1;

    v1 = (struct s_142aa5080_32 *)this->f0x260_64;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0xd0_32 & 0x1fc0000) == 0xc0000;
}

int8_t class_14631d3b0::vf13(uint64_t a2, struct s_14123ed60_39 *a3)
{
    this->f0x260_64 = a3->f0x1e8_64;
    return ((struct class_14631d270 *)((struct class_14631d270 *)this))->vf13(a2, ((struct s_141a61fe0_2 *)(a3)));
}

uint64_t class_14631d3b0::vf14()
{
    struct s_14546c920_0 *v1;

    v1 = (struct s_14546c920_0 *)this->f0x260_64;
    if (v1 != NULL) {
        sub_14546c910(v1, 3);
        this->f0x260_64 = 0;
    }
    return ((struct class_14631d270 *)((struct class_14631d270 *)this))->vf14();
}

int8_t class_14631d3b0::vf16(void *a2)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x260_64;
    if (v1 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14aa31a7c - this->f0x34_32;
    }
    return v1 != 0;
}

int8_t class_14631d3b0::vf17()
{
    struct s_142aa5140_32 *v1;

    v1 = (struct s_142aa5140_32 *)this->f0x260_64;
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_142aa5170(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14631d450 *)((struct class_14631d450 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_142aa5180(struct s_142aa5180_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x88_32;
    if (v1 >= a1->f0x80_16) {
        return 0;
    }
    if ((int32_t)v1 <= (int32_t)a1->f0x8c_32) {
        v2 = v1;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x78_64 + ((uint64_t)(uint32_t)v2 << 3));
            v4 = VCALL(v3, 17)(v3);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            if ((int32_t)v2 < (int32_t)a1->f0x8c_32) {
                v2 = (uint32_t)(v2 + 1);
            } else {
                break;
            }
        }
        return v4;
    }
    return 0;
}

int32_t sub_142aa51e0(struct s_142aa51e0_0 *a1)
{
    uint64_t rsi;
    int32_t v1;
    uint32_t v2, v3, v8;
    void *v4, *v10;
    uint64_t v5, v6, v9;
    struct s_142aa51e0_32 *v7;

    v1 = a1->f0x88_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 > (int32_t)a1->f0x8c_32) {
        return v2;
    }
    v3 = v1;
    for (;;) {
        v4 = (void *)a1->f0x78_64;
        v5 = v3;
        if (a1->f0x90_8 == 1) {
            v6 = v5 << 3;
            v7 = ((struct s_142aa51e0_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            v8 = v7->f0x54_32;
            if (v8 != 5) {
                if (v8 == 4) {
                    v9 = sub_1451cca70(v7->f0x50_16);
                    v4 = (void *)a1->f0x78_64;
                    if ((uint8_t)v9 != 0) goto L_b6;
                    v7 = ((struct s_142aa51e0_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                }
                VCALL(v7, 14)(v7, v4);
                goto continue_b10;
            }
        }
    L_b6:
        v10 = *(ptr_u *)(((char *)(v4)) + (v5 << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 15))(v10, v4)   == 0) {
            return 0;
        }
    continue_b10:
        if ((int32_t)v3 < (int32_t)a1->f0x8c_32) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v2;
}

int32_t sub_142aa5260(struct s_142aa5260_0 *a1)
{
    uint64_t r12;
    uint64_t v1, v6, v26, v30;
    int32_t v2, v9, v12, v17, v34;
    uint32_t v3, v5, v8, v11, v18, v20, v22, v24, v25, v27, v29, v31, v32, v33;
    void *v4, *v19, *v23;
    struct s_142aa5260_32 *v7;
    bool v10, v13, v15, v16;
    struct s_142aa5260_33 *v14;
    struct s_142aa5260_37 *v21;
    struct s_142aa5260_38 *v28;
    struct s_142aa5260_39 *v35;
    uint32_t local_44;

    v1 = sub_142989050(a1->f0x3c_32, a1->f0x6c_32);
    v2 = a1->f0x88_32;
    if (v2 > (int32_t)a1->f0x8c_32) {
        return 0;
    }
    v3 = v2;
    v4 = (void *)a1->f0x78_64;
    v5 = 0;
    for (;;) {
        v6 = (uint64_t)v3 << 3;
        v7 = ((struct class_146627d10 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7->f0x54_32 != 6) {
            if (v7->f0x60_8 == 0) {
                sub_1401276e0(v7);
                v4 = (void *)a1->f0x78_64;
                v7 = ((struct class_146627d10 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            }
            if (v7->f0x62_8 == 0) {
                if ((int32_t)v3 < 1) {
                    v8 = v7->f0x254_32;
                    if (v8 != 0xffff) {
                        v9 = v8;
                        v10 = (int32_t)v1 < v9;
                        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)!v10;
                        goto L_b17;
                    }
                } else {
                    v11 = v7->f0x254_32;
                    if (v11 != 0xffff) {
                        v12 = v11;
                        v13 = (int32_t)v1 < v12;
                        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)!v13;
                        goto L_b17;
                    }
                    v14 = ((struct s_1402751f0_32 *)(*(ptr_u *)(((char *)(v4)) + v6 - 8)));
                    if (v14 != NULL) {
                        if ((int32_t)v14->f0x54_32 >= 5) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 16))(v14, &local_44)   != 0) {
                                v15 = (int32_t)local_44 < *(int32_u *)(*(uint64_u *)(a1->f0x78_64 + v6) + 592);
                                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)!v15;
                                goto L_b17;
                            }
                        }
                        r12 = 0;
                        goto L_b17;
                    }
                }
                v16 = (int32_t)v1 < (int32_t)v7->f0x250_32;
                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)!v16;
            L_b17:
                v17 = a1->f0x88_32;
                if (v17 < (int32_t)v3) {
                    if (*(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + v6) + 112) != 0x1ffff) {
                        v18 = v17;
                        do {
                            v19 = (void *)a1->f0x78_64;
                            v20 = *(uint32_u *)(*(uint64_u *)(((char *)(v19)) + v6) + 112);
                            if (v20 == 0x1ffff) goto continue_b33;
                            v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v22 = v20 & 0x1ffff;
                            v23 = (void *)v21->f0x28_64;
                            v24 = v21->f0x30_32;
                            v25 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 2));
                            if ((~v25 & v24) != 0) goto continue_b33;
                            if ((v25 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b33;
                            v26 = v21->f0x0_64;
                            if (v26 == 0) goto continue_b33;
                            v27 = v21->f0x8_32;
                            v28 = ((struct s_142aa5260_38 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v18 << 3))));
                            v29 = v28->f0x70_32;
                            if (v29 == 0x1ffff) {
                                v30 = 0;
                            } else {
                                v31 = v29 & 0x1ffff;
                                v32 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v31 << 2));
                                if (__builtin_expect(!!((~v32 & v24) != 0), 0)) {
                                    v30 = 0;
                                } else if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                                    v30 = 0;
                                } else {
                                    v30 = v31 * v27 + v26;
                                }
                            }
                            if (v26 + v27 * v22 != v30) goto continue_b33;
                            v33 = v28->f0x54_32;
                            if (v33 == 4) {
                                if ((uint8_t)sub_1451cca70(v28->f0x50_16) != 0) goto L_b36;
                            } else if (v33 == 5) goto L_b36;
                        continue_b33:
                            v34 = v18 + 1;
                            v18 = v34;
                        } while ((int32_t)v18 < (int32_t)v3);
                    }
                }
                if ((uint8_t)r12 != 0) {
                    sub_140364880(((struct class_146627d10 *)(*(uint64_u *)(a1->f0x78_64 + v6))));
                }
            }
        }
    L_b36:
        v4 = (void *)a1->f0x78_64;
        v35 = ((struct s_142aa5260_39 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v35->f0x54_32 == 6 && v35->f0x58_32 != 7) {
            v5 = v35->f0x258_8 != 0 ? 2 : v5;
        }
        if ((int32_t)v3 < (int32_t)a1->f0x8c_32) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v5;
}

void sub_142aa54a0(struct class_14631d450 *a1)
{
    sub_1411b0b30(((struct class_146627d10 *)(((char *)((void *)a1)) + 16)), 0);
    a1->f0x88_64 = 0xffffffffffffffff;
    return;
}

int32_t sub_142aa54d0(struct s_142aa54d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x88_32;
    if (v1 >= a1->f0x80_16) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((int32_t)v1 > (int32_t)a1->f0x8c_32), 0)) {
        return 0xffffffff;
    }
    v2 = v1;
    for (;;) {
        v3 = (uint32_t)v2;
        v4 = *(ptr_u *)(a1->f0x78_64 + (v3 << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   != 0) break;
        if ((int32_t)v2 >= (int32_t)a1->f0x8c_32) {
            return 0xffffffff;
        }
        v2 = (uint32_t)(v2 + 1);
    }
    return v3;
}

uint64_t sub_142aa5530(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14631d4e0 *)((struct class_14631d4e0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

void class_14631d4e0::sub_142aa5540(uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15;

    sub_142aa54a0(((struct class_14631d450 *)(this)));
    this->f0x110_64 = (uint64_t)&g_14a9f6c28;
    this->f0x398_32 = a2;
    v1 = ((char *)((void *)this)) + 152;
    sub_140c25530(((struct s_140c25530_0 *)(v1)), a3);
    v2 = ((char *)((void *)this)) + 280;
    v3 = ((char *)((void *)this)) + 616;
    sub_141fc0a80(((struct s_140951940_0 *)(v2)), this, ((struct s_14005d3e0_34 *)(sub_140c25230(v1, 0))), 0);
    sub_141fc0be0(((struct s_1405ce620_0 *)(v3)), this, ((struct s_140a87f10_32 *)(sub_140c25230(v1, 0))), 0);
    v4 = ((char *)((void *)this)) + 328;
    sub_141fc0a80(((struct s_140951940_0 *)(v4)), this, ((struct s_14005d3e0_34 *)(sub_140c25230(v1, 1))), 1);
    v5 = ((char *)((void *)this)) + 656;
    sub_141fc0be0(((struct s_1405ce620_0 *)(v5)), this, ((struct s_140a87f10_32 *)(sub_140c25230(v1, 1))), 1);
    v6 = ((char *)((void *)this)) + 376;
    sub_141fc0a80(((struct s_140951940_0 *)(v6)), this, ((struct s_14005d3e0_34 *)(sub_140c25230(v1, 2))), 2);
    v7 = ((char *)((void *)this)) + 696;
    sub_141fc0be0(((struct s_1405ce620_0 *)(v7)), this, ((struct s_140a87f10_32 *)(sub_140c25230(v1, 2))), 2);
    v8 = ((char *)((void *)this)) + 424;
    sub_141fc0a80(((struct s_140951940_0 *)(v8)), this, ((struct s_14005d3e0_34 *)(sub_140c25230(v1, 3))), 3);
    v9 = ((char *)((void *)this)) + 736;
    sub_141fc0be0(((struct s_1405ce620_0 *)(v9)), this, ((struct s_140a87f10_32 *)(sub_140c25230(v1, 3))), 3);
    v10 = ((char *)((void *)this)) + 472;
    sub_141fc0a80(((struct s_140951940_0 *)(v10)), this, ((struct s_14005d3e0_34 *)(sub_140c25230(v1, 4))), 4);
    v11 = ((char *)((void *)this)) + 776;
    sub_141fc0be0(((struct s_1405ce620_0 *)(v11)), this, ((struct s_140a87f10_32 *)(sub_140c25230(v1, 4))), 4);
    v12 = ((char *)((void *)this)) + 520;
    sub_141fc0a80(((struct s_140951940_0 *)(v12)), this, ((struct s_14005d3e0_34 *)(sub_140c25230(v1, 5))), 5);
    v13 = ((char *)((void *)this)) + 816;
    sub_141fc0be0(((struct s_1405ce620_0 *)(v13)), this, ((struct s_140a87f10_32 *)(sub_140c25230(v1, 5))), 5);
    v14 = ((char *)((void *)this)) + 568;
    sub_141fc0a80(((struct s_140951940_0 *)(v14)), this, ((struct s_14005d3e0_34 *)(sub_140c25230(v1, 6))), 6);
    v15 = ((char *)((void *)this)) + 856;
    sub_141fc0be0(((struct s_1405ce620_0 *)(v15)), this, ((struct s_140a87f10_32 *)(sub_140c25230(v1, 6))), 6); return;
}

void sub_142aa57b0(struct s_1451dc190_0 *a1, uint32_t a2)
{
    struct s_142aa57b0_32 *v1;
    struct s_142aa57b0_33 *v2;

    v1 = (struct s_142aa57b0_32 *)sub_1451dc190(a1);
    if (v1 != NULL) {
        v2 = (struct s_142aa57b0_33 *)v1->f0x1c8_64;
        if (v2 != NULL) {
            v2->f0xa20_32 = a2;
        }
    }
    return;
}

void sub_142aa57e0(uint64_t a1, struct s_142aa57e0_1 *a2)
{
    sub_142aa57f0(a2->f0xc_32, 1); return;
}

void sub_142aa57f0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v7, v9, v15, v19, v20, v22, v24, v26;
    uint64_t v3, v10, v11, v17;
    void *v4, *v8, *v14, *v21, *v23, *v25, *v27;
    struct s_142aa57f0_32 *v5, *v6;
    struct s_142aa57f0_33 *v12, *v13;
    struct s_142aa57f0_34 *v16;
    struct s_142aa57f0_35 *v18;
    struct s_142aa57f0_36 *v28, *v29;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab739c8)));
    v1 = *(uint32_u *)&g_14ab739f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145a33bf0();
        v2 = *(uint32_u *)&g_14ab739f8;
    } else {
        v2 = v1;
    }
    v3 = a1 % v2;
    v4 = *(ptr_u *)&g_14ab739f0;
    v5 = ((struct s_142aa57f0_32 *)(*(ptr_u *)(((char *)(v4)) + (v3 << 3))));
    v6 = v5;
    while (v6 != NULL) {
        if (v6->f0x0_32 == a1) goto L_b19;
        v6 = (struct s_142aa57f0_32 *)v6->f0x10_64;
    }
    v7 = *(uint32_u *)&g_14ab73a00 + 1;
    *(uint32_u *)&g_14ab73a00 = v7;
    if (v7 == v2) {
        if (*(uint8_t *)&g_14ab73a07 == 0) {
            v8 = v4;
        } else {
            v9 = (uint32_t)sub_1400f6200(v2);
            v10 = (uint64_t)v9 << 3;
            v8 = (void *)sub_144f97130((int32_t)v9 > -1 ? v10 : 0xffffffffffffffff);
            memset(v8, 0, v10);
            v11 = 0;
            do {
                v12 = ((struct s_142aa57f0_33 *)(*(ptr_u *)(((char *)(v4)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_142aa57f0_33 *)v12->f0x10_64;
                    v14 = ((char *)(v8)) + ((uint64_t)(v12->f0x0_32 % v9) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v2);
            *(uint32_u *)&g_14ab739f8 = v9;
            if (v4 == NULL) {
                v15 = v9;
            } else {
                sub_144d9c130(((uint64_t)(v4)));
                v15 = *(uint32_u *)&g_14ab739f8;
            }
            *(ptr_u *)&g_14ab739f0 = v8;
            v3 = a1 % v15;
            v4 = v8;
        }
        v5 = ((struct s_142aa57f0_32 *)(*(ptr_u *)(((char *)(v8)) + (v3 << 3))));
    }
    v16 = (struct s_142aa57f0_34 *)sub_144f97130(24);
    if (v16 != NULL) {
        v16->f0x0_32 = a1;
        v16->f0x8_64 = 0;
        v16->f0x10_64 = (uint64_t)v5;
    }
    v17 = v3 << 3;
    *(ptr_u *)(((char *)(v4)) + v17) = v16;
    v6 = ((struct s_142aa57f0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab739f0 + v17)));
L_b19:
    v18 = (struct s_142aa57f0_35 *)v6->f0x8_64;
    if (v18 == NULL) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
    }
    if (a2 != 0) {
        v19 = v18->f0x0_32;
        v20 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v19 % *(uint32_u *)&g_14abcc550) << 2));
        if (v20 != -1) {
            v21 = *(ptr_u *)&g_14abcc538;
            v22 = v20;
            for (;;) {
                v23 = ((char *)(v21)) + (uint64_t)v22 * 12;
                if (*(uint32_u *)v23 == v19) break;
                v24 = *(uint32_u *)(((char *)(v23)) + 8);
                if (v24 == -1) goto L_b29;
                v22 = v24;
            }
            if ((~*(uint32_u *)(((char *)(v23)) + 4) & 0x3fffff) != 0 && v18->f0x4_32 != 2) {
                *(uint32_u *)&g_14ab73a1c = *(uint32_u *)&g_14ab73a1c - 1;
            }
        }
    }
L_b29:
    v25 = ((char *)((void *)v18)) + 8;
    v18->f0x4_32 = 0;
    sub_144fefc30(v25);
    v18->f0x10_64 = 0;
    sub_144fefc30(v25);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 24);
    v26 = *(uint32_u *)&g_14ab739f8;
    if (v26 == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
    }
    v27 = (void *)(*(uint64_u *)&g_14ab739f0 + ((uint64_t)(a1 % v26) << 3));
    v28 = ((struct s_142aa57f0_36 *)(*(ptr_u *)v27));
    if (v28 == NULL) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
    }
    if (v28->f0x0_32 != a1) {
        for (;;) {
            v29 = (struct s_142aa57f0_36 *)v28->f0x10_64;
            if (v29 == NULL) {
                sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
            }
            if (v29->f0x0_32 != a1) {
                v28 = v29;
            } else {
                break;
            }
        }
        v27 = ((char *)((void *)v28)) + 16;
        v28 = v29;
    }
    *(uint64_u *)v27 = v28->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
    *(uint32_u *)&g_14ab73a00 = *(uint32_u *)&g_14ab73a00 - 1;
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
}

void sub_142aa5a60(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_142aa5a60_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_14ab739f8;
    v4 = *(ptr_u *)&g_14ab739f0;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_142aa5a60_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_142aa5a60_32 *)v6->f0x10_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x10_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_14ab739f8 = a1;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(ptr_u *)&g_14ab739f0 = v2;
    return;
}

void sub_142aa5b00(void)
{
    sub_141c9b520(((struct s_14016e410_0 *)(*(uint64_u *)&g_149e58218)), 0xc0b47b7728480a63); return;
}

void sub_142aa5b20(void)
{
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab739c8)));
    if (*(uint8_t *)&g_14ab73a18 == 1) {
        sub_142aa57f0(0, 0);
        *(uint8_t *)&g_14ab73a18 = 0;
    }
    sub_140fb70d0(((struct s_140014c20_0 *)(&g_14ab73a08)));
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
}

void sub_142aa5b70(void *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v19, v22;
    void *v3, *v8, *v9, *v18, *v21;
    uint64_t v4, v11, v12, v13, v14, v15, v16, v17, v20;
    int64_t v5, v23;
    struct s_142aa5b70_32 *v6;
    struct s_142aa5b70_33 *v7;
    uint16_t v10;
    uint64_t local_40;

    sub_140347fd0(&local_40, ((struct s_1400716e0_0 *)(&g_14ab739c8)));
    v1 = *(uint32_u *)&g_14ab739f8;
    *(uint32_u *)a1 = 0;
    if (v1 < 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(local_40)));
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = *(ptr_u *)&g_14ab739f0;
    v4 = v2 & 0xf;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_142aa5b70_32 *)(*(ptr_u *)(((char *)(v3)) + (v5 << 3))));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if (v1 == v5) {
            sub_1402c59f0(((struct s_140007c20_0 *)(local_40)));
            return;
        }
    }
    for (;;) {
        v7 = (struct s_142aa5b70_33 *)v6->f0x8_64;
        if (v7 != NULL) {
            if (v7->f0x4_32 == 2) {
                v8 = (void *)v7->f0x10_64;
                if (v8 != NULL) {
                    v9 = ((char *)(v8)) + v4 * 24;
                    v10 = *(uint16_u *)(((char *)(v9)) + 40);
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v9)) + 24) == 0), 1)) {
                        if (v10 == 0) goto L_142aa5c83;
                        v11 = *(uint64_u *)(((char *)(v9)) + 32);
                        v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3);
                        v13 = 0;
                        while (*(uint32_u *)(v11 + v13) != v2) {
                            v13 = v13 + 12;
                            if (v12 == v13) goto L_142aa5c83;
                        }
                        v14 = v10;
                    } else {
                        if (v10 == 0) goto L_142aa5c83;
                        v11 = *(uint64_u *)(((char *)(v9)) + 32);
                        v15 = v10;
                        v16 = v11;
                        do {
                            v17 = v15 >> 1;
                            v18 = (void *)(v16 + ((v17 + (v15 & 0xfffffffffffffffe)) << 2));
                            v19 = *(uint32_u *)v18;
                            v15 = v19 >= v2 ? v17 : ~v17 + v15;
                            v16 = v19 < v2 ? (uint64_t)v18 + 12 : v16;
                        } while ((int64_t)v15 > 0);
                        if (v16 == v11 + (uint64_t)v10 * 12 || *(uint32_u *)v16 != v2) goto L_142aa5c83;
                        v14 = v10;
                    }
                    do {
                        v20 = v14 >> 1;
                        v21 = (void *)(v11 + ((v20 + (v14 & 0xfffffffffffffffe)) << 2));
                        v22 = *(uint32_u *)v21;
                        v14 = v22 >= v2 ? v20 : ~v20 + v14;
                        v11 = v22 < v2 ? (uint64_t)v21 + 12 : v11;
                    } while ((int64_t)v14 > 0);
                    *(uint32_u *)a1 = *(uint32_u *)(v11 + 4);
                    sub_1402c59f0(((struct s_140007c20_0 *)(local_40)));
                    return;
                }
            }
        }
    L_142aa5c83:
        v6 = (struct s_142aa5b70_32 *)v6->f0x10_64;
        if (v6 != NULL) continue;
        v23 = (int32_t)v5;
        do {
            v5 = v23 + 1;
            if (v5 >= v1) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_40)));
                return;
            }
            v6 = ((struct s_142aa5b70_32 *)(*(ptr_u *)(((char *)(v3)) + (v23 << 3) + 8)));
            v23 = v5;
        } while (v6 == NULL);
    }
}

void sub_142aa5d00(void *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v6, v7, v18, v22, v23, v25, v26, v28, v30, v31;
    void *v3, *v17, *v21, *v27, *v29;
    int64_t v4, v24;
    struct s_142aa5d00_32 *v5;
    struct s_142aa5d00_33 *v8;
    struct s_142aa5d00_34 *v9;
    uint16_t v10;
    struct s_142aa5d00_35 *v11, *v15;
    uint64_t v12, v13, v14, v16, v19, v20;
    struct s_1402c59f0_0 *v32;
    uint64_t local_40;
    uint32_t local_34;

    sub_140347fd0(&local_40, ((struct s_1400716e0_0 *)(&g_14ab739c8)));
    v1 = *(uint32_u *)&g_14ab739f8;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab739f0;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142aa5d00_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if (v1 == v4) {
                v2 = 0;
                goto L_b44;
            }
        }
        v6 = *(uint32_u *)a2;
        v7 = 0;
        for (;;) {
            v8 = (struct s_142aa5d00_33 *)v5->f0x8_64;
            if (v8 != NULL) {
                if (v8->f0x4_32 == 2) {
                    v9 = (struct s_142aa5d00_34 *)v8->f0x10_64;
                    if (v9 != NULL) {
                        v10 = v9->f0x10_16;
                        if (v9->f0x0_8 == 0) {
                            if (v10 == 0) goto L_b28;
                            v11 = (struct s_142aa5d00_35 *)v9->f0x8_64;
                            v12 = 0;
                            do {
                                if (*(uint32_u *)(((char *)((void *)v11)) + (v12 << 3)) == v6) {
                                    v13 = v10;
                                    goto L_b15;
                                }
                                v12 = v12 + 1;
                            } while (v10 != v12);
                        } else {
                            if (v10 == 0) goto L_b28;
                            v11 = (struct s_142aa5d00_35 *)v9->f0x8_64;
                            v14 = v10;
                            v15 = v11;
                            do {
                                v16 = v14 >> 1;
                                v17 = ((char *)((void *)v15)) + (v16 << 3);
                                v18 = *(uint32_u *)v17;
                                v14 = v18 >= v6 ? v16 : ~v16 + v14;
                                v15 = (struct s_142aa5d00_35 *)(v18 < v6 ? (uint64_t)v17 + 8 : (uint64_t)v15);
                            } while ((int64_t)v14 > 0);
                            if ((uint64_t)v15 != (uint64_t)v11 + ((uint64_t)v10 << 3) && v15->f0x0_32 == v6) {
                                v13 = v10;
                                goto L_b15;
                            }
                        }
                        if (v10 == 0) goto L_b28;
                        v19 = 0;
                        while (*(uint32_u *)(((char *)((void *)v11)) + (v19 << 3) + 4) != v6) {
                            v19 = v19 + 1;
                            if (v10 == v19) goto L_b28;
                        }
                        v7 = v6;
                        goto L_b28;
                        do {
                        L_b15:
                            v20 = v13 >> 1;
                            v21 = ((char *)((void *)v11)) + (v20 << 3);
                            v22 = *(uint32_u *)v21;
                            v13 = v22 >= v6 ? v20 : ~v20 + v13;
                            v11 = (struct s_142aa5d00_35 *)(v22 < v6 ? (uint64_t)v21 + 8 : (uint64_t)v11);
                        } while ((int64_t)v13 > 0);
                        v23 = v11->f0x4_32;
                        if (v23 != 0) {
                            v2 = v23;
                            break;
                        }
                        v7 = 0;
                    }
                }
            }
        L_b28:
            v5 = (struct s_142aa5d00_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v24 = (int32_t)v4;
            do {
                v4 = v24 + 1;
                if (v4 < v1) goto continue_142aa5e52;
                if (__builtin_expect(!!(v7 != 0), 1)) {
                    v2 = v7;
                    goto break_b34;
                }
                v2 = 0;
                goto L_b44;
            continue_142aa5e52:
                v5 = ((struct s_142aa5d00_32 *)(*(ptr_u *)(((char *)(v3)) + (v24 << 3) + 8)));
                v24 = v4;
            } while (v5 == NULL);
        }
    break_b34:
        v25 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % *(uint32_u *)&g_14abcc550) << 2));
        if (v25 == -1) {
            v26 = 0x3fffff;
        } else {
            v27 = *(ptr_u *)&g_14abcc538;
            v28 = v25;
            for (;;) {
                v29 = ((char *)(v27)) + (uint64_t)v28 * 12;
                if (*(uint32_u *)v29 == v2) break;
                v30 = *(uint32_u *)(((char *)(v29)) + 8);
                if (v30 == -1) {
                    v26 = 0x3fffff;
                    goto L_b41;
                }
                v28 = v30;
            }
            v31 = *(uint32_u *)(((char *)(v29)) + 4);
            if (v31 == -1) {
                v26 = 0x3fffff;
            } else {
                v26 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v31 & 0x3fffff);
            }
        }
    L_b41:
        if ((uint8_t)sub_1404fff40(((struct class_146306520 *)(&g_14abcc4b8)), v26) == 0) {
            v2 = 0;
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_34, v26);
            if (__builtin_expect(!!((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, local_34) == 0), 0)) {
                v2 = 0;
            }
        }
    }
L_b44:
    v32 = (struct s_1402c59f0_0 *)local_40;
    *(uint32_u *)a1 = v2;
    sub_1402c59f0(v32);
    return;
}

void sub_142aa5f20(struct s_142aa5f20_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v3, v4, v6;
    void *v5;
    struct s_142aa5f20_32 *v7;

    v1 = (struct s_1450cb0e0_0 *)a1->f0xc28_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 3112);
    }
    a1->f0xc28_64 = 0;
    if (a1->f0xc12_16 != 0) {
        v2 = a1->f0xc08_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0xa22_16 != 0) {
        v3 = a1->f0xa18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a1->f0xa10_64;
    if (v4 != 0) {
        v5 = ((char *)((void *)a1)) + 2568;
        do {
            v6 = a1->f0xa00_64 + 16;
            a1->f0xa00_64 = *(uint64_u *)v6;
            *(uint64_u *)v6 = 0;
            v7 = (struct s_142aa5f20_32 *)a1->f0xa00_64;
            *(uint64_u *)(v7 == NULL ? (uint64_t)v5 : (uint64_t)v7 + 24) = 0;
            v4 = v4 - 1;
        } while (v4 != 0);
        a1->f0xa10_64 = 0;
    }
    return;
}

void sub_142aa5fe0(struct s_142aa5fe0_0 *a1)
{
    int32_t v1, v4, v9;
    uint64_t v2, v3, v5, v6, v12;
    void *v7, *v8;
    struct s_1452dfd90_0 *v10;
    struct s_1414ea9b0_0 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    v1 = a1->f0xb78_32;
    if (v1 >= 1) {
        v2 = v1;
        for (;;) {
            v3 = v2 - 1;
            sub_140fb7210(((struct class_14631d268 *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 2640))));
            sub_140fb6bc0(a1, (uint32_t)v3);
            if (v2 > 1) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8390)));
    v4 = a1->f0xc00_32;
    if (v4 >= 1) {
        v5 = v4;
        for (;;) {
            v6 = (uint64_t)a1 + (v5 << 3) + 2936;
            v7 = *(ptr_u *)v6;
            VCALL(v7, 1)(v7);
            v8 = *(ptr_u *)v6;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v9 = a1->f0xc00_32;
            a1->f0xc00_32 = v9 - 1;
            *(uint64_u *)v6 = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v9 << 3) + 2936);
            if (v5 > 1) {
                v5 = v5 - 1;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8390)));
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8368)));
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8368)));
    if (__builtin_expect(!!(a1->f0xc28_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v10 = (struct s_1452dfd90_0 *)a1->f0xc28_64;
        if (v10 != NULL) {
            sub_1452dfd90(v10, ((char *)((void *)a1)) + 3112);
        }
        a1->f0xc28_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v11 = (struct s_1414ea9b0_0 *)a1->f0xc18_64;
    if (v11 != NULL) {
        sub_1414ea9b0(v11, 0);
        a1->f0xc18_64 = 0;
    }
    a1->f0xc30_8 = 0;
    a1->f0xa50_32 = 0;
    v12 = a1->f0xc08_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0xc08_64 = 0;
    a1->f0xc10_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290))); return;
}

void sub_142aa6160(struct s_142aa6160_0 *a1, void *a2, struct s_142aa6160_2 *a3)
{
    uint32_t v1, v4, v6, v8, v15, v16, v20;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v18, v22;
    uint8_t v5;
    void *v7, *v10, *v14, *v21, *v23;
    struct s_142aa6160_32 *v12, *v13;
    struct s_142aa6160_33 *v19;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_142aa6160_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_142aa6160_32 *)v12->f0x20_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x20_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint64_t)(v16 % v4) << 3;
    v18 = *(uint64_u *)(((char *)(v7)) + v17);
    v19 = (struct s_142aa6160_33 *)sub_144f97130(40);
    if (v19 == NULL) {
        *(ptr_u *)(((char *)(v7)) + v17) = v19;
        return;
    }
    v19->f0x0_32 = v16;
    *(uint128_u *)&v19->f0x8_32 = 0;
    v20 = a3->f0x4_32;
    if (v20 != 0) {
        v22 = (uint64_t)v20 << 3;
        v21 = (void *)a3->f0x8_64;
        v23 = (void *)sub_144d9c140(8, v22);
        v19->f0x10_64 = (uint64_t)v23;
        if (v23 == NULL) {
            __trap("bp");
        }
        v19->f0x8_32 = v20;
        memcpy(v23, v21, v22);
        v19->f0xc_32 = v20;
        v7 = (void *)a1->f0x0_64;
    }
    v19->f0x18_32 = a3->f0x10_32;
    v19->f0x20_64 = v18;
    *(ptr_u *)(((char *)(v7)) + v17) = v19;
    return;
}

struct s_140adcb90_0 *sub_142aa6320(struct s_140adcb90_0 *a1)
{
    sub_140adcb90(a1);
    sub_142aa6340(a1);
    return a1;
}

void sub_142aa6340(struct s_142aa6340_0 *a1)
{
    a1->f0x0_32 = 31;
    a1->f0x7_8 = a1->f0x7_8 | 0x80;
    return;
}

void *sub_142aa6350(struct s_142aa6350_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_140fb7210_0 *v1;
    void *v2, *v4, *v6, *v9, *v11;
    uint16_t v3, v7, v13;
    uint64_t v5, v10;
    uint32_t v8;
    int32_t v12;
    uint32_t local_64;
    uint8_t local_60[12];
    uint8_t local_50[12];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    if (a1->f0xb78_32 == 36) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
        return (void *)v1;
    }
    sub_142aa5d00(&local_64, a3);
    if (local_64 == 0) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
        return (void *)v1;
    }
    v2 = (void *)sub_144d9c140(4, 64);
    if (v2 != NULL) {
        *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    *(ptr_u *)local_50 = v2;
    *(uint32_u *)&local_50[8] = 0x100001;
    *(uint32_u *)v2 = *(uint32_u *)a2;
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    if ((uint32_t)sub_142aa6530(a1, ((struct s_141df5100_0 *)(local_60)), ((struct s_140040120_33 *)(local_50))) == 4) {
        v1 = NULL;
    } else {
        v3 = *(uint16_u *)&local_60[8];
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if ((uint8_t)sub_145c11da0(((struct s_140040120_33 *)(local_60))) == 0) {
                v1 = NULL;
                goto L_b20;
            }
        }
        v1 = (struct s_140fb7210_0 *)sub_14150b680();
        if (v1 != NULL) {
            sub_142a96310(((struct s_142a96310_0 *)(v1)), a2, a3, &local_64, a4);
            if (v3 != 0) {
                v4 = *(ptr_u *)local_60;
                v5 = 0;
                do {
                    v6 = ((char *)(v4)) + v5 * 48;
                    v7 = *(uint16_u *)(((char *)(v6)) + 24);
                    if (v7 == 0) goto continue_b16;
                    v8 = *(uint32_u *)a2;
                    v9 = *(ptr_u *)(((char *)(v6)) + 16);
                    v10 = 0;
                    while (*(uint32_u *)(((char *)(v9)) + (v10 << 2)) != v8) {
                        v10 = v10 + 1;
                        if (v7 == v10) goto continue_b16;
                    }
                    v11 = ((char *)(v6)) + 36;
                    if (*(uint32_u *)v11 != 2) {
                        sub_141fc0490(((struct s_14020b540_0 *)(v1)), *(uint32_u *)(((char *)(v6)) + 32), *(uint32_u *)(((char *)(v6)) + 44));
                        sub_141e00330(v1, *(uint32_u *)v11);
                    }
                continue_b16:
                    v5 = v5 + 1;
                } while (v5 < v3);
            }
            if ((uint32_t)sub_1417ebb60(((struct s_14003ef50_32 *)(v1))) != 2) {
                v12 = a1->f0xb78_32;
                a1->f0xb78_32 = v12 + 1;
                *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v12 << 3) + 2648) = v1;
            } else {
                sub_140fb7210(v1);
                v1 = NULL;
            }
        }
    }
L_b20:
    v13 = *(uint16_u *)&local_60[10];
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_141df5230(((void *)(*(uint64_u *)local_60)), v13);
    }
    sub_144d9c130(((uint64_t)(v2)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return (void *)v1;
}

int32_t sub_142aa6530(struct s_141fc0d90_0 *a1, struct s_142aa65d0_1 *a2, struct s_142aa6530_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7;

    v1 = sub_141fc0d90(a1);
    v2 = (uint32_t)a3->f0x8_16 << 1;
    v3 = (uint32_t)sub_140ad74a0() - (uint32_t)v1;
    v4 = v2 - v3;
    if (__builtin_expect(!!(v2 > v3), 0)) {
        sub_142aa65d0(a1, a2, a3);
        v5 = (uint32_t)sub_1458a6070(a1, a2, 0, v4) + v3;
        v6 = v2 - v5;
        if (v2 <= v5) {
            v7 = 1;
        } else {
            v7 = (uint32_t)((uint32_t)sub_1458a6070(a1, a2, 1, v6) + v5 < v2) + 3;
        }
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_142aa65d0(struct s_142aa65d0_0 *a1, struct s_142aa65d0_1 *a2, struct s_142aa65d0_2 *a3)
{
    uint128_t xmm6;
    void *v1, *v15, *v18, *v21, *v22, *v23, *v27, *v28, *v50, *v51, *v53, *v55, *v56, *v60, *v61;
    int64_t v2;
    uint64_t v3, v8, v10, v12, v14, v19, v20, v40, v41, v46, v47, v52, v54;
    uint16_t v4, v13, v16, v44, v49;
    struct s_142aa65d0_32 *v5;
    uint32_t v6, v9, v42, v43;
    struct s_142aa65d0_33 *v7, *v11, *v45, *v48;
    struct s_142aa65d0_34 *v17;
    v256_t v24, v25, v29, v30, v35, v36, v37, v39, v57, v58, v62, v63, v68, v69, v70, v72;
    uint128_t v26, v31, v32, v33, v34, v38, v59, v64, v65, v66, v67, v71;
    uint32_t local_80;
    uint8_t local_7c[36];

    v1 = (void *)sub_144f97130(4);
    *(uint32_u *)v1 = 3;
    *(ptr_u *)&local_7c[12] = a2;
    if ((int32_t)a1->f0xb78_32 >= 1) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 3) + 2648;
            if ((uint8_t)sub_145b17ea0(((struct class_14631d268 *)(*(uint64_u *)v3)), v1, 2) == 0) goto continue_b16;
            v4 = a2->f0x8_16;
            if (v4 != 0) {
                v5 = ((struct s_142aa65d0_32 *)(*(ptr_u *)v3));
                v6 = v5->f0x168_32;
                v7 = (struct s_142aa65d0_33 *)a2->f0x0_64;
                v8 = v4;
                do {
                    v9 = v7->f0x20_32;
                    if (((v9 == -2) | (v9 != v6)) == 0) goto L_b10;
                    v7 = ((struct s_142aa65d0_33 *)(((char *)((void *)v7)) + 48));
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            if (v4 != a2->f0xa_16) {
                v10 = v4;
            } else {
                sub_141df5100(a2, (uint64_t)v4 + 16, v4);
                v10 = a2->f0x8_16;
            }
            v11 = (struct s_142aa65d0_33 *)a2->f0x0_64;
            a2->f0x8_16 = v10 + 1;
            v5 = ((struct s_142aa65d0_32 *)(*(ptr_u *)v3));
            v7 = ((struct s_142aa65d0_33 *)(((char *)((void *)v11)) + ((uint32_t)((uint64_t)(uint16_t)v10 * 3) << 4)));
            v7->f0x20_32 = v5->f0x168_32;
            *(uint32_u *)(((char *)((void *)v7)) + 44) = v5->f0x1f8_32;
        L_b10:
            v12 = sub_140ad7450(v5->f0x30_16, v5->f0x160_32);
            v7->f0x28_32 = v7->f0x28_32 + (uint32_t)v12;
            v13 = v7->f0x8_16;
            if (__builtin_expect(!!(v13 == v7->f0xa_16), 0)) {
                sub_14582c260(((struct s_14056f380_0 *)(v7)), (uint64_t)v13 + 16, v13);
                v14 = v7->f0x8_16;
                v5 = ((struct s_142aa65d0_32 *)(*(ptr_u *)v3));
            } else {
                v14 = v13;
            }
            v15 = (void *)v7->f0x0_64;
            v7->f0x8_16 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 3)) = v5;
            v16 = v7->f0x18_16;
            v17 = ((struct s_1401a8fa0_52 *)(*(ptr_u *)v3));
            v18 = (void *)v7->f0x10_64;
            if (v16 != v7->f0x1a_16) {
                v19 = v16;
            } else {
                *(ptr_u *)&local_7c[28] = v17;
                *(ptr_u *)&local_7c[4] = v1;
                v20 = (uint64_t)v16 << 2;
                v21 = (void *)sub_144d9c140(4, v20 + 64);
                *(uint64_u *)&local_7c[20] = v16;
                memcpy(v21, v18, v20);
                v22 = ((char *)(v21)) + v20;
                v23 = ((char *)(v22)) + 28;
                v24 = concat256_128(__clobbered_ymm6h, xmm6);
                v25 = v_eq32x8(v24, v24);
                v26 = (uint64_t)v22 + 48;
                v27 = ((char *)(v22)) + 52;
                v28 = ((char *)(v22)) + 60;
                v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)(uint64_t)v23, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v25);
                v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
                v32 = v_shuffle64x2((uint128_t)((uint64_t)v22 + 40), (uint128_t)((uint64_t)v22 + 44), 0, 2);
                v33 = v_shuffle64x2((uint128_t)((uint64_t)v22 + 32), (uint128_t)((uint64_t)v22 + 36), 0, 2);
                v34 = (uint64_t)v22 + 56;
                v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v23,   trunc128_256(v35),   0,   extract128_256(v35, 128),   0);
                v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v34, (uint128_t)(uint64_t)v28, 0, 2), v_shuffle64x2(v26, (uint128_t)(uint64_t)v27, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v32, v33), v256(0, 0, 0, 0))));
                v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v25);
                v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
                v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v28,   trunc128_256(v39),   0,   extract128_256(v39, 128),   0);
                if (v18 != NULL) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
                v1 = *(ptr_u *)&local_7c[4];
                v17 = ((struct s_1401a8fa0_52 *)(*(ptr_u *)&local_7c[28]));
                v7->f0x1a_16 = (uint32_t)*(uint64_u *)&local_7c[20] + 16;
                v7->f0x10_64 = (uint64_t)v21;
                v19 = v7->f0x18_16;
                v18 = v21;
                a2 = ((struct s_141df5100_0 *)(*(ptr_u *)&local_7c[12]));
                xmm6 = trunc128_256(v25);
            }
            v7->f0x18_16 = v19 + 1;
            *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v19 << 2)) = v17->f0x188_32;
        continue_b16:
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0xb78_32);
    }
    sub_144d9c130(((uint64_t)(v1)));
    if (a3->f0x8_16 == 0) {
        qsort(((void *)(a2->f0x0_64)), a2->f0x8_16, 48, sub_145ec0ec0); return;
    }
    v40 = 0;
    do {
        v41 = v40 << 2;
        sub_141d4f030(local_7c, ((void *)(v41 + a3->f0x0_64)));
        v42 = *(uint32_u *)local_7c;
        if (v42 == 0) goto continue_b36;
        sub_1420cdfa0(&local_80, v42);
        v43 = local_80;
        if (v43 > 0xfffffffd) goto continue_b36;
        v44 = a2->f0x8_16;
        if (v44 != 0) {
            v45 = (struct s_142aa65d0_33 *)a2->f0x0_64;
            v46 = v44;
            do {
                if (v45->f0x20_32 == v43) goto L_b30;
                v45 = ((struct s_142aa65d0_33 *)(((char *)((void *)v45)) + 48));
                v46 = v46 - 1;
            } while (v46 != 0);
        }
        if (v44 != a2->f0xa_16) {
            v47 = v44;
        } else {
            sub_141df5100(a2, (uint64_t)v44 + 16, v44);
            v47 = a2->f0x8_16;
        }
        v48 = (struct s_142aa65d0_33 *)a2->f0x0_64;
        a2->f0x8_16 = v47 + 1;
        v45 = ((struct s_142aa65d0_33 *)(((char *)((void *)v48)) + ((uint32_t)((uint64_t)(uint16_t)v47 * 3) << 4)));
        v45->f0x20_32 = v43;
        *(uint32_u *)(((char *)((void *)v45)) + 44) = (uint32_t)sub_140048780(v43, 0, 0);
    L_b30:
        v49 = v45->f0x18_16;
        v45->f0x28_32 = v45->f0x28_32 + 2;
        v50 = (void *)a3->f0x0_64;
        v51 = (void *)v45->f0x10_64;
        if (v49 != v45->f0x1a_16) {
            v52 = v49;
            v53 = v51;
        } else {
            *(ptr_u *)&local_7c[4] = v50;
            v54 = (uint64_t)v49 << 2;
            v53 = (void *)sub_144d9c140(4, v54 + 64);
            memcpy(v53, v51, v54);
            v55 = ((char *)(v53)) + v54;
            v56 = ((char *)(v55)) + 28;
            v57 = concat256_128(__clobbered_ymm6h, xmm6);
            v58 = v_eq32x8(v57, v57);
            v59 = (uint64_t)v55 + 48;
            v60 = ((char *)(v55)) + 52;
            v61 = ((char *)(v55)) + 60;
            v62 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v55 + 24), (uint128_t)(uint64_t)v56, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v55 + 16), (uint128_t)((uint64_t)v55 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v55 + 8), (uint128_t)((uint64_t)v55 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)((uint64_t)v55 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v63 = xor256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v58);
            v64 = ((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63));
            v65 = v_shuffle64x2((uint128_t)((uint64_t)v55 + 40), (uint128_t)((uint64_t)v55 + 44), 0, 2);
            v66 = v_shuffle64x2((uint128_t)((uint64_t)v55 + 32), (uint128_t)((uint64_t)v55 + 36), 0, 2);
            v67 = (uint64_t)v55 + 56;
            v68 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v64, v64, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v56,   trunc128_256(v68),   0,   extract128_256(v68, 128),   0);
            v69 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v67, (uint128_t)(uint64_t)v61, 0, 2), v_shuffle64x2(v59, (uint128_t)(uint64_t)v60, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v65, v66), v256(0, 0, 0, 0))));
            v70 = xor256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), v58);
            v71 = ((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70));
            v72 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v71, v71, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v61,   trunc128_256(v72),   0,   extract128_256(v72, 128),   0);
            if (v51 != NULL) {
                sub_144d9c130(((uint64_t)(v51)));
            }
            a2 = ((struct s_141df5100_0 *)(*(ptr_u *)&local_7c[12]));
            v50 = *(ptr_u *)&local_7c[4];
            v45->f0x1a_16 = v49 + 16;
            v45->f0x10_64 = (uint64_t)v53;
            v52 = v45->f0x18_16;
            xmm6 = trunc128_256(v58);
        }
        v45->f0x18_16 = v52 + 1;
        *(uint32_u *)(((char *)(v53)) + ((uint64_t)(uint16_t)v52 << 2)) = *(uint32_u *)(((char *)(v50)) + v41);
    continue_b36:
        v40 = v40 + 1;
    } while (v40 < a3->f0x8_16);
    qsort(((void *)(a2->f0x0_64)), a2->f0x8_16, 48, sub_145ec0ec0); return;
}

void *sub_142aa6c00(struct s_142aa6c00_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_142aa6c00_32 *v2;
    int32_t v3;
    uint64_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
        return (void *)v2;
    }
    v3 = a1->f0xb78_32;
    if (v3 < 1) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
        return (void *)v2;
    }
    v4 = 0;
    do {
        v2 = ((struct s_142aa6c00_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 2648)));
        if (v2->f0x188_32 == v1) {
            if ((v2->f0x19c_32 & 0xfffffffe) != 8) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
                return (void *)v2;
            }
        }
        v4 = v4 + 1;
    } while ((uint64_t)v3 != v4);
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return (void *)v2;
}

int32_t sub_142aa6c70(struct s_142aa6c70_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    v1 = a1->f0xb78_32;
    if (((a2 == 0) | (v1 < 1)) != 0) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 > 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
        return v2;
    }
    if (*(uint32_u *)(a1->f0xa58_64 + 452) == a2) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
        return v2;
    }
    v3 = (int64_t)v1 - 1;
    v4 = 0;
    for (;;) {
        if (v3 == v4) {
            v5 = v1;
            break;
        }
        v5 = v4 + 1;
        if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 2656) + 452) == a2) break;
        v4 = v5;
    }
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 < (uint64_t)v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return v2;
}

int32_t sub_142aa6d00(struct s_142aa6d00_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6;
    struct s_142aa6d00_32 *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        v2 = 0;
    } else if (a2 == 0) {
        if (__builtin_expect(!!(*(int32_u *)(a1->f0xa58_64 + 412) > 4), 0)) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (uint32_t)(v1 - 1);
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = (uint32_t)v1;
                break;
            }
            v5 = v4 + 1;
            if (*(int32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 2656) + 412) >= 5) break;
            v4 = v5;
        }
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 < (uint32_t)v1);
    } else {
        v6 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v7 = ((struct s_142aa6d00_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v6 << 3) + 2648)));
            if ((int32_t)v7->f0x19c_32 >= 5 && v7->f0x1c4_32 == a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v6 = v6 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 < (uint32_t)v1);
        } while (v6 != (uint32_t)v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_142aa6db0(struct s_142aa6db0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    struct s_142aa6db0_32 *v5;
    bool v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v2 = 0;
        do {
            v5 = ((struct s_140ad9670_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 2648)));
            if ((uint8_t)sub_1450e54a0(v5->f0x19c_32, v5->f0x218_8, 0) != 0) {
                v6 = (uint32_t)sub_142aa4720(((struct s_142aa4720_0 *)(v5)));
                v7 = v6 > v4;
                v4 = v7 ? v6 : v4;
                v2 = v7 ? (uint64_t)v5 : v2;
            }
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return (void *)v2;
}

int32_t sub_142aa6e40(struct s_142aa6e40_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    int32_t v1, v4, v8, v11;
    uint64_t v2, v5, v6, v9;
    struct s_142aa6e40_33 *v3;
    struct s_142aa6e40_34 *v7;
    struct s_142aa6e40_32 *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        v2 = 0;
    } else if (a2 == 0) {
        v3 = (struct s_142aa6e40_33 *)a1->f0xa58_64;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        v4 = v3->f0x19c_32;
        if (__builtin_expect(!!(v4 == 7), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (v4 <= 5 && (v3->f0x218_8 & 0x20) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = (uint32_t)(v1 - 1);
        v6 = 0;
        for (;;) {
            if (v5 == v6) {
                v6 = (uint32_t)v1;
                break;
            }
            v7 = ((struct s_140ad9670_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v6 << 3) + 2656)));
            v6 = v6 + 1;
            v8 = v7->f0x19c_32;
            if (v8 == 7) break;
            if (v8 > 5) continue;
            if ((v7->f0x218_8 & 0x20) != 0) break;
        }
        v2 = (rdi & 0xffffffffffffff00) | (uint8_t)(v6 < (uint32_t)v1);
    } else {
        v9 = 0;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        do {
            v10 = ((struct s_140c5e160_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v9 << 3) + 2648)));
            v11 = v10->f0x19c_32;
            if (__builtin_expect(!!(v11 != 7), 1)) {
                if (v11 > 5) goto continue_b7;
                if ((v10->f0x218_8 & 0x20) == 0) goto continue_b7;
            }
            if (v10->f0x1c4_32 == a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b7:
            v9 = v9 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v9 < (uint32_t)v1);
        } while (v9 != (uint32_t)v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_142aa6f30(struct s_142aa6f30_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    int32_t v1;
    struct s_142aa6f30_33 *v2;
    uint64_t v3, v4, v6;
    struct s_142aa6f30_34 *v5;
    struct s_142aa6f30_32 *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        rbx = 0;
    } else if (a2 == 0) {
        v2 = (struct s_142aa6f30_33 *)a1->f0xa58_64;
        if (__builtin_expect(!!(v2->f0x19c_32 == 7), 0)) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((v2->f0x218_8 & 0x10) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
                return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
            }
        }
        v3 = (uint32_t)(v1 - 1);
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v4 = (uint32_t)v1;
                break;
            }
            v5 = ((struct s_140ad9670_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 2656)));
            v4 = v4 + 1;
            if (v5->f0x19c_32 != 7) continue;
            if ((v5->f0x218_8 & 0x10) != 0) break;
        }
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v4 < (uint32_t)v1);
    } else {
        v6 = 0;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        do {
            v7 = ((struct s_140c5e160_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v6 << 3) + 2648)));
            if (v7->f0x19c_32 != 7) goto continue_b6;
            if ((v7->f0x218_8 & 0x10) != 0 && v7->f0x1c4_32 == a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
                return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
            }
        continue_b6:
            v6 = v6 + 1;
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v6 < (uint32_t)v1);
        } while (v6 != (uint32_t)v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
}

void *sub_142aa7000(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 17) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 8) = v256(0, 0, 0, 0);
    return a1;
}

int32_t sub_142aa7020(struct s_142aa7020_0 *a1, struct s_140add3d0_1 *a2)
{
    uint64_t v1;
    int64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    if ((int32_t)a1->f0xb78_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_140add3d0(((struct s_140188290_32 *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 2648))), a2));
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0xb78_32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142aa7090(struct s_142aa7090_0 *a1)
{
    int64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    if ((int32_t)a1->f0xb78_32 >= 1) {
        v1 = 0;
        do {
            sub_141cf05d0(((struct s_140188290_32 *)(*(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 2648))), 0, 0, 19);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0xb78_32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290))); return;
}

void sub_142aa70f0(struct s_142aa70f0_0 *a1, void *a2)
{
    uint32_t v1, v5, v8;
    uint16_t v2;
    uint64_t v3, v4;
    struct s_142aa70f0_32 *v6, *v7, *v10;
    void *v9;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8368)));
    v1 = *(uint32_u *)a2;
    if (a1->f0xa48_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
    }
    v2 = a1->f0xa20_16;
    if (v2 != 0) {
        v4 = a1->f0xa10_64;
        v3 = (uint64_t)v2 - 1;
        v5 = v2;
        for (;;) {
            v6 = ((struct s_142aa70f0_32 *)(*(ptr_u *)(a1->f0xa18_64 + (v3 << 3))));
            if ((int32_t)v6->f0x8_32 < 0 || v6->f0x0_32 != v1) goto continue_b11;
            v7 = (struct s_142aa70f0_32 *)a1->f0xa08_64;
            if (v7 == NULL) {
                a1->f0xa08_64 = (uint64_t)v6;
                a1->f0xa00_64 = (uint64_t)v6;
            } else {
                v7->f0x10_64 = (uint64_t)v6;
                v6->f0x18_64 = a1->f0xa08_64;
                a1->f0xa08_64 = (uint64_t)v6;
                if (a1->f0xa00_64 == 0) {
                    a1->f0xa00_64 = (uint64_t)v6;
                }
            }
            v4 = v4 + 1;
            v8 = v5 - 1;
            a1->f0xa10_64 = v4;
            v9 = (void *)a1->f0xa18_64;
            a1->f0xa20_16 = v8;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)v3 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v9)) + ((uint64_t)(v8 & 0xffff) << 3));
            v5 = v8;
        continue_b11:
            if (v3 + 1 > 1) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v10 = (struct s_142aa70f0_32 *)a1->f0xa00_64;
    for (; v10 != NULL; v10 = ((struct s_142aa70f0_32 *)(v10->f0x10_64))) {
        if ((int32_t)v10->f0x8_32 >= 0 && v10->f0x0_32 == v1) {
            v10->f0x8_32 = 0xffffffff;
            v10->f0x20_32 = 0;
        }
    }
    if (a1->f0xa48_8 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8368))); return;
}

void sub_142aa7230(struct s_142aa7230_0 *a1, void *a2)
{
    uint32_t v1, v5, v8;
    uint16_t v2;
    uint64_t v3, v4;
    struct s_142aa7230_32 *v6, *v7, *v10;
    void *v9;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8368)));
    v1 = *(uint32_u *)a2;
    if (a1->f0xa48_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
    }
    v2 = a1->f0xa20_16;
    if (v2 != 0) {
        v4 = a1->f0xa10_64;
        v3 = (uint64_t)v2 - 1;
        v5 = v2;
        for (;;) {
            v6 = ((struct s_142aa7230_32 *)(*(ptr_u *)(a1->f0xa18_64 + (v3 << 3))));
            if ((int32_t)v6->f0x8_32 < 0 || v6->f0x4_32 != v1) goto continue_b11;
            v7 = (struct s_142aa7230_32 *)a1->f0xa08_64;
            if (v7 == NULL) {
                a1->f0xa08_64 = (uint64_t)v6;
                a1->f0xa00_64 = (uint64_t)v6;
            } else {
                v7->f0x10_64 = (uint64_t)v6;
                v6->f0x18_64 = a1->f0xa08_64;
                a1->f0xa08_64 = (uint64_t)v6;
                if (a1->f0xa00_64 == 0) {
                    a1->f0xa00_64 = (uint64_t)v6;
                }
            }
            v4 = v4 + 1;
            v8 = v5 - 1;
            a1->f0xa10_64 = v4;
            v9 = (void *)a1->f0xa18_64;
            a1->f0xa20_16 = v8;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)v3 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v9)) + ((uint64_t)(v8 & 0xffff) << 3));
            v5 = v8;
        continue_b11:
            if (v3 + 1 > 1) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v10 = (struct s_142aa7230_32 *)a1->f0xa00_64;
    for (; v10 != NULL; v10 = ((struct s_142aa7230_32 *)(v10->f0x10_64))) {
        if ((int32_t)v10->f0x8_32 >= 0 && v10->f0x4_32 == v1) {
            v10->f0x8_32 = 0xffffffff;
            v10->f0x20_32 = 0;
        }
    }
    if (a1->f0xa48_8 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8368))); return;
}

void sub_142aa7370(void)
{
    struct s_142aa5f20_0 *v1;
    struct s_14591efb0_0 *v2;

    sub_142aa5b20();
    v1 = ((struct s_142aa5f20_0 *)(*(ptr_u *)&g_14ab739c0));
    if (v1 != NULL) {
        sub_142aa5f20(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc8018));
    *(uint64_u *)&g_14ab739c0 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_147bc8018 = 0;
    return;
}

void sub_142aa73e0(void *a1, struct s_142aa73e0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5;
    bool v2;
    uint8_t v3;
    struct s_142aa73e0_32 *v4;
    uint64_t v6;
    struct s_142aa7020_0 *v7;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    local_1fc = 0;
    v1 = *(uint32_u *)a1;
    v2 = v1 == 0;
    if (__builtin_expect(!!((*(uint32_u *)&g_147bd1400 == 0) ^ v2), 1)) {
        sub_142aa7510(v1, &local_1fc, a2->f0x9c_32);
        if (a3 == 0) {
            sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
            v3 = a2->f0x30_8;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_1f8[56] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
            sub_142d4d870(&local_1fc, ((struct s_1408b1e60_1 *)(local_1f8)), a2, 0, 0);
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            if (*(uint16_u *)&local_1f8[226] == 0) {
                *(uint32_u *)&g_147bd1400 = *(uint32_u *)a1;
                return;
            }
            v6 = *(uint64_u *)&local_1f8[216];
            if (v6 == 0) {
                *(uint32_u *)&g_147bd1400 = *(uint32_u *)a1;
                return;
            }
            sub_144d9c130(v6);
            *(uint32_u *)&g_147bd1400 = *(uint32_u *)a1;
            return;
        }
    }
    if (((a3 ^ 1) | v2) != 0) {
        *(uint32_u *)&g_147bd1400 = *(uint32_u *)a1;
        return;
    }
    v7 = ((struct s_14098f600_0 *)(*(ptr_u *)&g_14ab739c0));
    sub_142aa7570(((struct s_14055d480_35 *)(local_1f8)), a2, &local_1fc);
    sub_142aa7020(v7, ((struct s_140add3d0_1 *)(local_1f8)));
    *(uint32_u *)&g_147bd1400 = *(uint32_u *)a1;
    return;
}

void sub_142aa7510(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = 0;
    if (a1 > 3) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        *(uint32_u *)a2 = 0x15f08b18;
        if ((uint8_t)sub_142aa75d0(a3) == 0) {
            return;
        }
        v1 = 0x8a5cf8f0;
        break;
    case 1:
        v1 = 0x29b46094;
        break;
    case 2:
        v1 = 0xb5bb0241;
        break;
    case 3:
        v1 = 0x1c4bbb8a;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a2 = v1;
    return;
}

struct s_142aa7570_0 *sub_142aa7570(struct s_142aa7570_0 *a1, void *a2, void *a3)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_32 = *(uint32_u *)a3;
    sub_142aa75b0(((struct s_142aa75b0_0 *)(a1)));
    return a1;
}

void sub_142aa75b0(struct s_142aa75b0_0 *a1)
{
    a1->f0x0_32 = 20;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 0x14;
    a1->f0x4_8 = a1->f0x4_8 | 0xc;
    a1->f0xb_8 = 0;
    return;
}

int32_t sub_142aa75d0(uint32_t a1)
{
    uint64_t rsi;
    struct s_140189280_0 *v1;
    uint64_t v2, v3, v6, v10, v13;
    struct s_142aa75d0_32 *v4;
    struct s_144f02e30_0 *v5;
    struct s_142aa75d0_33 *v7;
    int32_t v8;
    void *v9;
    struct s_142aa75d0_35 *v11;
    struct s_144f02e30_0 *v12;
    uint32_t v14;

    v1 = (struct s_140189280_0 *)sub_144f02de0(a1);
    if (v1 != NULL) {
        v2 = sub_144f02e30(((struct s_140003730_35 *)(v1)), 0);
        if (v2 != 0) {
            v3 = sub_1454c6bf0(((struct class_1465ad8c0 *)(v2 + 32)));
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((int32_t)v3 > 2) {
                return rsi;
            }
        }
        v4 = (struct s_142aa75d0_32 *)sub_140189280(v1);
        if (v4 != NULL) {
            v5 = (struct s_144f02e30_0 *)sub_144f02de0(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = sub_144f02e30(v5, 0);
                if (v6 != 0) {
                    if ((int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(v6 + 32))) > 2) {
                        rsi = (rsi & 0xffffffffffffff00) | 1;
                        return rsi;
                    }
                }
            }
        }
    }
    v7 = (struct s_142aa75d0_33 *)sub_144da6540(a1);
    if (v7 == NULL) {
        rsi = 0;
        return rsi;
    }
    v8 = v7->f0xa20_32;
    if (v8 < 1) {
        rsi = 0;
        return rsi;
    }
    v9 = ((char *)((void *)v7)) + 1568;
    v10 = 0;
    do {
        v11 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(sub_1432e8e40(v9, (uint32_t)v10))) + 104)));
        if (v11 == NULL || v11->f0x30_8 != 3) goto continue_b15;
        v12 = (struct s_144f02e30_0 *)sub_144f02de0(v11->f0x9c_32);
        if (v12 == NULL) goto continue_b15;
        v13 = sub_144f02e30(v12, 0);
        if (v13 == 0) goto continue_b15;
        if ((int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(v13 + 32))) > 2) {
            rsi = (v10 & 0xffffffffffffff00) | 1;
            return rsi;
        }
    continue_b15:
        v14 = (uint32_t)v10 + 1;
        v10 = v14;
    } while ((uint32_t)v8 != v14);
    rsi = 0;
    return rsi;
}

void sub_142aa76d0(struct s_142aa76d0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v5;
    struct s_142aa76d0_32 *v2;
    float v3, v4;
    uint128_t v6, v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if ((int32_t)(v1 & 0x7fffffff) > 2139095039) {
        return;
    }
    if (a1->f0x1d_8 == 0) {
        return;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = as_f32(a7);
    v4 = as_f32(a6);
    v5 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0xc_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    a1->f0x14_f32 = v4;
    a1->f0x18_f32 = v3;
    a1->f0x8_32 = v1;
    local_78 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_78, &local_88);
    if (0.0f >= v4) {
        v4 = *(float_u *)(g_147bd1404 + ((uint64_t)*(uint8_t *)&g_147bd1410 << 2));
    }
    v6 = local_88;
    if (0.0f >= v3) {
        v3 = *(float_u *)(g_147bd1414 + ((uint64_t)*(uint8_t *)&g_147bd1420 << 2));
    }
    v7 = v_fsub32x4(v6, *(uint128_u *)a4);
    if (*(uint32_u *)&g_147bd1400 != 0) {
        v4 = v3;
    }
    local_58 = v7;
    local_68 = *(uint128_t *)a3;
    sub_142aa7840(a1, &local_68, &local_58, v1, v4);
    if (a1->f0x1c_8 == 0) {
        sub_142a8fd50(a1);
        a1->f0x1c_8 = 1;
    }
    return;
}

void sub_142aa7840(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    float v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = as_f32(a5);
    *(uint32_u *)a1 = 0;
    if (a4 >= v1 * v1) {
        local_28 = *(uint128_t *)a3;
        v2 = *(uint128_t *)a2;
        local_18 = v2;
        sub_142aa7890(a1, &local_18, &local_28);
    }
    return;
}

void sub_142aa7890(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, *(uint128_u *)a2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    *(uint32_u *)a1 = !(v8 >= 0.5f) ? 2 - (uint32_t)!(-0.5f >= v8) : 3;
    return;
}

void sub_142aa7910(struct s_142aa7910_0 *a1)
{
    a1->f0x0_32 = 1;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x4_8 = a1->f0x4_8 | 8;
    return;
}

struct s_142aa7920_0 *sub_142aa7920(struct s_142aa7920_0 *a1, void *a2, void *a3)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_32 = *(uint32_u *)a3;
    sub_142aa7910(((struct s_142aa7910_0 *)(a1)));
    return a1;
}

void sub_142aa7960(struct s_142aa7960_0 *a1)
{
    a1->f0x0_32 = 32;
    a1->f0x8_8 = a1->f0x8_8 | 1;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    return;
}

struct s_142aa7970_0 *sub_142aa7970(struct s_142aa7970_0 *a1, void *a2)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_32 = *(uint32_u *)a2;
    sub_142aa7960(((struct s_142aa7960_0 *)(a1)));
    return a1;
}

void sub_142aa79a0(struct s_142aa79a0_0 *a1)
{
    a1->f0x0_32 = 2;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    a1->f0x4_8 = a1->f0x4_8 | 0xc;
    return;
}

struct s_142aa79c0_0 *sub_142aa79c0(struct s_142aa79c0_0 *a1, void *a2)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    sub_142aa79a0(((struct s_142aa79a0_0 *)(a1)));
    return a1;
}

void sub_142aa79f0(struct s_142aa79f0_0 *a1)
{
    a1->f0x0_32 = 3;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    return;
}

struct s_142aa7a00_0 *sub_142aa7a00(struct s_142aa7a00_0 *a1, void *a2)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    sub_142aa79f0(((struct s_1406539d0_32 *)(a1)));
    return a1;
}

void sub_142aa7a30(struct s_142aa7a30_0 *a1)
{
    a1->f0x0_32 = 4;
    a1->f0x4_8 = a1->f0x4_8 | 0x10;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    return;
}

struct s_142aa7a50_0 *sub_142aa7a50(struct s_142aa7a50_0 *a1, void *a2, void *a3, void *a4)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_32 = *(uint32_u *)a4;
    sub_142aa7a30(((struct s_142aa79a0_0 *)(a1)));
    return a1;
}

void sub_142aa7a90(struct s_142aa7a90_0 *a1)
{
    a1->f0x0_32 = 5;
    a1->f0x4_8 = a1->f0x4_8 | 0x20;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    return;
}

struct s_142aa7ab0_0 *sub_142aa7ab0(struct s_142aa7ab0_0 *a1, void *a2)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_32 = *(uint32_u *)a2;
    sub_142aa7a90(((struct s_142aa79a0_0 *)(a1)));
    return a1;
}

void sub_142aa7ae0(struct s_142aa7ae0_0 *a1)
{
    a1->f0x0_32 = 6;
    a1->f0x4_8 = a1->f0x4_8 | 0x40;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    return;
}

struct s_142aa7b00_0 *sub_142aa7b00(struct s_142aa7b00_0 *a1, void *a2)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_32 = *(uint32_u *)a2;
    sub_142aa7ae0(((struct s_142aa79a0_0 *)(a1)));
    return a1;
}

void sub_142aa7b30(struct s_142aa7b30_0 *a1)
{
    a1->f0x0_32 = 8;
    a1->f0x5_8 = a1->f0x5_8 | 1;
    a1->f0x7_8 = a1->f0x7_8 | 0x20;
    a1->f0xb_8 = 0;
    return;
}

struct s_142aa7b50_0 *sub_142aa7b50(struct s_142aa7b50_0 *a1, void *a2)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_32 = *(uint32_u *)a2;
    sub_142aa7b30(((struct s_142aa7b30_0 *)(a1)));
    return a1;
}

void sub_142aa7b80(struct s_142aa7b80_0 *a1)
{
    a1->f0x0_32 = 27;
    a1->f0x7_8 = a1->f0x7_8 | 0x18;
    a1->f0x6_8 = a1->f0x6_8 | 0x14;
    a1->f0xa_8 = 0;
    return;
}

struct s_142aa7ba0_0 *sub_142aa7ba0(struct s_142aa7ba0_0 *a1, void *a2, void *a3)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_32 = *(uint32_u *)a3;
    sub_142aa7b80(((struct s_142aa7b80_0 *)(a1)));
    return a1;
}

void sub_142aa7be0(struct s_142aa7be0_0 *a1)
{
    a1->f0x0_32 = 21;
    a1->f0x4_32 = a1->f0x4_32 | 0x11b44008;
    a1->f0xb_8 = 0;
    return;
}

struct s_142aa7c00_0 *sub_142aa7c00(struct s_142aa7c00_0 *a1, void *a2)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_32 = *(uint32_u *)a2;
    sub_142aa7be0(((struct s_142aa7be0_0 *)(a1)));
    return a1;
}

void sub_142aa7c30(struct s_142aa7c30_0 *a1)
{
    a1->f0x0_32 = 22;
    a1->f0x4_32 = a1->f0x4_32 | 0x11c44008;
    a1->f0xb_8 = 0;
    a1->f0xd_8 = 1;
    return;
}

struct s_142aa7c50_0 *sub_142aa7c50(struct s_142aa7c50_0 *a1, void *a2)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_32 = *(uint32_u *)a2;
    sub_142aa7c30(((struct s_142aa7c30_0 *)(a1)));
    return a1;
}

void sub_142aa7c80(struct s_142aa7c80_0 *a1)
{
    a1->f0x0_32 = 14;
    a1->f0x4_32 = a1->f0x4_32 | 0x11846008;
    return;
}

struct s_142aa7c90_0 *sub_142aa7c90(struct s_142aa7c90_0 *a1, void *a2, void *a3, void *a4)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_32 = *(uint32_u *)a4;
    sub_142aa7c80(((struct s_140005030_32 *)(a1)));
    return a1;
}

void sub_142aa7cd0(struct s_142aa7cd0_0 *a1)
{
    a1->f0x0_32 = 12;
    a1->f0x4_8 = a1->f0x4_8 | 8;
    a1->f0x6_8 = a1->f0x6_8 | 0x84;
    a1->f0x7_8 = a1->f0x7_8 | 0x11;
    return;
}

struct s_142aa7cf0_0 *sub_142aa7cf0(struct s_142aa7cf0_0 *a1, struct s_1450caf90_0 *a2, struct s_1450caf90_0 *a3, struct s_142aa7cf0_3 *a4)
{
    v256_t v1, v2, v5, v11, v12, v16, v20, v21, v22, v23, v24, v26, v31;
    uint64_t v3, v4, v7, v8, v13, v14, v15, v17, v18, v29, v30;
    int32_t v6;
    uint16_t v9, v27;
    void *v10, *v19, *v28, *v32;
    uint128_t v25;

    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)a1)) + 16);
    a1->f0x18_64 = (uint64_t)a3;
    sub_1450caf90(a3, ((char *)((void *)a1)) + 24);
    v1 = *(v256_u *)(((char *)((void *)a4)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v1;
    a1->f0x60_64 = a4->f0x40_64;
    a1->f0x68_32 = a4->f0x48_32;
    v2 = *(v256_u *)(((char *)((void *)a4)) + 80);
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)(((char *)((void *)a4)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        a1->f0xa0_8 = 0;
    }
    a1->f0xa0_8 = a4->f0x80_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0xa4_32 = 0;
    }
    a1->f0xa4_32 = a4->f0x84_32;
    v5 = *(v256_u *)(((char *)((void *)a4)) + 164);
    *(v256_u *)(((char *)((void *)a1)) + 168) = *(v256_u *)(((char *)((void *)a4)) + 136);
    *(v256_u *)(((char *)((void *)a1)) + 196) = v5;
    v6 = a4->f0xd4_32;
    a1->f0xf4_32 = v6;
    if (v6 != 0) {
        v7 = (int64_t)v6 << 2;
        v8 = 0;
        do {
            *(uint32_u *)(((char *)((void *)a1)) + v8 + 228) = *(uint32_u *)(((char *)((void *)a4)) + v8 + 196);
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    v9 = a4->f0xe0_16;
    if (v9 != 0) {
        a1->f0x100_16 = v9;
        a1->f0x102_16 = v9;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v12 = v_eq32x8(v11, v11);
        v13 = (uint64_t)v9 + 0x3fffffffffffffff;
        v14 = v13 & 0x3fffffffffffffff;
        v15 = v14 - ((uint32_t)v13 & 7) + 8;
        v16 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = 0;
        do {
            v19 = ((char *)(v10)) + v17;
            v17 = v17 + 32;
            v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
            v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v10,   v18,   0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
            v18 = v18 + 8;
        } while (v15 != v18);
        a1->f0xf8_64 = (uint64_t)v10;
        v27 = a1->f0x100_16;
        if (v27 != 0) {
            v28 = (void *)a4->f0xd8_64;
            v29 = (uint32_t)v27 << 2;
            v30 = 0;
            do {
                *(uint32_u *)(((char *)(v10)) + v30) = *(uint32_u *)(((char *)(v28)) + v30);
                v30 = v30 + 4;
            } while (v29 != v30);
        }
    }
    v31 = *(v256_u *)(((char *)((void *)a4)) + 232);
    v32 = ((char *)((void *)a1)) + 320;
    *(v256_u *)(((char *)((void *)a1)) + 288) = *(v256_u *)(((char *)((void *)a4)) + 256);
    *(v256_u *)(((char *)((void *)a1)) + 264) = v31;
    if ((int8_t)a4->f0x12f_8 < 0) {
        *(uint128_t *)v32 = *(uint128_t *)&a4->f0x120_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v32)), ((void *)(a4->f0x120_64)), a4->f0x128_16);
    }
    memcpy(((char *)((void *)a1)) + 336, ((char *)((void *)a4)) + 304, 157);
    sub_142aa7cd0(((struct s_142aa79a0_0 *)(a1)));
    return a1;
}

void sub_142aa80e0(struct s_142aa80e0_0 *a1)
{
    a1->f0x0_32 = 10;
    a1->f0x4_32 = a1->f0x4_32 | 0x1840808;
    return;
}

struct s_142aa80f0_0 *sub_142aa80f0(struct s_142aa80f0_0 *a1, void *a2, struct s_1450caf90_0 *a3)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_32 = *(uint32_u *)a2;
    a1->f0x18_64 = (uint64_t)a3;
    sub_1450caf90(a3, ((char *)((void *)a1)) + 24);
    sub_142aa80e0(((struct s_140005030_32 *)(a1)));
    return a1;
}

void sub_142aa8130(struct s_142aa8130_0 *a1)
{
    a1->f0x0_32 = 11;
    a1->f0x4_32 = a1->f0x4_32 | 0x11840808;
    return;
}

struct s_142aa8140_0 *sub_142aa8140(struct s_142aa8140_0 *a1, void *a2, void *a3, void *a4)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_32 = *(uint32_u *)a4;
    sub_142aa8130(((struct s_140005030_32 *)(a1)));
    return a1;
}

void sub_142aa8180(struct s_142aa8180_0 *a1)
{
    a1->f0x0_32 = 23;
    a1->f0x4_32 = a1->f0x4_32 | 0x10842008;
    return;
}

struct s_142aa8190_0 *sub_142aa8190(struct s_142aa8190_0 *a1, void *a2, void *a3)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_32 = *(uint32_u *)a3;
    sub_142aa8180(((struct s_140005030_32 *)(a1)));
    return a1;
}

void sub_142aa81d0(struct s_142aa81d0_0 *a1)
{
    a1->f0x0_32 = 24;
    a1->f0x4_32 = a1->f0x4_32 | 0x11846008;
    return;
}

struct s_142aa81e0_0 *sub_142aa81e0(struct s_142aa81e0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_8 = a4;
    sub_142aa81d0(((struct s_140005030_32 *)(a1)));
    return a1;
}

void sub_142aa8220(struct s_142aa8220_0 *a1)
{
    a1->f0x0_32 = 25;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    a1->f0x7_8 = a1->f0x7_8 | 0x12;
    return;
}

struct s_142aa8230_0 *sub_142aa8230(struct s_142aa8230_0 *a1, void *a2, void *a3, void *a4)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_32 = *(uint32_u *)a4;
    sub_142aa8220(((struct s_1406539d0_32 *)(a1)));
    return a1;
}

void sub_142aa8270(struct s_142aa8270_0 *a1)
{
    a1->f0x0_32 = 26;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    a1->f0x7_8 = a1->f0x7_8 | 0x14;
    return;
}

struct s_142aa8280_0 *sub_142aa8280(struct s_142aa8280_0 *a1, void *a2, void *a3)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_32 = *(uint32_u *)a2;
    a1->f0x14_32 = *(uint32_u *)a3;
    sub_142aa8270(((struct s_1406539d0_32 *)(a1)));
    return a1;
}

void sub_142aa82c0(struct s_142aa82c0_0 *a1)
{
    a1->f0x0_32 = 28;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    return;
}

struct s_142aa82d0_0 *sub_142aa82d0(struct s_142aa82d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1;
    uint8_t v2, v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = a2;
    a1->f0x18_32 = a3;
    a1->f0x1c_32 = a4;
    a1->f0x20_32 = v1;
    a1->f0x24_8 = v2;
    a1->f0x25_8 = v3;
    a1->f0x26_8 = v4;
    sub_142aa82c0(((struct s_1406539d0_32 *)(a1)));
    return a1;
}

void sub_142aa8350(struct s_142aa8350_0 *a1)
{
    a1->f0x0_32 = 30;
    a1->f0x7_8 = a1->f0x7_8 | 0x40;
    return;
}

struct s_142aa8360_0 *sub_142aa8360(struct s_142aa8360_0 *a1, uint64_t a2)
{
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_64 = a2;
    sub_142aa8350(((struct s_14070c630_33 *)(a1)));
    return a1;
}

struct class_14631d910 *class_14631d910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14631d910::vf2()
{
    struct s_142aa83c0_32 *v1;
    void *v2;

    ((struct class_14631e190 *)((struct class_14631e190 *)this))->vf2();
    v1 = (struct s_142aa83c0_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            return sub_142aa9f20();
        }
    }
    v2 = ((char *)((void *)this)) + 160;
    sub_14098f4e0(((struct s_140300e40_0 *)(v2)));
    return sub_140d456a0(((struct s_140300e40_0 *)(v2)), this, 0);
}

uint64_t class_14631d910::vf11(void *a2, uint8_t a3)
{
    return sub_142aa9ee0(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)), a2, a3);
}

uint64_t class_14631d910::vf13(void *a2, uint8_t a3)
{
    return sub_142aa9e60(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)), a2, a3);
}

uint64_t class_14631d910::vf20(struct s_142aa8440_1 *a2)
{
    struct s_142aa8440_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v6;
    struct s_142aa8440_33 *v4;

    v1 = (struct s_142aa8440_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (a2->f0xbc_32 != 13) {
        return (uint64_t)v1;
    }
    v2 = a2->f0xac_32 - 5;
    if (__builtin_expect(!!(v2 > 4), 0)) {
        return (uint64_t)v1;
    }
    switch ((uint64_t)v2) {
    case 0:
        v1 = (struct s_142aa8440_32 *)v1->f0x20_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 96)));
        if ((uint64_t)v1 == 0xfbf1dae41545b75d) {
            a2->f0xbc_32 = 9;
        } else if ((uint64_t)v1 == 0x6b13b6b43f959856) {
            a2->f0xbc_32 = 8;
        }
        break;
    case 1: case 2:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_142aa93d0)(this->f0xc0_64, 64);
        if ((uint32_t)v3 > 7) {
            return v3;
        }
        switch ((uint64_t)(uint32_t)v3) {
        case 0: case 1:
            v4 = (struct s_142aa8440_33 *)v1->f0x20_64;
            if (v4 != NULL) {
                v5 = v4->f0x60_64;
                if (v5 == 0xfbf1dae41545b75d) {
                    a2->f0xbc_32 = 1;
                    v1 = (struct s_142aa8440_32 *)v3;
                    break;
                }
                if (v5 == 0x6b13b6b43f959856) {
                    a2->f0xbc_32 = 0;
                    v1 = (struct s_142aa8440_32 *)v3;
                    break;
                }
            }
            v1 = (struct s_142aa8440_32 *)sub_144e59150(v1->f0x9c_32);
            if ((*(uint8_t *)(((char *)((void *)v1)) + 43) & 8) != 0) {
                a2->f0xbc_32 = 2;
                if ((uint32_t)v3 != 1) {
                    v1 = (struct s_142aa8440_32 *)sub_141fc1360(((struct s_1400016d0_33 *)(this->f0x40_64)));
                    if ((uint32_t)(uint64_t)v1 == 2) {
                        a2->f0xbc_32 = 5;
                    }
                }
            } else {
                a2->f0xbc_32 = 3;
                if ((uint32_t)v3 != 1) {
                    v1 = (struct s_142aa8440_32 *)sub_141fc1360(((struct s_1400016d0_33 *)(this->f0x40_64)));
                    if ((uint32_t)(uint64_t)v1 == 2) {
                        a2->f0xbc_32 = 7;
                    }
                }
            }
            break;
        case 2:
            a2->f0xbc_32 = 3;
            v1 = (struct s_142aa8440_32 *)v3;
            break;
        case 3:
            a2->f0xbc_32 = 4;
            v6 = 4;
            return ((uint64_t (*)(FD_ANYARGS))sub_141b70fe0)(v1, v6, &g_146752354);
        case 4:
            a2->f0xbc_32 = 2;
            v1 = (struct s_142aa8440_32 *)v3;
            break;
        case 5:
            a2->f0xbc_32 = 5;
            v6 = 5;
            return ((uint64_t (*)(FD_ANYARGS))sub_141b70fe0)(v1, v6, &g_146752354);
        case 6:
            a2->f0xbc_32 = 6;
            v6 = 6;
            return ((uint64_t (*)(FD_ANYARGS))sub_141b70fe0)(v1, v6, &g_146752354);
        case 7:
            a2->f0xbc_32 = 7;
            v6 = 7;
            return ((uint64_t (*)(FD_ANYARGS))sub_141b70fe0)(v1, v6, &g_146752354);
        default:
            __unreachable();
        }
        break;
    case 3:
        a2->f0xbc_32 = 10;
        break;
    case 4:
        v1 = (struct s_142aa8440_32 *)((uint64_t (*)(FD_ANYARGS))sub_144e59150)(v1->f0x9c_32, 64);
        if ((*(uint8_t *)(((char *)((void *)v1)) + 43) & 8) != 0) {
            a2->f0xbc_32 = 11;
        } else {
            a2->f0xbc_32 = 12;
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
}

uint64_t class_14631d910::vf21(struct s_142aa8690_1 *a2)
{
    struct s_142aa8690_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142aa8690_32 *)sub_142aa8c00(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)), ((char *)((void *)a2)) + 304);
    if (v1 != NULL) {
        a2->f0x1e0_64 = (uint64_t)v1;
        v2 = v1->f0x8_32 * 9;
        v3 = ((v2 >> 11) ^ v2) * 0x8001;
        a2->f0x118_32 = v3;
        v1 = (struct s_142aa8690_32 *)(uint64_t)v3;
    }
    return (uint64_t)v1;
}

uint64_t class_14631d910::vf22(struct s_1400010f0_32 *a2)
{
    struct s_142aa86e0_32 *v1;
    uint32_t v2, v6;
    bool v3;
    uint8_t v4;
    struct s_142aa86e0_33 *v5;

    v1 = (struct s_142aa86e0_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    v2 = a2->f0x130_32;
    v3 = v1 == NULL;
    v4 = (v2 == 0x3bd03ba7) | ((v2 == 0xd1905115) & v3);
    if (v4 != 1) {
        v5 = (struct s_142aa86e0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
    } else {
        v5 = (struct s_142aa86e0_33 *)sub_141fc08a0(((struct s_1402246e0_0 *)(a2)));
    }
    if (v3) {
        return (uint64_t)v5;
    }
    v6 = v1->f0x9c_32;
    v5 = (struct s_142aa86e0_33 *)sub_144da28f0(v6);
    if ((uint8_t)(uint64_t)v5 != 0) {
        v5 = (struct s_142aa86e0_33 *)sub_144eda820(v6);
        if (v5 != NULL && (v5->f0x15_8 & 0x40) != 0) {
            return sub_141fc08a0(((struct s_1402246e0_0 *)(a2)));
        }
    }
    return (uint64_t)v5;
}

uint64_t class_14631d910::vf25(struct s_1402246e0_0 *a2)
{
    struct s_142aa8760_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint32_t v4, v5, v6;
    uint8_t v7;
    uint32_t local_ac;
    uint8_t local_a8[128];

    v1 = (struct s_142aa8760_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_141fbf4e0(((struct s_1407d20d0_0 *)(local_a8)), a2);
    ((uint64_t (*)(FD_ANYARGS))sub_141fbf6a0)(this,   &v2);
    v3 = sub_140c2f320(((struct s_140c2f320_0 *)(local_a8)), v2);
    if (__builtin_expect(!!((uint8_t)v3 == 0 || a2->f0x1b6_8 == 1), 1)) {
        v4 = v1->f0x9c_32;
        ((uint64_t (*)(FD_ANYARGS))sub_1409cfde0)(&local_ac, v4,   &v1);
        v5 = local_ac;
        if (v5 != 0) {
            v6 = a2->f0x130_32;
            v7 = (*(uint8_t *)(sub_144e59150(v4) + 43) & 8) >> 3;
            v1 = (struct s_142aa8760_32 *)sub_1425ad370(v7, v5, v6);
            if (v1 != NULL) {
                a2->f0x1d8_64 = (uint64_t)v1;
                sub_142a9d4a0(a2, 1000);
            }
        }
    } else {
        v1 = (struct s_142aa8760_32 *)v3;
    }
    return (uint64_t)v1;
}

int32_t class_14631d910::vf26(struct s_142aa8820_1 *a2)
{
    struct s_142aa8820_32 *v1;
    uint32_t v2, v4;
    struct s_142aa8820_33 *v3;
    uint64_t v5;

    v1 = (struct s_142aa8820_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 == NULL) {
        return 76;
    }
    v2 = a2->f0x60_32;
    if (v2 == 0x7f43037e) {
        v3 = (struct s_142aa8820_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v3 == NULL) {
            return 19;
        }
        if ((uint8_t)sub_140d140b0(v3->f0x8_64) == 0) {
            return 19;
        }
    }
    if (a2->f0xc_8 == 1) {
        return 76;
    }
    if (a2->f0x74_8 != 0) {
        return 76;
    }
    v4 = v1->f0x9c_32;
    v5 = sub_1404cb600(v4);
    if ((uint8_t)sub_144e23920(v4) != 0) {
        if (__builtin_expect(!!((uint32_t)v5 != 0), 0)) {
            if (__builtin_expect(!!(a2->f0x68_32 > (uint32_t)v5), 0)) {
                return 13;
            }
        }
    }
    if ((uint8_t)sub_144e71090(v4) != 0) {
        if (((this->f0x4a_8 >> 4) & (v2 != 0x3c21d384)) != 0) {
            return 14;
        }
    }
    return 76;
}

int32_t class_14631d910::vf27(struct s_142aa88f0_1 *a2)
{
    struct s_142aa88f0_32 *v1;
    void *v2;
    struct s_142aa88f0_33 *v3;
    uint64_t v4, v6, v9, v10;
    struct s_14546afb0_0 *v5;
    int32_t v7, v8;
    struct s_142aa88f0_35 *v11;

    v1 = (struct s_142aa88f0_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 == NULL) {
        return 76;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142aa88f0_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xe7f7816e);
        if (v3 != NULL) {
            v4 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v3)) + 264)));
            v5 = (struct s_14546afb0_0 *)v3->f0xf8_64;
            if (v4 == 0) {
                if (sub_14546afb0(v5) == 0) goto L_142aa898b;
            }
            v6 = ((uint64_t)(sub_14546afb0(v5)));
            if (v6 != a2->f0x18_64) {
                return 36;
            }
        }
    L_142aa898b:
        if (a2->f0xa_8 != 1) {
            if ((*(uint8_t *)(((char *)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xe41402ca))) + 688) & 0x40) != 0) {
                return 42;
            }
        }
    }
    v7 = v1->f0x9c_32;
    if (a2->f0x7_8 != 1) {
        if ((uint8_t)sub_141fbf720(v7, v1->f0xe8_32) != 0) {
            return 43;
        }
    }
    if ((uint8_t)sub_144e3fa30(v7) != 0) {
        return 46;
    }
    if (a2->f0xe_8 != 0) {
        v8 = v7;
    } else {
        v9 = *(uint64_u *)&g_14ab56e38;
        v10 = sub_142aa8bb0();
        if ((uint64_t)v1 != v9 && (uint8_t)v10 == 0) {
            if (__builtin_expect(!!(a2->f0x38_64 != v9), 0)) {
                return 47;
            }
        }
        v8 = v1->f0x9c_32;
    }
    v11 = (struct s_142aa88f0_35 *)sub_144fa1860(v8);
    if (v11 != NULL) {
        if (a2->f0x9_8 == 1) {
            return 76;
        }
        return (v11->f0xe58_8 & 0x40) == 0 ? (uint32_t)76 : 45;
    }
    return 76;
}

int32_t class_14631d910::vf28(struct s_142aa8a60_1 *a2)
{
    struct s_142aa8a60_32 *v1;
    uint32_t v2, v3, v5, v7, v11;
    struct s_142aa8a60_33 *v4;
    void *v6;
    uint64_t v8;
    int32_t v9;
    uint8_t v10;

    v1 = (struct s_142aa8a60_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 34;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_142aa8a60_33 *)sub_144d9f7c0(v3);
        if (__builtin_expect(!!(((v4 == NULL) | ((uint8_t)sub_144e238f0(v3) ^ 1)) == 0), 1)) {
            if (*(uint8_t *)&g_1499fc730 == 0) {
                if ((uint8_t)sub_144f14c70(v4->f0x14_32, 1) == 0) goto L_b7;
            }
            v5 = a2->f0x60_32;
            if (v5 == 0x8b833d36 || v5 == 0x1dbd3e5b || v5 == 0x3213d749) {
                return 51;
            }
        }
    L_b7:
        v6 = (void *)sub_144dd30b0(v3);
        if (v6 == NULL || a2->f0xa_8 == 1) {
            v7 = v3;
        } else {
            if ((*(uint8_t *)(((char *)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v6, 44)(v6))), 0xe41402ca))) + 688) & 0x40) != 0) {
                return 52;
            }
            v7 = v1->f0x9c_32;
        }
        v8 = sub_144da28f0(v7);
        v9 = a2->f0x60_32;
        if (((v9 != -779071211) | (uint8_t)v8) != 1) {
            return 54;
        }
        if (v9 > 933632440) {
            if (v9 == 933632441 || v9 == 1623435495) {
                v10 = 0;
                v11 = sub_144dd7510(v7) == 0 ? (uint32_t)76 : 55;
                return v10 != 0 ? 76 : v11;
            }
        } else if (v9 == -1784020299 || v9 == 715759226) {
            v10 = 0;
            v11 = sub_144dd7510(v7) == 0 ? (uint32_t)76 : 55;
            return v10 != 0 ? 76 : v11;
        }
        v10 = 1;
        v11 = sub_144dd7510(v7) == 0 ? (uint32_t)76 : 55;
        v2 = v10 != 0 ? 76 : v11;
    }
    return v2;
}

int32_t sub_142aa8bb0(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa27b40)));
    v1 = (rbx & 0xffffffffffffff00) | ((*(uint32_u *)&g_14abbef40 > *(uint32_u *)&g_14aa27b70) & (*(uint16_u *)&g_14aa27b68 == 0));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa27b40)));
    return v1;
}

void *sub_142aa8c00(struct s_140300e40_0 *a1, void *a2)
{
    uint8_t local_20[16];

    ((struct class_1466e5690 *)((struct class_1466e5690 *)local_20))->ctor(a2);
    return (void *)sub_140300e40(a1, local_20, 1);
}

void *sub_142aa8c30(uint32_t a1, void *a2, uint8_t a3, uint32_t a4)
{
    struct s_1454f7720_0 *v1;
    uint64_t v2;
    uint8_t local_90[96];

    v1 = (struct s_1454f7720_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1, 30);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)&local_90[8] = 0;
        *(uint64_u *)&local_90[16] = 0;
        *(uint32_u *)&local_90[24] = 0;
        *(uint64_u *)&local_90[32] = 0;
        *(uint32_u *)&local_90[40] = 0;
        *(uint64_u *)&local_90[48] = 0;
        *(uint32_u *)&local_90[56] = 0;
        *(uint64_u *)&local_90[64] = 0;
        *(uint32_u *)&local_90[72] = 0;
        *(uint128_u *)&local_90[80] = 0;
        sub_1454f7720(v1, ((struct s_140893b60_1 *)(local_90)));
        v2 = sub_142aa8d00(((struct s_14055d480_35 *)(local_90)), a2, a4);
        if (((a3 ^ 1) | (v2 != 0)) == 0) {
            v2 = ((uint64_t)(sub_142aa8ef0(((struct s_142aa8ef0_0 *)(sub_142aa8d80(((struct s_14001cf20_0 *)(local_90)), a2, a4))), 0, a2)));
        }
    }
    return (void *)v2;
}

uint64_t sub_142aa8d00(struct s_142aa8f60_0 *a1, void *a2, uint64_t a3)
{
    struct s_1455b4240_2 *v1;
    uint64_t v2;
    struct s_1455b4240_2 *v3;
    struct s_1455b4240_2 *v4;

    v1 = (struct s_1455b4240_2 *)sub_142aa8f60(a1, a2, a3);
    v2 = (uint32_t)a3;
    v3 = (struct s_1455b4240_2 *)sub_142aa8ef0(((struct s_142aa8ef0_0 *)(sub_142aa9060(((struct s_14017f470_34 *)(a1)), a2, v2))), v1, a2);
    v4 = (struct s_1455b4240_2 *)sub_142aa8ef0(((struct s_142aa8ef0_0 *)(sub_142aa9160(((struct s_140004ce0_1 *)(a1)), a2, v2))), v3, a2);
    return ((uint64_t)(sub_142aa8ef0(((struct s_142aa8ef0_0 *)(sub_142aa9260(((struct s_140060340_1 *)(a1)), ((uint64_t)(a2)), v2))), v4, a2)));
}

void *sub_142aa8d80(struct s_142aa8d80_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v7, v8;
    struct s_1455b4240_2 *v2;
    uint64_t v3, v4;
    struct s_144dd3550_0 *v9;
    struct s_1454f7720_0 *v10;
    void *v11;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[96];

    local_d4 = a3;
    v1 = a1->f0x48_32;
    local_d0 = (uint64_t)a2;
    local_c0 = (uint64_t)a1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v4;
        local_c8 = ((uint32_t)v4 & 0x7fffffff) % v1;
        v5 = v1;
        v6 = 0;
        v2 = NULL;
        v7 = v1;
        do {
            v8 = *(uint32_u *)(*(uint64_u *)(local_c0 + 64) + ((uint64_t)(((uint32_t)local_c8 + v6) % v5) << 2));
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v8)), local_b8);
            v10 = (struct s_1454f7720_0 *)sub_144dd3550(v9, *(uint32_u *)local_b8, 30);
            if (v10 != NULL) {
                *(uint64_u *)local_b8 = 0;
                *(uint32_u *)&local_b8[8] = 0;
                *(uint64_u *)&local_b8[16] = 0;
                *(uint32_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[32] = 0;
                *(uint32_u *)&local_b8[40] = 0;
                *(uint64_u *)&local_b8[48] = 0;
                *(uint32_u *)&local_b8[56] = 0;
                *(uint64_u *)&local_b8[64] = 0;
                *(uint32_u *)&local_b8[72] = 0;
                *(uint128_u *)&local_b8[80] = 0;
                sub_1454f7720(v10, ((struct s_140893b60_1 *)(local_b8)));
                v11 = (void *)local_d0;
                v2 = (struct s_1455b4240_2 *)sub_142aa8ef0(((struct s_142aa8ef0_0 *)(sub_142aa8d00(((struct s_14055d480_35 *)(local_b8)), v11, local_d4))), v2, v11);
            }
            v5 = v5;
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return (void *)v2;
}

void *sub_142aa8ef0(struct s_142aa8ef0_0 *a1, struct s_1455b4240_2 *a2, void *a3)
{
    uint32_t v1;

    if (a1 == NULL) {
        return (void *)a2;
    }
    if ((a1->f0x4_8 & 3) != 0) {
        return (void *)a2;
    }
    if (a1->f0x8_32 != 0) {
        if (a2 != NULL) {
            v1 = a1->f0xc_32;
            if ((uint8_t)sub_1455b4240(v1, a1->f0x10_32, a2) == 0) {
                return (void *)a2;
            }
        }
        a2 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, a1, a3)   != 0 ? (struct s_1455b4240_2 *)a1 : a2;
    }
    return (void *)a2;
}

void *sub_142aa8f60(struct s_142aa8f60_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v7, v8;
    struct s_142aa8f60_32 *v2;
    uint64_t v3, v4, v5, v6;
    struct s_144dd3550_0 *v9;
    struct s_142aa8f60_33 *v10;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x18_32;
    local_50 = a3;
    *(ptr_u *)&local_4c[4] = a2;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v4;
        v5 = ((uint32_t)v4 & 0x7fffffff) % v1;
        v6 = 0;
        v2 = NULL;
        v7 = v1;
        do {
            v8 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)(v6 + v5) % v1) << 2));
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v8)), local_4c);
            v10 = (struct s_142aa8f60_33 *)sub_144dd3550(v9, *(uint32_u *)local_4c, 31);
            if (v10 != NULL) {
                if (v10->f0x8_32 == local_50) goto continue_b11;
            }
            v2 = (struct s_142aa8f60_32 *)sub_142aa8ef0(v10, v2, ((void *)(*(uint64_u *)&local_4c[4])));
            if (v2 != NULL) {
                if (v2->f0xc_32 == 0 && v2->f0x10_32 == 0) {
                    return (void *)v2;
                }
            }
        continue_b11:
            v6 = (uint32_t)v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return (void *)v2;
}

void *sub_142aa9060(struct s_142aa9060_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v7, v8;
    struct s_142aa9060_32 *v2;
    uint64_t v3, v4, v5, v6;
    struct s_144dd3550_0 *v9;
    struct s_142aa9060_33 *v10;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x28_32;
    local_50 = a3;
    *(ptr_u *)&local_4c[4] = a2;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v4;
        v5 = ((uint32_t)v4 & 0x7fffffff) % v1;
        v6 = 0;
        v2 = NULL;
        v7 = v1;
        do {
            v8 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)(v6 + v5) % v1) << 2));
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v8)), local_4c);
            v10 = (struct s_142aa9060_33 *)sub_144dd3550(v9, *(uint32_u *)local_4c, 31);
            if (v10 != NULL) {
                if (v10->f0x8_32 == local_50) goto continue_b11;
            }
            v2 = (struct s_142aa9060_32 *)sub_142aa8ef0(v10, v2, ((void *)(*(uint64_u *)&local_4c[4])));
            if (v2 != NULL) {
                if (v2->f0xc_32 == 0 && v2->f0x10_32 == 0) {
                    return (void *)v2;
                }
            }
        continue_b11:
            v6 = (uint32_t)v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return (void *)v2;
}

void *sub_142aa9160(struct s_142aa9160_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v7, v8;
    struct s_142aa9160_32 *v2;
    uint64_t v3, v4, v5, v6;
    struct s_144dd3550_0 *v9;
    struct s_142aa9160_33 *v10;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x8_32;
    local_50 = a3;
    *(ptr_u *)&local_4c[4] = a2;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v4;
        v5 = ((uint32_t)v4 & 0x7fffffff) % v1;
        v6 = 0;
        v2 = NULL;
        v7 = v1;
        do {
            v8 = *(uint32_u *)(a1->f0x0_64 + ((uint64_t)((uint32_t)(v6 + v5) % v1) << 2));
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v8)), local_4c);
            v10 = (struct s_142aa9160_33 *)sub_144dd3550(v9, *(uint32_u *)local_4c, 31);
            if (v10 != NULL) {
                if (v10->f0x8_32 == local_50) goto continue_b11;
            }
            v2 = (struct s_142aa9160_32 *)sub_142aa8ef0(v10, v2, ((void *)(*(uint64_u *)&local_4c[4])));
            if (v2 != NULL) {
                if (v2->f0xc_32 == 0 && v2->f0x10_32 == 0) {
                    return (void *)v2;
                }
            }
        continue_b11:
            v6 = (uint32_t)v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return (void *)v2;
}

uint64_t sub_142aa9260(struct s_142aa9260_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v7, v8;
    struct s_1455b4240_2 *v2;
    uint64_t v3, v4;
    struct s_144dd3550_0 *v9;
    struct s_1454f7720_0 *v10;
    void *v11;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[96];

    local_d4 = a3;
    v1 = a1->f0x38_32;
    local_d0 = a2;
    local_c0 = (uint64_t)a1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v4;
        local_c8 = ((uint32_t)v4 & 0x7fffffff) % v1;
        v5 = v1;
        v6 = 0;
        v2 = NULL;
        v7 = v1;
        do {
            v8 = *(uint32_u *)(*(uint64_u *)(local_c0 + 48) + ((uint64_t)(((uint32_t)local_c8 + v6) % v5) << 2));
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v8)), local_b8);
            v10 = (struct s_1454f7720_0 *)sub_144dd3550(v9, *(uint32_u *)local_b8, 30);
            if (v10 != NULL) {
                *(uint64_u *)local_b8 = 0;
                *(uint32_u *)&local_b8[8] = 0;
                *(uint64_u *)&local_b8[16] = 0;
                *(uint32_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[32] = 0;
                *(uint32_u *)&local_b8[40] = 0;
                *(uint64_u *)&local_b8[48] = 0;
                *(uint32_u *)&local_b8[56] = 0;
                *(uint64_u *)&local_b8[64] = 0;
                *(uint32_u *)&local_b8[72] = 0;
                *(uint128_u *)&local_b8[80] = 0;
                sub_1454f7720(v10, ((struct s_140893b60_1 *)(local_b8)));
                v11 = (void *)local_d0;
                v2 = (struct s_1455b4240_2 *)sub_142aa8ef0(((struct s_142aa8ef0_0 *)(sub_142aa8d00(((struct s_14055d480_35 *)(local_b8)), v11, local_d4))), v2, v11);
            }
            v5 = v5;
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return (uint64_t)v2;
}

int32_t sub_142aa93d0(struct s_142aa93d0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x14_8;
}

uint64_t sub_142aa93e0(uint64_t a1)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)((uint32_t)a1)), &local_1c);
    return ((uint64_t)(sub_144dd3550(v1, local_1c, 192)));
}

void sub_142aa9420(struct s_142aa9420_0 *a1, struct s_142aa9420_1 *a2)
{
    struct s_142aa9420_32 *v1;
    uint32_t v2, v3, v5;
    struct s_142aa9420_33 *v4;
    uint128_t v6;

    if ((a1->f0x79_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_142aa9420_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32 * 9;
    v3 = ((v2 >> 11) ^ v2) * 0x8001;
    v4 = (struct s_142aa9420_33 *)a2->f0x1c8_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0xa30_32;
    }
    if (v3 == v5) {
        if (sub_1411d0d10(((struct class_14631d910 *)(a1->f0x18_64))) != 0) {
            ((void (*)(FD_ANYARGS))sub_141fbfb80)(a2,   &v6);
            if (as_f32((uint32_t)v6) >= as_f32((uint32_t)sub_142aa9540())) {
                a1->f0x79_8 = a1->f0x79_8 | 2;
            }
        }
    }
    return;
}

void sub_142aa94b0(struct s_142aa94b0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142aa94b0_32 *v2;
    void *v5, *v6;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if ((uint8_t)sub_144e52860(*(uint32_u *)(((char *)(v6)) + 156)) != 0) {
                sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), 6, ((struct s_1400016d0_33 *)(v6))); return;
            }
        }
    }
    return;
}

uint128_t sub_142aa9540(void)
{
    float v1;

    v1 = *(float_u *)(g_147bd11a0 + ((uint64_t)*(uint8_t *)&g_147bd11ac << 2));
    return (uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 99.0f) & as_u128(exp2f(v1 * 0.1660964f));
}

uint64_t sub_142aa9590(struct s_142aa9590_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    struct s_140995a30_0 *v1;
    uint32_t v2;
    uint32_t local_34;

    v1 = (struct s_140995a30_0 *)a1->f0x20_64;
    v2 = a5;
    if (__builtin_expect(!!(((v1 != NULL) & a4) == 1), 1)) {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, v1)   == 0 ? NULL : v1;
    }
    if (__builtin_expect(!!(v1 == NULL || (uint64_t)v1 == *(uint64_u *)&g_147c30998), 1)) {
        sub_142a94ad0(a1, &local_34);
        v1 = (struct s_140995a30_0 *)sub_142aa8c30(local_34, a2, a3, v2);
        if (v1 == NULL) {
            return 0;
        }
        sub_142a94950(a1, v1, 1, a4, ((uint64_t)(a2)));
    }
    return VCALL(a2, 1)(a2, v1);
}

int32_t sub_142aa9650(struct class_14631d910 *a1, struct s_142aa9650_1 *a2, float a3, uint32_t a4)
{
    struct s_142aa9650_32 *v1;
    struct s_142aa9650_33 *v2;
    uint32_t v3, v8, v9, v18, v19, v24;
    uint64_t v4, v6, v7, v10, v11, v13, v15, v17;
    float v5;
    int32_t v12, v16;
    struct s_142aa9650_34 *v14;
    struct s_142aa9650_35 *v20;
    struct s_142aa9650_36 *v21;
    void *v22;
    struct s_14191d480_0 *v23;
    struct s_142aa9650_37 *v25;

    v1 = (struct s_142aa9650_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_142aa9650_33 *)sub_144db7b80(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x14_32 & 0x8000800) != 0 && a2->f0x22_8 != 1) {
        return 0;
    }
    v3 = a2->f0x18_32;
    if (v3 == 5) {
        if (__builtin_expect(!!(a2->f0x10_f32 > 200.0f), 1)) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v3 != 4), 0)) {
        v4 = __clobbered_rdx;
    } else {
        v5 = *(float_u *)(g_147bc84d0 + ((uint64_t)*(uint8_t *)&g_147bc84dc << 2));
        if (!(v5 >= 1.0f)) {
            v6 = *(uint64_u *)&g_14ab7ef38;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v7;
            if (!(v5 > (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f)) {
                return 0;
            }
        }
        v8 = *(uint32_u *)&g_147bc83f8;
        v9 = *(uint32_u *)&g_147bc83fc + v8;
        if (v9 > 1) {
            return 0;
        }
        *(uint32_u *)&g_147bc83f8 = v8 + 1;
        v4 = v9;
    }
    if (v3 != 5) {
        if (a2->f0x23_8 != 0) {
            if ((uint8_t)a4 != 0) {
                return 0;
            }
            if (1225.0f >= a3) {
                v10 = *(uint64_u *)&g_14ab7ef38;
                v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v11;
                v12 = (uint32_t)v11 & 0x7fffff;
                if (__builtin_expect(!!(!(0.25f > (float)v12 * 1.1920929e-7f)), 1)) {
                    return 0;
                }
                if (!(a3 > 10000.0f)) {
                    v4 = (uint32_t)v12;
                    v13 = 0;
                    goto L_b18;
                }
                return 0;
            }
        }
    }
    if (a3 > 10000.0f) {
        return 0;
    }
    v13 = a4;
L_b18:
    if (v3 == 1) {
        v14 = (struct s_142aa9650_34 *)sub_144da10f0(v1->f0x9c_32);
        if (v14 == NULL) {
            return 0;
        }
        v15 = (v4 & 0xffffffffffffff00) | 1;
        if ((v14->f0x3c6_8 & 0x20) != 0) {
            v16 = v14->f0x3b8_32;
            if (v16 >= 1) {
                v17 = 0;
                for (;;) {
                    v18 = *(uint32_u *)(((char *)((void *)v14)) + (v17 << 2) + 848);
                    if ((v18 & 0xffff0000) == 0x1350000) {
                        v19 = v18;
                        break;
                    }
                    v17 = v17 + 1;
                    if ((uint64_t)v16 == v17) {
                        v19 = 0xffffffff;
                        break;
                    }
                }
                v15 = (v17 & 0xffffffffffffff00) | (uint8_t)(v19 == -1);
            }
        }
        if ((uint8_t)v15 != 0 && a2->f0x20_8 != 0) {
            return 0;
        }
        v20 = (struct s_142aa9650_35 *)sub_1451dc3c0(a1, (v15 & 0xffffffffffffff00) | 1);
        if (v20 != NULL) {
            v21 = (struct s_142aa9650_36 *)v20->f0x1c8_64;
            if (v21 != NULL && v21->f0xa3c_32 == 0xc6e0c121) {
                return 0;
            }
        }
    }
    v22 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v22 != NULL && a2->f0x1c_32 == 17) {
        v23 = (struct s_14191d480_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v22, 44)(v22))), 0x86618e11);
        if (v23 != NULL) {
            if ((uint8_t)sub_14191d480(v23) == 0) {
                return 0;
            }
            if (a2->f0x18_32 != 12) {
                v13 = 0;
                goto L_b39;
            }
            return 0;
        }
    }
    if (a2->f0x18_32 == 12) {
        return 0;
    }
L_b39:
    v24 = (v13 & 0xffffffffffffff00) | 1;
    if (a2->f0x1c_32 != 10) {
        return v24;
    }
    v25 = (struct s_142aa9650_37 *)sub_144ef6280(v1->f0x9c_32);
    if (v25 == NULL) {
        return v24;
    }
    if ((v25->f0x4d_8 & 4) == 0) {
        return v24;
    }
    return 0;
}

void sub_142aa98f0(struct s_145213ad0_0 *a1, void *a2, struct s_142aa98f0_2 *a3, uint32_t a4, uint32_t a5)
{
    float v1, v21, v31;
    int32_t v2, v4, v8, v9, v10, v12, v13, v14, v15, v17, v23, v28, v32;
    uint64_t v3, v33, v34;
    void *v5, *v18, *v19, *v25;
    struct s_145213ad0_0 *v6;
    bool v7, v22;
    struct s_145213ad0_0 *v11;
    struct s_142aa98f0_33 *v16;
    struct s_142aa98f0_34 *v20;
    struct s_142aa98f0_36 *v24;
    struct s_142aa98f0_37 *v26;
    struct s_142aa98f0_32 *v27;
    uint128_t v29, v30;

    v1 = as_f32(a5);
    v2 = a4 - 1;
    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!(v2 > 17), 0)) {
        return;
    }
    v3 = *(int32_u *)(g_1467523dc + ((uint64_t)v2 << 2)) + (uint64_t)g_1467523dc;
    switch ((uint64_t)v2) {
    case 0:
        v4 = a3->f0x1c_32;
        if (v4 == 6) {
            v5 = (void *)&g_14631fae0;
        } else {
            if (v4 == 17) {
                v6 = (struct s_145213ad0_0 *)sub_145213ad0(a1);
                v7 = (uint64_t)v6 == *(uint64_u *)&g_14ab56e38;
                v8 = 0x38c1a0d7;
                v9 = 0xffdee02b;
                *(uint32_u *)a2 = v7 ? v9 : v8;
                return;
            }
            v5 = v4 == 3 ? (void *)&g_14631fae0 : (void *)&g_14631fae4;
        }
        *(uint32_u *)a2 = *(uint32_u *)v5;
        break;
    case 1:
        v10 = a3->f0x1c_32;
        if (__builtin_expect(!!(v10 == 17), 1)) {
            v11 = (struct s_145213ad0_0 *)sub_145213ad0(a1);
            v7 = (uint64_t)v11 == *(uint64_u *)&g_14ab56e38;
            v8 = 0xd436ccf3;
            v9 = 0xffdee02b;
            *(uint32_u *)a2 = v7 ? v9 : v8;
            return;
        }
        if (a3->f0x2a_8 != 1) {
            if (a3->f0x2b_8 != 1) {
                if (a3->f0x2c_8 != 1) {
                    v12 = v10 - 3;
                    if (v12 > 7) {
                        sub_142aa9dc0(a2, f32_sqrt(v1)); return;
                    }
                    switch ((uint64_t)v12) {
                    case 0: case 3:
                        *(uint32_u *)a2 = 0x3a64c454;
                        return;
                    case 1: case 2:
                        *(uint32_u *)a2 = 0xa7781b6d;
                        return;
                    case 4: case 5: case 6:
                        break;
                    case 7:
                        *(uint32_u *)a2 = 0x4fae2225;
                        return;
                    default:
                        __unreachable();
                    }
                    sub_142aa9dc0(a2, f32_sqrt(v1)); return;
                }
                *(uint32_u *)a2 = 0xf9b7c1b1;
            } else {
                *(uint32_u *)a2 = 0xb959905d;
            }
        } else {
            *(uint32_u *)a2 = 0x275dd821;
        }
        break;
    case 2:
        *(uint32_u *)a2 = 0x3bd03ba7;
        break;
    case 3:
        if (a3->f0x1c_32 != 2 || a3->f0x20_8 != 0) {
            *(uint32_u *)a2 = 0x663765a1;
        } else {
            *(uint32_u *)a2 = 0x3c21d384;
        }
        break;
    case 4: case 12:
        *(uint32_u *)a2 = 0xf42ffc2b;
        break;
    case 5:
        v13 = a3->f0x1c_32 - 2;
        if (__builtin_expect(!!(v13 <= 15), 1)) {
            switch ((uint64_t)v13) {
            case 0:
                ((void (*)(FD_ANYARGS))sub_142aa9df0)(a1, a2, 6, 164);
                goto L_b63;
            case 1: case 2: case 3: case 4:
                *(uint32_u *)a2 = 0xc01c695a;
                goto L_b63;
            case 5:
                *(uint32_u *)a2 = 0x5a3a62c6;
                goto L_b63;
            case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                break;
            default:
                __unreachable();
            }
        }
        *(uint32_u *)a2 = 0x1c697db4;
    L_b63:
        if (a3->f0x18_32 == 11) {
            *(uint32_u *)a2 = 0x48e55ea1;
        }
        break;
    case 6:
        v14 = a3->f0x1c_32 - 2;
        if (__builtin_expect(!!(v14 > 15), 0)) {
            *(uint32_u *)a2 = 0xaa3d1dd9;
            return;
        }
        switch ((uint64_t)v14) {
        case 0:
            sub_142aa9df0(a1, a2, 7); return;
        case 1: case 2: case 3: case 4:
            *(uint32_u *)a2 = 0x97938e13;
            return;
        case 5:
            *(uint32_u *)a2 = 0x6f1f1f54;
            return;
        case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            break;
        default:
            __unreachable();
        }
        *(uint32_u *)a2 = 0xaa3d1dd9;
        break;
    case 7:
        v15 = a3->f0x1c_32 - 2;
        if (v15 > 15) {
            *(uint32_u *)a2 = 0x90ea7a87;
            return;
        }
        switch ((uint64_t)v15) {
        case 0:
            *(uint32_u *)a2 = 0x95b60677;
            return;
        case 1: case 2: case 3: case 4:
            *(uint32_u *)a2 = 0x2cae1d0a;
            return;
        case 5:
            *(uint32_u *)a2 = 0x722ad92f;
            return;
        case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            break;
        default:
            __unreachable();
        }
        *(uint32_u *)a2 = 0x90ea7a87;
        break;
    case 8:
        *(uint32_u *)a2 = 0xd1905115;
        break;
    case 9:
        *(uint32_u *)a2 = 0x6e9a759;
        break;
    case 10:
        v16 = (struct s_142aa98f0_33 *)a3->f0x8_64;
        if (v16 != NULL && v16->f0x30_8 == 3) {
            v17 = v16->f0x9c_32;
            if ((uint8_t)sub_144e72530(v17) != 0) {
                *(uint32_u *)a2 = 0xdfd54480;
                v18 = (void *)sub_144dd30b0(v17);
                if (v18 == NULL) break;
                v19 = *(ptr_u *)v18;
                v20 = (struct s_142aa98f0_34 *)sub_144dd9c70(((struct class_146629d10 *)(VTCALL(v19, 44)(v18, v19, a3, v3))), 0xe41402ca);
                if (v20 == NULL || (v20->f0x2b0_8 & 0x40) != 0) break;
                *(uint32_u *)a2 = 0x1c697db4;
                break;
            }
        }
        v21 = a3->f0x10_f32;
        v22 = f32_unordered(v21, 0.0f);
        if (f32_lessgreater(v21, 0.0f) || v22) {
            v23 = *(uint32_u *)(sub_145213ad0(a1) + 156);
            v24 = (struct s_142aa98f0_36 *)sub_144da10f0(v23);
            if (v24 == NULL) {
                v25 = (void *)&g_14631fae8;
            } else {
                v26 = (struct s_142aa98f0_37 *)sub_144f3ea40(((struct class_146628a10 *)(v24->f0x650_64)), 40);
                if (v26 == NULL) {
                    v25 = (void *)&g_14631fae8;
                } else {
                    v25 = v26->f0x1f0_8 != 0 ? (void *)&g_14631faec : (void *)&g_14631fae8;
                }
            }
            *(uint32_u *)a2 = *(uint32_u *)v25;
        } else {
            *(uint32_u *)a2 = 0xa7d97adb;
        }
        break;
    case 11:
        break;
    case 13:
        v27 = (struct s_142aa98f0_32 *)sub_145213ad0(a1);
        if (__builtin_expect(!!(v27 == NULL), 1)) {
            return;
        }
        v28 = v27->f0x9c_32;
        ((void (*)(FD_ANYARGS))sub_145ceef40)(v28,   &v29);
        v30 = sub_1450dbea0(v28);
        if (__builtin_expect(!!((!(as_f32((uint32_t)v29) >= 1.0f) || (v27->f0xb1_8 & 4) == 0) && a3->f0x29_8 != 1), 0)) {
            if ((uint64_t)v27 == *(uint64_u *)&g_14ab56e38) {
                v31 = *(float_u *)(g_147bc8510 + ((uint64_t)*(uint8_t *)&g_147bc851c << 2));
                if (v31 >= 1.0f) {
                    v32 = 0x1c697db4;
                } else {
                    v33 = *(uint64_u *)&g_14ab7ef38;
                    v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v34;
                    v32 = v31 > (float)(int32_t)((uint32_t)v34 & 0x7fffff) * 1.1920929e-7f ? (uint32_t)0x1c697db4 : 0x6e9a759;
                }
                *(uint32_u *)a2 = v32;
            } else {
                *(uint32_u *)a2 = 0x90ea7a87;
            }
        } else {
            if ((uint64_t)v27 == *(uint64_u *)&g_14ab56e38) {
                if (!(*(float_u *)(g_147bc8500 + ((uint64_t)*(uint8_t *)&g_147bc850c << 2)) > as_f32((uint32_t)v30))) {
                    *(uint32_u *)a2 = 0x90ea7a87;
                    break;
                }
            }
            *(uint32_u *)a2 = 0xc6e0c121;
        }
        break;
    case 14:
        *(uint32_u *)a2 = 0x277ce144;
        break;
    case 15:
        *(uint32_u *)a2 = 0x163b43a3;
        break;
    case 16:
        *(uint32_u *)a2 = 0x92507dc1;
        break;
    case 17:
        *(uint32_u *)a2 = 0xc6f3ea13;
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_142aa9dc0(void *a1, float a2)
{
    *(uint32_u *)a1 = a2 > *(float_u *)(g_147bc84c0 + ((uint64_t)*(uint8_t *)&g_147bc84cc << 2)) ? (uint32_t)0xf9b7c1b1 : 0x275dd821;
    return;
}

void sub_142aa9df0(struct s_145213ad0_0 *a1, void *a2, uint32_t a3)
{
    struct s_142aa9df0_32 *v1;
    uint128_t v2;
    bool v3;

    v1 = (struct s_142aa9df0_32 *)sub_145213ad0(a1);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v2 = sub_1450dbea0(v1->f0x9c_32);
    }
    v3 = *(float_u *)(g_147bc84f0 + ((uint64_t)*(uint8_t *)&g_147bc84fc << 2)) > as_f32((uint32_t)v2);
    *(uint32_u *)a2 = a3 != 6 ? (v3 ? (uint32_t)0x6ecad571 : 0x1a36c006) : (v3 ? (uint32_t)0x82bdd6ba : 0x33e7a87);
    return;
}

uint64_t sub_142aa9e60(struct s_140300e40_0 *a1, void *a2, uint8_t a3)
{
    uint8_t local_28[16];

    ((struct class_14631f1f0 *)((struct class_14631f1f0 *)local_28))->ctor(a2);
    return sub_140300e10(a1, local_28, a3);
}

struct class_14631f1f0 *class_14631f1f0::ctor(void *a2)
{
    this->vt = ((struct class_14631f1f0_vtbl *)((void *)&g_14631f1f0));
    this->f0x8_32 = 0;
    this->f0x8_32 = *(uint32_u *)a2;
    return this;
}

struct s_140001830_35 *class_14631fb70::vf3(struct s_140001830_35 *a2)
{
    a2->f0x10_64 = this->f0x18_64;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)this)) + 8);
    return a2;
}

uint64_t sub_142aa9ee0(struct s_140300e40_0 *a1, void *a2, uint8_t a3)
{
    uint8_t local_28[16];

    ((struct class_1466e5690 *)((struct class_1466e5690 *)local_28))->ctor(a2);
    return sub_140300e10(a1, local_28, a3);
}

int32_t sub_142aa9f20(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14aa31a7c;
    *(uint32_u *)&g_147c32788 = v1;
    return v1;
}

void sub_142aa9f30(uint32_t a1)
{
    if (*(uint32_u *)&g_147bc8400 == a1) {
        *(uint32_u *)&g_147bc8400 = 0;
        *(uint64_u *)&g_147bc8408 = 0;
    }
    if (*(uint32_u *)&g_147bc8418 == a1) {
        *(uint32_u *)&g_147bc8418 = 0;
        *(uint64_u *)&g_147bc8420 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_147bc8430 == a1), 0)) {
        *(uint32_u *)&g_147bc8430 = 0;
        *(uint64_u *)&g_147bc8438 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_147bc8448 == a1), 0)) {
        *(uint32_u *)&g_147bc8448 = 0;
        *(uint64_u *)&g_147bc8450 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_147bc8460 == a1), 0)) {
        *(uint32_u *)&g_147bc8460 = 0;
        *(uint64_u *)&g_147bc8468 = 0;
    }
    if (*(uint32_u *)&g_147bc8478 == a1) {
        *(uint32_u *)&g_147bc8478 = 0;
        *(uint64_u *)&g_147bc8480 = 0;
    }
    if (*(uint32_u *)&g_147bc8490 == a1) {
        *(uint32_u *)&g_147bc8490 = 0;
        *(uint64_u *)&g_147bc8498 = 0;
    }
    if (*(uint32_u *)&g_147bc84a8 == a1) {
        *(uint32_u *)&g_147bc84a8 = 0;
        *(uint64_u *)&g_147bc84b0 = 0;
    }
    return;
}

void sub_142aaa050(struct s_142aaa050_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    if (__builtin_expect(!!(a1->f0xd_8 == 0), 1)) {
        a1->f0x0_32 = a2;
        a1->f0x4_32 = a3;
        a1->f0xc_8 = a4;
    }
    return;
}

void sub_142aaa070(struct s_142aaa070_0 *a1, uint32_t a2)
{
    if (a1->f0x4_32 != a2) {
        a1->f0x4_32 = a2;
        if (a1->f0xd_8 == 1) {
            sub_142aaa090(a1->f0x0_32); return;
        }
    }
    return;
}

void sub_142aaa090(int32_t a1)
{
    if (__builtin_expect(!!(a1 == 0 || a1 > 96), 0)) {
        return;
    }
    sub_142aaa0c0(((struct s_1401d6340_0 *)((int64_t)a1 * 24 + 5547127312))); return;
}

void sub_142aaa0c0(struct s_141885d50_0 *a1)
{
    sub_141885d50(a1); return;
}

void sub_142aaa0d0(struct s_142aaa0d0_0 *a1, uint8_t a2)
{
    if (a1->f0xc_8 != a2) {
        a1->f0xc_8 = a2;
        if (a1->f0xd_8 == 1) {
            sub_142aaa090(a1->f0x0_32); return;
        }
    }
    return;
}

void sub_142aaa0f0(struct s_142aaa0f0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_142aaa0f0_32 *v2, *v5;
    uint64_t v3, v4;
    void *v6;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_142aaa0f0_32 *)a1->f0x8_64;
        v3 = v1;
        do {
            if (v2->f0x0_32 == a2) {
                sub_142aaa070(v2, a3);
                sub_142aaa0d0(v2, a4); return;
            }
            v2 = ((struct s_1414dc5d0_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_1414dc520(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v4 = a1->f0x4_32;
    } else {
        v4 = v1;
    }
    v5 = (struct s_142aaa0f0_32 *)a1->f0x8_64;
    a1->f0x4_32 = v4 + 1;
    v6 = ((char *)((void *)v5)) + ((uint64_t)(uint32_t)v4 << 4);
    if (v5 != NULL) {
        sub_142a958d0(((struct s_140219d90_1 *)(v6)));
    }
    sub_142aaa050(((struct s_140f9a440_2 *)(v6)), a2, a3, a4);
    if (a1->f0x10_8 != 1) {
        return;
    }
    sub_1419777b0(((struct s_1414dc5d0_0 *)(v6))); return;
}

int32_t sub_142aaa1c0(struct s_142aaa1c0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3, *v8, *v9;
    uint64_t v4, v7;
    uint32_t v5, v6;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v1 = a1->f0x50_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = v2;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            if (*(uint64_u *)v3 != (uint64_t)sub_1439a84c0) goto continue_142aaa208;
            if (*(uint64_u *)(((char *)(v3)) + 8) != 0) goto continue_142aaa208;
            if ((uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0xaaaaaaab == -1) goto L_b7;
            v5 = 0;
            sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00)));
            return v5;
        continue_142aaa208:
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
    }
L_b7:
    v6 = *(uint32_u *)&g_147bc8cfc + 1;
    *(uint32_u *)&g_147bc8cfc = v6;
    if (v1 != a1->f0x52_16) {
        v7 = v1;
    } else {
        sub_141c2c330(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 72)), (uint64_t)v1 + 16, v1);
        v7 = a1->f0x50_16;
    }
    v8 = (void *)a1->f0x48_64;
    a1->f0x50_16 = v7 + 1;
    v9 = ((char *)(v8)) + (uint64_t)(uint16_t)v7 * 24;
    *(ptr_u *)v9 = (void *)sub_1439a84c0;
    *(uint64_u *)(((char *)(v9)) + 8) = 0;
    *(uint32_u *)(((char *)(v9)) + 16) = v6;
    v5 = v6;
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    return v5;
}

void sub_142aaa290(struct s_142aaa290_0 *a1, uint32_t a2)
{
    int16_t v1, v6;
    void *v2, *v3, *v7, *v8;
    uint64_t v4;
    uint32_t v5;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    if (a2 == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
    }
    v1 = a1->f0x50_16;
    if (v1 == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = v2;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        if (*(uint32_u *)(((char *)(v3)) + 16) == a2) break;
        if (v4 == 24) {
            sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
        }
        v3 = ((char *)(v3)) + 24;
        v4 = v4 - 24;
    }
    v5 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 3) * -6148914691236517205;
    if (v5 != -1) {
        v6 = v1 - 1;
        a1->f0x50_16 = v6;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 24;
        v8 = ((char *)(v2)) + (uint64_t)(uint16_t)v5 * 24;
        *(uint64_u *)v8 = *(uint64_u *)v7;
        *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)(((char *)(v7)) + 8);
        *(uint32_u *)(((char *)(v8)) + 16) = *(uint32_u *)(((char *)(v7)) + 16);
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
}

void sub_142aaa340(void)
{
    struct s_1421b9400_0 *v1;
    struct s_14591efb0_0 *v2;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8dd0)));
    sub_145bfcb00();
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8dd0)));
    sub_142aa7370();
    sub_142aaa3d0();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc85c8));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd0b90));
    *(uint64_u *)&g_147bc85c8 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_147bd0b90 = 0;
    return;
}

void sub_142aaa3d0(void)
{
    struct class_146187fe0 *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd1170)));
    v1 = ((struct class_146187fe0 *)(*(ptr_u *)&g_147bd1198));
    *(uint32_u *)&g_147bd1168 = 0;
    if (v1 != NULL) {
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v1))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v1)));
        }
        v1->vt->vf8(v1, 1);
    }
    v2 = *(uint64_u *)&g_147bd1190;
    *(uint64_u *)&g_147bd1198 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147bd1190 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd1170))); return;
}

int8_t sub_142aaa460(struct s_1413940c0_0 *a1, struct s_142a9ab50_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_142a9ab50(a1, a2) - 75 < 5;
    return v1;
}

int32_t sub_142aaa480(struct s_1413940c0_0 *a1, struct s_1454c6f00_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_228[228];
    uint8_t local_108[240];

    sub_1454c6f00(((struct s_1454c6f00_0 *)(local_228)), a2);
    v1 = sub_142aaa460(a1, ((struct s_1402246e0_0 *)(local_228)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    if (*(uint16_u *)&local_228[226] != 0) {
        v2 = *(uint64_u *)&local_228[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}

int32_t sub_142aaa4e0(struct s_140e810f0_0 *a1, void *a2, struct s_1454c6f00_1 *a3)
{
    uint64_t v1, v2;
    uint8_t local_248[16];
    uint8_t local_238[228];
    uint8_t local_118[20];

    sub_1454c6f00(((struct s_1454c6f00_0 *)(local_238)), a3);
    *(uint32_u *)&local_118[16] = *(uint32_u *)a2;
    sub_140438820(local_248);
    v1 = sub_140e81000(a1, ((struct s_140322280_0 *)(local_248)), ((struct s_1405d5480_32 *)(local_238)));
    sub_14068ade0(((struct s_140322280_0 *)(local_248)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
    if (*(uint16_u *)&local_238[226] != 0) {
        v2 = *(uint64_u *)&local_238[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}

int32_t sub_142aaa570(struct s_140e810f0_0 *a1, void *a2, struct s_140e81000_1 *a3, struct s_1454c6f00_1 *a4)
{
    uint64_t v1, v2;
    uint8_t local_238[228];
    uint8_t local_118[20];

    sub_1454c6f00(((struct s_1454c6f00_0 *)(local_238)), a4);
    *(uint32_u *)&local_118[16] = *(uint32_u *)a2;
    v1 = sub_140e81000(a1, a3, ((struct s_1405d5480_32 *)(local_238)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
    if (*(uint16_u *)&local_238[226] != 0) {
        v2 = *(uint64_u *)&local_238[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}

void sub_142aaa5f0(struct s_140e810f0_0 *a1, uint32_t a2, struct s_140e81000_1 *a3, struct class_14629eae0 *a4)
{
    uint64_t v1, v2;
    uint8_t local_248[228];
    uint8_t local_128[248];

    v1 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), a2, 17)));
    if (v1 != 0) {
        sub_1454c6f00(((struct s_1454c6f00_0 *)(local_248)), ((struct s_141799f00_1 *)(a4)));
        *(uint64_u *)&local_248[80] = v1;
        sub_140e81000(a1, a3, ((struct s_1405d5480_32 *)(local_248)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
        if (*(uint16_u *)&local_248[226] != 0) {
            v2 = *(uint64_u *)&local_248[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

void sub_142aaa690(uint32_t a1, struct s_142aaa690_1 *a2)
{
    uint32_t v1, v3;
    struct s_142aaa690_32 *v2;
    uint32_t local_14;

    if (a1 == 0) {
        return;
    }
    if (a2->f0x130_32 != 0) {
        sub_1453cee00(&local_14, a1, 0);
        v1 = local_14;
        if ((uint32_t)sub_144e66270(v1) != 0) {
            v2 = (struct s_142aaa690_32 *)sub_140221bb0(v1, ((char *)((void *)a2)) + 304, 0);
            if (v2 != NULL) {
                v3 = v2->f0x8_32 * 9;
                a2->f0x118_32 = ((v3 >> 11) ^ v3) * 0x8001;
            }
        }
    }
    return;
}

uint64_t sub_142aaa700(uint64_t a1, struct class_1466e5690 *a2, uint8_t a3)
{
    struct s_144dd3550_0 *v1;
    struct s_1454f7720_0 *v2;
    uint64_t v3;
    uint8_t local_90[96];

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)((uint32_t)a1)), local_90);
    v2 = (struct s_1454f7720_0 *)sub_144dd3550(v1, *(uint32_u *)local_90, 30);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)&local_90[8] = 0;
        *(uint64_u *)&local_90[16] = 0;
        *(uint32_u *)&local_90[24] = 0;
        *(uint64_u *)&local_90[32] = 0;
        *(uint32_u *)&local_90[40] = 0;
        *(uint64_u *)&local_90[48] = 0;
        *(uint32_u *)&local_90[56] = 0;
        *(uint64_u *)&local_90[64] = 0;
        *(uint32_u *)&local_90[72] = 0;
        *(uint128_u *)&local_90[80] = 0;
        sub_1454f7720(v2, ((struct s_140893b60_1 *)(local_90)));
        v3 = sub_142aa8d00(((struct s_14055d480_35 *)(local_90)), a2, 0);
        if (((a3 ^ 1) | (v3 != 0)) == 0) {
            v3 = ((uint64_t)(sub_142aa8ef0(((struct s_142aa8ef0_0 *)(sub_142aa8d80(((struct s_14001cf20_0 *)(local_90)), a2, 0))), 0, a2)));
        }
    }
    return v3;
}
