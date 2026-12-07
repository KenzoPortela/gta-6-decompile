#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404ff8f0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/text/text_1405df710.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/peds/peds_140824750.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/system/system_1408ceff0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/camera/camera_140b41f40.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e440.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4c50.h"
#include "americas/src/sub_story/game/stats/stats_140d8f590.h"
#include "americas/src/sub_story/game/streaming/streaming_140ea5b00.h"
#include "americas/src/sub_story/game/task/ai_140ee81a0.h"
#include "americas/src/sub_story/game/audio/audio_140f19480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/animation/animation_1410bc500.h"
#include "americas/src/sub_story/game/renderer/renderer_141192290.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/peds/peds_1414b4240.h"
#include "americas/src/sub_story/game/task/ai_141741f80.h"
#include "americas/src/sub_story/game/task/ai_141742050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b450.h"
#include "americas/src/sub_story/game/animation/animation_1418d9b60.h"
#include "americas/src/sub_story/game/control/control_141a21d80.h"
#include "americas/src/sub_story/game/network/network_141a45b10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29600.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8630.h"
#include "americas/src/sub_story/game/audio/audio_141fd1ee0.h"
#include "americas/src/sub_story/game/system/system_141fd4a40.h"
#include "americas/src/sub_story/game/system/system_141fd4a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/task/ai_142d09ac0.h"
#include "americas/src/sub_story/game/task/ai_142d09ae0.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/text/text_1435ffff0.h"
#include "americas/src/sub_story/game/vfx/vfx_14364dfd0.h"
#include "americas/src/sub_story/game/peds/peds_1439a8ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450ade90.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145713f60.h"
#include "americas/src/sub_story/game/control/control_1457141b0.h"
#include "americas/src/sub_story/game/control/control_145714340.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145832320.h"
#include "americas/src/sub_story/game/audio/audio_1458fb8a0.h"
#include "americas/src/sub_story/game/audio/audio_145cadc60.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

int32_t sub_140d8f5d0(struct class_146353a90 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = a1->f0x24_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if ((v1 & 2) != 0) {
        v3 = 14;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3);
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(a1->f0x1e8_8 == 0 && a1->f0x154_8 == 1), 0)) {
        if (sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)a1)) + 608))) == 0) {
            v3 = 13;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3);
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        a1->f0x24_8 = v1 & 0xf9;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 9);
    }
    v4 = a1->f0x8_32;
    if ((uint8_t)sub_140d8f6d0(v4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403543b0(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d8f700(a1) != 0) {
        v3 = (uint64_t)((uint8_t)sub_140d90d50((uint16_t)a1->f0x3e0_32) ^ 1) * 5 + 9;
        v2 = v4;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3);
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140d8f750(a1, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d8fd40(a1) == 0) {
        v2 = 0;
        v3 = 13;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3);
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140d8f810(a1) == 0) {
        v3 = 12;
        v2 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3);
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140d8f7c0(a1) != 0) {
        v3 = 14;
        v2 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3);
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

uint64_t sub_140d8f6d0(uint32_t a1)
{
    return sub_140d8f6e0(a1);
}

uint64_t sub_140d8f6e0(uint32_t a1)
{
    uint32_t v1;

    v1 = (a1 & 0xfffffffb) - 11;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1 != 11) & (a1 != 0) & (v1 < 0xfffffffe));
}

int8_t sub_140d8f700(struct class_146353a90 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x8_32;
    v2 = sub_140d8f6d0(v1);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x1e8_8 == 1), 0)) {
        v3 = sub_1403543b0(v1);
        v2 = (v3 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return v2;
        }
    }
    if ((a1->f0x24_8 & 4) != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_140d8f750(void *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2, v3;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 8);
    if (__builtin_expect(!!((v1 & 0xfffffffb) - 11 > 0xfffffffd), 0)) {
        v2 = 0;
    } else if (v1 > 11) {
        v2 = 1;
    } else {
        v2 = (uint32_t)2036 >> ((uint8_t)v1 & 0x1f);
    }
    v3 = ((uint8_t)sub_140d8f7a0(*(uint32_u *)(((char *)(a1)) + 32)) ^ 1) & v2;
    return v3;
}

int8_t sub_140d8f7a0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dc06c0(a1);
    return (uint32_t)v1 <= *(uint32_u *)&g_14a951a00;
}

int8_t sub_140d8f7c0(struct class_146353a90 *a1)
{
    uint128_t v1;
    float v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_144f2b0e0(&local_28);
    local_38 = local_28;
    v1 = sub_140d8fa70(a1, &local_38);
    v2 = *(float_u *)&g_14a951a50;
    return as_f32((uint32_t)v1) >= v2 * v2;
}

int32_t sub_140d8f810(struct class_146353a90 *a1)
{
    void *v1;
    struct s_140d8f810_32 *v2;
    struct s_140d8f810_33 *v3;
    uint32_t v4;

    v1 = ((char *)((void *)a1)) + 112;
    v2 = (struct s_140d8f810_32 *)sub_1451c4110(v1, 0);
    v3 = (struct s_140d8f810_33 *)sub_1451c4110(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d8f890(v2->f0x9c_32, v3) != 0) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((a1->f0x3e0_8 & 0x40) != 0) {
            return v4;
        }
        if (v3 != NULL) {
            if ((uint8_t)sub_140d8f890(v3->f0x9c_32, v2) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_140d8f890(uint32_t a1, void *a2)
{
    uint32_t v1;
    struct s_144f01450_0 *v2;
    uint8_t local_12[2];

    if ((uint8_t)sub_140d8f8f0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144f01450_0 *)sub_144f013e0(a1);
        sub_140133280(local_12, 1, 1);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(sub_145456240(v2) == (uint64_t)a2);
        }
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    }
    return v1;
}

int8_t sub_140d8f8f0(uint32_t a1)
{
    struct s_140d8f8f0_32 *v1;

    v1 = (struct s_140d8f8f0_32 *)sub_144f013e0(a1);
    if (v1 != NULL) {
        if ((v1->f0x5a1_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140d8f920(struct class_146353a90 *a1)
{
    struct s_140d8f920_32 *rax;
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v11;
    void *v4, *v8, *v12;

    v1 = a1->f0x70_32;
    if (v1 != 0x1ffff) {
        rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = v1 & 0x1ffff;
        v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & rax->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v4 = (void *)rax->f0x0_64;
                if (v4 != NULL) {
                    rax = (struct s_140d8f920_32 *)sub_140d8fa50(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
                    if ((uint8_t)(uint64_t)rax == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v5 = a1->f0x7c_32;
    if (v5 != 0x1ffff) {
        rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & rax->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v8 = (void *)rax->f0x0_64;
                if (v8 != NULL) {
                    rax = (struct s_140d8f920_32 *)sub_140d8fa50(*(uint32_u *)(((char *)(v8)) + v6 * rax->f0x8_32 + 156));
                    if ((uint8_t)(uint64_t)rax == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v9 = a1->f0x88_32;
    if (v9 == 0x1ffff) {
        return 1;
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = v9 & 0x1ffff;
    v11 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & rax->f0x30_32) == 0) {
        if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v12 = (void *)rax->f0x0_64;
            if (v12 != NULL) {
                rax = (struct s_140d8f920_32 *)sub_140d8fa50(*(uint32_u *)(((char *)(v12)) + v10 * rax->f0x8_32 + 156));
                if ((uint8_t)(uint64_t)rax == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

int8_t sub_140d8fa50(uint32_t a1)
{
    struct s_140d8fa50_32 *v1;
    uint8_t v2;

    v1 = (struct s_140d8fa50_32 *)sub_1450ade90(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x50_8;
    }
    return v2 & 1;
}

float sub_140d8fa70(struct class_146353a90 *a1, void *a2)
{
    uint128_t v1, v8, v9, v10, v16, v17, v18, v24, v25, v26;
    uint32_t v2, v3, v5, v6, v11, v13, v14, v19, v21, v22;
    struct s_140d8fa70_32 *v4;
    void *v7, *v15, *v23;
    struct s_140d8fa70_33 *v12;
    struct s_140d8fa70_34 *v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x70_32;
    if (v2 == 0x1ffff) {
        v3 = 0x4cbebc20;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0x4cbebc20;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0x4cbebc20;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0x4cbebc20;
            } else {
                local_48 = *(uint128_t *)(((char *)(v7)) + v5 * v4->f0x8_32 + 112);
                sub_144dc3790(&local_48, &local_78);
                v8 = v_fsub32x4(local_78, v1);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v3 = as_u32(f32_min_x86(100000000.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))));
            }
        }
    }
    v11 = a1->f0x7c_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    local_58 = *(uint128_t *)(((char *)(v15)) + v13 * v12->f0x8_32 + 112);
                    sub_144dc3790(&local_58, &local_78);
                    v16 = v_fsub32x4(local_78, v1);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v3 = as_u32(f32_min_x86(as_f32(v3), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))));
                }
            }
        }
    }
    v19 = a1->f0x88_32;
    if (v19 == 0x1ffff) {
        return as_f32(v3);
    }
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v21 = v19 & 0x1ffff;
    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
    if ((~v22 & v20->f0x30_32) == 0) {
        if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
            v23 = (void *)v20->f0x0_64;
            if (v23 != NULL) {
                local_68 = *(uint128_t *)(((char *)(v23)) + v21 * v20->f0x8_32 + 112);
                sub_144dc3790(&local_68, &local_78);
                v24 = v_fsub32x4(local_78, v1);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v3 = as_u32(f32_min_x86(as_f32(v3), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))));
            }
        }
    }
    return as_f32(v3);
}

void sub_140d8fc60(struct class_146353a90 *a1)
{
    float v1, v2;
    uint64_t v3;

    if (__builtin_expect(!!((uint8_t)sub_140d8f5d0(a1) != 0), 0)) {
        return;
    }
    v1 = a1->f0x10_f32;
    v2 = *(float_u *)&g_14a951a0c;
    if ((uint8_t)sub_140d8fd40(a1) == 0 || v1 >= v2) {
        v3 = 13;
    } else if ((uint8_t)sub_140d8f810(a1) != 0) {
        v3 = a1->f0x28_32;
    } else {
        if ((uint8_t)sub_140d8f7c0(a1) == 0) {
            if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0x1e4_32) > 2000), 0)) {
                a1->f0x1e4_32 = *(uint32_u *)&g_14abbef40;
                sub_140d90640(((struct s_140d90640_0 *)(*(uint64_u *)&g_149dc5c30)), (uint8_t)a1->f0xa8_32); return;
            }
            return;
        }
        v3 = 14;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

int8_t sub_140d8fd40(struct class_146353a90 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v9, v11, v12, v14, v16, v17, v20, v21, v22, v25, v27, v28, v31, v33,
        v34;
    uint64_t v3;
    struct s_140d8fd40_35 *v4;
    void *v8, *v13, *v18, *v23, *v24, *v29, *v30, *v35, *v36;
    struct s_140d8fd40_36 *v10;
    struct s_140d8fd40_37 *v15;
    struct s_140d8fd40_32 *v19;
    struct s_140d8fd40_33 *v26;
    struct s_140d8fd40_34 *v32;
    uint8_t local_30[16];

    v1 = a1->f0x70_32;
    if (__builtin_expect(!!(a1->f0x14d_8 == 0), 0)) {
        if (v1 == 0x1ffff) {
            v2 = 0;
            v3 = v1;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v1 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v2 = 0;
                v3 = v1;
            } else {
                v7 = v1 & 0xfffe0000;
                if ((v6 & 0x7fe0000) != v7) {
                    v2 = 0;
                    v3 = v7;
                } else {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 == NULL) {
                        v2 = 0;
                        v3 = v7;
                    } else {
                        v3 = sub_140d90040(((struct s_1400016d0_33 *)(((char *)(v8)) + v5 * v4->f0x8_32)));
                        if ((uint8_t)v3 == 0) {
                            return 0;
                        }
                        v2 = 1;
                    }
                }
            }
        }
        v9 = a1->f0x7c_32;
        if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v3 = v11;
            } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v3 = v11;
            } else {
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    v3 = v11;
                } else {
                    v3 = sub_140d90040(((struct s_1400016d0_33 *)(((char *)(v13)) + v11 * v10->f0x8_32)));
                    if ((uint8_t)v3 == 0) {
                        return 0;
                    }
                    v2 = v2 + 1;
                }
            }
        }
        v14 = a1->f0x88_32;
        if (v14 == 0x1ffff) {
            return v2 != 0;
        }
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0) {
            v3 = v16;
            return v2 != 0;
        }
        if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v3 = v16;
            return v2 != 0;
        }
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) {
            v3 = v16;
            return v2 != 0;
        }
        v3 = sub_140d90040(((struct s_1400016d0_33 *)(((char *)(v18)) + v16 * v15->f0x8_32)));
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v2 = 1;
            return v2 != 0;
        }
    } else {
        if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
            v2 = 0;
            v3 = v1;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v20 = v1 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v2 = 0;
                v3 = v1;
            } else {
                v22 = v1 & 0xfffe0000;
                if ((v21 & 0x7fe0000) != v22) {
                    v2 = 0;
                    v3 = v22;
                } else {
                    v23 = (void *)v19->f0x0_64;
                    if (v23 == NULL) {
                        v2 = 0;
                        v3 = v22;
                    } else {
                        v24 = ((char *)(v23)) + v20 * v19->f0x8_32;
                        if ((uint8_t)sub_140d90040(((struct s_1400016d0_33 *)(v24))) == 0) {
                            return 0;
                        }
                        sub_144f92f00(((struct s_140d885d0_0 *)(local_30)), v24);
                        if ((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_30))) == 0) {
                            sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
                            return 0;
                        }
                        ((void (*)(FD_ANYARGS))sub_1450422a0)(local_30,   &v3);
                        v2 = 1;
                    }
                }
            }
        }
        v25 = a1->f0x7c_32;
        if (v25 != 0x1ffff) {
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v27 = v25 & 0x1ffff;
            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
            if ((~v28 & v26->f0x30_32) != 0) {
                v3 = v27;
            } else if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                v3 = v27;
            } else {
                v29 = (void *)v26->f0x0_64;
                if (v29 == NULL) {
                    v3 = v27;
                } else {
                    v30 = ((char *)(v29)) + v27 * v26->f0x8_32;
                    if ((uint8_t)sub_140d90040(((struct s_1400016d0_33 *)(v30))) == 0) {
                        return 0;
                    }
                    sub_144f92f00(((struct s_140d885d0_0 *)(local_30)), v30);
                    if (__builtin_expect(!!((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_30))) == 0), 1)) {
                        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
                        return 0;
                    }
                    v2 = v2 + 1;
                    ((void (*)(FD_ANYARGS))sub_1450422a0)(local_30,   &v3);
                }
            }
        }
        v31 = a1->f0x88_32;
        if (v31 == 0x1ffff) {
            return v2 != 0;
        }
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v33 = v31 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) != 0) {
            v3 = v33;
            return v2 != 0;
        }
        if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
            v3 = v33;
            return v2 != 0;
        }
        v35 = (void *)v32->f0x0_64;
        if (v35 == NULL) {
            v3 = v33;
            return v2 != 0;
        }
        v36 = ((char *)(v35)) + v33 * v32->f0x8_32;
        if ((uint8_t)sub_140d90040(((struct s_1400016d0_33 *)(v36))) != 0) {
            sub_144f92f00(((struct s_140d885d0_0 *)(local_30)), v36);
            if (__builtin_expect(!!((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_30))) != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1450422a0)(local_30,   &v3);
                v2 = 1;
                return v2 != 0;
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
        }
    }
    return 0;
}

int8_t sub_140d90040(struct s_140d90040_0 *a1)
{
    struct s_140d90040_32 *rbx;
    int32_t v1, v8, v10, v13, v14, v15;
    struct s_140d90040_32 *v2;
    uint64_t v3, v6, v18;
    uint8_t v4, v5;
    struct s_140d90040_33 *v7;
    struct s_140d90040_34 *v9;
    void *v11;
    struct s_142a94ad0_0 *v12;
    struct s_140d90040_36 *v16;
    struct s_140d90040_37 *v17;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e59120(v1) != 0) {
        return 0;
    }
    v2 = (struct s_140d90040_32 *)sub_144db7b80(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144e23920(v1) != 0 || (v2->f0x14_8 & 8) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144db7b40(v1) != 0) {
            return 0;
        }
        rbx = v2;
    }
    if ((a1->f0x37_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141fd4a40(v1) != 0) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (v3 == 0) {
        v4 = 0;
    } else {
        if ((*(uint8_t *)(v3 + 84) & 8) != 0) {
            v5 = 1;
        } else {
            v5 = (*(uint8_t *)(v3 + 224) & 8) >> 3;
        }
        v4 = v5 ^ 1;
    }
    if (v4 == 0 && (a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v6 = sub_144fa1860(v1);
    if (v6 == 0) {
        return 0;
    }
    if ((~v4 & ((*(uint8_t *)(v6 + 3686) & 2) == 0)) != 0 || (*(uint8_t *)(v6 + 3672) & 0x40) != 0) {
        return 0;
    }
    v7 = (struct s_140d90040_33 *)sub_144efb210(v1);
    if (v7 == NULL) {
        v8 = v1;
    } else if ((uint8_t)sub_140083270(v7->f0x18c_32) == 0) {
        v8 = v1;
    } else {
        if ((uint8_t)sub_1401b0d50(((struct s_1401b13b0_0 *)(v7))) != 0) {
            return 0;
        }
        v8 = a1->f0x9c_32;
    }
    v9 = (struct s_140d90040_34 *)sub_144eda700(v8);
    if (v9 != NULL && (v9->f0x10_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14523a420(a1) == 0) {
        return 0;
    }
    v10 = a1->f0x9c_32;
    if (sub_144dd30d0(v10) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        v11 = (void *)sub_145009180(v10);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_142a94ad0_0 *)VCALL(v11, 8)(v11);
        if (v12 != NULL) {
            sub_142a94ad0(v12, &local_1c);
            v13 = local_1c;
            if (v13 == *(uint32_u *)&g_147c3098c || v13 == *(uint32_u *)&g_147c30990 || v13 + 2 < 3 || v13 == *(uint32_u *)&g_147c30994) {
                return 0;
            }
        }
    }
    v14 = a1->f0x9c_32;
    if ((uint8_t)sub_140bc9570(v14) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141fd4a70(v14) != 0) {
        return 0;
    }
    v15 = a1->f0x9c_32;
    v16 = (struct s_140d90040_36 *)sub_144ef6310(v15);
    if (v16 != NULL) {
        v17 = (struct s_140d90040_37 *)sub_144fce000(v16->f0x14_32);
        if (v17 != NULL) {
            if ((uint8_t)sub_1403f15c0(v17->f0x58_32, v17->f0x88_32) != 0) {
                return 0;
            }
        }
    }
    if (sub_144fa1860(v15) == 0) {
        return 0;
    }
    if (sub_144fdf400(v15) != 0) {
        v18 = sub_144f3aef0(v15);
        if (v18 != 0) {
            v18 = sub_1450e52e0(((void *)(v18 + 16)), 206);
            if ((uint32_t)v18 > *(uint32_u *)&g_14abbef40) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_140d902a0(struct class_146353a90 *a1)
{
    float v1, v2;
    uint64_t v3;

    v1 = a1->f0x258_f32;
    v2 = a1->f0x10_f32;
    if (__builtin_expect(!!(v1 >= 0.0f && v2 > v1), 0)) {
        sub_1457141b0(a1);
        a1->f0x258_32 = 0xbf800000;
    }
    if ((uint8_t)sub_140d8f5d0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_140d90360(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_140d90660(a1) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d90890(a1) != 0), 1)) {
        return;
    }
    if (*(float_u *)&g_14a951a10 > v2) {
        return;
    }
    if ((uint8_t)sub_140d90d60(a1) == 0) {
        v3 = 10;
    } else {
        if (!(v2 >= *(float_u *)&g_14a951a14)) {
            return;
        }
        v3 = 13;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

int8_t sub_140d90360(struct class_146353a90 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v12, v14, v15;
    struct s_140d90360_32 *v2;
    void *v5, *v11, *v16;
    uint64_t v6;
    struct s_140d90360_33 *v8;
    struct s_140d90360_34 *v13;

    v1 = a1->f0x70_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = sub_140d90490(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
    v7 = a1->f0x7c_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v6 = sub_140d90490(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
                    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
    v12 = a1->f0x88_32;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) == 0) {
        if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v6 = sub_140d90490(*(uint32_u *)(((char *)(v16)) + v14 * v13->f0x8_32 + 156));
                if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_140d90490(uint32_t a1)
{
    struct s_140d90490_32 *v1;

    v1 = (struct s_140d90490_32 *)sub_144f013e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_140d904c0(*(uint32_u *)(v1->f0x58_64 + 156), v1->f0x584_32);
    }
    return 0;
}

int32_t sub_140d904c0(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144f99170(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_140d90500(v1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int8_t sub_140d90500(void *a1, uint32_t a2)
{
    struct s_140d90500_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_140d90500_32 *)sub_1452a3bb0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x1a0_32;
    if (v2 != 0) {
        v3 = v1->f0x1a8_32;
        if (v3 == -1) {
            return 1;
        }
        v4 = sub_144db7770(v3 + v2 + v1->f0x1a4_32);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}

void sub_140d90540(struct class_146353a90 *a1)
{
    float v1, v2;
    uint64_t v3, v4;

    if (a1->f0x58_64 != 0) {
        if ((uint8_t)sub_140d8f5d0(a1) != 0) {
            return;
        }
        v1 = a1->f0x10_f32;
        v2 = *(float_u *)&g_14a951a08;
        v3 = sub_140d8fd40(a1);
        if (__builtin_expect(!!(v1 >= v2), 0)) {
            v4 = 13;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return;
        }
        if ((uint8_t)sub_140d8f810(a1) == 0) {
            if ((uint8_t)sub_140d8f7c0(a1) != 0) {
                v4 = 14;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
            }
            if ((uint8_t)sub_142d0a680(a1) == 0) {
                sub_140d92f10(a1, a1->f0x58_64, ((char *)((void *)a1)) + 544); return;
            }
            v4 = 9;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), a1->f0x250_32);
        a1->f0x1e8_8 = 0;
        return;
    }
    v4 = a1->f0x250_32;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
}

void sub_140d90640(struct s_140d90640_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x56d1_8;
    a1->f0x56d1_8 = v1 + 1;
    *(uint8_t *)(((char *)((void *)a1)) + v1 + 0x56d2) = a2;
    return;
}

int8_t sub_140d90660(struct class_146353a90 *a1)
{
    struct s_140d90660_32 *v1;
    struct s_140d90660_33 *v2;
    struct s_140d907c0_0 *v3;
    uint32_t v4, v6, v7, v10, v12, v13, v15, v17, v18;
    struct s_140d90660_34 *v5;
    uint64_t v8, v9, v14, v19;
    struct s_140d90660_35 *v11;
    struct s_140d90660_36 *v16;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d90660_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140d907c0_0 *)v2->f0x1068_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x70_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = v5->f0x0_64;
                if (v8 != 0) {
                    v9 = sub_140d907c0(v3, ((void *)(v8 + v6 * v5->f0x8_32)));
                    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
    v10 = a1->f0x7c_32;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = v11->f0x0_64;
                if (v14 != 0) {
                    v9 = sub_140d907c0(v3, ((void *)(v14 + v12 * v11->f0x8_32)));
                    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
    v15 = a1->f0x88_32;
    if (v15 == 0x1ffff) {
        return 0;
    }
    v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v17 = v15 & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    if ((~v18 & v16->f0x30_32) == 0) {
        if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
            v19 = v16->f0x0_64;
            if (v19 != 0) {
                v9 = sub_140d907c0(v3, ((void *)(v19 + v17 * v16->f0x8_32)));
                if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_140d907c0(struct s_140d907c0_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_140d907c0_32 *v3;
    uint64_t v6, v8;
    float v7;

    v1 = a1->f0x6cc_8;
    if (__builtin_expect(!!(a1->f0x16c_32 <= v1), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 368);
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return 0;
    }
    v7 = a1->f0x6bc_f32;
    if (v7 == -1.0f) {
        return 0;
    }
    v8 = v6 + v4 * v3->f0x8_32;
    if (v8 == (uint64_t)a2) {
        return 1;
    }
    return sub_144fe0a80(a2, ((void *)(v8)));
}

void sub_140d90850(struct class_146353a90 *a1)
{
    sub_140d910c0(a1);
    a1->f0x1e4_32 = 0;
    return;
}

void sub_140d90870(struct class_146353a90 *a1)
{
    a1->f0x1e4_32 = 0;
    sub_140d91170(((void *)(*(uint64_u *)&g_149dc5c30)), ((struct s_14001a900_33 *)(((char *)((void *)a1)) + 112))); return;
}

int8_t sub_140d90890(struct class_146353a90 *a1)
{
    uint32_t v1, v3, v4, v10, v12, v13, v19, v21, v22;
    struct s_140d90890_32 *v2;
    void *v5, *v14, *v23;
    struct s_140d90890_33 *v6;
    int32_t v7, v16, v25;
    uint64_t v8, v9, v17, v18, v26, v27;
    struct s_140d90890_34 *v11;
    struct s_140d90890_35 *v15;
    struct s_140d90890_36 *v20;
    struct s_140d90890_37 *v24;

    v1 = a1->f0x70_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_140d90890_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (__builtin_expect(!!(v6 != NULL && (v6->f0x3c2_8 & 4) != 0), 1)) {
                        v7 = v6->f0x3b8_32;
                        if (v7 >= 1) {
                            v8 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 850) << 16 == 0x1920000) {
                                    v9 = sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 402);
                                    if (v9 == 0) break;
                                    return 1;
                                }
                                v8 = v8 + 1;
                            } while ((uint64_t)v7 != v8);
                        }
                    }
                }
            }
        }
    }
    v10 = a1->f0x7c_32;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    v15 = (struct s_140d90890_35 *)sub_144da10f0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                    if (v15 != NULL && (v15->f0x3c2_8 & 4) != 0) {
                        v16 = v15->f0x3b8_32;
                        if (v16 >= 1) {
                            v17 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)(((char *)((void *)v15)) + (v17 << 2) + 850) << 16 == 0x1920000) {
                                    v18 = sub_144f3ea40(((struct class_146628a10 *)(v15->f0x650_64)), 402);
                                    if (v18 == 0) break;
                                    return 1;
                                }
                                v17 = v17 + 1;
                            } while ((uint64_t)v16 != v17);
                        }
                    }
                }
            }
        }
    }
    v19 = a1->f0x88_32;
    if (v19 == 0x1ffff) {
        return 0;
    }
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v21 = v19 & 0x1ffff;
    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
    if ((~v22 & v20->f0x30_32) != 0) {
        return 0;
    }
    if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
        return 0;
    }
    v23 = (void *)v20->f0x0_64;
    if (v23 == NULL) {
        return 0;
    }
    v24 = (struct s_140d90890_37 *)sub_144da10f0(*(uint32_u *)(((char *)(v23)) + v21 * v20->f0x8_32 + 156));
    if (__builtin_expect(!!(v24 == NULL || (v24->f0x3c2_8 & 4) == 0), 1)) {
        return 0;
    }
    v25 = v24->f0x3b8_32;
    if (v25 < 1) {
        return 0;
    }
    v26 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v24)) + (v26 << 2) + 850) << 16 == 0x1920000) break;
        v26 = v26 + 1;
        if ((uint64_t)v25 == v26) {
            return 0;
        }
    }
    v27 = sub_144f3ea40(((struct class_146628a10 *)(v24->f0x650_64)), 402);
    if (v27 != 0) {
        return 1;
    }
    return 0;
}

void sub_140d90af0(struct class_146353a90 *a1)
{
    sub_140d90f40(a1, a1->f0x8_32, 1); return;
}

void sub_140d90b00(struct class_146353a90 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;
    uint8_t v5;
    uint16_t v6;
    struct s_140d90b00_32 *v7;
    struct s_1452feca0_0 *v8;
    struct s_140d90b00_33 *v9;

    if (__builtin_expect(!!(sub_1451c4110(((char *)((void *)a1)) + 112, 0) == 0), 0)) {
        v1 = 13;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d8f700(a1) != 0), 1)) {
        v2 = a1->f0xc_32;
        if ((~(uint8_t)sub_140d8f6e0(v2) & (v2 != 0)) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140d90d50((uint16_t)a1->f0x3e0_32) != 0), 0)) {
                v1 = 9;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
            v1 = 14;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
    }
    v3 = ((char *)((void *)a1)) + 608;
    v4 = sub_1453085a0(((struct s_14012eab0_0 *)(v3)));
    v5 = a1->f0x29e_8;
    if (v5 == 0) {
        if (__builtin_expect(!!((uint32_t)v4 != 1), 1)) {
            if ((uint8_t)sub_14179b450(a1->f0x268_32, v5) == 0) goto L_b5;
        }
        v6 = a1->f0x29c_16;
        if ((uint8_t)sub_1407bdfb0(v6) == 0) {
            if ((uint8_t)sub_1404d8aa0(v6) == 0) {
                v1 = 13;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
        }
    }
L_b5:
    v7 = (struct s_140d90b00_32 *)sub_140d90cb0(((struct class_1461f5dd0 *)(v3)));
    if (v7 == NULL) {
        if (a1->f0x10_f32 > *(float_u *)&g_14a951a24) {
            v1 = 13;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
    } else {
        v8 = (struct s_1452feca0_0 *)v7->f0x1e0_64;
        if ((uint8_t)sub_1452fec40(v7->f0xd0_32, v8, 0) == 0) {
            if (a1->f0x10_f32 > *(float_u *)&g_14a951a24) {
                v1 = 13;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
        }
        v9 = (struct s_140d90b00_33 *)sub_1409cc960(v8, ((void *)(v7->f0x3f0_64)));
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            if (a1->f0x10_f32 > *(float_u *)&g_14a951a28) {
                v1 = 13;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
            return;
        }
        if ((uint8_t)sub_140d90d10(v9->f0x38_32, v9->f0x290_32, a1->f0x154_8, a1->f0x155_8) != 0) {
            if (a1->f0x1e8_8 == 1) {
                sub_145713fc0(a1); return;
            }
            v1 = 3;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
    }
    if (!(a1->f0x10_f32 > *(float_u *)&g_14a951a28)) {
        return;
    }
    v1 = 13;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

uint64_t sub_140d90cb0(struct s_140d90cc0_0 *a1)
{
    return ((uint64_t)(sub_140d90cc0(a1)));
}

void *sub_140d90cc0(struct s_140d90cc0_0 *a1)
{
    struct s_140d90cc0_32 *v1;
    struct s_140d90cc0_33 *v2;
    uint32_t v3;

    v1 = (struct s_140d90cc0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140d90cc0_33 *)a1->f0x28_64;
    if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 354) {
        return (void *)v2;
    }
    v3 = a1->f0x30_32;
    if (v3 != -1) {
        return sub_144f3e9a0(v1->f0x9c_32, 0, v3);
    }
    return NULL;
}

uint64_t sub_140d90d10(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a2 <= 21) {
            if (__builtin_expect(!!(((uint32_t)0x200090 >> (a2 & 0x1f)) & 1), 0)) {
                return 0x200001;
            }
            rax = 0x200090;
        }
    }
    if (__builtin_expect(!!((a4 & (a2 < 32)) != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
        if (((uint32_t)0xcf001e03 >> (a2 & 0x1f)) & 1) {
            return v1;
        }
    }
    return (a1 >> 18) & 1;
}

int8_t sub_140d90d50(uint16_t a1)
{
    return !((a1 >> 14) & 1);
}

int8_t sub_140d90d60(struct class_146353a90 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v15, v16;
    struct s_140d90d60_32 *v2;
    void *v5, *v11, *v17;
    uint64_t v6, v12, v18;
    struct s_140d90d60_33 *v8;
    struct s_140d90d60_34 *v14;

    v1 = a1->f0x70_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = sub_140d8f8f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if ((uint8_t)v6 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v7 = a1->f0x7c_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = sub_140d8f8f0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
                    if ((uint8_t)v12 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v13 = a1->f0x88_32;
    if (v13 == 0x1ffff) {
        return 0;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) == 0) {
        if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
            v17 = (void *)v14->f0x0_64;
            if (v17 != NULL) {
                v18 = sub_140d8f8f0(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
                if ((uint8_t)v18 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_140d90ea0(struct class_146353a90 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140d8f5d0(a1) != 0), 0)) {
        return;
    }
    if (a1->f0x58_64 == 0) {
        v1 = 7;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140d8f920(a1) == 0), 1)) {
            return;
        }
        v1 = 5;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

void sub_140d90ef0(struct class_146353a90 *a1)
{
    uint8_t v1;

    sub_140d90f40(a1, a1->f0x8_32, 1);
    v1 = a1->f0x3e0_32;
    if (__builtin_expect(!!((v1 & 0x10) != 0 || ((v1 & 0x20) != 0 && (a1->f0x152_8 & 1) == 0)), 0)) {
        sub_140d92cd0(a1);
    }
    sub_140c5e5b0(((struct s_140c5e440_0 *)(a1))); return;
}

void sub_140d90f40(struct class_146353a90 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_140d90f40_32 *v2, *v3;
    void *v4;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!((v1 & 0xfffffffd) == 1), 1)) {
        return;
    }
    v2 = (struct s_140d90f40_32 *)a1->f0x58_64;
    if (v1 == 5) {
        sub_140d91bc0(a1, v2);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    v3 = (struct s_140d90f40_32 *)sub_140d91030(((struct s_140c5e440_0 *)(a1)), a2, a3);
    v4 = ((char *)((void *)a1)) + 112;
    sub_140d90ff0(((struct s_1407e5600_0 *)(v4)), v2, v3);
    sub_140d91900(a1, ((struct s_140080e00_33 *)(v3)));
    sub_140d92030(a1, ((struct s_140080e00_33 *)(v3)));
    a1->f0x58_64 = (uint64_t)v3;
    if (v3 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3)   == 1) {
            a1->f0x34_32 = v3->f0x8_32;
            a1->f0x48_64 = (uint64_t)v3;
            a1->f0xd0_64 = (uint64_t)v3;
            sub_145714340(((struct s_1407e5600_0 *)(v4))); return;
        }
    }
    return;
}

void sub_140d90ff0(struct s_140d91230_0 *a1, struct s_140d91230_1 *a2, struct s_140d91230_1 *a3)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_140d91230(a1, a2, ((uint64_t)a3 & 0xffffffffffffff00) | 1);
    }
    if (a3 == NULL) {
        return;
    }
    sub_140d91230(a1, a3, 0); return;
}

void *sub_140d91030(struct s_140d91030_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1;
    void *v2;

    v1 = a2 - 4;
    if (v1 > 7) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (void *)a1->f0x40_64;
        break;
    case 1:
        if (a1->f0xc_32 != 6) {
            v2 = (void *)a1->f0x48_64;
        } else {
            v2 = (void *)a1->f0x68_64;
        }
        break;
    case 2:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_141a21d80)(a1, ((char *)((void *)a1)) + 112, a3, 144)));
    case 3:
        v2 = (void *)a1->f0x50_64;
        break;
    case 4:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_145714090)(a1, ((char *)((void *)a1)) + 112, a3, 144)));
    case 5: case 6:
        v2 = NULL;
        break;
    case 7:
        if ((a1->f0x24_8 & 8) != 0) {
            v2 = (void *)sub_145807a70(((struct s_1407e5600_0 *)(((char *)((void *)a1)) + 112)), 0);
            a1->f0x68_64 = (uint64_t)v2;
        } else {
            v2 = (void *)a1->f0x208_64;
        }
        break;
    default:
        __unreachable();
    }
    return v2;
}

void sub_140d910c0(struct class_146353a90 *a1)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 112;
    if (sub_1451c4110(v1, 0) == 0) {
        return;
    }
    v2 = a1->f0x3e0_32;
    v3 = ((uint64_t)(sub_1451c4110(v1, 1)));
    if (__builtin_expect(!!(((uint8_t)v2 & 0x40) != 0 || v3 != 0), 0)) {
        if ((v2 >> 9) & 1) {
            sub_140d92380(a1);
            if ((uint8_t)sub_140d916e0(a1, ((struct s_14002eb40_36 *)(((char *)((void *)a1)) + 432)), a1->f0x28_32, ((char *)((void *)a1)) + 480) != 0) {
                return;
            }
        }
        sub_140d91140(a1); return;
    }
    return;
}

void sub_140d91140(struct class_146353a90 *a1)
{
    uint32_t v1;

    if (a1->f0x40_64 != 0) {
        v1 = 4;
    } else if (a1->f0x48_64 != 0) {
        v1 = 5;
    } else {
        if (a1->f0x50_64 == 0) {
            return;
        }
        v1 = 7;
    }
    a1->f0x28_32 = v1;
    return;
}

void sub_140d91170(void *a1, struct s_140d91170_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_140d91210_0 *v4;
    uint32_t local_24;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c30e20)));
    v1 = ((uint64_t)(sub_1451c4110(a2, 0)));
    v2 = ((uint64_t)(sub_1451c4110(a2, 1)));
    if (__builtin_expect(!!(v1 != 0 && v1 != v2), 1)) {
        local_24 = (uint32_t)sub_140ea5b00(v1, v2);
        v3 = sub_144fd53c0();
        *(uint32_u *)sub_1400f1680(((struct s_1400f1680_0 *)(((char *)(a1)) + 0x5730)), &local_24) = v3;
        v4 = (struct s_140d91210_0 *)sub_140d914c0(((struct s_140d914c0_0 *)(((char *)(a1)) + 104)), a2->f0x70_32);
        if (v4 != NULL) {
            sub_140d91210(v4);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20))); return;
}

void sub_140d91210(struct s_140d91210_0 *a1)
{
    a1->f0x28_32 = (uint32_t)sub_144fd53c0();
    return;
}

void sub_140d91230(struct s_140d91230_0 *a1, struct s_140d91230_1 *a2, uint8_t a3)
{
    struct s_140d913e0_1 *v1;
    uint32_t v2, v4, v5, v9, v11, v12, v16, v18, v19;
    struct s_140d91230_32 *v3;
    void *v6, *v13, *v20;
    uint64_t v7, v14, v21;
    struct s_140d913e0_2 *v8;
    struct s_140d91230_33 *v10;
    struct s_140d913e0_2 *v15;
    struct s_140d91230_34 *v17;
    struct s_140d913e0_2 *v22;

    v1 = (struct s_140d913e0_1 *)sub_140d91460(((struct s_140300830_0 *)(a1->f0x50_64)), a1->f0x70_32, ((struct s_140036d30_32 *)(a2)));
    v2 = a1->f0x0_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = v4 * v3->f0x8_32;
                v8 = (struct s_140d913e0_2 *)sub_1403010a0(((void *)(a2->f0x20_64)), a2->f0x28_16, a1->f0x4_32);
                if (v8 != NULL) {
                    sub_140d913e0(((struct s_1400016d0_33 *)(((char *)(v6)) + v7)), v1, v8, a3);
                }
            }
        }
    }
    v9 = a1->f0xc_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                v14 = v11 * v10->f0x8_32;
                v15 = (struct s_140d913e0_2 *)sub_1403010a0(((void *)(a2->f0x20_64)), a2->f0x28_16, a1->f0x10_32);
                if (v15 != NULL) {
                    sub_140d913e0(((struct s_1400016d0_33 *)(((char *)(v13)) + v14)), v1, v15, a3);
                }
            }
        }
    }
    v16 = a1->f0x18_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
        v20 = (void *)v17->f0x0_64;
        if (v20 != NULL) {
            v21 = v18 * v17->f0x8_32;
            v22 = (struct s_140d913e0_2 *)sub_1403010a0(((void *)(a2->f0x20_64)), a2->f0x28_16, a1->f0x1c_32);
            if (v22 != NULL) {
                sub_140d913e0(((struct s_1400016d0_33 *)(((char *)(v20)) + v21)), v1, v22, a3); return;
            }
        }
    }
    return;
}

void sub_140d913e0(struct s_140d91410_0 *a1, struct s_140d913e0_1 *a2, struct s_140d913e0_2 *a3, uint8_t a4)
{
    if (__builtin_expect(!!(a2->f0x4_32 < a3->f0x1c_32), 0)) {
        if (a3->f0x24_8 != a4) {
            return;
        }
        a2 = ((struct s_140133020_3 *)(((char *)((void *)a3)) + 24));
    } else if (a2->f0xc_8 != a4) {
        return;
    }
    sub_140d91410(a1, a2->f0x0_32, a2->f0x8_32); return;
}

void sub_140d91410(struct s_140d91410_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140d940a0_0 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        sub_140d91ee0(a1, a2, 0); return;
    }
    v1 = (struct s_140d940a0_0 *)sub_144f013e0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140d940a0(v1, a3, a2); return;
    }
    return;
}

void *sub_140d91460(struct s_140d91460_0 *a1, uint32_t a2, struct s_140d91460_2 *a3)
{
    uint64_t v1, v3;
    struct s_140d91460_32 *v2;

    v1 = (uint64_t)a3 + 56;
    v2 = (struct s_140d91460_32 *)sub_140d914c0(((struct s_140d914c0_0 *)(*(uint64_u *)&g_149dc5c30 + 104)), a2);
    if (v2 != NULL) {
        v3 = (uint64_t)v2 + 64;
        v1 = a3->f0x3c_32 < v2->f0x44_32 ? v3 : v1;
        if (a1 != NULL) {
            v1 = *(uint32_u *)(v1 + 4) <= a1->f0x94_32 ? v3 : v1;
        }
    }
    return (void *)v1;
}

void *sub_140d914c0(struct s_140d914c0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    if (a1->f0x0_8 != 1) {
        return NULL;
    }
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + v3 * 88;
        if (*(uint32_u *)v6 < a2) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 88;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 88 && *(uint32_u *)v4 == a2), 0)) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}

void sub_140d91520(struct class_146353a90 *a1)
{
    sub_140d90f40(a1, a1->f0x8_32, 0);
    a1->f0x24_8 = a1->f0x24_8 | 1;
    return;
}

void sub_140d91540(struct class_146353a90 *a1)
{
    struct s_140d91540_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_140d91540_33 *v4;
    struct s_140d91540_34 *v5;

    sub_140d90f40(a1, a1->f0x8_32, 0);
    a1->f0x24_8 = a1->f0x24_8 | 1;
    v1 = ((struct s_140d91540_32 *)(*(ptr_u *)&g_149dc5c30));
    sub_140d91800(((struct s_140d91800_0 *)(v1->f0x18_64)), v1->f0x20_16, ((char *)((void *)a1)) + 112, a1->f0x34_32);
    v2 = ((char *)((void *)a1)) + 236;
    v3 = sub_140300ce0(a1->f0x74_32, a1->f0x80_32);
    v4 = (struct s_140d91540_33 *)a1->f0xc0_64;
    v5 = (struct s_140d91540_34 *)a1->f0xd0_64;
    sub_140d91610(v2, (uint32_t)v3, ((void *)(v4->f0x20_64)), v4->f0x28_16, ((uint64_t)(v5)));
    sub_140d915e0(v2, (uint32_t)v3, v4, ((void *)(v5->f0x60_64)), v5->f0x68_16);
    return;
}

void sub_140d915e0(void *a1, uint32_t a2, struct s_142d09ae0_0 *a3, void *a4, uint16_t a5)
{
    uint16_t v1;

    v1 = a5;
    sub_140d91680(sub_140300d40(((uint64_t)(a1)), a2), a3, a4, v1); return;
}

void sub_140d91610(void *a1, uint32_t a2, void *a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    v1 = a5;
    if (a4 == 0) {
        v2 = 0xffffffff;
        sub_140d91660(sub_140300d40(((uint64_t)(a1)), a2), v2); return;
    }
    v3 = a3;
    v4 = (uint32_t)a4 << 3;
    while (*(uint64_u *)v3 != v1) {
        if (v4 == 8) {
            v2 = 0xffffffff;
            sub_140d91660(sub_140300d40(((uint64_t)(a1)), a2), v2); return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v2 = (uint32_t)(((uint64_t)v3 - (uint64_t)a3) >> 3);
    sub_140d91660(sub_140300d40(((uint64_t)(a1)), a2), v2); return;
}

void sub_140d91660(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 41) {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 16;
        *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}

void sub_140d91680(void *a1, struct s_142d09ae0_0 *a2, void *a3, uint16_t a4)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = (uint32_t)a4 << 2;
        v2 = 0;
        for (;;) {
            v3 = sub_142d09ae0(a2, *(uint32_u *)(((char *)(a3)) + v2));
            sub_142d09ac0(a1, (uint32_t)v3);
            v2 = v2 + 4;
            if (v1 == v2) break;
        }
    }
    return;
}

int32_t sub_140d916e0(struct class_146353a90 *a1, struct s_140d916e0_1 *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    struct s_140d916e0_32 *v2;
    uint32_t v3;
    uint64_t v4, v7, v8;
    uint16_t v5;
    void *v6;

    v1 = 1;
    v2 = (struct s_140d916e0_32 *)sub_140d91030(((struct s_140c5e440_0 *)(a1)), a3, 1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_140d92640(v2, a2);
        v6 = (void *)v2->f0x20_64;
        v5 = v2->f0x28_16;
        v3 = v4;
        v7 = sub_140301080(v6, v5);
        v8 = a2->f0x28_64;
        if (__builtin_expect(!!(v8 != v7), 0)) {
            if (v8 != sub_140301090(v6, v5)) {
                return v3;
            }
            v1 = 0;
        }
        *(uint8_t *)a4 = v1;
    }
    return v3;
}

void sub_140d91760(struct class_146353a90 *a1)
{
    uint8_t v1;
    struct s_140d91760_32 *v2;

    sub_140d90f40(a1, a1->f0x8_32, 1);
    v1 = a1->f0x3e0_32;
    if (__builtin_expect(!!((v1 & 0x10) != 0 || ((v1 & 0x20) != 0 && (a1->f0x152_8 & 1) == 0)), 0)) {
        sub_140d92cd0(a1);
    }
    sub_140c5e5b0(((struct s_140c5e440_0 *)(a1)));
    v2 = ((struct s_140d91760_32 *)(*(ptr_u *)&g_149dc5c30));
    sub_140d91f30(((void *)(v2->f0x5718_64)), v2->f0x5720_32, a1->f0xe0_32, a1->f0xe4_32, (uint32_t)f32_to_i64_trunc(a1->f0x3d4_f32 + a1->f0x3d0_f32 + a1->f0x3d8_f32) * 1000);
    return;
}

void sub_140d91800(struct s_140d91800_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v8, v9;
    void *v3;
    uint32_t v4;
    struct s_140d91800_32 *v5;
    struct s_140d91800_33 *v6;
    struct s_140d91800_34 *v7;
    uint8_t local_58[20];
    uint8_t local_40[32];

    v1 = a2;
    do {
        v2 = v1 >> 1;
        v3 = ((char *)((void *)a1)) + (v2 << 4);
        v4 = *(uint32_u *)v3;
        v1 = v4 >= a4 ? v2 : ~v2 + v1;
        a1 = (struct s_140d91800_0 *)(v4 < a4 ? (uint64_t)v3 + 16 : (uint64_t)a1);
    } while ((int64_t)v1 > 0);
    v5 = (struct s_140d91800_32 *)a1->f0x8_64;
    if (v5 != NULL) {
        v5->f0x30_32 = (uint32_t)sub_144fd53c0();
    }
    if ((uint8_t)sub_140f19790(a3) != 0) {
        return;
    }
    v6 = (struct s_140d91800_33 *)sub_1451c4110(a3, 0);
    v7 = (struct s_140d91800_34 *)sub_1451c4110(a3, 1);
    if (v6 == NULL) {
        v8 = 0;
    } else {
        v8 = ((uint64_t)(sub_1407e55b0(v6->f0x9c_32)));
    }
    if (v7 == NULL) {
        v9 = 0;
    } else {
        v9 = ((uint64_t)(sub_1407e55b0(v7->f0x9c_32)));
    }
    *(uint64_u *)local_58 = v8;
    *(uint64_u *)&local_58[8] = v9;
    *(ptr_u *)local_40 = local_58;
    *(ptr_u *)&local_40[8] = (void *)sub_142d0aeb0;
    *(uint32_u *)&local_58[16] = a4;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

void sub_140d91900(struct class_146353a90 *a1, struct s_140d91900_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v11, v16, v17, v19, v21, v22;
    struct s_140d91900_34 *v2;
    uint64_t v5, v6, v12, v13, v18, v23;
    struct s_1414b43f0_1 *v7;
    struct s_140d91900_35 *v9;
    struct s_1414b43f0_1 *v14;
    struct s_140d91900_32 *v15;
    struct s_140d91900_33 *v20;

    v1 = a1->f0x70_32;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = v2->f0x0_64;
                    if (v5 != 0) {
                        v6 = v5 + v3 * v2->f0x8_32;
                        sub_140c5e740(v6, a1->f0x78_32);
                        v7 = (struct s_1414b43f0_1 *)sub_1403010a0(((void *)(a2->f0x20_64)), a2->f0x28_16, a1->f0x74_32);
                        if (v7 != NULL) {
                            a1->f0x78_32 = *(uint32_u *)sub_1400230a0(v7);
                            sub_1414b43f0(v6, v7);
                        }
                    }
                }
            }
        }
        v8 = a1->f0x7c_32;
        if (v8 == 0x1ffff) {
            return;
        }
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            return;
        }
        if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = v9->f0x0_64;
            if (v12 != 0) {
                v13 = v12 + v10 * v9->f0x8_32;
                sub_140c5e740(v13, a1->f0x84_32);
                v14 = (struct s_1414b43f0_1 *)sub_1403010a0(((void *)(a2->f0x20_64)), a2->f0x28_16, a1->f0x80_32);
                if (v14 != NULL) {
                    a1->f0x84_32 = *(uint32_u *)sub_1400230a0(v14);
                    sub_1414b43f0(v13, v14); return;
                }
            }
        }
    } else {
        if (v1 != 0x1ffff) {
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v16 = v1 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) == 0) {
                if ((v17 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v18 = v15->f0x0_64;
                    if (v18 != 0) {
                        sub_140c5e740(v18 + v16 * v15->f0x8_32, a1->f0x78_32);
                        a1->f0x78_32 = 0;
                    }
                }
            }
        }
        v19 = a1->f0x7c_32;
        if (v19 == 0x1ffff) {
            return;
        }
        v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) == 0) {
            if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                v23 = v20->f0x0_64;
                if (v23 != 0) {
                    sub_140c5e740(v23 + v21 * v20->f0x8_32, a1->f0x84_32);
                    a1->f0x84_32 = 0;
                }
            }
        }
    }
    return;
}

void sub_140d91b10(struct class_146353a90 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140d8f5d0(a1) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x58_64 != 0), 0)) {
        if ((uint8_t)sub_140d8f920(a1) == 0) {
            a1->f0x3d8_32 = a1->f0x10_32;
            return;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 12); return;
}

void sub_140d91b60(struct class_146353a90 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((a1->f0x3e0_8 & 2) != 0), 0)) {
        sub_142d0a1c0(a1);
    } else {
        sub_140d92580(a1);
    }
    v1 = a1->f0x3e0_32;
    if (__builtin_expect(!!((v1 & 0x10) != 0 || ((v1 & 0x20) != 0 && (a1->f0x152_8 & 1) == 0)), 0)) {
        sub_140d92cd0(a1);
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 14); return;
}

void sub_140d91bc0(struct class_146353a90 *a1, struct s_140d91bc0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v15, v16;
    struct s_140d91bc0_32 *v2;
    void *v5, *v11, *v17;
    struct s_140d91d20_0 *v6;
    struct s_140d91bc0_33 *v8;
    struct s_140d91d20_0 *v12;
    struct s_140d91bc0_34 *v14;
    struct s_140d91d20_0 *v18;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x70_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_140d91d20_0 *)sub_1407e55b0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        sub_140d91d20(v6, a2->f0x8_32);
                    }
                }
            }
        }
    }
    v7 = a1->f0x7c_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = (struct s_140d91d20_0 *)sub_1407e55b0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
                    if (v12 != NULL) {
                        sub_140d91d20(v12, a2->f0x8_32);
                    }
                }
            }
        }
    }
    v13 = a1->f0x88_32;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0) {
        return;
    }
    if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
        v17 = (void *)v14->f0x0_64;
        if (v17 != NULL) {
            v18 = (struct s_140d91d20_0 *)sub_1407e55b0(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
            if (v18 != NULL) {
                sub_140d91d20(v18, a2->f0x8_32); return;
            }
        }
    }
    return;
}

uint64_t sub_140d91d20(struct s_140d91d20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140d91d20_32 *v2;
    struct s_1439a8b20_16 *v3;
    uint32_t local_20;
    uint8_t local_1c[12];

    local_20 = a2;
    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = ((struct s_140d91d20_32 *)(*(ptr_u *)(a1->f0x38_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_140d91d20_32 *)(v2->f0x10_64))) {
            if (v2->f0x0_32 == a2) {
                v3 = (struct s_1439a8b20_16 *)sub_144fd53c0();
                v2->f0x8_32 = (uint32_t)(uint64_t)v3;
                return (uint64_t)v3;
            }
        }
    }
    *(uint32_u *)local_1c = 0;
    *(uint32_u *)&local_1c[8] = 0;
    *(uint32_u *)&local_1c[4] = (uint32_t)sub_144fd53c0();
    v3 = (struct s_1439a8b20_16 *)sub_1439a8b20(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 56)), &local_20, ((struct s_14001b020_1 *)(local_1c)));
    return (uint64_t)v3;
}

void sub_140d91d90(struct class_146353a90 *a1)
{
    float v1, v2;
    uint64_t v3;
    uint8_t v4;
    struct s_142d0aad0_0 *v5;
    bool v6;

    if (__builtin_expect(!!((uint8_t)sub_140d8f5d0(a1) != 0), 0)) {
        return;
    }
    v1 = a1->f0x10_f32;
    v2 = a1->f0x25c_f32;
    if (__builtin_expect(!!(v1 >= *(float_u *)&g_14a951a20), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 13);
    }
    if (__builtin_expect(!!((uint8_t)sub_140d90d60(a1) != 0), 0)) {
        if ((uint8_t)sub_142d0a680(a1) != 0) {
            v3 = 9;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
        }
    }
    if (!(v1 >= v2)) {
        return;
    }
    v4 = a1->f0x3e0_32;
    if (__builtin_expect(!!((v4 & 0x10) == 0 && ((v4 & 0x20) == 0 || (a1->f0x152_8 & 1) != 0)), 1)) {
        sub_145713fc0(a1); return;
    }
    v5 = (struct s_142d0aad0_0 *)sub_1451c4110(((char *)((void *)a1)) + 112, 0);
    if (v5 == NULL) {
        return;
    }
    v6 = (uint32_t)sub_142d0aad0(v5, ((char *)((void *)a1)) + 172, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0;
    if (!v6 && a1->f0x250_32 == 1) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
        a1->f0x1e8_8 = 0;
        return;
    }
    if (((uint8_t)sub_142d0aa90(a1) | v6) == 0) {
        v3 = 1;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
    }
    if (v6) {
        return;
    }
    sub_145713fc0(a1); return;
}

int8_t sub_140d91ee0(struct s_140d91ee0_0 *a1, uint32_t a2, void *a3)
{
    if ((uint8_t)sub_141b13bc0(a1, a2) == 0) {
        if ((uint8_t)sub_1436000d0(a1->f0x9c_32, a2) == 0) {
            return sub_140cb4c50(a1, a2);
        }
    } else if (a3 != NULL) {
        *(uint8_t *)a3 = 1;
    }
    return 1;
}

void sub_140d91f30(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v7, v8, v9, v11, v14, v15, v16;
    struct s_140d91f30_32 *v2;
    struct s_140d91f30_33 *v4;
    uint32_t v5, v10;
    uint64_t v6, v13;
    uint8_t v12;

    v1 = a5;
    if (a2 == 0) {
        return;
    }
    v2 = ((struct s_140d91f30_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v2 == NULL) {
        return;
    }
    while (v2->f0x0_32 != a3) {
        v2 = (struct s_140d91f30_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        return;
    }
    v4 = ((struct s_140d91f30_33 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)(a4 % v3) << 3))));
    for (; v4 != NULL; v4 = ((struct s_140d91f30_33 *)(v4->f0x38_64))) {
        if (v4->f0x0_32 != a4) continue;
        v5 = v4->f0x2c_32;
        if (v5 != 8) {
            if (v5 > 7) break;
            v6 = (uint32_t)v5;
        } else {
            v4->f0x2c_32 = 7;
            v7 = v4->f0x28_32;
            v4->f0x28_32 = v7 != 7 ? v7 + 1 : 0;
            v6 = 7;
        }
        v8 = v4->f0x24_32;
        v9 = v6 + 1;
        v10 = v8 == 7 ? 0 : v8 + 1;
        *(uint32_u *)(((char *)((void *)v4)) + ((int64_t)v10 << 2) + 4) = v1;
        v4->f0x24_32 = v10;
        v4->f0x2c_32 = v9;
        v4->f0x30_32 = 0;
        if ((int32_t)v6 < 0) {
            v11 = 0;
        } else {
            v12 = (uint8_t)v6 + 1;
            v13 = v4->f0x28_32 + 1;
            v14 = 0;
            v15 = v12 > 1 ? (uint32_t)v12 : 1;
            do {
                v16 = v14 + *(uint32_u *)(((char *)((void *)v4)) + ((int64_t)(int32_t)((uint32_t)v13 - (((int32_t)v13 > -1 ? (uint32_t)v13 : (uint32_t)(v13 + 7)) & 0xfffffff8)) << 2) + 4);
                v13 = (uint32_t)v13 + 1;
                v14 = v16;
                v15 = v15 - 1;
            } while (v15 != 0);
            v4->f0x30_32 = v16;
            v11 = v16;
        }
        v4->f0x30_32 = v11 / v9;
        return;
    }
    return;
}

void sub_140d92030(struct class_146353a90 *a1, struct s_140d92030_1 *a2)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v14, v19, v21, v22, v27, v28, v29, v30, v32;
    struct s_140d92030_32 *v2;
    void *v5, *v7, *v23, *v25;
    uint16_t v6, v16, v24, v34;
    uint64_t v8, v13, v26, v31;
    uint8_t v15, v17, v33, v35;
    struct s_14364dfd0_0 *v18;
    struct s_140d92030_33 *v20;
    struct s_14364dfd0_0 *v36;
    uint16_t local_74;
    uint8_t local_72;
    uint8_t local_70[40];
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x70_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 1)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)), 1)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = a2->f0x28_16;
                if (v6 != 0) {
                    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    v8 = ((uint64_t)(sub_1403010a0(((void *)(a2->f0x20_64)), v6, a1->f0x74_32)));
                    v9 = *(uint32_u *)v8;
                    if (a1->f0x1e8_8 != 1) {
                        v10 = 0;
                        v11 = 0;
                        v12 = 0;
                        v13 = 0;
                        v14 = 0;
                        v15 = 0;
                    } else if (v8 == a1->f0x248_64) {
                        v13 = a1->f0x234_64;
                        v11 = a1->f0x22c_32;
                        v10 = a1->f0x220_32;
                        v12 = a1->f0x228_32;
                        v14 = a1->f0x23c_32;
                        v15 = a1->f0x240_8;
                        local_72 = a1->f0x243_8;
                        local_74 = a1->f0x241_16;
                    } else {
                        v10 = a1->f0x224_32;
                        v11 = 0;
                        v12 = 0;
                        v13 = 0;
                        v14 = 0;
                        v15 = 0;
                    }
                    *(ptr_u *)local_70 = v7;
                    *(uint32_u *)&local_70[8] = v9;
                    v16 = local_74;
                    *(uint32_u *)&local_70[12] = v11;
                    v17 = local_72;
                    *(uint32_u *)&local_70[16] = v10;
                    *(uint32_u *)&local_70[20] = v12;
                    *(uint64_u *)&local_70[24] = v13;
                    *(uint32_u *)&local_70[32] = v14;
                    *(uint8_t *)&local_70[36] = v15;
                    *(ptr_u *)local_48 = local_70;
                    *(ptr_u *)&local_48[8] = (void *)sub_142d09f40;
                    *(ptr_u *)&local_48[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                    *(uint8_t *)&local_70[39] = v17;
                    *(uint16_u *)&local_70[37] = v16;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                    v18 = (struct s_14364dfd0_0 *)sub_1407e55b0(*(uint32_u *)(((char *)(v7)) + 156));
                    if (v18 != NULL) {
                        sub_14364dfd0(v18);
                    }
                }
            }
        }
    }
    v19 = a1->f0x7c_32;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v21 = v19 & 0x1ffff;
    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
    if ((~v22 & v20->f0x30_32) != 0) {
        return;
    }
    if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
        return;
    }
    v23 = (void *)v20->f0x0_64;
    if (v23 == NULL) {
        return;
    }
    v24 = a2->f0x28_16;
    if (v24 < 2) {
        return;
    }
    v25 = ((char *)(v23)) + v21 * v20->f0x8_32;
    v26 = ((uint64_t)(sub_1403010a0(((void *)(a2->f0x20_64)), v24, a1->f0x80_32)));
    v27 = *(uint32_u *)v26;
    if (a1->f0x1e8_8 != 1) {
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0;
    } else if (v26 == a1->f0x248_64) {
        v29 = a1->f0x22c_32;
        v31 = a1->f0x234_64;
        v28 = a1->f0x220_32;
        v30 = a1->f0x228_32;
        v32 = a1->f0x23c_32;
        v33 = a1->f0x240_8;
        local_72 = a1->f0x243_8;
        local_74 = a1->f0x241_16;
    } else {
        v28 = a1->f0x224_32;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0;
    }
    *(ptr_u *)local_70 = v25;
    *(uint32_u *)&local_70[8] = v27;
    v34 = local_74;
    *(uint32_u *)&local_70[12] = v29;
    v35 = local_72;
    *(uint32_u *)&local_70[16] = v28;
    *(uint32_u *)&local_70[20] = v30;
    *(uint64_u *)&local_70[24] = v31;
    *(uint32_u *)&local_70[32] = v32;
    *(uint8_t *)&local_70[36] = v33;
    *(ptr_u *)local_48 = local_70;
    *(ptr_u *)&local_48[8] = (void *)sub_142d09f40;
    *(ptr_u *)&local_48[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    *(uint8_t *)&local_70[39] = v35;
    *(uint16_u *)&local_70[37] = v34;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    v36 = (struct s_14364dfd0_0 *)sub_1407e55b0(*(uint32_u *)(((char *)(v25)) + 156));
    if (v36 != NULL) {
        sub_14364dfd0(v36);
    }
    return;
}

void sub_140d92380(struct class_146353a90 *a1)
{
    uint64_t v1, v3, v5, v6, v8, v9;
    void *v2, *v4;
    uint32_t v7;
    uint8_t local_40[12];

    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    if (__builtin_expect(!!(a1->f0x40_64 != 0), 0)) {
        sub_145832320(((struct s_140145b90_0 *)(local_40)), 16, 0);
        v1 = *(uint16_u *)&local_40[8];
        v2 = *(ptr_u *)local_40;
        v3 = v1 + 1;
        *(uint16_u *)&local_40[8] = v3;
        *(uint32_u *)(((char *)(v2)) + (v1 << 2)) = 4;
    } else {
        v3 = 0;
        v2 = NULL;
    }
    if (a1->f0x48_64 != 0) {
        if ((uint16_t)v3 != *(uint16_u *)&local_40[10]) {
            v4 = v2;
            v5 = (uint16_t)v3;
        } else {
            v5 = (uint16_t)v3;
            v6 = v5 << 2;
            v4 = (void *)sub_144d9c140(4, v6 + 64);
            memcpy(v4, v2, v6);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            *(uint16_u *)&local_40[10] = (uint16_t)v3 + 16;
            *(ptr_u *)local_40 = v4;
            v2 = v4;
        }
        v7 = (uint32_t)v3 + 1;
        *(uint16_u *)&local_40[8] = v7;
        *(uint32_u *)(((char *)(v4)) + (v5 << 2)) = 5;
        v3 = v7;
    }
    if (__builtin_expect(!!(a1->f0x50_64 != 0), 0)) {
        if ((uint16_t)v3 == *(uint16_u *)&local_40[10]) {
            sub_145832320(((struct s_140145b90_0 *)(local_40)), (uint64_t)(uint16_t)v3 + 16, (uint16_t)v3);
            v2 = *(ptr_u *)local_40;
            v3 = *(uint16_u *)&local_40[8];
        }
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v3 << 2)) = 7;
        v3 = (uint32_t)(v3 + 1);
    }
    if (__builtin_expect(!!((uint16_t)v3 == 0), 0)) {
        sub_140d91140(a1);
    } else {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        a1->f0x28_32 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) << 2));
    }
    if (*(uint16_u *)&local_40[10] == 0 || v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

void sub_140d92540(struct class_146353a90 *a1)
{
    if ((uint8_t)sub_140d8f5d0(a1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140d8f920(a1) != 0), 0)) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5);
        }
        a1->f0x3d0_32 = a1->f0x10_32;
    }
    return;
}

void sub_140d92580(struct class_146353a90 *a1)
{
    uint64_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint8_t local_e8[52];

    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_e8))->ctor_5();
    *(uint32_u *)&local_e8[32] = 1;
    *(uint64_u *)&local_e8[40] = 0;
    *(uint32_u *)&local_e8[48] = 0;
    *(uint8_t *)&local_e8[36] = 1;
    *(ptr_u *)local_e8 = (void *)&g_146719470;
    if ((uint8_t)sub_140d8fd40(a1) != 0) {
        if ((uint8_t)sub_140f197d0(((struct s_140c5e440_0 *)(a1)), ((struct class_146719470 *)(local_e8))) != 0) {
            sub_140824750(((struct class_146719470 *)(local_e8)), local_118);
            local_128 = (uint64_t)a1;
            *(ptr_u *)local_108 = &local_128;
            *(ptr_u *)&local_108[8] = (void *)sub_142d0a490;
            *(ptr_u *)&local_108[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
        }
    }
    ((struct class_146719690 *)((struct class_146719690 *)local_e8))->dtor();
    return;
}

int32_t sub_140d92640(struct s_140d92640_0 *a1, void *a2)
{
    uint16_t v1, v4;
    void *v2, *v11, *v13, *v14, *v19, *v25;
    uint64_t v3, v5, v7, v8, v9, v10, v17, v18, v20, v23;
    uint32_t v6, v12, v24, v26;
    struct s_140d92640_32 *v15;
    int32_t v16;
    struct s_140d92a10_3 *v21;
    struct s_141742050_1 *v22;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, (uint32_t)v1 << 2);
        if (a1->f0x28_16 != 0) {
            v3 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + (v3 << 2)) = v3;
                v3 = v3 + 1;
                v4 = a1->f0x28_16;
            } while ((uint32_t)v3 < v4);
            *(ptr_u *)&local_78[24] = a2;
            *(uint128_t *)local_78 = 0;
            if (v4 != 0) {
                local_80 = (uint64_t)v2;
                v5 = v4;
                v6 = 0;
                for (;;) {
                    v7 = *(uint64_u *)&g_146df5b88;
                    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                    *(uint64_u *)&g_146df5b88 = v8;
                    v9 = f32_to_i32_trunc((float)(int32_t)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff));
                    v10 = a1->f0x20_64 + v9 * 48;
                    v11 = (void *)(v10 + 24);
                    sub_140d92890(((struct s_1408035a0_32 *)(*(uint64_u *)v11)), ((struct s_140003fc0_0 *)(local_78)));
                    v12 = *(uint32_u *)&local_78[4];
                    if (v12 == 0) goto continue_140d9280c;
                    v13 = (void *)(v10 + 8);
                    v14 = *(ptr_u *)&local_78[8];
                    v15 = ((struct s_140d92640_32 *)(*(ptr_u *)&local_78[24]));
                    v16 = v12;
                    for (;;) {
                        v17 = *(uint64_u *)&g_146df5b88;
                        v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                        *(uint64_u *)&g_146df5b88 = v18;
                        v19 = ((char *)(v14)) + ((uint64_t)f32_to_i32_trunc((float)v16 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff)) << 3);
                        if ((uint8_t)sub_140d92960(((struct s_140d92960_0 *)(*(uint64_u *)v19))) != 0) break;
                        v20 = (uint32_t)(v16 - 1);
                        *(uint64_u *)v19 = *(uint64_u *)(((char *)(v14)) + (v20 << 3));
                        if (v16 == 1) goto L_b20;
                        v16 = v20;
                    }
                    v21 = ((struct s_140d92a10_3 *)(*(ptr_u *)v19));
                    if (v21 != NULL) {
                        v22 = ((struct s_140527560_0 *)(*(ptr_u *)v11));
                        if (v22 != NULL) {
                            v23 = ((uint64_t)(sub_141742050(v21, v22)));
                            if (v23 != 0) {
                                if (__builtin_expect(!!((uint8_t)sub_140d92a10(a1, v15, v13, v21, v23, 0, ((uint64_t)(v22))) != 0), 0)) {
                                    v15->f0x28_64 = (uint64_t)v13;
                                    v24 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                                    break;
                                }
                            }
                            v15->f0x28_64 = 0;
                            *(uint128_u *)v15 = 0;
                            v15->f0x10_8 = 0;
                            v15->f0x14_64 = 0;
                            v15->f0x19_64 = 0;
                            v24 = 0;
                            break;
                        }
                    }
                L_b20:
                    v24 = 0;
                    break;
                continue_140d9280c:
                    v25 = (void *)local_80;
                    v5 = (uint32_t)v5 - 1;
                    v26 = v6 + 1;
                    *(uint32_u *)(((char *)(v25)) + (v9 << 2)) = *(uint32_u *)(((char *)(v25)) + (v5 << 2));
                    if (v26 >= a1->f0x28_16) {
                        v14 = *(ptr_u *)&local_78[8];
                        if (v14 != NULL) goto L_b20;
                        v2 = (void *)local_80;
                        v24 = 0;
                        sub_144d9c130(((uint64_t)(v2)));
                        return v24;
                    }
                    v6 = v26;
                }
                sub_144d9c130(((uint64_t)(v14)));
                v2 = (void *)local_80;
                goto L_b15;
            }
        }
    }
    v24 = 0;
    *(uint32_u *)&local_78[4] = 0;
L_b15:
    if (v2 == NULL) {
        return v24;
    }
    sub_144d9c130(((uint64_t)(v2)));
    return v24;
}

void sub_140d92890(struct s_140d92890_0 *a1, struct s_140d92890_1 *a2)
{
    uint32_t v1, v2, v4, v10;
    void *v3, *v6, *v9, *v11;
    uint64_t v5, v7, v8;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xbc_32;
    if (a2->f0x0_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a2->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v4 << 3);
        }
        v5 = a2->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v1;
        v2 = a1->f0xbc_32;
    }
    if (v2 == 0) {
        return;
    }
    v6 = (void *)a1->f0xc0_64;
    v7 = (uint64_t)v2 << 3;
    v8 = 0;
    do {
        v9 = ((char *)(v6)) + v8;
        if (__builtin_expect(!!((uint8_t)sub_140d92960(((struct s_140d92960_0 *)(*(uint64_u *)v9))) != 0), 0)) {
            v11 = (void *)a2->f0x8_64;
            v10 = a2->f0x4_32;
            a2->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)v10 << 3)) = *(uint64_u *)v9;
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    return;
}

int8_t sub_140d92960(struct s_140d92960_0 *a1)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v7;
    struct s_140d92960_32 *v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xa2b562e8)   == 0) {
        return 0;
    }
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b7;
        if ((uint8_t)sub_140d929e0(v5) == 0) goto continue_b7;
        v6 = (void *)v5->f0x10_64;
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v7 = VCALL(v6, 1)(v6, 0x1be5b279);
            if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
                return 1;
            }
        }
    continue_b7:
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
}

int8_t sub_140d929e0(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 6)(a1);
    return v1 == *(uint64_u *)&g_146b5c9e8;
}

struct class_14659e650 *class_146479400__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b5cb90));
}

int8_t sub_140d92a10(struct s_140d92a10_0 *a1, struct s_140d92a10_1 *a2, void *a3, struct s_140d92a10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140d92a10_32 *v1, *v2, *v3;
    uint8_t v4, v5;
    struct s_140d92a10_33 *v6;
    bool v7;
    uint32_t v8, v11;
    struct s_140d92a10_34 *v9;
    struct s_140d92a10_35 *v10;
    void *v12;
    uint64_t v13, v14;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140d92a10_32 *)a6;
    v2 = (struct s_140d92a10_32 *)a5;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        return 0;
    }
    v3 = v1 == NULL ? v2 : v1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4, 0xa2b562e8)   == 0) {
        return 0;
    }
    v4 = (uint8_t)sub_141741f80(a4, ((struct s_140527560_0 *)(a7)));
    v5 = ~v4;
    v6 = (struct s_140d92a10_33 *)sub_141fd1ee0(a4->f0x3c_32, ((void *)(a4->f0x40_64)));
    v7 = v6 == NULL;
    if ((v5 & v7) != 0) {
        return 0;
    }
    if (!v7) {
        if (v6->f0x8_32 != 0) {
            v8 = v6->f0x34_32;
            local_50 = 0;
            local_44 = v8;
            local_54 = 0;
            if (__builtin_expect(!!((uint8_t)sub_142d0aef0(a1, a3, ((uint64_t)(&local_50)), &local_44, ((uint64_t)(&local_54)), v4) != 0), 0)) {
                v9 = (struct s_140d92a10_34 *)local_50;
                if (v9 != NULL || a1->f0x28_16 == 1) {
                    a2->f0x0_32 = v2->f0x10_32;
                    a2->f0x8_32 = a4->f0x18_32;
                    a2->f0x10_8 = v4;
                    a2->f0x28_64 = (uint64_t)a3;
                    if (v9 == NULL) {
                        return 1;
                    }
                    ((void (*)(FD_ANYARGS))sub_142d0b040)(((char *)((void *)a2)) + 4, &local_54, v9->f0x10_64,   &v9);
                    return 1;
                }
            }
        }
    }
    v10 = (struct s_140d92a10_35 *)sub_141742050(a4, ((struct s_140527560_0 *)(a7)));
    if ((((void *)v10 == v2) | (v10 == NULL)) != 0) {
        return 0;
    }
    v11 = v10->f0x2c_32;
    if (v11 != 0) {
        v12 = (void *)v10->f0x30_64;
        v13 = (uint64_t)v11 << 5;
        v14 = 0;
        do {
            v9 = (struct s_140d92a10_34 *)sub_140d92a10(a1, a2, a3, ((struct s_140d92a10_3 *)(*(uint64_u *)(((char *)(v12)) + v14 + 16))), ((uint64_t)(v10)), ((uint64_t)(v3)), a7);
            if ((uint8_t)(uint64_t)v9 != 0) {
                return 1;
            }
            v14 = v14 + 32;
        } while (v13 != v14);
    }
    return 0;
}

void sub_140d92bb0(struct class_146353a90 *a1)
{
    struct s_140d92bb0_32 *v1;
    struct s_140d933e0_0 *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (struct s_140d92bb0_32 *)sub_1451c4110(((char *)((void *)a1)) + 112, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140d933e0_0 *)sub_14549d080(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            sub_140d933e0(v2, insert128(0x3aa00140, as_u32(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 0.0012207404f, 20.0f)), 0, 32));
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            sub_141a45d90(((struct s_1400525e0_33 *)(v2)), insert128(0x397001e0, as_u32(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), 0.00022888882f, 2.5f)), 0, 32)); return;
        }
    }
    return;
}

void *sub_140d92c70(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    int64_t v4;

    if (a3 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v2 = v2 >> 1;
        v5 = v2 * 168;
        if (*(uint32_u *)(((char *)(v3)) + v5) < a3) {
            v2 = ~v2 + v4;
            v3 = ((char *)(v3)) + 168 + v5;
        }
        v4 = v2;
    } while (v4 > 0);
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a1 + v1 * 168 && *(uint32_u *)v3 == a3), 0)) {
        return ((char *)(v3)) + 8;
    }
    return NULL;
}

void sub_140d92cd0(struct class_146353a90 *a1)
{
    void *v1;
    struct s_140d92cd0_32 *v2;
    struct s_140d92cd0_33 *v3;
    uint64_t v4, v10, v11, v12, v13, v14, v15;
    uint8_t v5;
    struct s_140d92cd0_34 *v6;
    float v7, v9;
    struct s_140d92cd0_35 *v8;
    uint8_t local_148[232];

    a1->f0x3e0_8 = a1->f0x3e0_8 & 0xcf;
    v1 = ((char *)((void *)a1)) + 608;
    v2 = (struct s_140d92cd0_32 *)sub_140d90cc0(((struct class_1461f5dd0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x51a_8 & 0x40) != 0) {
        return;
    }
    v3 = (struct s_140d92cd0_33 *)v2->f0x10_64;
    v4 = sub_1410bc500(v3->f0x9c_32);
    v5 = v4;
    if (((uint32_t)v2->f0xd1_16 & 0x3c0) != 0) {
        v6 = (struct s_140d92cd0_34 *)sub_140cb0fd0(v3);
        if (v6 != NULL) {
            v7 = v6->f0x2c_f32;
            v8 = (struct s_140d92cd0_35 *)sub_140d931a0(v3, 0, 0);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v9 = v8->f0x68_f32;
                if (v9 > 0.0f) {
                    v7 = v9;
                }
            }
            if (v7 >= 0.0f) {
                v10 = *(uint64_u *)&g_146df5b88;
                v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                *(uint64_u *)&g_146df5b88 = v11;
                v5 = (uint8_t)v4 & !(v7 >= (float)(int32_t)((uint32_t)v11 & 0x7fff) * 3.051851e-5f);
            }
        }
    }
    v12 = ((uint64_t)(sub_145245a70(v3)));
    v13 = sub_1452fec40(v2->f0xd0_32, ((struct class_146628a10 *)(v2->f0x1e0_64)), 0);
    if (__builtin_expect(!!(v12 != 0 || (uint8_t)v13 == 0 || v5 != 0), 0)) {
        sub_140d93c60(((struct class_1461f5dd0 *)(v1)), 0, 0); return;
    }
    sub_140d92eb0(((struct s_140c13470_0 *)(local_148)), 6, 15);
    *(uint32_u *)&local_148[228] = a1->f0x384_32;
    v14 = *(uint64_u *)&g_146df5b88;
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    *(float_u *)&local_148[104] = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), 0.00778222f, 45.0f);
    *(uint8_t *)&local_148[82] = 1;
    sub_140d93a80(v3, ((struct s_140d93a80_1 *)(local_148)));
    return;
}

struct s_140d92eb0_0 *sub_140d92eb0(struct s_140d92eb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    sub_140c13470(a1);
    a1->f0x3c_32 = a2;
    v1 = sub_140d92ef0(a2);
    v2 = (uint64_t)a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2) + 64;
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
    a1->f0x7c_32 = a3;
    return a1;
}

uint32_t sub_140d92ef0(uint32_t a1)
{
    return (int32_t)a1 > -1 ? (a1 < 32 ? a1 : 32) : 0;
}

void sub_140d92f10(struct class_146353a90 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140d92f10_3 *v3;
    uint8_t v6;
    uint8_t local_50[32];
    uint8_t local_30[33];

    if (a1->f0x1e8_8 != 1) {
        return;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x156_8;
    *(ptr_u *)local_30 = ((char *)((void *)a1)) + 112;
    *(uint64_u *)&local_30[8] = a2;
    *(ptr_u *)&local_30[16] = a3;
    *(uint64_u *)&local_30[24] = v2;
    *(ptr_u *)local_50 = local_30;
    *(ptr_u *)&local_50[8] = (void *)sub_142d0a7d0;
    *(ptr_u *)&local_50[16] = (void *)sub_1422e66b0;
    *(uint8_t *)&local_30[32] = v6;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    return;
}

uint64_t sub_140d92fd0(struct s_140d92fd0_0 *a1, struct s_140d930c0_1 *a2)
{
    int16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint8_t local_148[258];

    v1 = a1->f0x58_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x50_64;
        sub_140d93da0(v2, ((char *)(v2)) + ((uint64_t)v1 << 3), v1);
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x50_64 + (v3 << 3));
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            if ((uint8_t)sub_140d930c0(v4, a2, ((struct s_1400704c0_1 *)(local_148))) != 0) {
                return (uint64_t)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return 0;
}

uint64_t sub_140d930c0(void *a1, struct s_140d930c0_1 *a2, struct s_144e6e530_1 *a3)
{
    struct class_146600350 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140d930c0_32 *v4;

    v1 = (struct class_146600350 *)VCALL(a1, 4)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    sub_144ed0120(a3, 0, sub_1451c4110(a2, 0));
    sub_144ed0120(a3, 1, sub_1451c4110(a2, 1));
    v2 = a2->f0x24_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
        sub_144ed0120(a3, 2, ((void *)(v3)));
        return sub_14519fae0(v1, a3);
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v3 = 0;
    } else {
        v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
    }
    sub_144ed0120(a3, 2, ((void *)(v3)));
    return sub_14519fae0(v1, a3);
}

uint64_t sub_140d93190(struct s_140d93190_0 *a1)
{
    return a1->f0x48_64;
}

void *sub_140d931a0(void *a1, void *a2, void *a3)
{
    bool v1;
    uint64_t v2;
    struct s_140d931a0_34 *v3;
    struct s_140d931a0_35 *v4;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    v1 = a3 == NULL;
    if (!v1) {
        *(uint8_t *)a3 = 0;
    }
    local_248 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_248, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab77208;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[40] = 64;
    *(uint32_u *)&local_218[60] = 2;
    *(uint64_u *)&local_218[64] = v2;
    v3 = (struct s_140d931a0_34 *)sub_1452afc90(((struct s_140004850_16 *)(local_238)));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return NULL;
    }
    v4 = (struct s_140d931a0_35 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 102);
    if (v4 == NULL) {
        return NULL;
    }
    if (a2 != NULL) {
        *(ptr_u *)a2 = v3;
    }
    if (!v1) {
        *(uint8_t *)a3 = (v4->f0x80_8 >> 1) & 1;
    }
    return ((char *)((void *)v4)) + 8;
}

int8_t sub_140d932a0(struct class_146353a90 *a1, uint32_t a2)
{
    struct s_144f01450_0 *v1;
    uint64_t v2;
    struct s_140d932a0_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_1a[2];

    if ((uint8_t)sub_140d8f8f0(a2) == 0) {
        return 0;
    }
    v1 = (struct s_144f01450_0 *)sub_144f013e0(a2);
    if (v1 == NULL) {
        return 0;
    }
    sub_140133280(local_1a, 1, 1);
    v2 = sub_145456240(v1);
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v4 = a1->f0x70_32;
    if (v4 != 0x1ffff) {
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v3->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v2 == v5 * v3->f0x8_32 + v3->f0x0_64) {
            return 0;
        }
    }
    v7 = a1->f0x7c_32;
    if (v7 != 0x1ffff) {
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v3->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v2 == v8 * v3->f0x8_32 + v3->f0x0_64) {
            return 0;
        }
    }
    v10 = a1->f0x88_32;
    if (v10 != 0x1ffff) {
        v11 = v10 & 0x1ffff;
        v12 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v3->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v2 == v11 * v3->f0x8_32 + v3->f0x0_64) {
            return 0;
        }
    }
    return 1;
}

void sub_140d933e0(struct s_140d933e0_0 *a1, float a2)
{
    void *v1, *v3, *v10, *v13, *v14, *v19;
    uint32_t v2, v4, v6, v8, v9, v15, v18;
    struct s_140d933e0_32 *v5;
    int64_t v7;
    uint64_t v11, v12, v16, v17;

    v1 = ((char *)((void *)a1)) + 1216;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xb4_32;
    v3 = (void *)a1->f0xb8_64;
    v4 = f32_to_i64_trunc(a2 * 1000.0f);
    v5 = (struct s_140d933e0_32 *)sub_1429768f0(v2, v3);
    if (v5 == NULL) {
        if (v2 > 15) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v6 = v4 + *(uint32_u *)&g_14abbef40;
        if (v2 != a1->f0xb0_32) {
            v7 = v2;
        } else {
            v8 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v3 = (void *)sub_144d9c140(8, v8 * 96);
            v9 = a1->f0xb4_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = (void *)a1->f0xb8_64;
                v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 6);
                v12 = 0;
                do {
                    v13 = ((char *)(v3)) + v12;
                    if (v13 != NULL) {
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)v13))->ctor();
                        *(ptr_u *)v13 = (void *)&g_14653f778;
                        *(uint128_u *)(((char *)(v13)) + 48) = 0;
                        v14 = ((char *)(v10)) + v12;
                        *(uint32_u *)(((char *)(v13)) + 64) = *(uint32_u *)(((char *)(v14)) + 64);
                        v15 = *(uint32_u *)(((char *)(v14)) + 88);
                        *(uint128_u *)(((char *)(v13)) + 72) = 0;
                        *(uint32_u *)(((char *)(v13)) + 88) = v15;
                    }
                    v12 = v12 + 96;
                } while (v11 != v12);
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = ((char *)(v10)) + 96;
                    v11 = v11 - 96;
                } while (v11 != 0);
            }
            v16 = a1->f0xb8_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_144d9c130(v16);
            }
            a1->f0xb8_64 = (uint64_t)v3;
            a1->f0xb0_32 = v8;
            v7 = a1->f0xb4_32;
        }
        a1->f0xb4_32 = v7 + 1;
        v17 = (uint64_t)(uint32_t)v7 * 96 + (uint64_t)v3;
        if (v3 == NULL) {
            v18 = *(uint32_u *)(v17 + 64);
        } else {
            *(v256_u *)(v17 + 8) = v256(0, 0, 0, 0);
            *(uint32_u *)(v17 + 40) = 0;
            *(ptr_u *)v17 = (void *)&g_14653f778;
            *(uint32_u *)(v17 + 64) = 0;
            *(uint128_u *)(v17 + 48) = 0;
            *(uint128_u *)(v17 + 72) = 0;
            *(uint32_u *)(v17 + 88) = 0;
            v18 = 0;
        }
        if (__builtin_expect(!!(v18 != v6), 0)) {
            *(uint32_u *)(v17 + 64) = v6;
        }
        v19 = (void *)(v17 + 88);
        if (*(uint32_u *)v19 != 0xc44a10d7) {
            *(uint32_u *)v19 = 0xc44a10d7;
        }
    } else {
        v5->f0x40_32 = v5->f0x40_32 + v4;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140d935d0(struct class_146353a90 *a1)
{
    struct s_140d935d0_33 *v1;
    uint64_t v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v22;
    uint32_t v6, v20, v25, v27;
    struct s_140d935d0_39 *v7;
    uint8_t v8;
    struct s_141fb8630_0 *v18;
    uint32_t v21, v23;
    struct s_140d935d0_37 *v24;
    void *v26;
    uint128_t v28;
    v256_t v29, v30, v31, v32;
    uint8_t local_278[44];
    uint32_t local_24c;
    uint64_t local_248;
    uint32_t local_23c;
    uint8_t local_238[136];
    uint8_t local_1a8[100];
    uint8_t local_138[136];
    uint8_t local_a8[100];

    v1 = (struct s_140d935d0_33 *)sub_1451c4110(((char *)((void *)a1)) + 112, 0);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_248 = 0;
    }
    if (a1->f0x154_8 != 1) {
        if (a1->f0x155_8 != 1) goto L_b11;
        v2 = sub_140d92ef0(1);
        v3 = (uint64_t)local_278 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 48;
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        v4 = sub_140d92ef0(0);
        v5 = (uint64_t)local_278 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 48;
        *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        v6 = v1->f0x9c_32;
        if (sub_144f3e9a0(v6, 0, 0xffffffff) != 0) goto L_b11;
        v7 = (struct s_140d935d0_39 *)sub_144d9f7c0(v6);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = (uint8_t)sub_14097d2c0(v7->f0xf04_32);
        }
        v9 = sub_1411923b0(v6);
        v10 = sub_144e58980(v1->f0x9c_32);
        if (v8 != 0 || (uint8_t)v9 != 0 || v10 != 0) goto L_b11;
        v11 = sub_140d92ef0(12);
        v12 = (uint64_t)local_278 + ((uint64_t)((uint32_t)v11 >> 5) << 2) + 48;
        *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
        v13 = 11;
    } else {
        v14 = sub_140d92ef0(4);
        v15 = (uint64_t)local_278 + ((uint64_t)((uint32_t)v14 >> 5) << 2) + 48;
        *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
        if ((uint8_t)sub_140329f40(v1, 0xbcc9a791) == 0) goto L_b11;
        local_248 = 0;
        v13 = 21;
    }
    v16 = sub_140d92ef0(v13);
    v17 = (uint64_t)local_278 + ((uint64_t)((uint32_t)v16 >> 5) << 2) + 48;
    *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v16 & 0x1f));
L_b11:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141c29600(((struct s_140c13470_0 *)(local_238)), v1, &local_248);
    if (a1->f0x154_8 == 1) {
        *(uint8_t *)&local_238[92] = 1;
    }
    if (a1->f0x155_8 == 1) {
        local_24c = 0;
        local_23c = 0;
        v18 = (struct s_141fb8630_0 *)sub_140cb0fd0(v1);
        if (v18 != NULL) {
            sub_141fb8630(v18, v1, &local_24c, &local_23c);
            v19 = *(uint64_u *)&g_146df5b88;
            v20 = local_24c;
            v21 = local_23c - v20;
            v22 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            *(uint64_u *)&g_146df5b88 = v22;
            v23 = f32_to_i32_trunc((float)v21 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v22 & 0x7fff)) + v20;
            *(float_u *)&local_238[100] = (float)(int32_t)(((int32_t)mulhi_s32((uint32_t)v23, 0x10624dd3) >> 6) + (uint32_t)((uint64_t)((int64_t)v23 * 274877907) >> 63));
        }
    }
    if ((a1->f0x13d_8 & 0x10) != 0) {
        *(uint8_t *)&local_238[93] = 1;
    }
    *(uint8_t *)&local_1a8[94] = 1;
    *(uint8_t *)&local_238[72] = 0;
    local_24c = 514;
    v24 = (struct s_140d935d0_37 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v24 == NULL) {
        local_24c = 1538;
    } else {
        if ((uint8_t)sub_14149f390(v24, 0, 0) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1410bc500(v1->f0x9c_32) != 0), 0)) {
                sub_145cadc60(v1->f0x9c_32, ((struct s_1401a2420_33 *)(local_238)));
                sub_145eb34e0(&local_24c, 0);
                goto L_b27;
            }
        }
        local_24c = 1538;
        if ((uint8_t)sub_1452fec40(v24->f0xd0_32, ((struct class_146628a10 *)(v24->f0x1e0_64)), 0) != 0) {
            *(uint32_u *)&local_238[128] = v24->f0x550_32;
            *(uint32_u *)&local_238[104] = *(uint32_u *)&local_238[100];
            *(uint32_u *)&local_238[100] = 0xbf800000;
            if (sub_140a09cc0(((void *)(v24->f0x138_64)), v24->f0x140_16) != 0) {
                *(uint8_t *)&local_238[121] = *(uint8_t *)&local_238[121] | 0x20;
            }
        }
    }
L_b27:
    v25 = *(uint32_u *)&local_238[120];
    *(uint32_u *)&local_238[120] = v25 | 0x14000000;
    if (a1->f0x155_8 == 1) {
        *(uint32_u *)&local_238[120] = v25 | 0x14000080;
    }
    v26 = ((char *)((void *)a1)) + 608;
    v27 = local_24c;
    v28 = *(uint128_u *)&local_238[12];
    v29 = *(v256_u *)&local_238[32];
    *(uint64_u *)local_138 = *(uint64_u *)local_238;
    *(uint32_u *)&local_138[8] = *(uint32_u *)&local_238[8];
    *(uint128_u *)&local_138[12] = v28;
    *(v256_u *)&local_138[32] = v29;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(v256_u *)&local_238[72];
    v31 = *(v256_u *)&local_238[104];
    *(uint64_u *)&local_138[64] = *(uint64_u *)&local_238[64];
    *(v256_u *)&local_138[72] = v30;
    *(v256_u *)&local_138[104] = v31;
    sub_145072400(((struct s_1400ff690_0 *)(local_a8)), ((struct s_1404e9720_34 *)(local_1a8)));
    v32 = *(v256_u *)&local_1a8[64];
    *(uint32_u *)&local_a8[96] = *(uint32_u *)&local_1a8[96];
    *(v256_u *)&local_a8[64] = v32;
    sub_14179b2e0(((struct class_1461f5dd0 *)(v26)), v1, ((struct s_14179b2e0_2 *)(local_138)), v27);
    return;
}

void *sub_140d93a80(struct s_140d93a80_0 *a1, struct s_140d93a80_1 *a2)
{
    struct s_140d93a80_33 *v1;
    uint32_t v2, v3, v6, v7, v8, v16, v21;
    struct s_1424b0260_3 *v4;
    struct s_140d93a80_34 *v5;
    uint64_t v9, v12, v14, v20, v22;
    uint16_t v10;
    struct s_140d93a80_35 *v11, *v13;
    void *v15;
    struct s_140d93a80_36 *v17;
    uint32_t v18;
    bool v19;
    struct s_140d93a80_37 *v23;
    uint32_t local_1c;

    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0), 0)) {
        return NULL;
    }
    v1 = (struct s_140d93a80_33 *)sub_1409cb820(a1);
    if (v1 != NULL) {
        v2 = a2->f0x3c_32;
        if (v2 == -1) {
            a2->f0x3c_32 = v1->f0x70_32;
        } else if (a2->f0x48_8 == 1) {
            sub_141c97ae0(v1, v2);
        }
    }
    v3 = a2->f0x8_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1424b0260_3 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    if ((uint8_t)sub_1424b0260(a1, a2->f0x3c_32, a2->f0x5e_8, v4) == 0) {
        return NULL;
    }
    v8 = a2->f0x38_32;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = *(uint16_u *)&g_14ab72ec0;
        if (v10 == 0) {
            v9 = 0;
        } else {
            v11 = ((struct s_140d93a80_35 *)(*(ptr_u *)&g_14ab72eb8));
            v12 = v10;
            v13 = v11;
            do {
                v14 = v12 >> 1;
                v15 = ((char *)((void *)v13)) + (v14 << 4);
                v16 = *(uint32_u *)v15;
                v12 = v16 >= v8 ? v14 : ~v14 + v12;
                v13 = (struct s_140d93a80_35 *)(v16 < v8 ? (uint64_t)v15 + 16 : (uint64_t)v13);
            } while ((int64_t)v12 > 0);
            if ((uint64_t)v13 == (uint64_t)v11 + ((uint32_t)v10 << 4)) {
                v9 = 0;
            } else if (v13->f0x0_32 != v8) {
                v9 = 0;
            } else {
                v17 = (struct s_140d93a80_36 *)v13->f0x8_64;
                if (v17 == NULL) {
                    v9 = 0;
                } else {
                    v9 = sub_1452fec90(v17->f0x48_32);
                }
            }
        }
    }
    v18 = a2->f0x3c_32;
    v19 = v18 == -1;
    if (__builtin_expect(!!((~(uint8_t)v9 & v19) != 0), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!(v18 > 3), 0)) {
        if (v18 == 4 || v18 == 21 || v18 == 7) {
            v20 = sub_1458fb8a0(a1, (uint32_t)v18);
            v21 = a2->f0x3c_32;
            if ((((uint32_t)v20 == v21) | ((uint32_t)v20 == -1)) != 0) {
                v22 = v21;
            } else {
                a2->f0x3c_32 = v20;
                v22 = (uint32_t)v20;
            }
        } else {
            v22 = (uint32_t)v18;
        }
    } else {
        if (v19) goto L_b29;
        v22 = (uint32_t)v18;
    }
    sub_14093e180(&local_1c, a1, v22);
    a2->f0x38_32 = local_1c;
L_b29:
    v23 = (struct s_140d93a80_37 *)sub_1418d9b60(a1, a2, 1, 0);
    if (v23 == NULL) {
        return (void *)v23;
    }
    if ((uint8_t)sub_1452fec40(v23->f0xd0_32, ((struct class_146628a10 *)(v23->f0x1e0_64)), 1) != 0) {
        return (void *)v23;
    }
    return NULL;
}

void sub_140d93c60(struct s_140d93c60_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140d93c60_32 *v1;
    uint32_t v2, v3;
    uint8_t local_128[16];
    uint8_t local_118[232];

    a1->f0x3c_8 = a1->f0x3c_8 | 4;
    if (__builtin_expect(!!(a1->f0x3e_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_140d93c60_32 *)sub_140d90cc0(a1);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_14573c3b0(((struct s_1401f16c0_32 *)(v1)), 2); return;
    }
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_146628a10 *)(v1->f0x1e0_64)), 1) == 0 || a3 != 0) {
        sub_145712dc0(((struct s_1401f16c0_32 *)(v1)), 2); return;
    }
    if ((uint8_t)sub_145449c70(*(uint32_u *)(a1->f0x20_64 + 156)) == 0) {
        if ((a1->f0x38_8 & 2) != 0) {
            v3 = a1->f0x124_32;
            v2 = a1->f0xbc_32;
            *(uint64_u *)local_128 = a1->f0x20_64;
            *(uint32_u *)&local_128[8] = v2;
            *(uint32_u *)&local_128[12] = v3;
            *(ptr_u *)local_118 = local_128;
            *(ptr_u *)&local_118[8] = (void *)sub_1424bd3e0;
            *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
            return;
        }
        sub_140d92eb0(((struct s_140c13470_0 *)(local_118)), 5, a1->f0xbc_32);
        *(uint32_u *)&local_118[228] = a1->f0x124_32;
        sub_140d93a80(((struct s_1400016d0_33 *)(a1->f0x20_64)), ((struct s_140d93a80_1 *)(local_118)));
        return;
    }
    sub_145712dc0(((struct s_1401f16c0_32 *)(v1)), 2); return;
}

void sub_140d93da0(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v17, v23, v30;
    void *v2, *v3, *v4, *v9, *v12, *v14, *v15, *v22, *v25, *v26, *v27, *v28, *v29, *v31, *v32, *v33;
    int64_t v7, v8, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142cb4450(((struct s_140095400_0 *)(local_50)), a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_140d93da0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_140d93da0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = v5 - 1;
        local_68 = v1 >> 4;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(ptr_u *)(((char *)(a1)) + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_68 = v10;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = ((char *)(a1)) + (v11 << 4);
                    if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)(((char *)(v12)) + 16))), ((void *)(*(uint64_u *)(((char *)(v12)) + 8)))) != 0) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v11 << 3)) = *(uint64_u *)(((char *)(a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint64_u *)(((char *)(a1)) + (v7 << 3)) = *(uint64_u *)(((char *)(a1)) + (local_58 << 3) - 8);
            }
            if (v10 >= v8) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = ((char *)(a1)) + (v13 << 3);
                    if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v14)), v9) == 0) break;
                    *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = *(uint64_u *)v14;
                    if (__builtin_expect(!!(v13 < v8), 0)) {
                        v10 = v13;
                        goto continue_b30;
                    }
                    v10 = v13;
                }
            }
        continue_b30:
            *(ptr_u *)(((char *)(a1)) + (v10 << 3)) = v9;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v15 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            local_68 = v18;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)(a1)) + (v21 << 4);
                    if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)(((char *)(v22)) + 16))), ((void *)(*(uint64_u *)(((char *)(v22)) + 8)))) != 0) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                v20 = local_68;
                *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
            }
            if (v20 < 1) goto continue_b48;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = ((char *)(a1)) + (v24 << 3);
                if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v25)), v15) == 0) break;
                *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b48:
            *(ptr_u *)(((char *)(a1)) + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = ((char *)(a1)) + 8;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(ptr_u *)(((char *)(v27)) + 8);
        if ((uint8_t)sub_140ee81a0(v28, ((void *)(*(uint64_u *)a1))) != 0) {
            sub_140301860(a1, v26, ((char *)(v27)) + 16);
            v29 = a1;
        } else {
            v30 = sub_140ee81a0(v28, ((void *)(*(uint64_u *)(((char *)(v26)) - 8))));
            v31 = v26;
            v29 = v26;
            while ((uint8_t)v30 != 0) {
                v29 = ((char *)(v31)) - 8;
                v32 = *(ptr_u *)(((char *)(v31)) - 16);
                *(uint64_u *)v31 = *(uint64_u *)v29;
                v30 = sub_140ee81a0(v28, v32);
                v31 = v29;
            }
        }
        v33 = ((char *)(v26)) + 8;
        *(ptr_u *)v29 = v28;
        if (v33 == a2) {
            return;
        }
        v27 = v26;
        v26 = v33;
    }
}

int8_t sub_140d940a0(struct s_140d940a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v25, v28, v33, v34, v36,
        v37, v38, v39, v40;
    struct s_140d940a0_32 *v3;
    void *v4, *v9, *v21, *v31;
    uint128_t v6, v10, v22, v32;
    uint64_t v18, v19, v20, v26, v27, v29, v30, v35, v41;
    uint8_t local_68[16];
    uint8_t local_58[17];

    *(uint32_u *)local_68 = a3;
    v1 = a3;
    *(uint32_u *)&local_68[4] = a2;
    v2 = a1->f0x390_32;
    if (v2 == 0) {
        v3 = ((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 912));
    } else {
        v4 = (void *)a1->f0x398_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a3 & 0x7f;
        v7 = a3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != a3) goto continue_140d9412a;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        v3 = ((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 912));
                        goto break_b24;
                    }
                    v15 = v14 >> 4;
                    *(ptr_u *)&local_68[8] = ((char *)((void *)a1)) + 912;
                    v16 = v15;
                    v17 = v13 & 0xf;
                    v18 = v2;
                    v3 = ((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 912));
                    for (;;) {
                        v19 = v15;
                        v20 = v19 * 144;
                        v21 = ((char *)(v4)) + v20;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        v24 = v23 == 0 ? 16 : ctz32(v23);
                        if (__builtin_expect(!!(v15 != v16), 1)) {
                            if (v24 == 0) break;
                            v25 = v18 + 0x1ffffff;
                            v26 = 0;
                            for (;;) {
                                v27 = (uint64_t)v21 + (v26 << 3) + 16;
                                v28 = (*(uint32_u *)v27 >> 7) & v25;
                                if (v16 - v28 + (v16 < v28 ? (uint32_t)v18 : 0) <= v15 - v28 + (v15 < v28 ? (uint32_t)v18 : 0)) break;
                                v26 = v26 + 1;
                                if (v24 == v26) {
                                    v29 = v24;
                                    v3 = ((struct s_1400598b0_0 *)(*(ptr_u *)&local_68[8]));
                                    goto L_b21;
                                }
                            }
                            v30 = v17;
                            v31 = ((char *)(v4)) + (uint64_t)v16 * 144;
                            *(uint8_t *)(((char *)(v31)) + v30) = *(uint8_t *)(((char *)(v21)) + v26);
                            *(uint64_u *)(((char *)(v31)) + (v30 << 3) + 16) = *(uint64_u *)v27;
                            v4 = (void *)a1->f0x398_64;
                            v21 = ((char *)(v4)) + v20;
                            v32 = *(uint128_t *)v21;
                            v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                            v29 = v33 == 0 ? 16 : ctz32(v33);
                            v3 = ((struct s_1400598b0_0 *)(*(ptr_u *)&local_68[8]));
                        } else {
                            v29 = v24;
                            v26 = v17;
                        }
                        v34 = v29 - 1;
                        if (v34 != (uint32_t)v26) {
                            v35 = (uint32_t)v26;
                            *(uint8_t *)(((char *)(v21)) + v35) = *(uint8_t *)(((char *)(v21)) + v34);
                            *(uint64_u *)(((char *)(v21)) + (v35 << 3) + 16) = *(uint64_u *)(((char *)(v21)) + ((uint64_t)v34 << 3) + 16);
                            v4 = (void *)a1->f0x398_64;
                            v16 = v19;
                            v17 = v34;
                        } else {
                            v16 = v19;
                            v17 = v26;
                        }
                    L_b21:
                        if ((uint32_t)v29 != 16) break;
                        v36 = v3->f0x0_32;
                        v15 = (v15 + 1) & (v36 - 1);
                        v18 = v36;
                    }
                    *(uint8_t *)(((char *)(v4)) + (uint64_t)v16 * 144 + v17) = 128;
                    a1->f0x394_32 = a1->f0x394_32 - 1;
                    v1 = *(uint32_u *)local_68;
                    goto break_b24;
                continue_140d9412a:
                    v37 = (v12 - 1) & v12;
                    v12 = v37;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = ((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 912));
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b24:
    v38 = *(uint32_u *)&g_14abbef40;
    sub_1410872a0(v3, ((struct s_1400155c0_1 *)(local_58)), local_68);
    if (*(uint8_t *)&local_58[16] == 1) {
        v39 = *(uint32_u *)&local_58[12];
        v40 = v38 + *(uint32_u *)&local_68[4];
        v41 = (uint64_t)(v39 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v39 & 0xf) << 3);
        *(uint32_u *)(v41 + 16) = v1;
        *(uint32_u *)(v41 + 20) = v40;
    }
    return sub_140d91ee0(((struct s_1400016d0_33 *)(a1->f0x58_64)), v1, 0);
}
