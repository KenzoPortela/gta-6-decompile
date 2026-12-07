#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/audio/audio_140327cf0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3a00.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/script/script_140810c50.h"
#include "americas/src/sub_story/game/script/script_140810c60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/peds/peds_140bd3120.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee30b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/scene/scene_141013030.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/weapons/weapons_1415097b0.h"
#include "americas/src/sub_story/game/network/network_141511fd0.h"
#include "americas/src/sub_story/game/scene/scene_141556ab0.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/peds/peds_1417047b0.h"
#include "americas/src/sub_story/game/peds/peds_1417048b0.h"
#include "americas/src/sub_story/game/task/ai_14178e620.h"
#include "americas/src/sub_story/game/task/ai_14178e630.h"
#include "americas/src/sub_story/game/control/control_1417f8260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/physics/physics_14184b4b0.h"
#include "americas/src/sub_story/game/network/network_14184cea0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf8b0.h"
#include "americas/src/sub_story/game/scene/scene_1418edd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a50.h"
#include "americas/src/sub_story/game/streaming/streaming_141948280.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa5b0.h"
#include "americas/src/sub_story/game/script/script_1419fb800.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/network/network_141a50fe0.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/script/script_141ae2140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a870.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba470.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba480.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba490.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422231a0.h"
#include "americas/src/sub_story/game/animation/animation_142223970.h"
#include "americas/src/sub_story/game/animation/animation_142223b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/peds/peds_1424b6ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/task/ai_142d0e090.h"
#include "americas/src/sub_story/game/script/script_143c299b0.h"
#include "americas/src/sub_story/game/network/network_1440d74c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446e420.h"
#include "americas/src/sub_story/game/renderer/renderer_1444872c0.h"
#include "americas/src/sub_story/game/audio/audio_144ab7140.h"
#include "americas/src/sub_story/game/task/ai_144bed4b0.h"
#include "americas/src/sub_story/game/camera/camera_144c23270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458300e0.h"
#include "americas/src/sub_story/game/network/network_145884700.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_145abee50.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9c50.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9c60.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9c70.h"
#include "americas/src/sub_story/game/stats/stats_145ebf620.h"
#include "americas/src/sub_story/game/stats/stats_145ebf6e0.h"
#include "americas/src/sub_story/game/stats/stats_145ebf7a0.h"
#include "americas/src/sub_story/game/stats/stats_145ebf930.h"

void class_1463093a0::vf3()
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_14591efb0_0 *v4;

    if (this->f0x8_8 != 1) {
        sub_14299eb20(this); return;
    }
    sub_1424b6ed0();
    ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->vf3();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f84a0));
    *(uint64_u *)&g_149e24d78 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4fd8));
    *(uint64_u *)&g_1498f84a0 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4fe0));
    *(uint64_u *)&g_147bc4fd8 = 0;
    if (v4 != NULL) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    *(uint64_u *)&g_147bc4fe0 = 0;
    sub_14299eb20(this); return;
}

void class_1463093a0::vf4()
{
    if (__builtin_expect(!!(this->f0x9_8 == 1), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 477, 0xd3b98af1); return;
    }
    return;
}

void class_1463093a0::vf8()
{
    this->f0xd198_32 = 0;
    this->f0xd190_64 = 0;
    return;
}

uint64_t class_1463093a0::vf12(void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_142995180_32 *v4;
    uint32_t local_c;

    VCALL(a2, 4)(a2, &local_c);
    v1 = this->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = local_c;
        v4 = ((struct s_142995180_32 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v3 % v1) << 3))));
        if (v4 == NULL) {
            return 0;
        }
        while (v4->f0x0_32 != v3) {
            v4 = (struct s_142995180_32 *)v4->f0x10_64;
            if (v4 == NULL) {
                return 0;
            }
        }
        v2 = v4->f0x8_64;
    }
    return v2;
}

uint64_t class_1463093a0::vf21(uint32_t a2)
{
    uint32_t v1, v3;
    uint32_t v2;
    void *v4;
    uint128_t v5;
    uint64_t local_38;
    uint8_t local_30[25];

    v1 = this->f0xba44_32;
    v2 = a2 + (uint64_t)v1 + 1;
    v3 = ((uint64_t)((int64_t)v2 * -2078209981) >> 32) + (a2 + v1) + 1;
    v4 = ((char *)((void *)this)) + (int64_t)(int32_t)(v2 - (((int32_t)v3 >> 8) + (v3 >> 31)) * 496) * 96;
    if (*(uint8_t *)(((char *)(v4)) + 156) == 0) {
        v5 = *(uint128_u *)(((char *)(v4)) + 72);
        *(uint128_u *)&local_30[9] = *(uint128_u *)(((char *)(v4)) + 81);
        *(uint128_u *)local_30 = v5;
        local_38 = (uint64_t)&g_1466fe130;
        sub_142995300(this);
    }
    return ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->vf21(a2);
}

void *class_1463093a0::vf23()
{
    return ((char *)((void *)this)) + 0xd270;
}

uint64_t class_1463093a0::vf27()
{
    uint64_t rdx;
    struct s_142995290_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = (struct s_142995290_32 *)this->vt->vf13(this, rdx, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142995290_32 *)sub_144f61f30(v2);
    if (v1 != NULL) {
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 836);
        if (v3 == 7) {
            v1 = (struct s_142995290_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        } else {
            v4 = *(uint32_u *)(((char *)(sub_144f61f30(v2))) + 840);
            v1 = (struct s_142995290_32 *)sub_144f61f30(v4);
            if (*(uint32_u *)(((char *)((void *)v1)) + 936) == 0) {
                v1 = (struct s_142995290_32 *)sub_144f61f30(v4);
                *(uint32_u *)(((char *)((void *)v1)) + 936) = 5;
                *(uint8_t *)(((char *)((void *)v1)) + 925) = 0;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_142995300(struct class_1463093a0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v3;
    uint128_t local_58;

    if (a1->f0xd2a4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)(a1->f0xd2b0_64 + (uint64_t)v1 * 208);
        v3 = ((char *)(v2)) + 96;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)   == 0) goto continue_b6;
        if (*(uint32_u *)(((char *)(v2)) + 164) != 0) {
            local_58 = 0;
            sub_1429953a0(((struct s_140d95680_0 *)(((char *)(v2)) + 160)), &local_58);
        }
        sub_142995860(a1, ((struct s_142995860_1 *)(v2)));
        v1 = v1 - 1;
    continue_b6:
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < a1->f0xd2a4_32);
    return;
}

void sub_1429953a0(struct s_1429953a0_0 *a1, void *a2)
{
    uint32_t v1, v8, v14, v20, v22, v23, v24, v25, v26, v27, v29, v34, v35, v36, v38, v39, v40, v41, v44;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v16, v30, v33, v37, v43;
    void *v9, *v11, *v12, *v13, *v15, *v17, *v18, *v19;
    struct s_1429953a0_40 *v21;
    bool v28, v42;
    struct s_1429953a0_43 *v31;
    uint128_t v32;
    uint64_t local_48;
    uint32_t local_3c;

    if ((uint8_t)sub_1413a4ce0(a1) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        v1 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v1 < 0) {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v3 = *(uint64_u *)v2 + ((v1 & 0xf) << 6);
            v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
            if (v4 != 0) {
                if ((*(uint8_t *)(v4 + 19) & 0x10) != 0) goto L_b20;
                *(uint8_t *)(v4 + 18) = 5;
                local_48 = v4;
                v5 = *(uint64_u *)&g_14abce178;
                if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
                    v6 = *(uint64_u *)&g_14abce1e8;
                    v7 = (uint64_t)&local_48 - v6;
                    if (((v7 > 0xffffff) | ((uint64_t)&local_48 < v6)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                        v4 = local_48;
                    }
                }
                sub_140bccb60(((void *)(v4)), a2, 16);
                v8 = a1->f0x4_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v9 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = *(uint64_u *)v9 + 5208;
                v11 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 136);
                sub_140004b40(((struct s_140004b40_0 *)(v11)));
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v12 = *(ptr_u *)v2;
                }
                sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v12)) + 5512)), v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 129) & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
                v13 = ((char *)((void *)a1)) + 4;
                *(uint32_u *)v13 = 0;
                return;
            }
        }
        v14 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint64_u *)v15 + 5208;
        v17 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v16 << 3)) + 136);
        sub_140004b40(((struct s_140004b40_0 *)(v17)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = (void *)*(uint64_t __seg_gs *)0x58;
            v19 = *(ptr_u *)(*(uint64_u *)v18 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v19 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v19)) + 5512)), v14, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v16 << 3)) + 129) & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v17)));
        v13 = ((char *)((void *)a1)) + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
L_b20:
    sub_1454bfed0(&local_3c, a1->f0x0_32);
    v20 = local_3c;
    if (v20 == 0) {
        v13 = ((char *)((void *)a1)) + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
    v21 = (struct s_1429953a0_40 *)sub_144f61f30(v20);
    if (v21 == NULL) {
        v13 = ((char *)((void *)a1)) + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
    if (v21->f0x344_8 == 7) {
        v13 = ((char *)((void *)a1)) + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
    for (;;) {
        if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) break;
        v22 = *(uint32_u *)&g_14aad4520;
        v23 = v22 - 1;
        do {
            v24 = *(uint32_u *)&g_14aad4524;
            v25 = v24 + 1;
            v26 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v24 & v23) << 2));
            if (v26 != v25) continue;
            v27 = atomic_cas32((uint64_t)&g_14aad4524, v24, v25);
            v28 = v24 == v27;
            v29 = v28 ? (uint64_t)v24 : (uint64_t)v27;
            if (!v28) continue;
            v30 = v29 & v23;
            v31 = ((struct s_140671f60_34 *)(*(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v30 << 3))));
            *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v30 << 2)) = v24 + v22;
            sub_140d97560(v31);
            v32 = a1->f0x0_64;
            v31->f0x18_64 = v_shuffle32x4(v32, v32, 1, 0, 6, 7);
            v31->f0x20_16 = 517;
            v31->f0x10_64 = 0;
            v33 = *(uint64_u *)&g_14abce1e8;
            if (!((((uint64_t)v31 - v33 > 0xffffff) | ((uint64_t)v31 < v33)) != 0)) {
                sub_1453c7fe0(v31, a2, 16);
            } else {
                if (v31 != a2) {
                    *(uint128_u *)v31 = *(uint128_u *)a2;
                }
            }
            v34 = *(uint32_u *)&g_14aad4540;
            if (*(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544 >= v34) {
                v13 = ((char *)((void *)a1)) + 4;
                *(uint32_u *)v13 = 0;
                return;
            }
            v35 = v34;
            do {
                v36 = v35 - 1;
                v37 = *(uint32_u *)&g_14aad4548;
                for (;;) {
                    v38 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v37 & v36) << 2));
                    if (v38 != (uint32_t)v37) {
                        v39 = *(uint32_u *)&g_14aad4548;
                        if (v38 < (uint32_t)v37) break;
                        v37 = v39;
                    } else {
                        v40 = v37 + 1;
                        v41 = atomic_cas32((uint64_t)&g_14aad4548, (uint32_t)v37, v40);
                        v42 = (uint32_t)v37 == v41;
                        v37 = v42 ? v37 : (uint64_t)v41;
                        if (v42) {
                            v43 = (uint32_t)v37 & v36;
                            *(ptr_u *)(*(uint64_u *)&g_14aad4558 + (v43 << 3)) = v31;
                            *(uint32_u *)(*(uint64_u *)&g_14aad4550 + (v43 << 2)) = v40;
                            v13 = ((char *)((void *)a1)) + 4;
                            *(uint32_u *)v13 = 0;
                            return;
                        }
                    }
                }
                v44 = *(uint32_u *)&g_14aad4540;
                v35 = v44;
            } while (v39 - *(uint32_u *)&g_14aad4544 < v35);
            v13 = ((char *)((void *)a1)) + 4;
            *(uint32_u *)v13 = 0;
            return;
        } while (v25 <= v26);
    }
    __trap("bp");
}

void sub_142995860(struct s_142995860_0 *a1, struct s_142995860_1 *a2)
{
    void *v1, *v10, *v11, *v12, *v16, *v17, *v21, *v27, *v28, *v29, *v33, *v34, *v38, *v44, *v45, *v46,
        *v50, *v51, *v55, *v61, *v62, *v63, *v67, *v68, *v72, *v81, *v100, *v101;
    uint32_t v2, v3, v7, v8, v14, v18, v22, v24, v31, v35, v41, v42, v48, v52, v56, v58, v65, v69, v74,
        v86, v87, v88, v89, v90, v91, v92, v93;
    uint64_t v4, v15, v20, v32, v37, v49, v54, v66, v71, v75, v76, v94, v95;
    uint8_t v5;
    struct s_142995860_32 *v6;
    uint16_t v9, v25, v26, v39, v43, v59, v60, v73, v77, v78, v79, v80, v82, v83, v84, v85;
    struct s_142995860_33 *v13;
    struct s_142995860_34 *v19;
    struct s_142995860_35 *v23;
    struct s_142995860_36 *v30;
    struct s_142995860_37 *v36;
    struct s_142995860_38 *v40;
    struct s_142995860_39 *v47;
    struct s_142995860_40 *v53;
    struct s_142995860_41 *v57;
    struct s_142995860_42 *v64;
    struct s_142995860_43 *v70;
    v256_t v96, v97, v98;
    uint128_t v99;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a2->f0x20_8 != 1) {
        sub_142995e60(((struct s_142995e60_0 *)(a2)));
        a1->f0xd940_64 = 0;
        v1 = (void *)a1->f0xd2b0_64;
        v2 = a1->f0xd2a4_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            local_50 = (uint64_t)a2;
            v4 = (uint64_t)v2 * 208 + (uint64_t)v1;
            local_48 = v4;
            local_58 = (uint64_t)a1;
            do {
                v5 = *(uint8_t *)(((char *)(v1)) + 32);
                local_60 = (uint64_t)v1;
                if (v5 != 0) goto continue_b69;
                v6 = (struct s_142995860_32 *)sub_142996130(v1, 0);
                if (v6 != NULL) {
                    v7 = v6->f0x24_32;
                    if (v7 == 0) {
                        v8 = a1->f0xd940_32;
                        v9 = v6->f0x1a_16;
                        a1->f0xd940_16 = (uint16_t)v8 > v9 ? v8 : (uint32_t)v9;
                    } else {
                        v10 = (void *)v6->f0x28_64;
                        v11 = ((char *)(v10)) + ((uint64_t)v7 << 2);
                        v12 = ((char *)(v10)) + 4;
                        do {
                            v13 = (struct s_142995860_33 *)sub_142996140(*(uint32_u *)v10);
                            if (v13 == NULL) goto continue_b18;
                            v14 = v13->f0x24_32;
                            v15 = (uint16_t)(v13->f0x1a_16 + v6->f0x1a_16);
                            if (v14 != 0) {
                                v16 = (void *)v13->f0x28_64;
                                v17 = ((char *)(v16)) + ((uint64_t)v14 << 2);
                                do {
                                    v18 = *(uint32_u *)v16;
                                    v19 = (struct s_142995860_34 *)sub_142996140(v18);
                                    if (v19 == NULL) goto continue_b16;
                                    v20 = ((uint64_t)v6->f0x24_32 << 2) + v6->f0x28_64;
                                    v21 = v12;
                                    while ((uint64_t)v21 != v20) {
                                        if (__builtin_expect(!!(*(uint32_u *)v21 == v18), 1)) {
                                            v15 = (v15 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v15 + v19->f0x1a_16);
                                            break;
                                        }
                                        v21 = ((char *)(v21)) + 4;
                                    }
                                continue_b16:
                                    v16 = ((char *)(v16)) + 4;
                                } while (v16 != v17);
                            }
                            v22 = a1->f0xd940_32;
                            a1->f0xd940_16 = (uint16_t)v22 <= (uint16_t)v15 ? (uint32_t)v15 : v22;
                        continue_b18:
                            v10 = ((char *)(v10)) + 4;
                            v12 = ((char *)(v12)) + 4;
                        } while (v10 != v11);
                    }
                }
                v23 = (struct s_142995860_35 *)sub_142996130(v1, 1);
                if (v23 != NULL) {
                    v24 = v23->f0x24_32;
                    if (v24 == 0) {
                        v25 = a1->f0xd942_16;
                        v26 = v23->f0x1a_16;
                        a1->f0xd942_16 = v25 > v26 ? (uint32_t)v25 : (uint32_t)v26;
                    } else {
                        v27 = (void *)v23->f0x28_64;
                        v28 = ((char *)(v27)) + ((uint64_t)v24 << 2);
                        v29 = ((char *)(v27)) + 4;
                        do {
                            v30 = (struct s_142995860_36 *)sub_142996140(*(uint32_u *)v27);
                            if (v30 == NULL) goto continue_b34;
                            v31 = v30->f0x24_32;
                            v32 = (uint16_t)(v30->f0x1a_16 + v23->f0x1a_16);
                            if (v31 != 0) {
                                v33 = (void *)v30->f0x28_64;
                                v34 = ((char *)(v33)) + ((uint64_t)v31 << 2);
                                do {
                                    v35 = *(uint32_u *)v33;
                                    v36 = (struct s_142995860_37 *)sub_142996140(v35);
                                    if (v36 == NULL) goto continue_b32;
                                    v37 = ((uint64_t)v23->f0x24_32 << 2) + v23->f0x28_64;
                                    v38 = v29;
                                    while ((uint64_t)v38 != v37) {
                                        if (*(uint32_u *)v38 == v35) {
                                            v32 = (v32 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v32 + v36->f0x1a_16);
                                            break;
                                        }
                                        v38 = ((char *)(v38)) + 4;
                                    }
                                continue_b32:
                                    v33 = ((char *)(v33)) + 4;
                                } while (v33 != v34);
                            }
                            v39 = a1->f0xd942_16;
                            a1->f0xd942_16 = v39 <= (uint16_t)v32 ? (uint32_t)v32 : (uint32_t)v39;
                        continue_b34:
                            v27 = ((char *)(v27)) + 4;
                            v29 = ((char *)(v29)) + 4;
                        } while (v27 != v28);
                    }
                }
                v40 = (struct s_142995860_38 *)sub_142996130(v1, 2);
                if (v40 != NULL) {
                    v41 = v40->f0x24_32;
                    if (v41 == 0) {
                        v42 = a1->f0xd944_32;
                        v43 = v40->f0x1a_16;
                        a1->f0xd944_16 = (uint16_t)v42 > v43 ? v42 : (uint32_t)v43;
                    } else {
                        v44 = (void *)v40->f0x28_64;
                        v45 = ((char *)(v44)) + ((uint64_t)v41 << 2);
                        v46 = ((char *)(v44)) + 4;
                        do {
                            v47 = (struct s_142995860_39 *)sub_142996140(*(uint32_u *)v44);
                            if (v47 == NULL) goto continue_b50;
                            v48 = v47->f0x24_32;
                            v49 = (uint16_t)(v47->f0x1a_16 + v40->f0x1a_16);
                            if (v48 != 0) {
                                v50 = (void *)v47->f0x28_64;
                                v51 = ((char *)(v50)) + ((uint64_t)v48 << 2);
                                do {
                                    v52 = *(uint32_u *)v50;
                                    v53 = (struct s_142995860_40 *)sub_142996140(v52);
                                    if (v53 == NULL) goto continue_b48;
                                    v54 = ((uint64_t)v40->f0x24_32 << 2) + v40->f0x28_64;
                                    v55 = v46;
                                    while ((uint64_t)v55 != v54) {
                                        if (*(uint32_u *)v55 == v52) {
                                            v49 = (v49 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v49 + v53->f0x1a_16);
                                            break;
                                        }
                                        v55 = ((char *)(v55)) + 4;
                                    }
                                continue_b48:
                                    v50 = ((char *)(v50)) + 4;
                                } while (v50 != v51);
                            }
                            v56 = a1->f0xd944_32;
                            a1->f0xd944_16 = (uint16_t)v56 <= (uint16_t)v49 ? (uint32_t)v49 : v56;
                        continue_b50:
                            v44 = ((char *)(v44)) + 4;
                            v46 = ((char *)(v46)) + 4;
                        } while (v44 != v45);
                    }
                }
                v57 = (struct s_142995860_41 *)sub_142996130(v1, 3);
                if (v57 == NULL) goto continue_b69;
                v58 = v57->f0x24_32;
                if (v58 == 0) {
                    v59 = a1->f0xd946_16;
                    v60 = v57->f0x1a_16;
                    a1->f0xd946_16 = v59 > v60 ? (uint32_t)v59 : (uint32_t)v60;
                } else {
                    v61 = (void *)v57->f0x28_64;
                    v62 = ((char *)(v61)) + ((uint64_t)v58 << 2);
                    v63 = ((char *)(v61)) + 4;
                    do {
                        v64 = (struct s_142995860_42 *)sub_142996140(*(uint32_u *)v61);
                        if (v64 == NULL) goto continue_b66;
                        v65 = v64->f0x24_32;
                        v66 = (uint16_t)(v64->f0x1a_16 + v57->f0x1a_16);
                        if (v65 != 0) {
                            v67 = (void *)v64->f0x28_64;
                            v68 = ((char *)(v67)) + ((uint64_t)v65 << 2);
                            do {
                                v69 = *(uint32_u *)v67;
                                v70 = (struct s_142995860_43 *)sub_142996140(v69);
                                if (v70 == NULL) goto continue_b64;
                                v71 = ((uint64_t)v57->f0x24_32 << 2) + v57->f0x28_64;
                                v72 = v63;
                                while ((uint64_t)v72 != v71) {
                                    if (*(uint32_u *)v72 == v69) {
                                        v66 = (v66 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v66 + v70->f0x1a_16);
                                        break;
                                    }
                                    v72 = ((char *)(v72)) + 4;
                                }
                            continue_b64:
                                v67 = ((char *)(v67)) + 4;
                            } while (v67 != v68);
                        }
                        v73 = a1->f0xd946_16;
                        a1->f0xd946_16 = v73 <= (uint16_t)v66 ? (uint32_t)v66 : (uint32_t)v73;
                    continue_b66:
                        v61 = ((char *)(v61)) + 4;
                        v63 = ((char *)(v63)) + 4;
                    } while (v61 != v62);
                }
            continue_b69:
                v1 = ((char *)(v1)) + 208;
            } while ((uint64_t)v1 != v4);
            v1 = (void *)a1->f0xd2b0_64;
            v74 = a1->f0xd2a4_32;
            if (v74 == 0) {
                v3 = 0;
            } else {
                v75 = (uint64_t)v74 * 208;
                v76 = 0;
                v77 = a1->f0xd940_16;
                v78 = a1->f0xd942_16;
                v80 = a1->f0xd946_16;
                v79 = a1->f0xd944_16;
                do {
                    v81 = ((char *)(v1)) + v76;
                    if (*(uint8_t *)(((char *)(v81)) + 32) == 1) {
                        v82 = v77 + *(uint16_u *)(((char *)(v81)) + 16);
                        a1->f0xd940_16 = v82;
                        v83 = v78 + *(uint16_u *)(((char *)(v81)) + 20);
                        a1->f0xd942_16 = v83;
                        v84 = v79 + *(uint16_u *)(((char *)(v81)) + 24);
                        a1->f0xd944_16 = v84;
                        v85 = v80 + *(uint16_u *)(((char *)(v81)) + 28);
                        a1->f0xd946_16 = v85;
                        v77 = v82;
                        v78 = v83;
                        v79 = v84;
                        v80 = v85;
                    }
                    v76 = v76 + 208;
                } while (v75 != v76);
                v3 = v74;
            }
        }
    } else {
        v86 = a1->f0xd940_16;
        v87 = a2->f0x10_32;
        a1->f0xd940_16 = (v87 & 0xffff) > v86 ? 0 : v86 - v87;
        v88 = a1->f0xd942_16;
        v89 = a2->f0x14_32;
        a1->f0xd942_16 = (v89 & 0xffff) > v88 ? 0 : v88 - v89;
        v90 = a1->f0xd944_16;
        v91 = a2->f0x18_32;
        a1->f0xd944_16 = (v91 & 0xffff) > v90 ? 0 : v90 - v91;
        v92 = a1->f0xd946_16;
        v93 = a2->f0x1c_32;
        a1->f0xd946_16 = (v93 & 0xffff) > v92 ? 0 : v92 - v93;
        v3 = a1->f0xd2a4_32;
        v1 = (void *)a1->f0xd2b0_64;
    }
    v94 = v3 - 1;
    v95 = v94 * 208 + (uint64_t)v1;
    if (v95 != (uint64_t)a2) {
        v96 = *(v256_u *)v95;
        v97 = *(v256_u *)(v95 + 32);
        v98 = *(v256_u *)(v95 + 64);
        *(v256_u *)(((char *)((void *)a2)) + 64) = v98;
        *(v256_u *)&a2->f0x20_8 = v97;
        *(v256_u *)a2 = v96;
        VCALL(&a2->f0x60_64, 6)(((char *)((void *)a2)) + 96, v95 + 96, trunc128_256(v98));
        v99 = *(uint128_u *)(v95 + 104);
        v100 = ((char *)((void *)a2)) + 160;
        v101 = (void *)(v95 + 160);
        *(uint128_u *)(((char *)((void *)a2)) + 113) = *(uint128_u *)(v95 + 113);
        *(uint128_u *)(((char *)((void *)a2)) + 104) = v99;
        *(uint128_u *)(((char *)((void *)a2)) + 136) = *(uint128_u *)(v95 + 136);
        a2->f0x98_32 = *(uint32_u *)(v95 + 152);
        sub_140d957a0(((struct s_140d95680_0 *)(v100)));
        sub_14192d780(((struct s_140d95680_0 *)(v100)), ((struct s_140d95680_0 *)(v101)));
        a2->f0xc0_64 = *(uint64_u *)(v95 + 192);
        v94 = a1->f0xd2a4_32 - 1;
        v1 = (void *)a1->f0xd2b0_64;
    }
    a1->f0xd2a4_32 = v94;
    sub_140d95680(((struct s_140d95680_0 *)(((char *)(v1)) + v94 * 208 + 160))); return;
}

void sub_142995e60(struct s_142995e60_0 *a1)
{
    struct s_142995e60_32 *v1;
    struct s_142995e60_33 *v2;
    uint32_t v3, v7, v9, v16, v20, v22, v29, v33, v35, v42, v46, v48;
    void *v4, *v5, *v8, *v10, *v13, *v17, *v18, *v21, *v23, *v26, *v30, *v31, *v34, *v36, *v39, *v43,
        *v44, *v47, *v49, *v52;
    struct s_142995e60_34 *v6;
    uint64_t v11, v12, v24, v25, v37, v38, v50, v51;
    struct s_142995e60_35 *v14;
    struct s_142995e60_36 *v15;
    struct s_142995e60_37 *v19;
    struct s_142995e60_38 *v27;
    struct s_142995e60_39 *v28;
    struct s_142995e60_40 *v32;
    struct s_142995e60_41 *v40;
    struct s_142995e60_42 *v41;
    struct s_142995e60_43 *v45;

    v1 = (struct s_142995e60_32 *)sub_1413975d0(a1->f0x88_32);
    if (v1 != NULL) {
        v2 = (struct s_142995e60_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 72);
        if (v2 != NULL) {
            v3 = v2->f0x24_32;
            if (v3 != 0) {
                v4 = (void *)v2->f0x28_64;
                v5 = ((char *)(v4)) + ((uint64_t)v3 << 2);
                do {
                    v6 = (struct s_142995e60_34 *)sub_142996140(*(uint32_u *)v4);
                    if (v6 == NULL) goto continue_b9;
                    v7 = v6->f0x24_32;
                    if (v7 == 0) goto continue_b9;
                    v8 = (void *)v6->f0x28_64;
                    v9 = a1->f0x88_32;
                    v10 = v8;
                    v11 = (uint64_t)v7 << 2;
                    do {
                        if (*(uint32_u *)v10 != v9) goto continue_142995ed9;
                        v12 = v7 - 1;
                        v13 = ((char *)(v8)) + (v12 << 2);
                        if (v13 != v10) {
                            *(uint32_u *)v10 = *(uint32_u *)v13;
                            v12 = v6->f0x24_32 - 1;
                        }
                        v6->f0x24_32 = v12;
                        goto L_b14;
                    continue_142995ed9:
                        v10 = ((char *)(v10)) + 4;
                        v11 = v11 - 4;
                    } while (v11 != 0);
                continue_b9:
                    v4 = ((char *)(v4)) + 4;
                } while (v4 != v5);
            }
        }
    L_b14:
        sub_1413975b0(((struct s_1400016d0_33 *)(v1)));
        a1->f0x88_32 = 0;
    }
    v14 = (struct s_142995e60_35 *)sub_1413975d0(a1->f0x8c_32);
    if (v14 != NULL) {
        v15 = (struct s_142995e60_36 *)sub_144f93d60(v14->f0x24_32, ((void *)(v14->f0x28_64)), 72);
        if (v15 != NULL) {
            v16 = v15->f0x24_32;
            if (v16 != 0) {
                v17 = (void *)v15->f0x28_64;
                v18 = ((char *)(v17)) + ((uint64_t)v16 << 2);
                do {
                    v19 = (struct s_142995e60_37 *)sub_142996140(*(uint32_u *)v17);
                    if (v19 == NULL) goto continue_b24;
                    v20 = v19->f0x24_32;
                    if (v20 == 0) goto continue_b24;
                    v21 = (void *)v19->f0x28_64;
                    v22 = a1->f0x8c_32;
                    v23 = v21;
                    v24 = (uint64_t)v20 << 2;
                    do {
                        if (*(uint32_u *)v23 != v22) goto continue_142995f85;
                        v25 = v20 - 1;
                        v26 = ((char *)(v21)) + (v25 << 2);
                        if (v26 != v23) {
                            *(uint32_u *)v23 = *(uint32_u *)v26;
                            v25 = v19->f0x24_32 - 1;
                        }
                        v19->f0x24_32 = v25;
                        goto L_b29;
                    continue_142995f85:
                        v23 = ((char *)(v23)) + 4;
                        v24 = v24 - 4;
                    } while (v24 != 0);
                continue_b24:
                    v17 = ((char *)(v17)) + 4;
                } while (v17 != v18);
            }
        }
    L_b29:
        sub_1413975b0(((struct s_1400016d0_33 *)(v14)));
        a1->f0x8c_32 = 0;
    }
    v27 = (struct s_142995e60_38 *)sub_1413975d0(a1->f0x90_32);
    if (v27 != NULL) {
        v28 = (struct s_142995e60_39 *)sub_144f93d60(v27->f0x24_32, ((void *)(v27->f0x28_64)), 72);
        if (v28 != NULL) {
            v29 = v28->f0x24_32;
            if (v29 != 0) {
                v30 = (void *)v28->f0x28_64;
                v31 = ((char *)(v30)) + ((uint64_t)v29 << 2);
                do {
                    v32 = (struct s_142995e60_40 *)sub_142996140(*(uint32_u *)v30);
                    if (v32 == NULL) goto continue_b39;
                    v33 = v32->f0x24_32;
                    if (v33 == 0) goto continue_b39;
                    v34 = (void *)v32->f0x28_64;
                    v35 = a1->f0x90_32;
                    v36 = v34;
                    v37 = (uint64_t)v33 << 2;
                    do {
                        if (*(uint32_u *)v36 != v35) goto continue_142996031;
                        v38 = v33 - 1;
                        v39 = ((char *)(v34)) + (v38 << 2);
                        if (v39 != v36) {
                            *(uint32_u *)v36 = *(uint32_u *)v39;
                            v38 = v32->f0x24_32 - 1;
                        }
                        v32->f0x24_32 = v38;
                        goto L_b44;
                    continue_142996031:
                        v36 = ((char *)(v36)) + 4;
                        v37 = v37 - 4;
                    } while (v37 != 0);
                continue_b39:
                    v30 = ((char *)(v30)) + 4;
                } while (v30 != v31);
            }
        }
    L_b44:
        sub_1413975b0(((struct s_1400016d0_33 *)(v27)));
        a1->f0x90_32 = 0;
    }
    v40 = (struct s_142995e60_41 *)sub_1413975d0(a1->f0x94_32);
    if (v40 == NULL) {
        return;
    }
    v41 = (struct s_142995e60_42 *)sub_144f93d60(v40->f0x24_32, ((void *)(v40->f0x28_64)), 72);
    if (v41 != NULL) {
        v42 = v41->f0x24_32;
        if (v42 != 0) {
            v43 = (void *)v41->f0x28_64;
            v44 = ((char *)(v43)) + ((uint64_t)v42 << 2);
            do {
                v45 = (struct s_142995e60_43 *)sub_142996140(*(uint32_u *)v43);
                if (v45 == NULL) goto continue_b54;
                v46 = v45->f0x24_32;
                if (v46 == 0) goto continue_b54;
                v47 = (void *)v45->f0x28_64;
                v48 = a1->f0x94_32;
                v49 = v47;
                v50 = (uint64_t)v46 << 2;
                do {
                    if (*(uint32_u *)v49 != v48) goto continue_1429960dd;
                    v51 = v46 - 1;
                    v52 = ((char *)(v47)) + (v51 << 2);
                    if (v52 != v49) {
                        *(uint32_u *)v49 = *(uint32_u *)v52;
                        v51 = v45->f0x24_32 - 1;
                    }
                    v45->f0x24_32 = v51;
                    goto L_b59;
                continue_1429960dd:
                    v49 = ((char *)(v49)) + 4;
                    v50 = v50 - 4;
                } while (v50 != 0);
            continue_b54:
                v43 = ((char *)(v43)) + 4;
            } while (v43 != v44);
        }
    }
L_b59:
    sub_1413975b0(((struct s_1400016d0_33 *)(v40)));
    a1->f0x94_32 = 0;
    return;
}

uint64_t sub_142996130(void *a1, uint8_t a2)
{
    return sub_142996140(*(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 136));
}

uint64_t sub_142996140(uint32_t a1)
{
    struct s_142996140_32 *v1;

    v1 = (struct s_142996140_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 72)));
}

struct s_142996170_0 *sub_142996170(struct s_142996170_0 *a1, struct class_146309280 *a2, uint8_t a3)
{
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x20_8 = a3;
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

uint64_t class_146309280::vf3()
{
    void *v1, *v5;
    struct s_141bf4c70_0 *v2;
    uint64_t v3, v4, v8;
    uint32_t v6;
    struct s_140d95680_0 *v7;

    v1 = ((char *)((void *)this)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1429975e0(this);
    v2 = (struct s_141bf4c70_0 *)sub_14546c500();
    sub_141bf4c70(v2, this->f0x18_32);
    this->vt->vf5__purecall(this);
    sub_144c23270();
    this->vt->vf5__purecall(this);
    if (this->f0x20_64 == 0) {
        this->vt->vf5__purecall(this);
    }
    if (this->f0x12c_32 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)(this->f0x130_64 + v3);
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v5))) != 0) goto continue_b7;
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v5))) == 0) {
                sub_1413a52c0(((struct s_140d95680_0 *)(v5)), 7);
            }
        continue_b7:
            v6 = this->f0x12c_32;
            v4 = v4 + 1;
            v3 = v3 + 40;
        } while (v4 < v6);
        if (v6 != 0) {
            v7 = (struct s_140d95680_0 *)this->f0x130_64;
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
            do {
                sub_144fefc30(((char *)((void *)v7)) + 32);
                sub_140d95680(v7);
                v7 = ((struct s_140d95680_0 *)(((char *)((void *)v7)) + 40));
                v8 = v8 - 40;
            } while (v8 != 0);
        }
    }
    this->f0x12c_32 = 0;
    if ((this->f0x123_8 & 8) != 0) {
        sub_142997740(this);
    }
    ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf3();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int8_t class_146309280::vf7()
{
    if (this->f0x48_64 == 0) {
        if ((this->f0x122_8 & 4) != 0) {
            return this->f0x124_8 != 0;
        }
    }
    return 0;
}

void class_146309280::vf24()
{
    struct s_1429962c0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v5;
    uint64_t v4, v7, v8, v12, v13, v14;
    struct s_1429962c0_33 *v9;
    struct s_1429962c0_34 *v10;
    struct s_1429962c0_35 *v11;
    uint8_t local_3a8[32];
    uint8_t local_388[796];
    uint8_t local_68[18];
    uint8_t local_50[19];

    v1 = (struct s_1429962c0_32 *)this->f0x20_64;
    *(uint64_u *)local_388 = 0;
    *(uint32_u *)&local_388[8] = 0;
    *(uint64_u *)&local_388[16] = 0;
    *(uint32_u *)&local_388[24] = 0;
    *(uint64_u *)&local_388[32] = 0;
    *(uint32_u *)&local_388[40] = 0;
    *(uint64_u *)&local_388[48] = 0;
    *(uint32_u *)&local_388[56] = 0;
    *(uint64_u *)&local_388[64] = 0;
    *(uint32_u *)&local_388[72] = 0;
    *(uint64_u *)&local_388[80] = 0;
    *(uint32_u *)&local_388[88] = 0;
    *(uint64_u *)&local_388[96] = 0;
    *(uint32_u *)&local_388[104] = 0;
    *(uint64_u *)&local_388[112] = 0;
    *(uint32_u *)&local_388[120] = 0;
    *(uint64_u *)&local_388[128] = 0;
    *(uint32_u *)&local_388[136] = 0;
    *(uint64_u *)&local_388[144] = 0;
    *(uint32_u *)&local_388[152] = 0;
    *(uint64_u *)&local_388[160] = 0;
    *(uint32_u *)&local_388[168] = 0;
    *(uint64_u *)&local_388[176] = 0;
    *(uint32_u *)&local_388[184] = 0;
    *(uint64_u *)&local_388[192] = 0;
    *(uint32_u *)&local_388[200] = 0;
    *(uint64_u *)&local_388[208] = 0;
    *(uint32_u *)&local_388[216] = 0;
    *(uint64_u *)&local_388[224] = 0;
    *(uint32_u *)&local_388[232] = 0;
    *(uint64_u *)&local_388[240] = 0;
    *(uint32_u *)&local_388[248] = 0;
    *(uint64_u *)&local_388[256] = 0;
    *(uint32_u *)&local_388[264] = 0;
    *(uint64_u *)&local_388[272] = 0;
    *(uint32_u *)&local_388[280] = 0;
    *(uint64_u *)&local_388[288] = 0;
    *(uint32_u *)&local_388[296] = 0;
    *(uint64_u *)&local_388[304] = 0;
    *(uint32_u *)&local_388[312] = 0;
    *(uint64_u *)&local_388[320] = 0;
    *(uint32_u *)&local_388[328] = 0;
    *(uint64_u *)&local_388[336] = 0;
    *(uint32_u *)&local_388[344] = 0;
    *(uint64_u *)&local_388[352] = 0;
    *(uint32_u *)&local_388[360] = 0;
    *(uint64_u *)&local_388[368] = 0;
    *(uint32_u *)&local_388[376] = 0;
    *(uint64_u *)&local_388[384] = 0;
    *(uint32_u *)&local_388[392] = 0;
    *(uint64_u *)&local_388[400] = 0;
    *(uint32_u *)&local_388[408] = 0;
    *(uint64_u *)&local_388[416] = 0;
    *(uint32_u *)&local_388[424] = 0;
    *(uint64_u *)&local_388[432] = 0;
    *(uint32_u *)&local_388[440] = 0;
    *(uint64_u *)&local_388[448] = 0;
    *(uint32_u *)&local_388[456] = 0;
    *(uint64_u *)&local_388[464] = 0;
    *(uint32_u *)&local_388[472] = 0;
    *(uint64_u *)&local_388[480] = 0;
    *(uint32_u *)&local_388[488] = 0;
    *(uint64_u *)&local_388[496] = 0;
    *(uint32_u *)&local_388[504] = 0;
    *(uint64_u *)&local_388[512] = 0;
    *(uint32_u *)&local_388[520] = 0;
    *(uint64_u *)&local_388[528] = 0;
    *(uint32_u *)&local_388[536] = 0;
    *(uint64_u *)&local_388[544] = 0;
    *(uint32_u *)&local_388[552] = 0;
    *(uint64_u *)&local_388[560] = 0;
    *(uint32_u *)&local_388[568] = 0;
    *(uint64_u *)&local_388[576] = 0;
    *(uint32_u *)&local_388[584] = 0;
    *(uint64_u *)&local_388[592] = 0;
    *(uint32_u *)&local_388[600] = 0;
    *(uint64_u *)&local_388[608] = 0;
    *(uint32_u *)&local_388[616] = 0;
    *(uint64_u *)&local_388[624] = 0;
    *(uint32_u *)&local_388[632] = 0;
    *(uint64_u *)&local_388[640] = 0;
    *(uint32_u *)&local_388[648] = 0;
    *(uint64_u *)&local_388[656] = 0;
    *(uint32_u *)&local_388[664] = 0;
    *(uint64_u *)&local_388[672] = 0;
    *(uint32_u *)&local_388[680] = 0;
    *(uint64_u *)&local_388[688] = 0;
    *(uint32_u *)&local_388[696] = 0;
    *(uint64_u *)&local_388[704] = 0;
    *(uint32_u *)&local_388[712] = 0;
    *(uint64_u *)&local_388[720] = 0;
    *(uint32_u *)&local_388[728] = 0;
    *(uint64_u *)&local_388[736] = 0;
    *(uint32_u *)&local_388[744] = 0;
    *(uint64_u *)&local_388[752] = 0;
    *(uint32_u *)&local_388[760] = 0;
    *(uint64_u *)&local_388[768] = 0;
    *(uint32_u *)&local_388[776] = 0;
    *(uint64_u *)&local_388[784] = 0;
    *(uint32_u *)&local_388[792] = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x8_64;
        if (v3 == NULL) goto continue_b11;
        v4 = VCALL(v3, 5)(v3);
        if (v4 == 0) goto continue_b11;
        sub_140cb5fd0(((struct s_1404b3460_1 *)(local_50)), ((struct s_1404b3460_1 *)(VCALL(v3, 4)(v3)   + 8)));
        if (*(uint8_t *)&local_50[18] != 1) goto continue_b11;
        v5 = (void *)(v4 + 8);
        sub_140cb5fd0(((struct s_1404b3460_1 *)(local_68)), ((struct s_1404b3460_1 *)(v5)));
        if (((v2 < 49) & (this->f0x50_32 < *(uint16_u *)&local_68[16])) != 1) goto continue_b11;
        v6 = v2 + 1;
        v7 = (uint64_t)local_3a8 + ((uint64_t)v2 << 4);
        *(ptr_u *)(v7 + 32) = v3;
        v8 = v7 + 40;
        *(uint32_u *)v8 = 0;
        v9 = (struct s_1429962c0_33 *)VCALL(v3, 16)(v3, v5);
        if (v9 == NULL) {
            v2 = v6;
            goto continue_b11;
        }
        v10 = (struct s_1429962c0_34 *)sub_1450ed6c0(v9->f0x9c_32);
        if (v10 == NULL) {
            v2 = v6;
            goto continue_b11;
        }
        for (;;) {
            v11 = (struct s_1429962c0_35 *)v10->f0x10_64;
            if (v11 == NULL) {
                v2 = v6;
                break;
            }
            *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            v10 = (struct s_1429962c0_34 *)sub_1450ed6c0(v11->f0x9c_32);
            if (v10 == NULL) {
                v2 = v6;
                break;
            }
        }
    continue_b11:
        v1 = (struct s_1429962c0_32 *)v1->f0x10_64;
    } while (v1 != NULL);
    v12 = v2;
    v13 = v12 << 4;
    sub_142996790(((struct s_140251fc0_0 *)(local_388)), ((struct s_140251fc0_0 *)(local_3a8 + v13 + 32)), v12);
    if (v2 != 0) {
        v14 = 0;
        do {
            this->vt->vf35(this, *(uint64_u *)(local_3a8 + v14 + 32), 1);
            v14 = v14 + 16;
        } while (v13 != v14);
    }
    return;
}

uint64_t class_146309280::vf35(void *a2, uint32_t a3)
{
    uint64_t v1;

    VCALL(a2, 12)(a2);
    if (a3 == 1) {
        v1 = VCALL(a2, 20)(a2);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
        v1 = VCALL(a2, 1)(a2);
        if ((uint16_t)v1 == 11) {
            return v1;
        }
    }
    v1 = VCALL(a2, 7)(a2);
    if (v1 == 0) {
        return v1;
    }
    return sub_1405e7a70(this);
}

void sub_142996790(struct s_142996790_0 *a1, struct s_142996790_0 *a2, uint64_t a3)
{
    uint64_t v1, v6, v17, v18, v20, v26, v27, v33, v40, v48, v60, v71, v72, v77, v78, v84, v85, v91, v93,
        v104, v106, v107, v109, v111, v112, v115, v116, v126, v127, v133, v139, v146;
    struct s_142996790_0 *v2, *v5, *v12, *v70, *v76, *v82, *v83, *v90, *v96, *v100, *v125, *v144, *v145,
        *v151, *v152;
    void *v3, *v19, *v21, *v35, *v36, *v46, *v47, *v49, *v51, *v110, *v117, *v119, *v122, *v124, *v135,
        *v137, *v141, *v143;
    int64_t v4, v105, v108, v113, v114, v121, v128, v129, v130, v131, v132, v134, v140;
    int32_t v7, v8, v9, v11, v14, v15, v22, v23, v24, v28, v30, v31, v34, v37, v38, v41, v43, v44, v50,
        v52, v53, v55, v57, v58, v61, v62, v63, v65, v67, v68, v73, v74, v79, v80, v86, v87, v92, v94,
        v118, v120, v123, v136, v138, v142, v147, v149, v150, v153;
    uint128_t v10, v13, v16, v25, v29, v32, v39, v42, v45, v54, v56, v59, v64, v66, v69, v89, v97, v98,
        v99, v101, v102, v103;
    bool v75, v81, v88, v95;
    uint32_t v148;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = ((struct s_140251fc0_0 *)(((char *)((void *)a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4)));
                if (v4 < 41) {
                    v6 = v5->f0x0_64;
                    v7 = v5->f0x8_32;
                    v8 = a1->f0x8_32;
                    if ((uint8_t)(v7 == v8 ? (uint32_t)(v6 < a1->f0x0_64) : (uint32_t)(v7 > v8)) != 1) {
                        v9 = v7;
                    } else {
                        v10 = *(uint128_u *)v5;
                        local_68 = v10;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v10;
                        v6 = v5->f0x0_64;
                        v9 = v5->f0x8_32;
                    }
                    v11 = *(uint32_u *)(((char *)((void *)a2)) - 8);
                    if ((uint8_t)(v11 == v9 ? (uint32_t)(*(uint64_u *)v3 < v6) : (uint32_t)(v11 > v9)) != 1) {
                        v12 = v5;
                    } else {
                        v13 = *(uint128_u *)v3;
                        local_68 = v13;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v13;
                        v14 = v5->f0x8_32;
                        v15 = a1->f0x8_32;
                        if ((uint8_t)(v14 == v15 ? (uint32_t)(v5->f0x0_64 < a1->f0x0_64) : (uint32_t)(v14 > v15)) != 1) {
                            v12 = v5;
                        } else {
                            v16 = *(uint128_u *)v5;
                            local_68 = v16;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v16;
                            v12 = v5;
                        }
                    }
                } else {
                    v17 = (uint64_t)(v4 + 1) >> 3;
                    v18 = v17 << 4;
                    v19 = ((char *)((void *)a1)) + v18;
                    v20 = *(uint64_u *)v19;
                    v21 = ((char *)(v19)) + 8;
                    v22 = *(uint32_u *)v21;
                    v23 = a1->f0x8_32;
                    if ((uint8_t)(v22 == v23 ? (uint32_t)(v20 < a1->f0x0_64) : (uint32_t)(v22 > v23)) != 1) {
                        v24 = v22;
                    } else {
                        v25 = *(uint128_u *)v19;
                        local_68 = v25;
                        *(uint128_u *)v19 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v25;
                        v20 = *(uint64_u *)v19;
                        v24 = *(uint32_u *)v21;
                    }
                    v26 = v17 << 5;
                    v27 = v26 + (uint64_t)a1;
                    v28 = *(uint32_u *)(v27 + 8);
                    if ((uint8_t)(v28 == v24 ? (uint32_t)(*(uint64_u *)v27 < v20) : (uint32_t)(v28 > v24)) == 1) {
                        v29 = *(uint128_u *)v27;
                        local_68 = v29;
                        *(uint128_u *)v27 = *(uint128_u *)v19;
                        *(uint128_u *)v19 = v29;
                        v30 = *(uint32_u *)v21;
                        v31 = a1->f0x8_32;
                        if ((uint8_t)(v30 == v31 ? (uint32_t)(*(uint64_u *)v19 < a1->f0x0_64) : (uint32_t)(v30 > v31)) == 1) {
                            v32 = *(uint128_u *)v19;
                            local_68 = v32;
                            *(uint128_u *)v19 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v32;
                        }
                    }
                    v33 = v5->f0x0_64;
                    v34 = v5->f0x8_32;
                    v35 = ((char *)((void *)v5)) - v18;
                    v36 = ((char *)(v35)) + 8;
                    v37 = *(uint32_u *)v36;
                    if ((uint8_t)(v34 == v37 ? (uint32_t)(v33 < *(uint64_u *)v35) : (uint32_t)(v34 > v37)) != 1) {
                        v38 = v34;
                    } else {
                        v39 = *(uint128_u *)v5;
                        local_68 = v39;
                        *(uint128_u *)v5 = *(uint128_u *)v35;
                        *(uint128_u *)v35 = v39;
                        v33 = v5->f0x0_64;
                        v38 = v5->f0x8_32;
                    }
                    v40 = v18 + (uint64_t)v5;
                    v41 = *(uint32_u *)(v40 + 8);
                    if ((uint8_t)(v41 == v38 ? (uint32_t)(*(uint64_u *)v40 < v33) : (uint32_t)(v41 > v38)) == 1) {
                        v42 = *(uint128_u *)v40;
                        local_68 = v42;
                        *(uint128_u *)v40 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v42;
                        v43 = v5->f0x8_32;
                        v44 = *(uint32_u *)v36;
                        if ((uint8_t)(v43 == v44 ? (uint32_t)(v5->f0x0_64 < *(uint64_u *)v35) : (uint32_t)(v43 > v44)) == 1) {
                            v45 = *(uint128_u *)v5;
                            local_68 = v45;
                            *(uint128_u *)v5 = *(uint128_u *)v35;
                            *(uint128_u *)v35 = v45;
                        }
                    }
                    v46 = ((char *)(v3)) - v26;
                    v47 = ((char *)(v3)) + (-v17 << 4);
                    v48 = *(uint64_u *)v47;
                    v49 = ((char *)(v47)) + 8;
                    v50 = *(uint32_u *)v49;
                    v51 = ((char *)(v46)) + 8;
                    v52 = *(uint32_u *)v51;
                    if ((uint8_t)(v50 == v52 ? (uint32_t)(v48 < *(uint64_u *)v46) : (uint32_t)(v50 > v52)) != 1) {
                        v53 = v50;
                    } else {
                        v54 = *(uint128_u *)v47;
                        local_68 = v54;
                        *(uint128_u *)v47 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = v54;
                        v48 = *(uint64_u *)v47;
                        v53 = *(uint32_u *)v49;
                    }
                    v55 = *(uint32_u *)(((char *)((void *)a2)) - 8);
                    if ((uint8_t)(v55 == v53 ? (uint32_t)(*(uint64_u *)v3 < v48) : (uint32_t)(v55 > v53)) == 1) {
                        v56 = *(uint128_u *)v3;
                        local_68 = v56;
                        *(uint128_u *)v3 = *(uint128_u *)v47;
                        *(uint128_u *)v47 = v56;
                        v57 = *(uint32_u *)v49;
                        v58 = *(uint32_u *)v51;
                        if ((uint8_t)(v57 == v58 ? (uint32_t)(*(uint64_u *)v47 < *(uint64_u *)v46) : (uint32_t)(v57 > v58)) == 1) {
                            v59 = *(uint128_u *)v47;
                            local_68 = v59;
                            *(uint128_u *)v47 = *(uint128_u *)v46;
                            *(uint128_u *)v46 = v59;
                        }
                    }
                    v60 = v5->f0x0_64;
                    v61 = v5->f0x8_32;
                    v62 = *(uint32_u *)v21;
                    if ((uint8_t)(v61 == v62 ? (uint32_t)(v60 < *(uint64_u *)v19) : (uint32_t)(v61 > v62)) != 1) {
                        v63 = v61;
                    } else {
                        v64 = *(uint128_u *)v5;
                        local_68 = v64;
                        *(uint128_u *)v5 = *(uint128_u *)v19;
                        *(uint128_u *)v19 = v64;
                        v60 = v5->f0x0_64;
                        v63 = v5->f0x8_32;
                    }
                    v65 = *(uint32_u *)v49;
                    if ((uint8_t)(v65 == v63 ? (uint32_t)(*(uint64_u *)v47 < v60) : (uint32_t)(v65 > v63)) != 1) {
                        v12 = v5;
                    } else {
                        v66 = *(uint128_u *)v47;
                        local_68 = v66;
                        *(uint128_u *)v47 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v66;
                        v67 = v5->f0x8_32;
                        v68 = *(uint32_u *)v21;
                        if ((uint8_t)(v67 == v68 ? (uint32_t)(v5->f0x0_64 < *(uint64_u *)v19) : (uint32_t)(v67 > v68)) != 1) {
                            v12 = v5;
                        } else {
                            v69 = *(uint128_u *)v5;
                            local_68 = v69;
                            *(uint128_u *)v5 = *(uint128_u *)v19;
                            *(uint128_u *)v19 = v69;
                            v12 = v5;
                        }
                    }
                }
                while ((uint64_t)v12 > (uint64_t)a1) {
                    v70 = ((struct s_140251fc0_0 *)(((char *)((void *)v12)) - 16));
                    v71 = v70->f0x0_64;
                    v72 = v12->f0x0_64;
                    v73 = *(uint32_u *)(((char *)((void *)v12)) - 8);
                    v74 = v12->f0x8_32;
                    v75 = v73 == v74;
                    if ((uint8_t)(v75 ? (uint32_t)(v71 < v72) : (uint32_t)(v73 > v74)) != 0 || (uint8_t)(v75 ? (uint32_t)(v72 < v71) : (uint32_t)(v74 > v73)) == 1) break;
                    v12 = v70;
                }
                v76 = ((struct s_140251fc0_0 *)(((char *)((void *)v5)) + 16));
                while ((uint64_t)v76 < (uint64_t)a2) {
                    v78 = v12->f0x0_64;
                    v77 = v76->f0x0_64;
                    v79 = v76->f0x8_32;
                    v80 = v12->f0x8_32;
                    v81 = v79 == v80;
                    if ((uint8_t)(v81 ? (uint32_t)(v77 < v78) : (uint32_t)(v79 > v80)) != 0) break;
                    if ((uint8_t)(v81 ? (uint32_t)(v78 < v77) : (uint32_t)(v80 > v79)) == 1) break;
                    v76 = ((struct s_140251fc0_0 *)(((char *)((void *)v76)) + 16));
                }
                v82 = v76;
                v83 = v12;
                for (;;) {
                    if ((uint64_t)v76 < (uint64_t)a2) {
                        v84 = v12->f0x0_64;
                        v85 = v76->f0x0_64;
                        v87 = v76->f0x8_32;
                        v86 = v12->f0x8_32;
                        v88 = v86 == v87;
                        if ((uint8_t)(v88 ? (uint32_t)(v84 < v85) : (uint32_t)(v86 > v87)) == 0) {
                            if ((uint8_t)(v88 ? (uint32_t)(v85 < v84) : (uint32_t)(v87 > v86)) != 0) goto L_142996e1b;
                            if (v76 != v82) {
                                v89 = *(uint128_u *)v82;
                                local_68 = v89;
                                *(uint128_u *)v76 = v89;
                                *(uint128_u *)v82 = *(uint128_u *)v76;
                            }
                            v82 = ((struct s_140251fc0_0 *)(((char *)((void *)v82)) + 16));
                        }
                        v76 = ((struct s_140251fc0_0 *)(((char *)((void *)v76)) + 16));
                        continue;
                    }
                L_142996e1b:
                    if ((uint64_t)v83 <= (uint64_t)a1) {
                        v90 = v83;
                    } else {
                        do {
                            v91 = v12->f0x0_64;
                            v92 = v12->f0x8_32;
                            v90 = ((struct s_140251fc0_0 *)(((char *)((void *)v83)) - 16));
                            v93 = v90->f0x0_64;
                            v94 = *(uint32_u *)(((char *)((void *)v83)) - 8);
                            v95 = v94 == v92;
                            if ((uint8_t)(v95 ? (uint32_t)(v93 < v91) : (uint32_t)(v94 > v92)) == 0) {
                                if ((uint8_t)(v95 ? (uint32_t)(v91 < v93) : (uint32_t)(v92 > v94)) != 0) {
                                    v90 = v83;
                                    goto L_b64;
                                }
                                v96 = ((struct s_140251fc0_0 *)(((char *)((void *)v12)) - 16));
                                if (v83 == v12) {
                                    v12 = v96;
                                } else {
                                    v97 = *(uint128_u *)v96;
                                    local_68 = v97;
                                    *(uint128_u *)v90 = v97;
                                    *(uint128_u *)v96 = *(uint128_u *)v90;
                                    v12 = v96;
                                }
                            }
                            v83 = v90;
                        } while ((uint64_t)v83 > (uint64_t)a1);
                    }
                L_b64:
                    if (v76 == a2 && v90 == a1) break;
                    if (v90 == a1) {
                        if (v82 != v76) {
                            v98 = *(uint128_u *)v12;
                            *(uint128_u *)v12 = *(uint128_u *)v82;
                            *(uint128_u *)v82 = v98;
                        }
                        v99 = *(uint128_u *)v12;
                        local_68 = v99;
                        *(uint128_u *)v12 = *(uint128_u *)v76;
                        *(uint128_u *)v76 = v99;
                        v76 = ((struct s_140251fc0_0 *)(((char *)((void *)v76)) + 16));
                        v12 = ((struct s_140251fc0_0 *)(((char *)((void *)v12)) + 16));
                        v82 = ((struct s_140251fc0_0 *)(((char *)((void *)v82)) + 16));
                        v83 = a1;
                    } else {
                        v83 = ((struct s_140251fc0_0 *)(((char *)((void *)v90)) - 16));
                        if (v76 == a2) {
                            v100 = ((struct s_140251fc0_0 *)(((char *)((void *)v12)) - 16));
                            if (v90 != v12) {
                                v101 = *(uint128_u *)v83;
                                *(uint128_u *)v83 = *(uint128_u *)v100;
                                *(uint128_u *)v100 = v101;
                            }
                            v102 = *(uint128_u *)v100;
                            local_68 = v102;
                            v82 = ((struct s_140251fc0_0 *)(((char *)((void *)v82)) - 16));
                            *(uint128_u *)v100 = *(uint128_u *)v82;
                            *(uint128_u *)v82 = v102;
                            v12 = v100;
                        } else {
                            v103 = *(uint128_u *)v76;
                            local_68 = v103;
                            *(uint128_u *)v76 = *(uint128_u *)v83;
                            *(uint128_u *)v83 = v103;
                            v76 = ((struct s_140251fc0_0 *)(((char *)((void *)v76)) + 16));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v82)) {
                    sub_142996790(v82, a2, a3);
                    v2 = v12;
                    a2 = v12;
                } else {
                    sub_142996790(a1, v12, a3);
                    v2 = a2;
                    a1 = v82;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v104 = (v1 >> 4) - 1;
        v105 = v104 >> 1;
        v106 = (v104 << 4) + (uint64_t)a1;
        v108 = v1 >> 5;
        v107 = (v105 << 4) + (uint64_t)a1;
        for (;;) {
            v109 = v108 - 1;
            v110 = ((char *)((void *)a1)) + (v109 << 4);
            v111 = *(uint64_u *)(((char *)(v110)) + 8);
            v112 = *(uint64_u *)v110;
            if (v108 > v105) {
                v113 = v109;
            } else {
                v114 = v109;
                do {
                    v115 = v114 << 1;
                    v116 = v115 + 2;
                    v113 = v115 + 1;
                    v117 = ((char *)((void *)a1)) + (v116 << 4);
                    v118 = *(uint32_u *)(((char *)(v117)) + 8);
                    v119 = ((char *)((void *)a1)) + (v113 << 4);
                    v120 = *(uint32_u *)(((char *)(v119)) + 8);
                    if (__builtin_expect(!!((uint8_t)(v118 == v120 ? (uint32_t)(*(uint64_u *)v117 < *(uint64_u *)v119) : (uint32_t)(v118 > v120)) == 0), 0)) {
                        v113 = v116;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v114 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v113 << 4));
                    v114 = v113;
                } while (v114 < v105);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v113 == v105) {
                *(uint128_u *)v107 = *(uint128_u *)v106;
                v113 = v104;
            }
            if (v113 >= v108) {
                for (;;) {
                    v121 = (v113 - 1) >> 1;
                    v122 = ((char *)((void *)a1)) + (v121 << 4);
                    v123 = *(uint32_u *)(((char *)(v122)) + 8);
                    if ((uint8_t)((uint32_t)v123 == (uint32_t)v111 ? (uint32_t)(*(uint64_u *)v122 < v112) : (uint32_t)(v123 > (int32_t)v111)) != 1) break;
                    *(uint128_u *)(((char *)((void *)a1)) + (v113 << 4)) = *(uint128_u *)v122;
                    if (v121 < v108) {
                        v113 = v121;
                        break;
                    }
                    v113 = v121;
                }
            }
            v124 = ((char *)((void *)a1)) + (v113 << 4);
            *(uint64_u *)v124 = v112;
            *(uint64_u *)(((char *)(v124)) + 8) = v111;
            if (v108 > 1) {
                v108 = v109;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v125 = ((struct s_140251fc0_0 *)(((char *)((void *)a2)) - 16));
            v126 = v125->f0x0_64;
            v127 = *(uint64_u *)(((char *)((void *)a2)) - 8);
            *(uint128_u *)v125 = *(uint128_u *)a1;
            v128 = (uint64_t)v125 - (uint64_t)a1;
            v129 = (v128 >> 4) - 1;
            v130 = v129 >> 1;
            if (v130 < 1) {
                v131 = 0;
            } else {
                v132 = 0;
                do {
                    v133 = v132 << 1;
                    v134 = v133 + 2;
                    v131 = v133 + 1;
                    v135 = ((char *)((void *)a1)) + (v134 << 4);
                    v136 = *(uint32_u *)(((char *)(v135)) + 8);
                    v137 = ((char *)((void *)a1)) + (v131 << 4);
                    v138 = *(uint32_u *)(((char *)(v137)) + 8);
                    if ((uint8_t)(v136 == v138 ? (uint32_t)(*(uint64_u *)v135 < *(uint64_u *)v137) : (uint32_t)(v136 > v138)) == 0) {
                        v131 = v134;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v132 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v131 << 4));
                    v132 = v131;
                } while (v132 < v130);
            }
            if (((uint8_t)v128 & 0x10) == 0 && v131 == v130) {
                *(uint128_u *)(((char *)((void *)a1)) + (v130 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v129 << 4));
                v131 = v129;
            }
            if (v131 < 1) goto continue_b111;
            for (;;) {
                v139 = v131 - 1;
                v140 = v139 >> 1;
                v141 = ((char *)((void *)a1)) + (v140 << 4);
                v142 = *(uint32_u *)(((char *)(v141)) + 8);
                if ((uint8_t)((uint32_t)v142 == (uint32_t)v127 ? (uint32_t)(*(uint64_u *)v141 < v126) : (uint32_t)(v142 > (int32_t)v127)) != 1) break;
                *(uint128_u *)(((char *)((void *)a1)) + (v131 << 4)) = *(uint128_u *)v141;
                if (v139 <= 1) {
                    v131 = 0;
                    break;
                }
                v131 = v140;
            }
        continue_b111:
            v143 = ((char *)((void *)a1)) + (v131 << 4);
            *(uint64_u *)v143 = v126;
            *(uint64_u *)(((char *)(v143)) + 8) = v127;
            if (v128 <= 16) {
                return;
            }
            a2 = v125;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v144 = ((struct s_140251fc0_0 *)(((char *)((void *)a1)) + 16));
    v145 = a1;
    for (;;) {
        v146 = v145->f0x10_64;
        v147 = v145->f0x18_32;
        v148 = v145->f0x1c_32;
        v149 = a1->f0x8_32;
        if ((uint8_t)(v147 == v149 ? (uint32_t)(v146 < a1->f0x0_64) : (uint32_t)(v147 > v149)) == 0) {
            v150 = *(uint32_u *)(((char *)((void *)v144)) - 8);
            if (__builtin_expect(!!((uint8_t)(v147 == v150 ? (uint32_t)(v146 < *(uint64_u *)(((char *)((void *)v144)) - 16)) : (uint32_t)(v147 > v150)) != 1), 1)) {
                v151 = v144;
            } else {
                v152 = v144;
                for (;;) {
                    v151 = ((struct s_140251fc0_0 *)(((char *)((void *)v152)) - 16));
                    *(uint128_u *)v152 = *(uint128_u *)v151;
                    v153 = *(uint32_u *)(((char *)((void *)v152)) - 24);
                    if ((uint8_t)(v147 == v153 ? (uint32_t)(v146 < *(uint64_u *)(((char *)((void *)v152)) - 32)) : (uint32_t)(v147 > v153)) != 0) {
                        v152 = v151;
                    } else {
                        break;
                    }
                }
            }
            v151->f0x0_64 = v146;
        } else {
            sub_140301860(a1, v144, ((char *)((void *)v145)) + 32);
            a1->f0x0_64 = v146;
            v151 = a1;
        }
        v151->f0x8_32 = v147;
        v151->f0xc_32 = v148;
        if (__builtin_expect(!!((void *)&v144->f0x10_64 != a2), 1)) {
            v145 = v144;
            v144 = ((struct s_140251fc0_0 *)(((char *)((void *)v144)) + 16));
        } else {
            break;
        }
    }
    return;
}

void *sub_1429972a0(struct class_1466fe010 *a1, uint32_t a2)
{
    void *v1;
    struct s_1429972a0_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    v1 = ((char *)((void *)a1)) - 8;
    ((struct class_1466fe010 *)(a1))->dtor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4fd8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7fe0000) | v3) + 0x20000;
    v6 = (v5 & 0x7fe0000) != 0 ? v5 : (v3 & 0x1ffff) | 0x20000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7fe0000;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    return v1;
}

uint64_t class_1466fe010::vf3(struct s_140cb6220_1 *a2)
{
    struct class_1466fe010 *self = this;
    uint16_t v1;
    uint64_t v2;
    uint128_t v3;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[33];

    local_70 = (uint64_t)&g_1466fe100;
    sub_140cb5fd0(((struct s_1404b3460_1 *)(local_68)), ((struct s_1404b3460_1 *)(((char *)((void *)a2)) + 8)));
    v1 = a2->f0x20_16;
    *(uint32_u *)&local_68[28] = a2->f0x24_32;
    *(ptr_u *)local_48 = (void *)&g_1466fe130;
    *(uint128_u *)&local_48[8] = *(uint128_u *)(((char *)((void *)a2)) + 48);
    *(uint128_u *)&local_48[17] = *(uint128_u *)(((char *)((void *)a2)) + 57);
    local_70 = (uint64_t)&g_1466fe0d0;
    *(uint16_u *)&local_68[24] = v1;
    v2 = VCALL(&self->f0x8_64, 4)(((char *)((void *)self)) + 8, &local_70);
    if ((void *)&self->f0x8_64 != &local_70) {
        v2 = VCALL(&self->f0x30_64, 6)(((char *)((void *)self)) + 48, local_48);
    }
    v3 = *(uint128_u *)&local_48[8];
    *(uint128_u *)(((char *)((void *)self)) + 65) = *(uint128_u *)&local_48[17];
    *(uint128_u *)(((char *)((void *)self)) + 56) = v3;
    return v2;
}

int8_t class_1466fe010::vf20()
{
    return (this->f0x2c_8 & 0x10) >> 4;
}

void sub_142997440(struct class_146309280 *a1)
{
    uint32_t v1, v2;
    uint8_t local_19;

    if (*(uint32_u *)(a1->vt->vf5__purecall(a1)   + 16) == 0) {
        v1 = *(uint32_u *)&g_14a943788 & 0xffffffe0;
        sub_14220ecf0(&local_19);
        v2 = local_19 | v1;
        *(uint32_u *)(a1->vt->vf5__purecall(a1)   + 16) = v2;
    }
    return;
}

void sub_142997490(struct s_142997490_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x388_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x39c_8 == 1) {
        a1->f0x39c_8 = 0;
    }
    if (*(uint16_u *)&g_149aae588 != 0) {
        sub_142997500(v1, a1->f0x38c_32);
    }
    a1->f0x388_64 = 0;
    return;
}

int8_t sub_1429974e0(struct s_1429974e0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    *(uint8_t *)&g_1492e0031 = a2;
    v1 = (a1->f0x123_8 & 0xfd) | (a2 << 1);
    a1->f0x123_8 = v1;
    return v1;
}

void sub_142997500(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v6, v14, v15;
    uint32_t v4, v5, v7, v9, v10, v12, v13;
    int32_t v8;
    v256_t v11, v16, v17, v18;
    uint128_t v19, v20;

    v1 = *(uint16_u *)&g_149aae588;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 1;
    v5 = 7;
    v6 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v2 != a1) {
        if (v6 == 4) {
            return;
        }
        v2 = v2 + 4;
        v3 = v3 + 1;
        v4 = v4 + 1;
        v5 = v5 - 1;
        v6 = v6 - 4;
    }
    if ((uint32_t)(v2 >> 2) == -1) {
        return;
    }
    v7 = (uint32_t)v1 - 1;
    v8 = (uint16_t)(v2 >> 2);
    if ((int32_t)v7 > v8) {
        v9 = (uint64_t)(uint16_t)(v2 >> 2) + 1;
        v10 = ((v4 <= v7 ? v7 : v4) + v5) & 0xfffffff8;
        v11 = zext256_32(~v8 + (v7 > v9 ? v7 : v9));
        v12 = 0;
        do {
            v13 = v12 + 8;
            v14 = v3 + 8;
            v15 = (uint32_t)(uint16_t)v3 << 2;
            v16 = zext256_32(v12);
            v17 = or256(v_shuffle32x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000));
            v18 = v_eq32x8(v17, v_umin32x8(v17, v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0)));
            __unknown("unlifted vpmaskmovd mem=read",   v15,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            __unknown("unlifted vpmaskmovd mem=rw",   v15,   trunc128_256(v18),   v20,   extract128_256(v18, 128),   v19);
            v12 = v13;
            v3 = v14;
        } while (v10 != v12);
    }
    *(uint16_u *)&g_149aae588 = v7;
    sub_145213d30(a2, 0.0, 0); return;
}

void sub_1429975e0(struct class_146309280 *a1)
{
    uint32_t v1, v3, v5, v6, v10, v16;
    uint64_t v2, v7, v8, v9, v11, v13, v14, v15;
    void *v4, *v12;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    v5 = 0;
    v6 = v1;
    do {
        v8 = a1->f0xa0_64 + (v2 << 4) + 4;
        v7 = v3;
        local_48 = v8;
        if (v3 != 0) {
            v10 = *(uint32_u *)v8;
            v9 = v7 << 2;
            v11 = 0;
            do {
                if (*(uint32_u *)(((char *)(v4)) + v11) == v10) goto continue_b14;
                v11 = v11 + 4;
            } while (v9 != v11);
        }
        if (v3 != v5) {
            v12 = v4;
            v13 = v5;
        } else {
            v13 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v12 = (void *)sub_144d9c140(4, v13 << 2);
            if (v5 != 0) {
                memcpy(v12, v4, v7 << 2);
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        *(uint32_u *)(((char *)(v12)) + (v7 << 2)) = *(uint32_u *)v8;
        v6 = a1->f0x9c_32;
        v3 = v3 + 1;
        v4 = v12;
        v5 = v13;
    continue_b14:
        v2 = v2 + 1;
    } while (v2 < v6);
    a1->f0x9c_32 = 0;
    if (v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    v14 = (uint64_t)v3 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v4)) + v15);
        if ((uint32_t)sub_14299ea10(v16) == 0) {
            sub_1440d74c0(v16);
        }
        v15 = v15 + 4;
    } while (v14 != v15);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void sub_142997740(struct class_146309280 *a1)
{
    uint32_t v1, v5;
    void *v2, *v3;
    uint64_t v4;
    uint128_t local_58;

    if (__builtin_expect(!!(*(uint32_u *)&g_14aae3154 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (void *)(*(uint64_u *)&g_14aae3160 + (uint64_t)v1 * 208);
        v3 = ((char *)(v2)) + 96;
        v4 = a1->vt->vf4__purecall(a1);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3, v4)   != 0) {
            if (*(uint32_u *)(((char *)(v2)) + 164) != 0) {
                local_58 = 0;
                sub_1429953a0(((struct s_140d95680_0 *)(((char *)(v2)) + 160)), &local_58);
            }
            sub_142995860(((struct class_1463093a0 *)(&g_14aad5eb0)), ((struct s_142995860_1 *)(v2)));
            v1 = v1 - 1;
        }
        v5 = v1 + 1;
        if (v5 >= *(uint32_u *)&g_14aae3154) break;
        v1 = v5;
    }
    return;
}

void sub_142997800(struct s_142997800_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v13;
    uint32_t v2, v3, v4, v12;
    bool v7;
    uint16_t v10;
    uint64_t v14;

    v1 = (void *)a1->f0x0_64;
    v2 = a2 & 0xffff;
    v3 = a1->f0x8_32 - 1;
    a1->f0x8_16 = v3;
    v4 = v3 & 0xffff;
    v5 = ((char *)(v1)) + (uint64_t)v2 * 112;
    v6 = ((char *)(v1)) + (uint64_t)v4 * 112;
    *(uint32_u *)v5 = *(uint32_u *)v6;
    *(uint64_u *)(((char *)(v5)) + 8) = *(uint64_u *)(((char *)(v6)) + 8);
    *(uint8_t *)(((char *)(v5)) + 16) = *(uint8_t *)(((char *)(v6)) + 16);
    v7 = v2 == v4;
    if (!v7) {
        v8 = ((char *)(v6)) + 24;
        v9 = ((char *)(v5)) + 24;
        if (*(uint16_u *)(((char *)(v5)) + 32) != *(uint16_u *)(((char *)(v6)) + 32)) {
            v10 = *(uint16_u *)(((char *)(v5)) + 34);
            if (v10 != 0) {
                sub_141a0b990(((void *)(*(uint64_u *)v9)), v10);
            }
        }
        sub_141a0b800(((struct s_140123730_33 *)(v9)), ((struct s_140040120_33 *)(v8)));
    }
    sub_141a0b680(((struct s_14139b230_0 *)(((char *)(v5)) + 40)), ((struct s_1402150f0_33 *)(((char *)(v6)) + 40)));
    sub_141a0b680(((struct s_14139b230_0 *)(((char *)(v5)) + 52)), ((struct s_1402150f0_33 *)(((char *)(v6)) + 52)));
    if (!v7) {
        v11 = ((char *)(v5)) + 68;
        *(uint32_u *)v11 = 0;
        v12 = *(uint32_u *)(((char *)(v6)) + 68);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = *(ptr_u *)(((char *)(v6)) + 72);
            v14 = (uint64_t)v12 << 3;
            sub_145892090(((struct s_140e39ba0_0 *)(((char *)(v5)) + 64)), v12);
            memcpy(((void *)(*(uint64_u *)(((char *)(v5)) + 72))), v13, v14);
            *(uint32_u *)v11 = v12;
        }
    }
    sub_141a0b680(((struct s_14139b230_0 *)(((char *)(v5)) + 80)), ((struct s_1402150f0_33 *)(((char *)(v6)) + 80)));
    sub_141a0bba0(((struct s_140003fc0_0 *)(((char *)(v5)) + 96)), ((struct s_1400095e0_32 *)(((char *)(v6)) + 96))); return;
}

void sub_142997910(struct s_142997910_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 * 784);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_142997970(struct s_142997970_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    a1->f0x14_32 = a1->f0x14_32 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

void sub_1429979a0(struct s_1429979a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v7;
    struct s_1429979a0_32 *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = a1->f0x24afc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1429979a0_32 *)a1->f0x24b00_64;
    if (v2->f0x0_32 == a2) {
        if (v2->f0x4_32 == a3) {
            v3 = 0;
            v4 = v2;
            goto L_b7;
        }
    }
    v5 = (uint64_t)v1 - 1;
    v3 = 0;
    v6 = v2;
    for (;;) {
        if (v5 == v3) {
            return;
        }
        v3 = v3 + 1;
        if (v6->f0x8_32 != a2 || v6->f0xc_32 != a3) {
            v6 = ((struct s_140428410_1 *)(((char *)((void *)v6)) + 8));
        } else {
            v4 = ((struct s_140428410_1 *)(((char *)((void *)v6)) + 8));
            break;
        }
    }
L_b7:
    v7 = v1 - 1;
    if (v7 != (uint32_t)v3) {
        v4->f0x0_64 = *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)v7 << 3));
        v3 = a1->f0x24afc_32 - 1;
    }
    a1->f0x24afc_32 = v3;
    return;
}

uint64_t sub_142997a10(struct s_142997a10_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v4, v9, v10, v25, v29, v45, v46, v47, v50, v72, v73, v74, v80, v81, v86, v87, v88, v92,
        v114, v115, v116, v123, v128, v129, v130, v134, v156, v157, v158, v164, v169, v170, v176, v220,
        v221, v228, v233, v234, v235, v236, v238, v241, v243, v244, v245, v248, v252, v254, v261, v265,
        v287, v288, v289, v295, v300, v301, v307, v316, v317, v318, v325, v330, v331, v332, v336, v373,
        v374, v375, v381, v386, v387, v389, v393, v397, v402, v403, v420, v421, v422, v428, v430, v431,
        v433, v434, v440;
    struct s_142997a10_32 *v2;
    uint32_t v3, v5, v6, v8, v11, v13, v14, v17, v19, v20, v22, v24, v26, v27, v30, v31, v32, v33, v35,
        v36, v37, v40, v42, v43, v48, v51, v53, v54, v55, v56, v57, v58, v61, v62, v65, v66, v67, v68,
        v69, v70, v71, v77, v78, v79, v82, v83, v84, v85, v90, v91, v93, v94, v95, v97, v98, v99, v100,
        v102, v103, v106, v108, v109, v110, v111, v112, v113, v119, v120, v121, v124, v125, v126, v127,
        v132, v133, v135, v136, v137, v138, v139, v140, v141, v144, v145, v148, v150, v151, v152, v153,
        v154, v155, v161, v162, v165, v166, v167, v168, v174, v175, v179, v180, v181, v183, v184, v185,
        v186, v188, v189, v192, v193, v194, v195, v196, v197, v199, v200, v201, v202, v204, v205, v208,
        v210, v211, v212, v213, v215, v216, v218, v219, v224, v225, v226, v229, v230, v231, v232, v247,
        v255, v259, v260, v264, v268, v269, v270, v271, v272, v275, v276, v279, v281, v282, v283, v284,
        v285, v286, v292, v293, v296, v297, v298, v299, v305, v306, v310, v311, v312, v314, v315, v321,
        v322, v323, v326, v327, v328, v329, v334, v335, v337, v338, v340, v341, v342, v343, v345, v346,
        v349, v351, v352, v353, v354, v355, v356, v357, v358, v359, v361, v362, v365, v367, v368, v369,
        v370, v371, v372, v378, v379, v382, v383, v384, v385, v391, v392, v396, v398, v399, v400, v401,
        v404, v407, v408, v411, v413, v414, v416, v417, v418, v419, v425, v426, v429, v432, v438, v439,
        v443, v444;
    void *v7, *v15, *v18, *v21, *v28, *v38, *v41, *v59, *v63, *v75, *v96, *v104, *v107, *v117, *v122,
        *v142, *v146, *v149, *v159, *v171, *v172, *v177, *v178, *v182, *v190, *v198, *v206, *v209, *v217,
        *v222, *v237, *v239, *v250, *v251, *v262, *v263, *v266, *v273, *v277, *v280, *v290, *v294, *v302,
        *v303, *v308, *v309, *v313, *v319, *v324, *v339, *v347, *v350, *v363, *v366, *v376, *v380, *v388,
        *v394, *v395, *v405, *v409, *v412, *v415, *v423, *v435, *v436, *v441, *v442;
    uint128_t v12, v16, v34, v39, v60, v64, v76, v89, v101, v105, v118, v131, v143, v147, v160, v173,
        v187, v191, v203, v207, v223, v258, v274, v278, v291, v304, v320, v333, v344, v348, v360, v364,
        v377, v390, v406, v410, v424, v437;
    bool v23, v44, v246;
    uint8_t v49, v249;
    int32_t v52;
    struct s_142997a10_34 *v163;
    struct s_141fba230_0 *v214;
    struct s_142997a10_35 *v227;
    struct s_1452dfd90_0 *v240;
    struct s_142997a10_36 *v242;
    struct s_142997a10_38 *v253;
    uint16_t v256, v257;
    struct s_1450cb0e0_0 *v267;
    struct s_142997a10_40 *v427;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_48[8];

    v1 = a7;
    v2 = (struct s_142997a10_32 *)a1->f0x0_64;
    v3 = *(uint8_t *)a1->f0x10_64 != 0 ? *(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 16) : 0;
    v4 = ((uint64_t)v3 << 32) | a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v5 = v2->f0x13050_32;
    *(uint64_u *)local_48 = v3;
    if (v5 == 0) {
        v6 = 0xffffffff;
        v7 = (void *)v2->f0x13058_64;
    } else {
        v8 = v5 - 1;
        v9 = ((v3 >> 1) ^ v4) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v7 = (void *)v2->f0x13058_64;
        v11 = (v10 >> 33) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v8;
            v15 = ((char *)(v7)) + (uint64_t)v14 * 208;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    v21 = ((char *)(v18)) + (uint64_t)v20 * 12;
                    if (*(uint32_u *)v21 == a2 && *(uint32_u *)(((char *)(v21)) + 4) == v3) {
                        v6 = v20 | (v14 << 4);
                        goto break_b10;
                    }
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b10:
    v23 = v6 != -1;
    v24 = *(uint32_u *)(v23 ? (v23 ? (uint64_t)(v6 >> 4) * 208 + (uint64_t)v7 + (uint64_t)(v6 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    v25 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg)));
    if (v24 != -1) {
        v26 = v2->f0x13060_32;
        *(uint32_u *)local_60 = v24;
        if (v26 == 0) {
            v27 = 0xffffffff;
            v28 = (void *)v2->f0x13068_64;
            v29 = __clobbered_r9;
        } else {
            v30 = v26 - 1;
            v31 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
            v33 = (v32 >> 16) ^ v32;
            v28 = (void *)v2->f0x13068_64;
            v34 = (uint8_t)v33 & 0x7f;
            v35 = v33 >> 7;
            v36 = v24;
            for (;;) {
                v37 = v35 & v30;
                v38 = ((char *)(v28)) + (uint64_t)v37 * 1424;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v40 == 0) {
                    v29 = v40;
                } else {
                    v41 = ((char *)(v38)) + 16;
                    v29 = (uint16_t)v40;
                    for (;;) {
                        v42 = ctz32((uint32_t)v29);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v41)) + (uint64_t)v42 * 88) == v36), 1)) {
                            v27 = v42 | (v37 << 4);
                            goto L_b20;
                        }
                        v43 = ((uint32_t)v29 - 1) & (uint32_t)v29;
                        if (v43 != 0) {
                            v29 = v43;
                        } else {
                            v29 = v43;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                v35 = v37 + 1;
                v36 = *(uint32_u *)local_60;
            }
            v27 = 0xffffffff;
        }
    L_b20:
        v44 = v27 == -1;
        v45 = (uint64_t)(v27 & 0xf) * 88;
        v46 = a1->f0x18_64;
        v47 = v45 + ((uint64_t)(v27 >> 4) * 1424 + (uint64_t)v28);
        v48 = ((uint64_t)0xc4ceb9fe1a85ec53 & 0xffffffffffffff00) | *(uint8_t *)v46;
        v49 = *(uint8_t *)a1->f0x20_64;
        if ((v44 | v49) != 0) {
            v50 = (v46 & 0xffffffffffffff00) | v49;
        } else {
            v50 = sub_140810c60(*(uint32_u *)(v47 + 80), 6);
        }
        if ((uint8_t)v50 == 0) {
            v25 = sub_14299a460(v2, *(uint32_u *)local_60, (v45 & 0xffffffffffffff00) | 1, (v29 & 0xffffffffffffff00) | 1, *(uint64_u *)a1->f0x8_64, v1);
        } else {
            v25 = sub_142999c70(v2, *(uint32_u *)local_60, v48, ((void *)(*(uint64_u *)a1->f0x8_64)), v1, *(uint8_t *)a1->f0x28_64);
        }
        v51 = *(uint32_u *)local_60;
        if (!v44) {
            v52 = *(uint32_u *)(v47 + 96);
            if (__builtin_expect(!!(v52 < -87098627), 1)) {
                if (__builtin_expect(!!(v52 > -1131150393), 0)) {
                    if (v52 != -1131150392) {
                        if (v52 == -724854595) {
                            v53 = v2->f0x130d0_32;
                            if (v53 == 0) {
                                v54 = v51;
                                v25 = (uint32_t)v52;
                                goto L_b134;
                            }
                            v55 = v53 - 1;
                            v56 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                            v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                            v58 = (v57 >> 16) ^ v57;
                            v59 = (void *)v2->f0x130d8_64;
                            v60 = (uint8_t)v58 & 0x7f;
                            v61 = v58 >> 7;
                            for (;;) {
                                v62 = v61 & v55;
                                v63 = ((char *)(v59)) + (uint64_t)v62 * 144;
                                v64 = *(uint128_t *)v63;
                                v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v65 != 0) {
                                    v66 = (uint16_t)v65;
                                    do {
                                        v67 = ctz32(v66);
                                        if (*(uint32_u *)(((char *)(v63)) + ((uint64_t)v67 << 3) + 16) != v51) goto continue_14299821f;
                                        v68 = (v62 << 4) | v67;
                                        if (__builtin_expect(!!(v68 == -1), 0)) {
                                            v54 = v51;
                                            v25 = v68;
                                            goto L_b134;
                                        }
                                        v69 = v68 >> 4;
                                        v70 = v69;
                                        v71 = v67 & 0xf;
                                        v72 = v53;
                                        for (;;) {
                                            v73 = v69;
                                            v74 = v73 * 144;
                                            v75 = ((char *)(v59)) + v74;
                                            v76 = *(uint128_t *)v75;
                                            v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                                            v78 = v77 == 0 ? 16 : ctz32(v77);
                                            if (__builtin_expect(!!(v69 != v70), 1)) {
                                                if (v78 == 0) break;
                                                v79 = v72 - 1;
                                                *(ptr_u *)local_70 = v59;
                                                v80 = 0;
                                                for (;;) {
                                                    v81 = (uint64_t)v75 + (v80 << 3) + 16;
                                                    v82 = *(uint32_u *)v81;
                                                    v83 = ((v82 >> 16) ^ v82) * 0x85ebca6b;
                                                    v84 = ((v83 >> 13) ^ v83) * 0xc2b2ae35;
                                                    v85 = ((v84 >> 7) ^ (v84 >> 23)) & v79;
                                                    if (v70 - v85 + (v70 < v85 ? (uint32_t)v72 : 0) <= (v69 < v85 ? (uint32_t)v72 : 0) + (v69 - v85)) break;
                                                    v80 = v80 + 1;
                                                    if (v78 == v80) {
                                                        v86 = v78;
                                                        v59 = *(ptr_u *)local_70;
                                                        goto L_b201;
                                                    }
                                                }
                                                v87 = v71;
                                                v88 = *(uint64_u *)local_70 + (uint64_t)v70 * 144;
                                                *(uint8_t *)(v87 + v88) = *(uint8_t *)(((char *)(v75)) + v80);
                                                *(uint64_u *)(v88 + (v87 << 3) + 16) = *(uint64_u *)v81;
                                                v59 = (void *)v2->f0x130d8_64;
                                                v75 = ((char *)(v59)) + v74;
                                                v89 = *(uint128_t *)v75;
                                                v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                                v86 = v90 == 0 ? 16 : ctz32(v90);
                                            } else {
                                                v86 = v78;
                                                v80 = v71;
                                            }
                                            v91 = v86 - 1;
                                            if (v91 != (uint32_t)v80) {
                                                v92 = (uint32_t)v80;
                                                *(uint8_t *)(((char *)(v75)) + v92) = *(uint8_t *)(((char *)(v75)) + v91);
                                                *(uint64_u *)(((char *)(v75)) + (v92 << 3) + 16) = *(uint64_u *)(((char *)(v75)) + ((uint64_t)v91 << 3) + 16);
                                                v59 = (void *)v2->f0x130d8_64;
                                                v70 = v73;
                                                v71 = v91;
                                            } else {
                                                v70 = v73;
                                                v71 = v80;
                                            }
                                        L_b201:
                                            if ((uint32_t)v86 != 16) break;
                                            v93 = v2->f0x130d0_32;
                                            v69 = (v69 + 1) & (v93 - 1);
                                            v72 = v93;
                                        }
                                        v25 = (uint64_t)v70 * 144 + (uint64_t)v59;
                                        *(uint8_t *)(v71 + v25) = 128;
                                        v2->f0x130d4_32 = v2->f0x130d4_32 - 1;
                                        v54 = v51;
                                        goto L_b134;
                                    continue_14299821f:
                                        v94 = (v66 - 1) & v66;
                                        v66 = v94;
                                    } while (v66 != 0);
                                }
                                if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) {
                                    v54 = v51;
                                    v25 = v62;
                                    goto L_b134;
                                }
                                v61 = v62 + 1;
                            }
                        }
                        if (v52 != -584819812) {
                            v54 = v51;
                            v25 = (uint32_t)v52;
                            goto L_b134;
                        }
                    }
                } else if (v52 != -1918493640) {
                    if (__builtin_expect(!!(v52 == -1749338326), 1)) {
                        v95 = v2->f0x130b0_32;
                        if (v95 == 0) {
                            v54 = v51;
                            v25 = (uint32_t)v52;
                            goto L_b134;
                        }
                        v96 = (void *)v2->f0x130b8_64;
                        v97 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                        v98 = ((v97 >> 13) ^ v97) * 0xc2b2ae35;
                        v99 = (v98 >> 16) ^ v98;
                        v100 = v95 - 1;
                        v101 = (uint8_t)v99 & 0x7f;
                        v102 = v99 >> 7;
                        for (;;) {
                            v103 = v102 & v100;
                            v104 = ((char *)(v96)) + (uint64_t)v103 * 272;
                            v105 = *(uint128_t *)v104;
                            v106 = movemask8x16(v_eq8x16(v105, v_shuffle8x16(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v106 != 0), 0)) {
                                v107 = ((char *)(v104)) + 16;
                                v108 = (uint16_t)v106;
                                do {
                                    v109 = ctz32(v108);
                                    if (*(uint32_u *)(((char *)(v107)) + (v109 << 4)) != v51) goto continue_14299817f;
                                    v110 = (v103 << 4) | v109;
                                    if (__builtin_expect(!!(v110 == -1), 1)) {
                                        v54 = v51;
                                        v25 = v110;
                                        goto L_b134;
                                    }
                                    v111 = v110 >> 4;
                                    v112 = v111;
                                    v113 = v109 & 0xf;
                                    v114 = v95;
                                    for (;;) {
                                        v115 = v111;
                                        v116 = v115 * 272;
                                        v117 = ((char *)(v96)) + v116;
                                        v118 = *(uint128_t *)v117;
                                        v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                        v120 = v119 == 0 ? 16 : ctz32(v119);
                                        if (v111 != v112) {
                                            if (v120 == 0) break;
                                            *(ptr_u *)local_68 = v117;
                                            v121 = v114 - 1;
                                            *(ptr_u *)local_70 = v96;
                                            v122 = ((char *)(v117)) + 16;
                                            v123 = 0;
                                            while ((v124 = *(uint32_u *)v122, v125 = ((v124 >> 16) ^ v124) * 0x85ebca6b, v126 = ((v125 >> 13) ^ v125) * 0xc2b2ae35, v127 = ((v126 >> 7) ^ (v126 >> 23)) & v121, (v112 < v127 ? (uint32_t)v114 : 0) + (v112 - v127) > (v111 < v127 ? (uint32_t)v114 : 0) + (v111 - v127))) {
                                                v123 = v123 + 1;
                                                if (v120 == v123) {
                                                    v128 = v120;
                                                    v96 = *(ptr_u *)local_70;
                                                    goto L_b186;
                                                }
                                                v122 = ((char *)(v122)) + 16;
                                            }
                                            v129 = v113;
                                            v130 = *(uint64_u *)local_70 + (uint64_t)v112 * 272;
                                            *(uint8_t *)(v129 + v130) = *(uint8_t *)(*(uint64_u *)local_68 + v123);
                                            *(uint128_u *)((v129 << 4) + v130 + 16) = *(uint128_u *)v122;
                                            v96 = (void *)v2->f0x130b8_64;
                                            v117 = ((char *)(v96)) + v116;
                                            v131 = *(uint128_t *)v117;
                                            v132 = movemask8x16(v_select8x16(v131, v_neg8x16(v131), v131) & v_ne8x16(v131, 0));
                                            v128 = v132 == 0 ? 16 : ctz32(v132);
                                        } else {
                                            v128 = v120;
                                            v123 = v113;
                                        }
                                        v133 = v128 - 1;
                                        if (v133 != (uint32_t)v123) {
                                            v134 = (uint32_t)v123;
                                            *(uint8_t *)(((char *)(v117)) + v134) = *(uint8_t *)(((char *)(v117)) + v133);
                                            *(uint128_u *)(((char *)(v117)) + (v134 << 4) + 16) = *(uint128_u *)(((char *)(v117)) + ((uint64_t)v133 << 4) + 16);
                                            v96 = (void *)v2->f0x130b8_64;
                                            v112 = v115;
                                            v113 = v133;
                                        } else {
                                            v112 = v115;
                                            v113 = v123;
                                        }
                                    L_b186:
                                        if ((uint32_t)v128 != 16) break;
                                        v135 = v2->f0x130b0_32;
                                        v111 = (v111 + 1) & (v135 - 1);
                                        v114 = v135;
                                    }
                                    v25 = (uint64_t)v112 * 272 + (uint64_t)v96;
                                    *(uint8_t *)(v113 + v25) = 128;
                                    v2->f0x130b4_32 = v2->f0x130b4_32 - 1;
                                    v54 = v51;
                                    goto L_b134;
                                continue_14299817f:
                                    v136 = (v108 - 1) & v108;
                                    v108 = v136;
                                } while (v108 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0)) != 0), 1)) {
                                v54 = v51;
                                v25 = v103;
                                goto L_b134;
                            }
                            v102 = v103 + 1;
                        }
                    }
                    if (v52 != -1574493215) {
                        v54 = v51;
                        v25 = (uint32_t)v52;
                        goto L_b134;
                    }
                }
            } else if (v52 > 1015970716) {
                if (__builtin_expect(!!(v52 != 1015970717), 1)) {
                    if (v52 == 1762878194) {
                        v137 = v2->f0x13080_32;
                        if (v137 == 0) {
                            v54 = v51;
                            v25 = (uint32_t)v52;
                            goto L_b134;
                        }
                        v138 = v137 - 1;
                        v139 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                        v140 = ((v139 >> 13) ^ v139) * 0xc2b2ae35;
                        v141 = (v140 >> 16) ^ v140;
                        v142 = (void *)v2->f0x13088_64;
                        v143 = (uint8_t)v141 & 0x7f;
                        v144 = v141 >> 7;
                        for (;;) {
                            v145 = v144 & v138;
                            v146 = ((char *)(v142)) + (uint64_t)v145 * 208;
                            v147 = *(uint128_t *)v146;
                            v148 = movemask8x16(v_eq8x16(v147, v_shuffle8x16(v143, v143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v148 != 0) {
                                v149 = ((char *)(v146)) + 16;
                                v150 = (uint16_t)v148;
                                do {
                                    v151 = ctz32(v150);
                                    if (*(uint32_u *)(((char *)(v149)) + (uint64_t)v151 * 12) != v51) goto continue_1429982c5;
                                    v152 = (v145 << 4) | v151;
                                    if (v152 == -1) {
                                        v54 = v51;
                                        v25 = v152;
                                        goto L_b134;
                                    }
                                    v153 = v152 >> 4;
                                    v154 = v153;
                                    v155 = v151 & 0xf;
                                    v156 = v137;
                                    for (;;) {
                                        v157 = v153;
                                        v158 = v157 * 208;
                                        v159 = ((char *)(v142)) + v158;
                                        v160 = *(uint128_t *)v159;
                                        v161 = movemask8x16(v_select8x16(v160, v_neg8x16(v160), v160) & v_ne8x16(v160, 0));
                                        v162 = v161 == 0 ? 16 : ctz32(v161);
                                        if (__builtin_expect(!!(v153 != v154), 0)) {
                                            if (v162 == 0) break;
                                            *(uint32_u *)local_70 = v156 - 1;
                                            *(uint64_u *)local_68 = v162;
                                            v163 = ((struct s_140214c90_1 *)(((char *)(v159)) + 16));
                                            v164 = 0;
                                            while ((v165 = v163->f0x0_32, v166 = ((v165 >> 16) ^ v165) * 0x85ebca6b, v167 = ((v166 >> 13) ^ v166) * 0xc2b2ae35, v168 = ((v167 >> 7) ^ (v167 >> 23)) & *(uint32_u *)local_70, (v154 < v168 ? (uint32_t)v156 : 0) + (v154 - v168) > (v153 < v168 ? (uint32_t)v156 : 0) + (v153 - v168))) {
                                                v164 = v164 + 1;
                                                if (*(uint64_u *)local_68 == v164) {
                                                    v169 = v162;
                                                    goto L_b115;
                                                }
                                                v163 = ((struct s_140214c90_1 *)(((char *)((void *)v163)) + 12));
                                            }
                                            v170 = v155;
                                            v171 = ((char *)(v142)) + (uint64_t)v154 * 208;
                                            *(uint8_t *)(((char *)(v171)) + v170) = *(uint8_t *)(((char *)(v159)) + v164);
                                            v172 = ((char *)(v171)) + v170 * 12;
                                            *(uint32_u *)(((char *)(v172)) + 24) = v163->f0x8_32;
                                            *(uint64_u *)(((char *)(v172)) + 16) = v163->f0x0_64;
                                            v142 = (void *)v2->f0x13088_64;
                                            v159 = ((char *)(v142)) + v158;
                                            v173 = *(uint128_t *)v159;
                                            v174 = movemask8x16(v_select8x16(v173, v_neg8x16(v173), v173) & v_ne8x16(v173, 0));
                                            v169 = v174 == 0 ? 16 : ctz32(v174);
                                        } else {
                                            v169 = v162;
                                            v164 = v155;
                                        }
                                        v175 = v169 - 1;
                                        if (v175 == (uint32_t)v164) {
                                            v154 = v157;
                                            v155 = v164;
                                        } else {
                                            v176 = (uint32_t)v164;
                                            *(uint8_t *)(((char *)(v159)) + v176) = *(uint8_t *)(((char *)(v159)) + v175);
                                            v177 = ((char *)(v159)) + (uint64_t)v175 * 12;
                                            v178 = ((char *)(v159)) + v176 * 12;
                                            *(uint32_u *)(((char *)(v178)) + 24) = *(uint32_u *)(((char *)(v177)) + 24);
                                            *(uint64_u *)(((char *)(v178)) + 16) = *(uint64_u *)(((char *)(v177)) + 16);
                                            v142 = (void *)v2->f0x13088_64;
                                            v154 = v157;
                                            v155 = v175;
                                        }
                                    L_b115:
                                        if ((uint32_t)v169 != 16) break;
                                        v179 = v2->f0x13080_32;
                                        v153 = (v153 + 1) & (v179 - 1);
                                        v156 = v179;
                                    }
                                    v25 = (uint64_t)v154 * 208 + (uint64_t)v142;
                                    *(uint8_t *)(v155 + v25) = 128;
                                    v2->f0x13084_32 = v2->f0x13084_32 - 1;
                                    v54 = v51;
                                    goto L_b134;
                                continue_1429982c5:
                                    v180 = (v150 - 1) & v150;
                                    v150 = v180;
                                } while (v150 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0)) != 0), 0)) {
                                v54 = v51;
                                v25 = v145;
                                goto L_b134;
                            }
                            v144 = v145 + 1;
                        }
                    }
                    if (v52 != 1272177049) {
                        v54 = v51;
                        v25 = (uint32_t)v52;
                        goto L_b134;
                    }
                }
            } else {
                if (__builtin_expect(!!(v52 < 345525985), 0)) {
                    if (v52 == -87098627) {
                        v181 = v2->f0x130c0_32;
                        if (__builtin_expect(!!(v181 != 0), 1)) {
                            v182 = (void *)v2->f0x130c8_64;
                            v183 = v181 - 1;
                            v184 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                            v185 = ((v184 >> 13) ^ v184) * 0xc2b2ae35;
                            v186 = (v185 >> 16) ^ v185;
                            v187 = (uint8_t)v186 & 0x7f;
                            v188 = v186 >> 7;
                            for (;;) {
                                v189 = v188 & v183;
                                v190 = ((char *)(v182)) + (uint64_t)v189 * 144;
                                v191 = *(uint128_t *)v190;
                                v192 = movemask8x16(v_eq8x16(v191, v_shuffle8x16(v187, v187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v192 != 0) {
                                    v193 = (uint16_t)v192;
                                    do {
                                        v194 = ctz32(v193);
                                        if (*(uint32_u *)(((char *)(v190)) + ((uint64_t)v194 << 3) + 16) != v51) goto continue_1429980d8;
                                        v195 = v194 | (v189 << 4);
                                        if (v195 == -1) goto break_b124;
                                        sub_145ebf7a0(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x130c0)), v195);
                                        goto break_b124;
                                    continue_1429980d8:
                                        v196 = (v193 - 1) & v193;
                                        v193 = v196;
                                    } while (v193 != 0);
                                }
                                if (movemask8x16(v_select8x16(v191, v_neg8x16(v191), v191) & v_ne8x16(v191, 0)) != 0) break;
                                v188 = v189 + 1;
                            }
                        }
                    break_b124:
                        v197 = v2->f0x13070_32;
                        if (v197 == 0) {
                            v54 = v51;
                            v25 = v197;
                            goto L_b134;
                        }
                        v198 = (void *)v2->f0x13078_64;
                        v199 = v197 - 1;
                        v200 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                        v201 = ((v200 >> 13) ^ v200) * 0xc2b2ae35;
                        v202 = (v201 >> 16) ^ v201;
                        v203 = (uint8_t)v202 & 0x7f;
                        v204 = v202 >> 7;
                        for (;;) {
                            v205 = v204 & v199;
                            v206 = ((char *)(v198)) + (uint64_t)v205 * 1296;
                            v207 = *(uint128_t *)v206;
                            v208 = movemask8x16(v_eq8x16(v207, v_shuffle8x16(v203, v203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v208 != 0) {
                                v209 = ((char *)(v206)) + 16;
                                v210 = (uint16_t)v208;
                                do {
                                    v211 = ctz32(v210);
                                    if (*(uint32_u *)(((char *)(v209)) + v211 * 80) == v51) {
                                        v212 = v205;
                                        v213 = v211;
                                        v214 = ((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x13070));
                                        v25 = v199;
                                        goto L_b132;
                                    }
                                    v215 = (v210 - 1) & v210;
                                    v210 = v215;
                                } while (v210 != 0);
                            }
                            if (movemask8x16(v_select8x16(v207, v_neg8x16(v207), v207) & v_ne8x16(v207, 0)) != 0) {
                                v54 = v51;
                                v25 = v199;
                                goto L_b134;
                            }
                            v204 = v205 + 1;
                        }
                    }
                    if (v52 != 69177190) {
                        v54 = v51;
                        v25 = (uint32_t)v52;
                        goto L_b134;
                    }
                    v216 = v2->f0x13090_32;
                    v217 = (void *)v2->f0x13098_64;
                    v25 = sub_145ebf620(v216, v217, v51);
                    if ((uint32_t)v25 == -1) {
                        v54 = v51;
                        goto L_b134;
                    }
                    *(uint32_u *)local_70 = (uint32_t)v25 & 0xf;
                    v218 = (uint32_t)v25 >> 4;
                    v219 = v218;
                    v220 = v216;
                    v54 = v51;
                    for (;;) {
                        v221 = (uint64_t)v218 * 1040;
                        v222 = ((char *)(v217)) + v221;
                        v223 = *(uint128_t *)v222;
                        v224 = movemask8x16(v_select8x16(v223, v_neg8x16(v223), v223) & v_ne8x16(v223, 0));
                        v225 = v224 == 0 ? 16 : ctz32(v224);
                        if (__builtin_expect(!!(v218 != v219), 0)) {
                            if (v225 == 0) break;
                            *(ptr_u *)local_68 = v217;
                            v226 = v220 - 1;
                            v227 = ((struct s_142997a10_35 *)(((char *)(v222)) + 16));
                            v228 = 0;
                            for (;;) {
                                v229 = v227->f0x0_32;
                                v230 = ((v229 >> 16) ^ v229) * 0x85ebca6b;
                                v231 = ((v230 >> 13) ^ v230) * 0xc2b2ae35;
                                v232 = ((v231 >> 7) ^ (v231 >> 23)) & v226;
                                if (v219 - v232 + (v219 < v232 ? (uint32_t)v220 : 0) <= (v218 < v232 ? (uint32_t)v220 : 0) + (v218 - v232)) break;
                                v228 = v228 + 1;
                                if (v225 == v228) {
                                    v233 = v225;
                                    v217 = *(ptr_u *)local_68;
                                    goto L_b219;
                                }
                                v227 = ((struct s_142997a10_35 *)(((char *)((void *)v227)) + 64));
                            }
                            v234 = *(uint32_u *)local_70;
                            v235 = *(uint64_u *)local_68 + (uint64_t)v219 * 1040;
                            *(uint8_t *)(v234 + v235) = *(uint8_t *)(((char *)(v222)) + v228);
                            v236 = (v234 << 6) + v235;
                            v237 = (void *)(v236 + 16);
                            *(uint32_u *)v237 = v227->f0x0_32;
                            *(uint128_u *)(v236 + 24) = *(uint128_u *)(((char *)((void *)v227)) + 8);
                            *(uint128_u *)(v236 + 40) = *(uint128_u *)(((char *)((void *)v227)) + 24);
                            if (v237 != v227) {
                                v238 = v227->f0x28_64;
                                v239 = (void *)(v236 + 56);
                                if (*(uint64_u *)v239 != v238) {
                                    *(uint64_u *)local_70 = v238;
                                    *(uint32_u *)local_68 = v218;
                                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    v240 = ((struct s_1400016d0_33 *)(*(ptr_u *)v239));
                                    if (v240 != NULL) {
                                        sub_1452dfd90(v240, v239);
                                    }
                                    v241 = *(uint64_u *)local_70;
                                    *(uint64_u *)v239 = v241;
                                    if (v241 != 0) {
                                        v242 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                        v243 = v242->f0x20_64;
                                        for (;;) {
                                            if ((uint32_t)v243 != -2) goto continue_1429990af;
                                            __trap("bp");
                                        continue_1429990af:
                                            v244 = *(uint32_u *)(v242->f0x0_64 + v242->f0x8_32 * (uint32_t)v243) | (v243 & 0xffffffff00000000);
                                            v245 = atomic_cas64((uint64_t)&v242->f0x20_64, v243, v244);
                                            v246 = v243 == v245;
                                            if (v243 != v245) {
                                                v243 = v246 ? v243 : v245;
                                            } else {
                                                break;
                                            }
                                        }
                                        v247 = atomic_add32((uint64_t)&v242->f0x10_32, 1);
                                        v248 = v242->f0x28_64 + ((uint32_t)v243 >> 3);
                                        v249 = atomic_or8(v248, (uint8_t)((uint32_t)1 << ((uint8_t)v243 & 7)));
                                        v250 = (void *)v242->f0x0_64;
                                        if (v250 == NULL) {
                                            __trap("bp");
                                        }
                                        v251 = ((char *)(v250)) + v242->f0x8_32 * (uint32_t)v243;
                                        if (v242->f0x18_64 != 0) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v242, v251, 1);
                                        }
                                        v252 = *(uint64_u *)local_70 + 8;
                                        sub_1450cb0c0(((struct s_140123730_33 *)(v251)), v239, *(uint16_u *)v252);
                                        v253 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                        v254 = v253->f0x0_64;
                                        v255 = v253->f0x8_32;
                                        v256 = ((uint64_t)v251 - v254) / v255;
                                        v257 = *(uint16_u *)v252;
                                        if (v257 != 0xffff) {
                                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v253->f0x28_64 + ((uint32_t)v257 >> 3)) >> ((uint32_t)v257 & 7)) & 1 ? v254 + v255 * v257 : 0) + 8) = v256;
                                        }
                                        *(uint16_u *)(*(uint64_u *)local_70 + 8) = v256;
                                    }
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    v218 = *(uint32_u *)local_68;
                                    v54 = *(uint32_u *)local_60;
                                }
                            }
                            *(uint32_u *)(v236 + 64) = v227->f0x30_32;
                            *(uint64_u *)(v236 + 68) = v227->f0x34_64;
                            v217 = (void *)v2->f0x13098_64;
                            v222 = ((char *)(v217)) + v221;
                            v258 = *(uint128_t *)v222;
                            v259 = movemask8x16(v_select8x16(v258, v_neg8x16(v258), v258) & v_ne8x16(v258, 0));
                            v233 = v259 == 0 ? 16 : ctz32(v259);
                        } else {
                            v233 = v225;
                            v228 = *(uint32_u *)local_70;
                        }
                        v260 = v233 - 1;
                        if (v260 != (uint32_t)v228) {
                            *(uint32_u *)local_70 = v260;
                            v261 = (uint32_t)v228;
                            v218 = v218;
                            *(uint8_t *)(((char *)(v222)) + v261) = *(uint8_t *)(((char *)(v222)) + v260);
                            v262 = ((char *)(v222)) + ((uint64_t)v260 << 6);
                            v263 = ((char *)(v222)) + (v261 << 6);
                            *(uint32_u *)(((char *)(v263)) + 16) = *(uint32_u *)(((char *)(v262)) + 16);
                            *(v256_u *)(((char *)(v263)) + 24) = *(v256_u *)(((char *)(v262)) + 24);
                            sub_14546b690(((char *)(v263)) + 56, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v262)) + 56))));
                            *(uint32_u *)(((char *)(v263)) + 64) = *(uint32_u *)(((char *)(v262)) + 64);
                            *(uint64_u *)(((char *)(v263)) + 68) = *(uint64_u *)(((char *)(v262)) + 68);
                            v217 = (void *)v2->f0x13098_64;
                            v219 = v218;
                        } else {
                            *(uint32_u *)local_70 = v228;
                            v219 = v218;
                        }
                    L_b219:
                        if ((uint32_t)v233 != 16) break;
                        v264 = v2->f0x13090_32;
                        v218 = (v218 + 1) & (v264 - 1);
                        v220 = v264;
                    }
                    v265 = *(uint32_u *)local_70;
                    v25 = (uint64_t)v219 * 1040 + (uint64_t)v217;
                    *(uint8_t *)(v265 + v25) = 128;
                    v266 = (void *)((v265 << 6) + v25 + 56);
                    v267 = ((struct s_1400016d0_33 *)(*(ptr_u *)v266));
                    if (v267 != NULL) {
                        v25 = sub_1450cb0e0(v267, v266);
                    }
                    *(uint64_u *)v266 = 0;
                    v2->f0x13094_32 = v2->f0x13094_32 - 1;
                    goto L_b134;
                }
                if (__builtin_expect(!!(v52 == 345525985), 0)) {
                    v268 = v2->f0x130a0_32;
                    if (v268 == 0) {
                        v54 = v51;
                        v25 = (uint32_t)v52;
                        goto L_b134;
                    }
                    v269 = v268 - 1;
                    v270 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                    v271 = ((v270 >> 13) ^ v270) * 0xc2b2ae35;
                    v272 = (v271 >> 16) ^ v271;
                    v273 = (void *)v2->f0x130a8_64;
                    v274 = (uint8_t)v272 & 0x7f;
                    v275 = v272 >> 7;
                    for (;;) {
                        v276 = v275 & v269;
                        v277 = ((char *)(v273)) + (uint64_t)v276 * 336;
                        v278 = *(uint128_t *)v277;
                        v279 = movemask8x16(v_eq8x16(v278, v_shuffle8x16(v274, v274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v279 != 0) {
                            v280 = ((char *)(v277)) + 16;
                            v281 = (uint16_t)v279;
                            do {
                                v282 = ctz32(v281);
                                if (*(uint32_u *)(((char *)(v280)) + (uint64_t)v282 * 20) != v51) goto continue_14299836c;
                                v283 = (v276 << 4) | v282;
                                if (v283 == -1) {
                                    v54 = v51;
                                    v25 = v283;
                                    goto L_b134;
                                }
                                v284 = v283 >> 4;
                                v285 = v284;
                                v286 = v282 & 0xf;
                                v287 = v268;
                                v54 = v51;
                                for (;;) {
                                    v288 = v284;
                                    v289 = v288 * 336;
                                    v290 = ((char *)(v273)) + v289;
                                    v291 = *(uint128_t *)v290;
                                    v292 = movemask8x16(v_select8x16(v291, v_neg8x16(v291), v291) & v_ne8x16(v291, 0));
                                    v293 = v292 == 0 ? 16 : ctz32(v292);
                                    if (v284 != v285) {
                                        if (v293 == 0) {
                                            v54 = *(uint32_u *)local_60;
                                            break;
                                        }
                                        *(uint32_u *)local_68 = v287 - 1;
                                        v294 = ((char *)(v290)) + 16;
                                        v295 = 0;
                                        for (;;) {
                                            v296 = *(uint32_u *)v294;
                                            v297 = ((v296 >> 16) ^ v296) * 0x85ebca6b;
                                            v298 = ((v297 >> 13) ^ v297) * 0xc2b2ae35;
                                            v299 = ((v298 >> 7) ^ (v298 >> 23)) & *(uint32_u *)local_68;
                                            *(uint32_u *)local_70 = (v285 < v299 ? (uint32_t)v287 : 0) + (v285 - v299);
                                            if (*(uint32_u *)local_70 <= (v284 < v299 ? (uint32_t)v287 : 0) + (v284 - v299)) break;
                                            v295 = v295 + 1;
                                            if (v293 == v295) {
                                                v300 = v293;
                                                v54 = *(uint32_u *)local_60;
                                                goto L_b165;
                                            }
                                            v294 = ((char *)(v294)) + 20;
                                        }
                                        v301 = v286;
                                        v302 = ((char *)(v273)) + (uint64_t)v285 * 336;
                                        *(uint8_t *)(((char *)(v302)) + v301) = *(uint8_t *)(((char *)(v290)) + v295);
                                        v303 = ((char *)(v302)) + v301 * 20;
                                        *(uint32_u *)(((char *)(v303)) + 16) = *(uint32_u *)v294;
                                        *(uint32_u *)(((char *)(v303)) + 20) = *(uint32_u *)(((char *)(v294)) + 4);
                                        *(uint32_u *)(((char *)(v303)) + 24) = *(uint32_u *)(((char *)(v294)) + 8);
                                        *(uint32_u *)(((char *)(v303)) + 28) = *(uint32_u *)(((char *)(v294)) + 12);
                                        v54 = *(uint32_u *)local_60;
                                        *(uint32_u *)(((char *)(v303)) + 32) = *(uint32_u *)(((char *)(v294)) + 16);
                                        v273 = (void *)v2->f0x130a8_64;
                                        v290 = ((char *)(v273)) + v289;
                                        v304 = *(uint128_t *)v290;
                                        v305 = movemask8x16(v_select8x16(v304, v_neg8x16(v304), v304) & v_ne8x16(v304, 0));
                                        v300 = v305 == 0 ? 16 : ctz32(v305);
                                    } else {
                                        v300 = v293;
                                        v295 = v286;
                                    }
                                    v306 = v300 - 1;
                                    if (v306 == (uint32_t)v295) {
                                        v285 = v288;
                                        v286 = v295;
                                    } else {
                                        v307 = (uint32_t)v295;
                                        *(uint8_t *)(((char *)(v290)) + v307) = *(uint8_t *)(((char *)(v290)) + v306);
                                        v308 = ((char *)(v290)) + (uint64_t)v306 * 20;
                                        v309 = ((char *)(v290)) + v307 * 20;
                                        *(uint128_u *)(((char *)(v309)) + 16) = *(uint128_u *)(((char *)(v308)) + 16);
                                        *(uint32_u *)(((char *)(v309)) + 32) = *(uint32_u *)(((char *)(v308)) + 32);
                                        v273 = (void *)v2->f0x130a8_64;
                                        v285 = v288;
                                        v286 = v306;
                                    }
                                L_b165:
                                    if ((uint32_t)v300 != 16) break;
                                    v310 = v2->f0x130a0_32;
                                    v284 = (v284 + 1) & (v310 - 1);
                                    v287 = v310;
                                }
                                v25 = (uint64_t)v285 * 336 + (uint64_t)v273;
                                *(uint8_t *)(v286 + v25) = 128;
                                v2->f0x130a4_32 = v2->f0x130a4_32 - 1;
                                goto L_b134;
                            continue_14299836c:
                                v311 = (v281 - 1) & v281;
                                v281 = v311;
                            } while (v281 != 0);
                        }
                        if (movemask8x16(v_select8x16(v278, v_neg8x16(v278), v278) & v_ne8x16(v278, 0)) != 0) {
                            v54 = v51;
                            v25 = v276;
                            goto L_b134;
                        }
                        v275 = v276 + 1;
                    }
                }
                if (v52 != 886638433) {
                    if (v52 != 687066804) {
                        v54 = v51;
                        v25 = (uint32_t)v52;
                        goto L_b134;
                    }
                    v312 = v2->f0x130e0_32;
                    v313 = (void *)v2->f0x130e8_64;
                    v25 = sub_145ebf6e0(v312, v313, v51);
                    if ((uint32_t)v25 == -1) {
                        v54 = v51;
                        goto L_b134;
                    }
                    v314 = (uint32_t)v25 >> 4;
                    v315 = v314;
                    v25 = (uint32_t)v25 & 0xf;
                    v316 = v312;
                    for (;;) {
                        v317 = v314;
                        v318 = v317 * 272;
                        v319 = ((char *)(v313)) + v318;
                        v320 = *(uint128_t *)v319;
                        v321 = movemask8x16(v_select8x16(v320, v_neg8x16(v320), v320) & v_ne8x16(v320, 0));
                        v322 = v321 == 0 ? 16 : ctz32(v321);
                        if (v314 != v315) {
                            if (v322 == 0) break;
                            *(ptr_u *)local_70 = v313;
                            v323 = v316 - 1;
                            *(uint32_u *)local_68 = v25;
                            v324 = ((char *)(v319)) + 16;
                            v325 = 0;
                            while ((v326 = *(uint32_u *)v324, v327 = ((v326 >> 16) ^ v326) * 0x85ebca6b, v328 = ((v327 >> 13) ^ v327) * 0xc2b2ae35, v329 = ((v328 >> 7) ^ (v328 >> 23)) & v323, (v315 < v329 ? (uint32_t)v316 : 0) + (v315 - v329) > (v314 < v329 ? (uint32_t)v316 : 0) + (v314 - v329))) {
                                v325 = v325 + 1;
                                if (v322 == v325) {
                                    v330 = v322;
                                    v313 = *(ptr_u *)local_70;
                                    v25 = *(uint32_u *)local_68;
                                    goto L_b45;
                                }
                                v324 = ((char *)(v324)) + 16;
                            }
                            v331 = *(uint32_u *)local_68;
                            v332 = *(uint64_u *)local_70 + (uint64_t)v315 * 272;
                            *(uint8_t *)(v331 + v332) = *(uint8_t *)(((char *)(v319)) + v325);
                            *(uint128_u *)((v331 << 4) + v332 + 16) = *(uint128_u *)v324;
                            v313 = (void *)v2->f0x130e8_64;
                            v319 = ((char *)(v313)) + v318;
                            v333 = *(uint128_t *)v319;
                            v334 = movemask8x16(v_select8x16(v333, v_neg8x16(v333), v333) & v_ne8x16(v333, 0));
                            v330 = v334 == 0 ? 16 : ctz32(v334);
                        } else {
                            v330 = v322;
                            v325 = (uint32_t)v25;
                        }
                        v335 = v330 - 1;
                        if (v335 != (uint32_t)v325) {
                            v336 = (uint32_t)v325;
                            *(uint8_t *)(((char *)(v319)) + v336) = *(uint8_t *)(((char *)(v319)) + v335);
                            *(uint128_u *)(((char *)(v319)) + (v336 << 4) + 16) = *(uint128_u *)(((char *)(v319)) + ((uint64_t)v335 << 4) + 16);
                            v313 = (void *)v2->f0x130e8_64;
                            v315 = v317;
                            v25 = v335;
                        } else {
                            v315 = v317;
                            v25 = (uint32_t)v325;
                        }
                    L_b45:
                        if ((uint32_t)v330 != 16) break;
                        v337 = v2->f0x130e0_32;
                        v314 = (v314 + 1) & (v337 - 1);
                        v316 = v337;
                    }
                    *(uint8_t *)(((char *)(v313)) + (uint64_t)v315 * 272 + (uint32_t)v25) = 128;
                    v2->f0x130e4_32 = v2->f0x130e4_32 - 1;
                    v54 = v51;
                    goto L_b134;
                }
            }
            v338 = v2->f0x13070_32;
            if (v338 == 0) {
                v54 = v51;
                v25 = v338;
            } else {
                v339 = (void *)v2->f0x13078_64;
                v340 = v338 - 1;
                v341 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                v342 = ((v341 >> 13) ^ v341) * 0xc2b2ae35;
                v343 = (v342 >> 16) ^ v342;
                v344 = (uint8_t)v343 & 0x7f;
                v345 = v343 >> 7;
                for (;;) {
                    v346 = v345 & v340;
                    v347 = ((char *)(v339)) + (uint64_t)v346 * 1296;
                    v348 = *(uint128_t *)v347;
                    v349 = movemask8x16(v_eq8x16(v348, v_shuffle8x16(v344, v344, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v349 != 0) {
                        v350 = ((char *)(v347)) + 16;
                        v351 = (uint16_t)v349;
                        do {
                            v352 = ctz32(v351);
                            if (*(uint32_u *)(((char *)(v350)) + v352 * 80) == v51) {
                                v212 = v346;
                                v213 = v352;
                                v214 = ((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x13070));
                                v25 = v340;
                                goto L_b132;
                            }
                            v353 = (v351 - 1) & v351;
                            v351 = v353;
                        } while (v351 != 0);
                    }
                    if (movemask8x16(v_select8x16(v348, v_neg8x16(v348), v348) & v_ne8x16(v348, 0)) != 0) {
                        v54 = v51;
                        v25 = v340;
                        goto L_b134;
                    }
                    v345 = v346 + 1;
                }
            L_b132:
                v354 = v213 | (v212 << 4);
                if (v354 == -1) {
                    v54 = v51;
                } else {
                    v25 = sub_141fba230(v214, v354);
                    v54 = v51;
                }
            }
        L_b134:
            v355 = v2->f0x13060_32;
            if (v355 != 0) {
                v356 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                v357 = ((v356 >> 13) ^ v356) * 0xc2b2ae35;
                v358 = v355 - 1;
                v359 = (v357 >> 16) ^ v357;
                v25 = v2->f0x13068_64;
                v360 = (uint8_t)v359 & 0x7f;
                v361 = v359 >> 7;
                for (;;) {
                    v362 = v361 & v358;
                    v363 = (void *)(v25 + (uint64_t)v362 * 1424);
                    v364 = *(uint128_t *)v363;
                    v365 = movemask8x16(v_eq8x16(v364, v_shuffle8x16(v360, v360, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v365 != 0) {
                        v366 = ((char *)(v363)) + 16;
                        v367 = (uint16_t)v365;
                        do {
                            v368 = ctz32(v367);
                            if (*(uint32_u *)(((char *)(v366)) + (uint64_t)v368 * 88) != v54) goto continue_1429986b8;
                            v369 = (v362 << 4) | v368;
                            if (v369 == -1) goto break_b245;
                            v370 = v369 >> 4;
                            v371 = v370;
                            v372 = v368 & 0xf;
                            v373 = v355;
                            for (;;) {
                                v374 = v370;
                                v375 = v374 * 1424;
                                v376 = (void *)(v25 + v375);
                                v377 = *(uint128_t *)v376;
                                v378 = movemask8x16(v_select8x16(v377, v_neg8x16(v377), v377) & v_ne8x16(v377, 0));
                                v379 = v378 == 0 ? 16 : ctz32(v378);
                                if (v370 != v371) {
                                    if (v379 == 0) break;
                                    *(uint32_u *)local_60 = v373 - 1;
                                    *(uint64_u *)local_70 = v379;
                                    v380 = ((char *)(v376)) + 16;
                                    v381 = 0;
                                    while ((v382 = *(uint32_u *)v380, v383 = ((v382 >> 16) ^ v382) * 0x85ebca6b, v384 = ((v383 >> 13) ^ v383) * 0xc2b2ae35, v385 = ((v384 >> 7) ^ (v384 >> 23)) & *(uint32_u *)local_60, (v371 < v385 ? (uint32_t)v373 : 0) + (v371 - v385) > (v370 < v385 ? (uint32_t)v373 : 0) + (v370 - v385))) {
                                        v381 = v381 + 1;
                                        if (*(uint64_u *)local_70 == v381) {
                                            v386 = v379;
                                            goto L_b150;
                                        }
                                        v380 = ((char *)(v380)) + 88;
                                    }
                                    v387 = v372;
                                    v388 = (void *)(v25 + (uint64_t)v371 * 1424);
                                    *(uint8_t *)(((char *)(v388)) + v387) = *(uint8_t *)(((char *)(v376)) + v381);
                                    v389 = v387 * 88 + (uint64_t)v388;
                                    *(uint32_u *)(v389 + 16) = *(uint32_u *)v380;
                                    sub_14299abd0(((struct s_14299abd0_0 *)(v389 + 24)), ((struct s_14299abd0_0 *)(((char *)(v380)) + 8)));
                                    v25 = v2->f0x13068_64;
                                    v376 = (void *)(v25 + v375);
                                    v390 = *(uint128_t *)v376;
                                    v391 = movemask8x16(v_select8x16(v390, v_neg8x16(v390), v390) & v_ne8x16(v390, 0));
                                    v386 = v391 == 0 ? 16 : ctz32(v391);
                                } else {
                                    v386 = v379;
                                    v381 = v372;
                                }
                                v392 = v386 - 1;
                                if (v392 == (uint32_t)v381) {
                                    v372 = v381;
                                } else {
                                    v393 = (uint32_t)v381;
                                    *(uint8_t *)(((char *)(v376)) + v393) = *(uint8_t *)(((char *)(v376)) + v392);
                                    v394 = ((char *)(v376)) + (uint64_t)v392 * 88;
                                    v395 = ((char *)(v376)) + v393 * 88;
                                    *(uint32_u *)(((char *)(v395)) + 16) = *(uint32_u *)(((char *)(v394)) + 16);
                                    sub_14299abd0(((struct s_14299abd0_0 *)(((char *)(v395)) + 24)), ((struct s_14299abd0_0 *)(((char *)(v394)) + 24)));
                                    v25 = v2->f0x13068_64;
                                    v372 = v392;
                                }
                                v371 = v374;
                            L_b150:
                                if ((uint32_t)v386 != 16) break;
                                v396 = v2->f0x13060_32;
                                v370 = (v370 + 1) & (v396 - 1);
                                v373 = v396;
                            }
                            v397 = v372;
                            *(uint8_t *)(v397 + ((uint64_t)v371 * 1424 + v25)) = 128;
                            v2->f0x13064_32 = v2->f0x13064_32 - 1;
                            v25 = v397;
                            goto break_b245;
                        continue_1429986b8:
                            v398 = (v367 - 1) & v367;
                            v367 = v398;
                        } while (v367 != 0);
                    }
                    if (movemask8x16(v_select8x16(v364, v_neg8x16(v364), v364) & v_ne8x16(v364, 0)) != 0) break;
                    v361 = v362 + 1;
                }
            }
        }
    }
break_b245:
    v399 = v2->f0x13050_32;
    v400 = *(uint64_u *)local_48;
    if (__builtin_expect(!!(v399 == 0), 0)) {
        return v25;
    }
    v401 = v399 - 1;
    v402 = (v4 ^ (v400 >> 1)) * 0xff51afd7ed558ccd;
    v403 = ((v402 >> 33) ^ v402) * 0xc4ceb9fe1a85ec53;
    v404 = (v403 >> 33) ^ v403;
    v405 = (void *)v2->f0x13058_64;
    v406 = (uint8_t)v404 & 0x7f;
    v407 = v404 >> 7;
    for (;;) {
        v408 = v407 & v401;
        v409 = ((char *)(v405)) + (uint64_t)v408 * 208;
        v410 = *(uint128_t *)v409;
        v411 = movemask8x16(v_eq8x16(v410, v_shuffle8x16(v406, v406, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v411 != 0) {
            v412 = ((char *)(v409)) + 16;
            v413 = (uint16_t)v411;
            do {
                v414 = ctz32(v413);
                v415 = ((char *)(v412)) + (uint64_t)v414 * 12;
                if (*(uint32_u *)v415 != a2) goto continue_14299934a;
                if (*(uint32_u *)(((char *)(v415)) + 4) != v400) goto continue_14299934a;
                v416 = (v408 << 4) | v414;
                if (v416 == -1) {
                    return v416;
                }
                v417 = v416 >> 4;
                v418 = v417;
                v419 = v414 & 0xf;
                v420 = v399;
                for (;;) {
                    v421 = v417;
                    v422 = v421 * 208;
                    v423 = ((char *)(v405)) + v422;
                    v424 = *(uint128_t *)v423;
                    v425 = movemask8x16(v_select8x16(v424, v_neg8x16(v424), v424) & v_ne8x16(v424, 0));
                    v426 = v425 == 0 ? 16 : ctz32(v425);
                    if (v417 != v418) {
                        if (v426 == 0) break;
                        *(ptr_u *)local_60 = v2;
                        *(uint32_u *)local_48 = v420 - 1;
                        v427 = ((struct s_14005d3e0_1 *)(((char *)(v423)) + 16));
                        v428 = 0;
                        while ((v429 = v427->f0x4_32, v430 = ((v429 >> 1) ^ (((uint64_t)v429 << 32) | v427->f0x0_32)) * 0xff51afd7ed558ccd, v431 = ((v430 >> 33) ^ v430) * 0xc4ceb9fe1a85ec53, v432 = (((uint32_t)(v431 >> 33) ^ (uint32_t)v431) >> 7) & *(uint32_u *)local_48, (v418 < v432 ? (uint32_t)v420 : 0) + (v418 - v432) > v417 - v432 + (v417 < v432 ? (uint32_t)v420 : 0))) {
                            v428 = v428 + 1;
                            if (v426 == v428) {
                                v433 = v426;
                                v2 = ((struct s_140c14570_0 *)(*(ptr_u *)local_60));
                                goto L_b261;
                            }
                            v427 = ((struct s_14005d3e0_1 *)(((char *)((void *)v427)) + 12));
                        }
                        v434 = v419;
                        v2 = ((struct s_140c14570_0 *)(*(ptr_u *)local_60));
                        v435 = ((char *)(v405)) + (uint64_t)v418 * 208;
                        *(uint8_t *)(((char *)(v435)) + v434) = *(uint8_t *)(((char *)(v423)) + v428);
                        v436 = ((char *)(v435)) + v434 * 12;
                        *(uint32_u *)(((char *)(v436)) + 24) = v427->f0x8_32;
                        *(uint64_u *)(((char *)(v436)) + 16) = v427->f0x0_64;
                        v405 = (void *)v2->f0x13058_64;
                        v423 = ((char *)(v405)) + v422;
                        v437 = *(uint128_t *)v423;
                        v438 = movemask8x16(v_select8x16(v437, v_neg8x16(v437), v437) & v_ne8x16(v437, 0));
                        v433 = v438 == 0 ? 16 : ctz32(v438);
                    } else {
                        v433 = v426;
                        v428 = v419;
                    }
                    v439 = v433 - 1;
                    if (__builtin_expect(!!(v439 == (uint32_t)v428), 0)) {
                        v418 = v421;
                        v419 = v428;
                    } else {
                        v440 = (uint32_t)v428;
                        *(uint8_t *)(((char *)(v423)) + v440) = *(uint8_t *)(((char *)(v423)) + v439);
                        v441 = ((char *)(v423)) + (uint64_t)v439 * 12;
                        v442 = ((char *)(v423)) + v440 * 12;
                        *(uint32_u *)(((char *)(v442)) + 24) = *(uint32_u *)(((char *)(v441)) + 24);
                        *(uint64_u *)(((char *)(v442)) + 16) = *(uint64_u *)(((char *)(v441)) + 16);
                        v405 = (void *)v2->f0x13058_64;
                        v418 = v421;
                        v419 = v439;
                    }
                L_b261:
                    if ((uint32_t)v433 != 16) break;
                    v443 = v2->f0x13050_32;
                    v417 = (v417 + 1) & (v443 - 1);
                    v420 = v443;
                }
                v25 = (uint64_t)v418 * 208 + (uint64_t)v405;
                *(uint8_t *)(v419 + v25) = 128;
                v2->f0x13054_32 = v2->f0x13054_32 - 1;
                return v25;
            continue_14299934a:
                v444 = (v413 - 1) & v413;
                v413 = v444;
            } while (v413 != 0);
        }
        if (movemask8x16(v_select8x16(v410, v_neg8x16(v410), v410) & v_ne8x16(v410, 0)) != 0) {
            v25 = v408;
            break;
        }
        v407 = v408 + 1;
    }
    return v25;
}

void sub_1429995f0(void *a1, uint32_t a2, struct s_1429995f0_2 *a3)
{
    struct s_1429995f0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v19, v21, v22, v23, v29, v35, v38, v40;
    void *v3, *v8, *v11, *v18, *v20, *v28, *v30;
    uint128_t v5, v9;
    uint64_t v15, v17, v24, v25, v26, v27, v31, v32, v33, v34, v36, v37;
    bool v16, v39;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = ((struct s_140117a50_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 48) != a2) goto continue_14299968e;
                v14 = (v7 << 4) | v13;
                v15 = (v13 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 784);
                v16 = v14 == -1;
                v17 = (v16 ? 0 : v15 + 16) + 8;
                v18 = (void *)(v16 ? 0 : v17);
                if (v16) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                v19 = *(uint32_u *)v17;
                v20 = *(ptr_u *)(v15 + 32);
                v21 = v19 << 4;
                if (v21 == 0) {
                    v22 = 0;
                } else {
                    v22 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 528 + (v22 & 0xf)))) break;
                        v23 = v22 + 1;
                        if (__builtin_expect(!!(v21 == v23), 1)) {
                            v22 = v21;
                            break;
                        }
                        v22 = v23;
                    }
                }
                v24 = (uint64_t)(v19 & 0xfffffff) * 528;
                v25 = (uint64_t)(v22 >> 4) * 528 + ((v22 & 0xf) << 5);
                if (v25 == v24) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                v26 = v24 + 16;
                v27 = v25 + 16;
                for (;;) {
                    v28 = ((char *)(v20)) + v27;
                    v29 = *(uint32_u *)(((char *)(v28)) + 20);
                    if (v29 != 0) {
                        v30 = *(ptr_u *)(((char *)(v28)) + 24);
                        v31 = (uint64_t)v29 << 2;
                        v32 = 0;
                        do {
                            v33 = *(uint32_u *)(((char *)(v30)) + v32);
                            v34 = *(uint32_u *)v28;
                            v35 = *(uint32_u *)(((char *)(v28)) + 8);
                            v36 = a3->f0x0_64;
                            v37 = a3->f0x8_64;
                            if (v36 == 0) {
                                ((fn_t)v37)(v33, v34, a2, v35, a1, v18);
                            } else {
                                ((fn_t)v37)(v36, v33, v34, a2, v35, a1, v18);
                            }
                            v32 = v32 + 4;
                        } while (v31 != v32);
                    }
                    if (v22 == v21) {
                        v38 = v21;
                        goto continue_b31;
                    }
                    v38 = v22 + 1;
                    for (;;) {
                        v39 = v38 == v21;
                        if (v38 >= v21) {
                            if (v39) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v38 >> 4) * 528 + (v38 & 0xf)))) goto continue_b31;
                        v38 = v38 + 1;
                    }
                    v38 = v21;
                continue_b31:
                    v27 = (uint64_t)(v38 >> 4) * 528 + ((v38 & 0xf) << 5) + 16;
                    if (v27 == v26) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                    }
                    v22 = v38;
                }
            continue_14299968e:
                v40 = (v12 - 1) & v12;
                v12 = v40;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

void sub_142999860(struct s_142999860_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v18, v23, v24;
    uint64_t v4, v6, v14, v16, v17, v19, v20, v25;
    void *v5, *v7, *v13, *v21;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)(((char *)(v13)) + 4), v16 = (((uint64_t)v15 << 32 >> 33) ^ (((uint64_t)v15 << 32) | *(uint32_u *)v13)) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 0)) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 272;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_u *)(((char *)(v21)) + (v20 << 4) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint128_u *)(((char *)(v7)) + (v25 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v24 << 4) + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_142999a30(struct s_142999a30_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v18, v24, v25;
    uint64_t v4, v6, v14, v16, v17, v19, v20, v26;
    void *v5, *v7, *v21, *v22, *v27, *v28;
    uint128_t v8, v23;
    struct s_142999a30_32 *v13;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 656;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((struct s_141029cb0_0 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x4_32, v16 = (((uint64_t)v15 << 32 >> 33) ^ (((uint64_t)v15 << 32) | v13->f0x0_32)) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = ((struct s_141029cb0_0 *)(((char *)((void *)v13)) + 40));
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 656;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = ((char *)(v21)) + v20 * 40;
            *(uint64_u *)(((char *)(v22)) + 48) = v13->f0x20_64;
            *(v256_u *)(((char *)(v22)) + 16) = *(v256_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v26) = *(uint8_t *)(((char *)(v7)) + v25);
            v27 = ((char *)(v7)) + (uint64_t)v25 * 40;
            v28 = ((char *)(v7)) + v26 * 40;
            *(uint64_u *)(((char *)(v28)) + 48) = *(uint64_u *)(((char *)(v27)) + 48);
            *(v256_u *)(((char *)(v28)) + 16) = *(v256_u *)(((char *)(v27)) + 16);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 656 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int8_t sub_142999c10(int32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 > 886638432) {
        if (a1 == 886638433 || a1 == 1272177049) {
            return v1;
        }
        if (__builtin_expect(!!(a1 == 1015970717), 0)) {
            return v1;
        }
    } else if (a1 < -584819812) {
        if (a1 == -1918493640 || a1 == -1574493215 || a1 == -1131150392) {
            return v1;
        }
    } else if (a1 == -584819812) {
        return v1;
    }
    return 0;
}

uint64_t sub_142999c70(struct s_142999c70_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v10, v11, v12, v28, v29, v30, v34, v35, v47, v74, v75, v77, v79, v80, v81, v82;
    struct class_1463cf220 *v2;
    struct s_142999c70_32 *v3;
    uint32_t v4, v5, v8, v9, v13, v15, v16, v19, v21, v22, v24, v26, v27, v33, v37, v41, v42, v43, v46,
        v50, v52, v53, v54, v58, v59, v60, v61, v62, v65, v66, v69, v71, v72, v73, v78;
    void *v6, *v17, *v20, *v23, *v32, *v36, *v38, *v44, *v45, *v48, *v55, *v63, *v67, *v70, *v76;
    int32_t v7, v31;
    uint128_t v14, v18, v64, v68;
    bool v25;
    uint8_t v39;
    struct s_142999c70_33 *v40;
    struct s_142999c70_34 *v49;
    struct s_142999c70_35 *v51;
    struct s_1418cf8b0_0 *v56;
    struct s_1452dfd90_0 *v57;
    uint8_t local_d8[16];
    uint8_t local_c0[36];
    uint128_t local_98;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v2 = (struct class_1463cf220 *)sub_140ee3110(a1, a2);
    if (v2 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
    }
    if (a4 == NULL) {
        v3 = (struct s_142999c70_32 *)sub_1417f8520();
        if (v3 == NULL) {
            a4 = NULL;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            v4 = a1->f0x130f0_32;
            if (v4 == 0) {
                v5 = 0xffffffff;
                v6 = (void *)a1->f0x130f8_64;
            } else {
                v7 = v3->f0x4_32;
                v8 = v3->f0x0_32;
                v9 = v4 - 1;
                v10 = (int64_t)v7 << 32;
                v11 = ((v10 >> 33) ^ (v10 + v8)) * 0xff51afd7ed558ccd;
                v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                v6 = (void *)a1->f0x130f8_64;
                v13 = (v12 >> 33) ^ v12;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v13 >> 7;
                for (;;) {
                    v16 = v15 & v9;
                    v17 = ((char *)(v6)) + (uint64_t)v16 * 656;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            v23 = ((char *)(v20)) + (uint64_t)v22 * 40;
                            if (__builtin_expect(!!(*(uint32_u *)v23 == v8 && *(uint32_u *)(((char *)(v23)) + 4) == (uint32_t)v7), 1)) {
                                v5 = v22 | (v16 << 4);
                                goto break_b13;
                            }
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v5 = 0xffffffff;
                        break;
                    }
                    v15 = v16 + 1;
                }
            }
        break_b13:
            v25 = v5 == -1;
            a4 = (void *)(v25 ? 0 : (v25 ? 0 : (uint64_t)(v5 >> 4) * 656 + (uint64_t)v6 + (uint64_t)(v5 & 0xf) * 40 + 16) + 8);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        }
    }
    sub_141c2a870(((struct s_141c2a870_0 *)(v2)));
    sub_14446e420(v2->f0x18_32, 0);
    v26 = v2->f0x44_32;
    if (v26 <= 7) {
        v27 = v26 & 0x1f;
        if (__builtin_expect(!!(lshr32(196, v27) & 1), 1)) {
            sub_14299ac40(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_140810c50(v2->f0x38_32) == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
            }
            *(ptr_u *)local_c0 = local_80;
            *(ptr_u *)&local_c0[8] = (void *)sub_14299e7e0;
            *(ptr_u *)local_80 = a1;
            *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
            v28 = v2->f0x18_32;
            v29 = v2->f0x40_32;
            *(uint128_u *)local_d8 = 0;
            v30 = (uint64_t)local_c0;
            sub_14299af50(a1, v28, v29, ((void *)(v30)), *(uint64_u *)local_d8, *(uint64_u *)&local_d8[8]);
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
        }
        if (lshr32(34, v27) & 1) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
        }
    }
    v31 = v2->f0x48_32;
    if (__builtin_expect(!!(v31 < 69177190), 0)) {
        if (v31 < -1131150392) {
            if (v31 != -1918493640) {
                if (v31 == -1749338326) {
                    sub_14299d740(a1, a2);
                    goto L_b64;
                }
                if (v31 != -1574493215) goto L_b64;
            }
        } else if (v31 > -584819813) {
            if (v31 != -584819812) {
                if (v31 != -87098627) goto L_b64;
                sub_14299b3f0(a1, a2);
                goto L_b64;
            }
        } else if (v31 != -1131150392) {
            if (v31 != -724854595) goto L_b64;
            sub_14299b640(a1, a2);
            goto L_b64;
        }
    } else {
        if (__builtin_expect(!!(v31 < 886638433), 0)) {
            if (v31 >= 372120100) {
                if (__builtin_expect(!!(v31 == 372120100), 1)) {
                    sub_14299b240(a1, a2);
                    goto L_b64;
                }
                if (v31 != 687066804) goto L_b64;
                sub_14299b180(a1, a2);
                goto L_b64;
            }
            if (v31 == 345525985) {
                sub_141fba490(a1, a2);
                goto L_b64;
            }
            if (v31 != 69177190) goto L_b64;
            v32 = (void *)a1->f0x13098_64;
            v33 = (uint32_t)sub_145ebf620(a1->f0x13090_32, v32, a2);
            v34 = ((v33 & 0xf) << 6) + ((uint64_t)(v33 >> 4) * 1040 + (uint64_t)v32);
            v35 = v33 != -1 ? v34 + 16 : 0;
            if (v33 != -1) {
                v36 = (void *)(v34 + 64);
                v37 = *(uint32_u *)v36;
                v38 = (void *)(v35 + 8);
                v39 = 1;
                if (v37 != 0x1ffff) {
                    v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    v41 = v37 & 0x1ffff;
                    v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                    if ((v37 ^ v42) <= 0x1ffff) {
                        v43 = v40->f0x30_32;
                        if ((v42 & v43) == v43) {
                            v44 = (void *)v40->f0x0_64;
                            if (v44 == NULL) {
                                v39 = 1;
                            } else {
                                v45 = ((char *)(v44)) + v41 * v40->f0x8_32;
                                if (a6 != 0) {
                                    v46 = *(uint32_u *)(v34 + 72);
                                    if (__builtin_expect(!!(v46 != 0), 0)) {
                                        sub_145884700(*(uint32_u *)(v34 + 68), v46);
                                    }
                                }
                                sub_14198c4d0(((struct s_140080e00_33 *)(*(uint64_u *)(((char *)(v45)) + 72))), ((struct s_14198c500_0 *)(*(uint64_u *)(((char *)(v45)) + 80))), 0, (__clobbered_r9 & 0xffffffffffffff00) | 2);
                                sub_144f61e80(local_c0);
                                v47 = ((uint64_t)(sub_144f61f30(*(uint32_u *)local_c0)));
                                if (v47 == 0) {
                                    v39 = 1;
                                } else {
                                    sub_140bea090(v45, local_c0);
                                    if (((uint64_t)(sub_144f61f30(*(uint32_u *)local_c0))) != v47) {
                                        v39 = 1;
                                    } else {
                                        local_98 = *(uint128_u *)v38;
                                        sub_144bed4b0(&local_98);
                                        v39 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
                v48 = (void *)(v34 + 56);
                v49 = ((struct s_140001440_32 *)(*(ptr_u *)v48));
                if (v49 != NULL) {
                    if ((uint8_t)sub_144e238f0(v49->f0x9c_32) == 0) {
                        v50 = *(uint32_u *)v36;
                        if (__builtin_expect(!!(v50 != 0x1ffff), 0)) {
                            v51 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                            v52 = v50 & 0x1ffff;
                            v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
                            if ((v50 ^ v53) <= 0x1ffff) {
                                v54 = v51->f0x30_32;
                                if ((v53 & v54) == v54) {
                                    v55 = (void *)v51->f0x0_64;
                                    if ((v39 | (v55 == NULL)) == 0) {
                                        v56 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v55)) + v52 * v51->f0x8_32 + 56)));
                                        if (v56 != NULL) {
                                            sub_141511fd0(v56);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                *(uint32_u *)v36 = 0x1ffff;
                *(uint32_u *)v38 = 0;
                *(uint64_u *)(v34 + 28) = 0;
                *(uint32_u *)(v34 + 36) = 0;
                if (*(uint64_u *)v48 != 0) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                    v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)v48));
                    if (v57 != NULL) {
                        sub_1452dfd90(v57, v48);
                    }
                    *(uint64_u *)v48 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                }
                *(uint32_u *)(v34 + 72) = 0;
                *(uint128_u *)(v34 + 40) = 0;
            }
            sub_14299d3f0(((struct s_14299d3f0_0 *)(a1)), v2->f0x18_32, v2->f0x40_32);
            goto L_b64;
        }
        if (__builtin_expect(!!(v31 > 1272177048), 0)) {
            if (v31 == 1762878194) {
                sub_141a50fe0(a1, a2);
                goto L_b64;
            }
            if (v31 != 1272177049) goto L_b64;
        } else if (v31 != 886638433) {
            if (v31 != 1015970717) goto L_b64;
            sub_14299e510(a1, a2);
            goto L_b64;
        }
    }
    v58 = a1->f0x13070_32;
    if (v58 != 0) {
        v59 = v58 - 1;
        v60 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
        v62 = (v61 >> 16) ^ v61;
        v63 = (void *)a1->f0x13078_64;
        v64 = (uint8_t)v62 & 0x7f;
        v65 = v62 >> 7;
        for (;;) {
            v66 = v65 & v59;
            v67 = ((char *)(v63)) + (uint64_t)v66 * 1296;
            v68 = *(uint128_t *)v67;
            v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v69 != 0) {
                v70 = ((char *)(v67)) + 16;
                v71 = (uint16_t)v69;
                do {
                    v72 = ctz32(v71);
                    if (*(uint32_u *)(((char *)(v70)) + v72 * 80) != a2) goto continue_14299a024;
                    v73 = (v66 << 4) | v72;
                    v74 = (v72 & 0xf) * 80 + ((uint64_t)v63 + (uint64_t)(v73 >> 4) * 1296);
                    v75 = v73 != -1 ? v74 + 16 : 0;
                    if (v73 == -1) goto L_b64;
                    v76 = (void *)(v75 + 16);
                    if (*(uint32_u *)v76 != 0 || *(uint32_u *)(v74 + 36) != 0 || *(uint32_u *)(v74 + 40) != 0 || *(uint32_u *)(v74 + 44) != 0) {
                        v77 = sub_14299bbf0((uint32_t)v31);
                        *(ptr_u *)local_c0 = a1;
                        *(uint32_u *)&local_c0[8] = a2;
                        *(uint8_t *)&local_c0[12] = a3;
                        *(uint128_u *)&local_c0[16] = *(uint128_u *)v76;
                        *(uint32_u *)&local_c0[32] = v2->f0x40_32;
                        *(ptr_u *)local_60 = local_c0;
                        *(ptr_u *)&local_60[16] = (void *)sub_1422e66b0;
                        *(ptr_u *)&local_60[8] = (void *)sub_14299e840;
                        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                        sub_141a51120(((struct s_1400548c0_2 *)(local_60)), (uint32_t)v77, 0);
                        goto L_b64;
                    }
                    sub_1417048b0(((struct s_140212470_32 *)(v76)));
                    goto L_b64;
                continue_14299a024:
                    v78 = (v71 - 1) & v71;
                    v71 = v78;
                } while (v71 != 0);
            }
            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) break;
            v65 = v66 + 1;
        }
    }
L_b64:
    ((struct class_1463cf220 *)(v2))->vf10(1);
    sub_14299b730(((struct s_14299b730_0 *)(a1)), v2->f0x18_32, v2->f0x20_32);
    sub_14184b4b0(v2, 2);
    sub_14184b4b0(v2, 1);
    sub_14184b4b0(v2, 3);
    sub_14184b4b0(v2, 4);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140810c50)(v2->f0x38_32, 4)   != 0) {
        v79 = a5;
        *(ptr_u *)local_c0 = local_80;
        *(ptr_u *)&local_c0[8] = (void *)sub_14299e9a0;
        *(ptr_u *)local_80 = a1;
        *(uint8_t *)&local_80[8] = a3;
        *(ptr_u *)&local_80[16] = a4;
        *(uint64_u *)&local_80[24] = v79;
        *(ptr_u *)&local_c0[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
        v80 = v2->f0x18_32;
        v81 = v2->f0x40_32;
        *(uint64_u *)&local_d8[8] = v79;
        *(ptr_u *)local_d8 = a4;
        v82 = (uint64_t)local_c0;
        sub_14299af50(a1, v80, v81, ((void *)(v82)), *(uint64_u *)local_d8, *(uint64_u *)&local_d8[8]);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
}

uint64_t sub_14299a460(struct s_14299a460_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v11, v12, v13, v31, v32, v42, v45, v47, v48, v53, v54, v55, v56, v57, v58, v59;
    struct class_1463cf220 *v2;
    struct s_14299a460_32 *v4;
    uint32_t v5, v6, v9, v10, v14, v16, v17, v20, v22, v23, v25, v27, v30, v37, v39, v40, v41, v43, v50;
    void *v7, *v18, *v21, *v24, *v29, *v33, *v36, *v44, *v46;
    int32_t v8, v28;
    uint128_t v15, v19, v35;
    bool v26;
    struct s_14299a460_33 *v34;
    struct s_14299a460_35 *v38;
    uint8_t v49;
    struct s_14299a460_34 *v51;
    struct s_1452dfd90_0 *v52;
    uint8_t local_f8[16];
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[37];
    uint8_t local_98[9];
    uint8_t local_88[32];

    v1 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (__builtin_expect(!!(a2 == -1), 0)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
    }
    v2 = (struct class_1463cf220 *)sub_140ee3110(a1, a2);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
    }
    v3 = a5;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = (struct s_14299a460_32 *)sub_1417f8520();
        if (v4 == NULL) {
            v3 = 0;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            v5 = a1->f0x130f0_32;
            if (v5 == 0) {
                v6 = 0xffffffff;
                v7 = (void *)a1->f0x130f8_64;
            } else {
                v8 = v4->f0x4_32;
                v9 = v4->f0x0_32;
                v10 = v5 - 1;
                v11 = (int64_t)v8 << 32;
                v12 = ((v11 >> 33) ^ (v11 + v9)) * 0xff51afd7ed558ccd;
                v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                v7 = (void *)a1->f0x130f8_64;
                v14 = (v13 >> 33) ^ v13;
                v15 = (uint8_t)v14 & 0x7f;
                v16 = v14 >> 7;
                for (;;) {
                    v17 = v16 & v10;
                    v18 = ((char *)(v7)) + (uint64_t)v17 * 656;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = ((char *)(v18)) + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            v24 = ((char *)(v21)) + (uint64_t)v23 * 40;
                            if (__builtin_expect(!!(*(uint32_u *)v24 == v9 && *(uint32_u *)(((char *)(v24)) + 4) == (uint32_t)v8), 1)) {
                                v6 = v23 | (v17 << 4);
                                goto break_b14;
                            }
                            v25 = (v22 - 1) & v22;
                            v22 = v25;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v6 = 0xffffffff;
                        break;
                    }
                    v16 = v17 + 1;
                }
            }
        break_b14:
            v26 = v6 == -1;
            v3 = v26 ? 0 : (v26 ? 0 : (uint64_t)(v6 >> 4) * 656 + (uint64_t)v7 + (uint64_t)(v6 & 0xf) * 40 + 16) + 8;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        }
    }
    sub_141c2a870(((struct s_141c2a870_0 *)(v2)));
    sub_14446e420(v2->f0x18_32, 0);
    v27 = v2->f0x44_32;
    if (__builtin_expect(!!(v27 - 6 >= 2), 0)) {
        if (v27 == 3) {
            v28 = v2->f0x48_32;
            if (v28 < 69177190) {
                if (v28 < -1131150392) {
                    if (__builtin_expect(!!(v28 == -1918493640), 0)) {
                        if ((uint8_t)a4 != 0) {
                            sub_141fba480(a1, a2);
                        }
                    } else if (v28 == -1749338326) {
                        sub_14299b2c0(a1, a2);
                    } else if (v28 == -1574493215 && (uint8_t)a4 != 0) {
                        sub_145cd9c70(a1, a2);
                    }
                } else if (v28 > -584819813) {
                    if (__builtin_expect(!!(v28 == -584819812), 1)) {
                        if ((uint8_t)a4 != 0) {
                            sub_141fba470(a1, a2);
                        }
                    } else if (v28 == -87098627) {
                        sub_14299b3f0(a1, a2);
                    }
                } else if (v28 == -1131150392) {
                    if ((uint8_t)a4 != 0) {
                        sub_145cd9c50(a1, a2);
                    }
                } else if (v28 == -724854595) {
                    sub_14299b640(a1, a2);
                }
            } else if (v28 < 886638433) {
                if (__builtin_expect(!!(v28 < 372120100), 0)) {
                    if (__builtin_expect(!!(v28 != 345525985), 0)) {
                        if (v28 == 69177190) {
                            v29 = (void *)a1->f0x13098_64;
                            v30 = (uint32_t)sub_145ebf620(a1->f0x13090_32, v29, a2);
                            v31 = ((v30 & 0xf) << 6) + ((uint64_t)(v30 >> 4) * 1040 + (uint64_t)v29);
                            v32 = v30 != -1 ? v31 + 16 : 0;
                            if (__builtin_expect(!!(v30 != -1), 0)) {
                                v33 = (void *)(v31 + 56);
                                v34 = ((struct s_140001440_32 *)(*(ptr_u *)v33));
                                if (v34 == NULL) {
                                    v35 = 0;
                                } else if ((uint8_t)sub_144e238f0(v34->f0x9c_32) != 0) {
                                    v35 = 0;
                                } else {
                                    v35 = *(uint128_u *)(v31 + 40);
                                }
                                v36 = (void *)(v31 + 64);
                                v37 = *(uint32_u *)v36;
                                local_d8 = v32;
                                if (v37 != 0x1ffff) {
                                    v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                                    local_dc = 0;
                                    v39 = v37 & 0x1ffff;
                                    v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
                                    if ((v37 ^ v40) > 0x1ffff) {
                                        v41 = 0;
                                        v42 = 0;
                                    } else {
                                        v43 = v38->f0x30_32;
                                        if ((v40 & v43) != v43) {
                                            v41 = 0;
                                            v42 = 0;
                                        } else {
                                            v44 = (void *)v38->f0x0_64;
                                            if (v44 == NULL) {
                                                v41 = 0;
                                                v42 = 0;
                                            } else {
                                                v45 = v39 * v38->f0x8_32;
                                                local_dc = 0;
                                                v46 = ((char *)(v44)) + v45;
                                                sub_14198c4d0(((struct s_140080e00_33 *)(*(uint64_u *)(((char *)(v46)) + 72))), ((struct s_14198c500_0 *)(*(uint64_u *)(((char *)(v46)) + 80))), 0, (__clobbered_r9 & 0xffffffffffffff00) | 2);
                                                sub_144f61e80(local_c8);
                                                v47 = ((uint64_t)(sub_144f61f30(*(uint32_u *)local_c8)));
                                                local_d0 = v47;
                                                if (v47 == 0) {
                                                    v41 = 0;
                                                    v42 = 0;
                                                } else {
                                                    sub_140bea090(v46, local_c8);
                                                    v48 = ((uint64_t)(sub_144f61f30(*(uint32_u *)local_c8)));
                                                    if (v48 != local_d0) {
                                                        v41 = 0;
                                                        v42 = 0;
                                                    } else {
                                                        v42 = *(uint64_u *)(v31 + 28);
                                                        v41 = *(uint32_u *)(local_d8 + 8);
                                                        local_dc = *(uint32_u *)(v31 + 36);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    local_dc = 0;
                                    v41 = 0;
                                    v42 = 0;
                                }
                                v49 = (uint8_t)sub_140810c60(v2->f0x38_32, 16);
                                if (v49 != 0) {
                                    sub_14184b4b0(v2, 16);
                                }
                                v50 = local_dc;
                                *(uint128_t *)local_c8 = v35;
                                *(uint32_u *)&local_c8[16] = v41;
                                *(uint64_u *)&local_c8[20] = v42;
                                *(uint32_u *)&local_c8[28] = v50;
                                *(uint32_u *)&local_c8[32] = v2->f0x40_32;
                                *(uint8_t *)&local_c8[36] = v49;
                                *(ptr_u *)local_88 = local_c8;
                                *(ptr_u *)&local_88[8] = (void *)sub_14299afe0;
                                *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
                                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                                sub_141a51120(((struct s_1400548c0_2 *)(local_88)), 11, 0);
                                if ((uint8_t)a3 == 0) goto L_b65;
                                v51 = (struct s_14299a460_34 *)local_d8;
                                *(uint128_u *)(v31 + 40) = 0;
                                v51->f0x8_32 = 0;
                                *(uint64_u *)(v31 + 28) = 0;
                                *(uint32_u *)(v31 + 36) = 0;
                                if (*(uint64_u *)v33 != 0) {
                                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)v33));
                                    if (v52 != NULL) {
                                        sub_1452dfd90(v52, v33);
                                    }
                                    *(uint64_u *)v33 = 0;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                }
                                *(uint32_u *)v36 = 0x1ffff;
                                sub_1417047b0(a1, a2);
                                goto L_b65;
                            }
                        }
                    } else {
                        sub_141fba490(a1, a2);
                    }
                } else if (v28 == 372120100) {
                    sub_14299b240(a1, a2);
                } else if (v28 == 687066804 && (uint8_t)a4 != 0) {
                    sub_14299b180(a1, a2);
                }
            } else if (v28 > 1272177048) {
                if (v28 == 1272177049) {
                    if ((uint8_t)a4 != 0) {
                        sub_145cd9c60(a1, a2);
                    }
                } else if (v28 == 1762878194) {
                    sub_141a50fe0(a1, a2);
                }
            } else if (v28 == 886638433) {
                if ((uint8_t)a4 != 0) {
                    sub_1417f8260(a1, a2, v2);
                    sub_14178e620(a1, a2);
                }
            } else if (v28 == 1015970717 && (uint8_t)a4 != 0) {
                sub_14299afd0(a1, a2);
            }
            if ((uint8_t)a3 != 0) {
                sub_1417047b0(a1, a2);
            }
        L_b65:
            sub_14299b730(((struct s_14299b730_0 *)(a1)), v2->f0x18_32, v2->f0x20_32);
            ((struct class_1463cf220 *)(v2))->vf10(5);
            sub_14184b4b0(v2, 2);
            sub_14184b4b0(v2, 3);
            sub_14184b4b0(v2, 4);
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140810c50)(v2->f0x38_32, 4)   == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
            }
            v53 = a6;
            *(ptr_u *)local_c8 = local_98;
            *(ptr_u *)&local_c8[8] = (void *)sub_14299b830;
            *(ptr_u *)local_98 = a1;
            *(uint8_t *)&local_98[8] = a3;
            *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            v54 = v2->f0x18_32;
            v55 = v2->f0x40_32;
            *(uint64_u *)local_f8 = v3;
            *(uint64_u *)&local_f8[8] = v53;
            v56 = (uint64_t)local_c8;
            sub_14299af50(a1, v54, v55, ((void *)(v56)), *(uint64_u *)local_f8, *(uint64_u *)&local_f8[8]);
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
        }
        if (__builtin_expect(!!(v27 != 2), 0)) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
        }
    }
    sub_14299ac40(a1, a2, a4);
    if (__builtin_expect(!!((uint8_t)sub_140810c50(v2->f0x38_32) != 0), 0)) {
        *(ptr_u *)local_c8 = local_98;
        *(ptr_u *)&local_c8[8] = (void *)sub_14299af40;
        *(ptr_u *)local_98 = a1;
        *(uint8_t *)&local_98[8] = a4;
        *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
        v57 = v2->f0x18_32;
        v58 = v2->f0x40_32;
        *(uint128_u *)local_f8 = 0;
        v59 = (uint64_t)local_c8;
        sub_14299af50(a1, v57, v58, ((void *)(v59)), *(uint64_u *)local_f8, *(uint64_u *)&local_f8[8]);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
}

struct s_14299abd0_0 *sub_14299abd0(struct s_14299abd0_0 *a1, struct s_14299abd0_1 *a2)
{
    if ((void *)a2 != a1) {
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x1c_32 = a2->f0x1c_32;
        a1->f0x20_32 = a2->f0x20_32;
        a1->f0x40_32 = a2->f0x40_32;
        a1->f0x24_32 = a2->f0x24_32;
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x44_64 = a2->f0x44_64;
        a1->f0x38_32 = a2->f0x38_32;
        a1->f0x3c_8 = a2->f0x3c_8;
        a1->f0x3e_16 = a2->f0x3e_16;
        a1->f0x0_16 = a2->f0x0_16;
        a1->f0x2_8 = a2->f0x2_8;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    }
    return a1;
}

uint64_t sub_14299ac40(struct s_14299ac40_0 *a1, uint32_t a2, uint32_t a3)
{
    struct class_1463cf220 *v1;
    uint32_t v2, v3, v8, v9, v11, v12, v13;
    void *v4, *v7, *v14, *v15;
    int32_t v5, v6;
    struct s_14299ac40_32 *v10;
    uint8_t v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = (struct class_1463cf220 *)sub_140ee3110(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
    }
    v2 = v1->f0x44_32;
    if (v2 <= 5 && v2 != 2) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
    }
    sub_141c2a870(((struct s_141c2a870_0 *)(v1)));
    sub_14184b4b0(v1, 3);
    sub_14184b4b0(v1, 4);
    sub_141ae2140(((struct s_141ae2140_0 *)(((char *)((void *)a1)) + 5616)), a2);
    v3 = v1->f0x44_32;
    if (v3 == 2) {
        ((struct class_1463cf220 *)(v1))->vf10(((uint64_t)(uint8_t)a3 << 2) + 1);
        if ((uint8_t)sub_142999c10(v1->f0x48_32) != 0) {
            sub_14299d3e0(v1, 12);
        }
        v4 = ((char *)((void *)v1)) + 4;
        if (*(uint32_u *)v4 == -1) {
            if ((uint8_t)sub_1453df180(v1->f0x8_16, ((void *)(v1->f0x10_64))) == 0) goto L_b30;
        }
        v5 = v1->f0x48_32;
        if (v5 > 69177189) {
            if (v5 < 1015970717) {
                if (v5 == 886638433) {
                    sub_140077970(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), *(uint32_u *)v4, 0);
                    goto L_b29;
                }
                if (v5 != 69177190) {
                    v6 = v5;
                    goto L_b31;
                }
                sub_14299d3f0(((struct s_14299d3f0_0 *)(a1)), v1->f0x18_32, v1->f0x40_32);
                v7 = (void *)a1->f0x13098_64;
                v8 = (uint32_t)sub_145ebf620(a1->f0x13090_32, v7, a2);
                if (v8 == -1) goto L_b30;
                v9 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v8 >> 4) * 1040 + ((v8 & 0xf) << 6) + 64);
                if (v9 == 0x1ffff) goto L_b30;
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((v9 ^ v12) > 0x1ffff) goto L_b30;
                v13 = v10->f0x30_32;
                if ((v12 & v13) != v13) goto L_b30;
                v14 = (void *)v10->f0x0_64;
                if (v14 == NULL) goto L_b30;
                v15 = ((char *)(v14)) + v11 * v10->f0x8_32;
                sub_14012e500(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v15)) + 56))), ((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v15)) + 64))));
                goto L_b29;
            }
            if (v5 == 1015970717) {
                sub_140beb460(((struct s_1409ab5e0_0 *)(((char *)((void *)v1)) + 8)));
                goto L_b29;
            }
            if (v5 != 1272177049) {
                v6 = v5;
                goto L_b31;
            }
        } else if (v5 > -1131150393) {
            if (v5 != -1131150392) {
                if (v5 != -584819812) {
                    v6 = v5;
                    goto L_b31;
                }
                sub_1412bdf90(*(uint32_u *)v4);
                goto L_b29;
            }
        } else if (v5 != -1918493640 && v5 != -1574493215) {
            v6 = v5;
            goto L_b31;
        }
        sub_141276960(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aae3868)), *(uint32_u *)v4, 0);
    L_b29:
    L_b30:
        v6 = v1->f0x48_32;
    L_b31:
        if (v6 > -87098628) {
            if (v6 == -87098627) {
                sub_14299b3f0(a1, a2);
            } else if (v6 == 345525985) {
                sub_141fba490(a1, a2);
            }
        } else if (v6 == -1749338326) {
            sub_14299d740(a1, a2);
        } else if (v6 == -724854595) {
            sub_14299b640(a1, a2);
        }
    } else if (v3 == 6) {
        ((struct class_1463cf220 *)(v1))->vf10(1);
    } else if (v3 == 7) {
        sub_14299ccd0(((struct s_141509810_0 *)(a1)), v1->f0x18_32);
        ((struct class_1463cf220 *)(v1))->vf10(1);
        v16 = (uint8_t)sub_1419fb800(a1, v1->f0x40_32) ^ 1;
        sub_14299cef0(a1, v1->f0x18_32, v1->f0x40_32, v16, (uint8_t)a3);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
}

uint64_t sub_14299af40(struct s_14299af40_0 *a1, uint32_t a2, uint64_t a3)
{
    return sub_14299ac40(((struct s_140c14570_0 *)(a1->f0x0_64)), a2, (a3 & 0xffffffffffffff00) | a1->f0x8_8);
}

void sub_14299af50(struct s_14299c4c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    v256_t v3;
    uint8_t local_50[32];
    uint8_t local_30[48];

    v1 = a5;
    v2 = a6;
    *(ptr_u *)local_30 = a1;
    v3 = *(v256_u *)a4;
    *(ptr_u *)local_50 = local_30;
    *(v256_u *)&local_30[8] = v3;
    *(uint64_u *)&local_30[40] = v1;
    *(ptr_u *)&local_50[8] = (void *)sub_14299c010;
    *(ptr_u *)&local_50[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_14299c4c0(a1, a2, a3, ((struct s_140007b80_0 *)(local_50)), v1, v2);
    return;
}

void sub_14299afd0(struct s_14178e630_0 *a1, uint32_t a2)
{
    sub_14178e630(a1, a2, 0x3c8e7b9d); return;
}

uint64_t sub_14299afe0(struct s_14299afe0_0 *a1, uint8_t a2)
{
    int32_t v1;
    struct s_14299afe0_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5, v10, v17, v18;
    struct s_14299afe0_34 *v6;
    uint16_t v7;
    void *v8, *v9, *v11, *v13, *v14;
    int64_t v12;
    uint128_t v15, v16;
    uint8_t local_f0[8];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c0[97];

    v1 = a1->f0x20_32;
    v2 = ((struct s_1416eb500_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_14299afe0_34 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v7 = v6->f0x13110_16;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (void *)v6->f0x13108_64;
        v10 = v7;
        v11 = v9;
        v12 = v7;
        do {
            v10 = v10 >> 1;
            v13 = ((char *)(v11)) + v10 * 112;
            if (*(int32_u *)v13 < v1) {
                v10 = ~v10 + v12;
                v11 = ((char *)(v13)) + 112;
            }
            v12 = v10;
        } while (v12 > 0);
        if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v7 * 112) {
            v8 = NULL;
        } else if (*(uint32_u *)v11 != (uint32_t)v1) {
            v8 = NULL;
        } else {
            v8 = ((char *)(v11)) + 8;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    v2->f0x11b0_8 = a2;
    v2->f0x11b4_32 = v1;
    v2->f0x11b8_64 = (uint64_t)v8;
    sub_140644b10(((struct s_140005030_32 *)(local_f0)), 2);
    sub_14299baf0(((struct s_14299baf0_0 *)(local_c0)));
    v14 = ((char *)((void *)a1)) + 16;
    v15 = *(uint128_u *)v14;
    if (v15 == 0) {
        v16 = 0;
    } else {
        local_d8 = v15;
        v17 = ((uint64_t)(sub_140445600(&local_d8)));
        if (v17 == 0) {
            v16 = 0;
        } else {
            sub_140bea090(((void *)(v17)), local_e8);
            if (__builtin_expect(!!(*(uint32_u *)local_e8 != a1->f0x20_32), 0)) {
                v16 = 0;
            } else {
                v16 = *(uint128_u *)v14;
            }
        }
    }
    if (*(uint128_u *)a1 != 0) {
        sub_141556ab0(((struct s_140007b80_0 *)(a1)));
    }
    if (v16 != 0 && a1->f0x24_8 == 0) {
        *(uint128_t *)local_e8 = v16;
        sub_144bed4b0(local_e8);
    }
    if (*(uint8_t *)&local_c0[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_c0)), ((void *)(__noarg)));
    }
    v18 = sub_140644920(((struct s_140005030_32 *)(local_f0)));
    v2->f0x11b0_8 = v3;
    v2->f0x11b4_32 = v4;
    v2->f0x11b8_64 = v5;
    return v18;
}

void sub_14299b180(struct s_14299b180_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_14299b180_32 *v3;
    uint8_t v4;
    uint8_t local_68[32];
    uint8_t local_48[33];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = (void *)a1->f0x130e8_64;
    v2 = (uint32_t)sub_145ebf6e0(a1->f0x130e0_32, v1, a2);
    if (v2 != -1) {
        v3 = ((struct s_14299b180_32 *)(*(ptr_u *)(((char *)(v1)) + (uint64_t)(v2 >> 4) * 272 + ((v2 & 0xf) << 4) + 24)));
        if (v3 != NULL) {
            *(uint128_t *)local_48 = *(uint128_t *)v3;
            *(uint32_u *)&local_48[16] = v3->f0x20_32;
            *(uint64_u *)&local_48[24] = v3->f0x18_64;
            v4 = v3->f0x25_8;
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_68[8] = (void *)sub_14299ba00;
            *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            *(uint8_t *)&local_48[32] = v4;
            sub_141a51120(((struct s_1400548c0_2 *)(local_68)), ((uint64_t)local_48 & 0xffffffffffffff00) | 14, 0);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}

void sub_14299b240(struct s_140ee3110_0 *a1, uint32_t a2)
{
    struct s_14299b240_32 *v1;
    uint32_t v2;
    uint32_t local_34;
    uint8_t local_30[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = (struct s_14299b240_32 *)sub_140ee3110(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_14299b9e0;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        local_34 = v2;
        sub_141a51120(((struct s_1400548c0_2 *)(local_30)), ((uint64_t)&local_34 & 0xffffffffffffff00) | 10, 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}

void sub_14299b2c0(struct s_14299b2c0_0 *a1, uint32_t a2)
{
    struct class_1463cf220 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18;
    void *v7, *v11, *v14;
    uint128_t v8, v12;
    uint32_t local_14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = (struct class_1463cf220 *)sub_140ee3110(a1, a2);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return;
    }
    v2 = a1->f0x130b0_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v7 = (void *)a1->f0x130b8_64;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a2) goto continue_14299b374;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return;
                }
                local_14 = v1->f0x18_32;
                sub_141120480(&local_14, ((char *)(v7)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20, 0, 0);
                ((struct class_1463cf220 *)(v1))->vf10(1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            continue_14299b374:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}

void sub_14299b3f0(struct s_14299b3f0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v19, v21, v22, v26, v28, v29, v30, v32, v35;
    void *v6, *v10, *v23, *v24;
    uint128_t v7, v11;
    bool v16, v34;
    uint64_t v17, v18, v27, v31, v33;
    struct s_14299b3f0_32 *v20;
    struct s_14299b3f0_33 *v25;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if ((uint32_t)sub_140ee30b0(a1, a2, 0) != 2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v1 = a1->f0x130c0_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (void *)a1->f0x130c8_64;
    v5 = (v4 >> 16) ^ v4;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a2) goto continue_14299b49f;
                v15 = (v9 << 4) | v14;
                v16 = v15 == -1;
                v17 = (v16 ? 0 : (uint64_t)v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 16) + 4;
                v18 = v15 != -1 ? v17 : 0;
                if (v16) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                v19 = *(uint32_u *)v17;
                if (v19 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d7d90));
                v21 = v19 >> 8;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if (__builtin_expect(!!((~v22 & v20->f0x30_32) != 0), 1)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                if (((v22 ^ (v19 << 24)) & 0x7f000000) != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                v23 = (void *)v20->f0x0_64;
                if (v23 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                v24 = ((char *)(v23)) + v21 * v20->f0x8_32;
                sub_141013050(((struct s_140196350_32 *)(v24)));
                sub_141013030(((struct s_140196350_32 *)(v24)));
                v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
                v26 = ((uint64_t)v24 - v25->f0x0_64) / v25->f0x8_32;
                v27 = v25->f0x20_64;
                v28 = ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0x7f000000) | v26) + 0x1000000;
                v29 = (v28 & 0x7f000000) != 0 ? v28 : (v26 & 0xffffff) | 0x1000000;
                v30 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
                v32 = v29 & 0x7f000000;
                v31 = v29 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v25->f0x28_64 + (v31 << 2)) = ((uint32_t)v27 & 0xffffff) | v32;
                    v33 = atomic_cas64((uint64_t)&v25->f0x20_64, v27, ((v27 & 0xffffffff00000000) | v31) + 0x100000000);
                    v34 = v27 == v33;
                    if (v27 != v33) {
                        v27 = v34 ? v27 : v33;
                    } else {
                        break;
                    }
                }
                if (v25->f0x18_64 != 0) {
                    sub_140189080(v25, v24);
                }
                *(uint32_u *)v18 = 0xffffffff;
                sub_1458300e0(a1, a2);
                ((struct class_1463cf220 *)((struct class_1463cf220 *)sub_140ee3110(a1, a2)))->vf10(1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
            continue_14299b49f:
                v35 = (v13 - 1) & v13;
                v13 = v35;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

void sub_14299b640(struct s_14299b640_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = a1->f0x130d0_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x130d8_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a2) goto continue_14299b6d3;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                sub_142d0ebb0(((struct s_142d0ea10_0 *)(*(uint64_u *)&g_149aa53b0)), *(uint32_u *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
            continue_14299b6d3:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

void sub_14299b730(struct s_14299b730_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v6, v7;
    struct s_14299b730_32 *v2, *v3, *v5;
    uint64_t v4, v9, v10;
    void *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = a1->f0x24adc_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v2 = (struct s_14299b730_32 *)a1->f0x24ae0_64;
    v3 = v2;
    v4 = (uint64_t)v1 * 144 - 144;
    while (v3->f0x0_32 != a2 || v3->f0x4_32 != a3) {
        if (v4 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
        }
        v3 = ((struct s_1415097b0_1 *)(((char *)((void *)v3)) + 144));
        v4 = v4 - 144;
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        do {
            v5 = ((struct s_1415097b0_1 *)(((char *)((void *)v3)) + 144));
            sub_145ebf930(v3, v5);
            v3 = v5;
            v4 = v4 - 144;
        } while (v4 != 0);
        v2 = (struct s_14299b730_32 *)a1->f0x24ae0_64;
        v6 = a1->f0x24adc_32;
    } else {
        v6 = v1;
    }
    v7 = v6 - 1;
    a1->f0x24adc_32 = v7;
    v8 = ((char *)((void *)v2)) + (uint64_t)v7 * 144;
    v9 = *(uint64_u *)(((char *)(v8)) + 136);
    if (__builtin_expect(!!(v9 != 0), 0)) {
        ((fn_t)v9)(((uint64_t)v8 + 103) & 0xfffffffffffffff0, v2);
    }
    v10 = *(uint64_u *)(((char *)(v8)) + 80);
    if (__builtin_expect(!!(v10 != 0), 0)) {
        ((fn_t)v10)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

void class_1463cf220::vf10(uint32_t a2)
{
    this->f0x44_32 = a2;
    return;
}

uint64_t sub_14299b830(struct s_14299b830_0 *a1, uint32_t a2)
{
    struct s_140ee3110_0 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_38;

    v1 = (struct s_140ee3110_0 *)a1->f0x0_64;
    v2 = (void *)sub_140ee3110(v1, a2);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_14184b4b0(v2, 8);
        sub_14184b4b0(v2, 13);
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x8_8;
        local_38 = 0;
        v2 = (void *)sub_14299a460(v1, a2, v3, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30));
    }
    return (uint64_t)v2;
}

void sub_14299b8a0(struct s_14299b8a0_0 *a1, uint8_t a2)
{
    int32_t v1;
    struct s_14299b8a0_33 *v2;
    uint8_t v3;
    uint32_t v4, v14;
    uint64_t v5, v10;
    struct s_14299b8a0_34 *v6;
    uint16_t v7;
    void *v8, *v9, *v11, *v13;
    int64_t v12;
    struct s_14299b8a0_35 *v15;
    struct s_14299b8a0_36 *v16;
    struct s_144f918a0_0 *v17;
    uint32_t local_44;

    v1 = a1->f0x10_32;
    v2 = ((struct s_1416eb500_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_14299b8a0_34 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v7 = v6->f0x13110_16;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (void *)v6->f0x13108_64;
        v10 = v7;
        v11 = v9;
        v12 = v7;
        do {
            v10 = v10 >> 1;
            v13 = ((char *)(v11)) + v10 * 112;
            if (*(int32_u *)v13 < v1) {
                v10 = ~v10 + v12;
                v11 = ((char *)(v13)) + 112;
            }
            v12 = v10;
        } while (v12 > 0);
        if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v7 * 112) {
            v8 = NULL;
        } else if (*(uint32_u *)v11 != (uint32_t)v1) {
            v8 = NULL;
        } else {
            v8 = ((char *)(v11)) + 8;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    v2->f0x11b0_8 = a2;
    v2->f0x11b4_32 = v1;
    v2->f0x11b8_64 = (uint64_t)v8;
    sub_144f61e80(&local_44);
    v14 = local_44;
    if (v14 != 0) {
        v15 = (struct s_14299b8a0_35 *)sub_144f61f30(v14);
        if (v15 != NULL && v15->f0x344_8 != 7) {
            sub_1444872c0(a1);
            goto L_b14;
        }
    }
    v16 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v17 = (struct s_144f918a0_0 *)sub_141930a50(v16->f0x0_32, ((void *)(v16->f0x8_64)), a1->f0x0_64);
    if (v17 != NULL) {
        sub_144f917a0(v16, v17, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
L_b14:
    v2->f0x11b0_8 = v3;
    v2->f0x11b4_32 = v4;
    v2->f0x11b8_64 = v5;
    return;
}

uint64_t sub_14299b9e0(void *a1)
{
    uint32_t local_4;

    local_4 = *(uint32_u *)a1;
    return sub_141948280(&local_4);
}

void sub_14299ba00(struct s_14299ba00_0 *a1)
{
    uint128_t v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = a1->f0x10_32;
    v2 = a1->f0x20_8;
    v3 = a1->f0x18_64;
    local_18 = *(uint128_t *)a1;
    sub_143c299b0(&local_18, v1, v3, v2);
    return;
}

void sub_14299ba30(struct s_14299ba30_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if (v1 != -1) {
        sub_140bd3120(v1);
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    sub_141397590(v2); return;
}

uint64_t sub_14299ba60(struct s_14299ba60_0 *a1, uint64_t a2)
{
    return ((fn_t)a1->f0x68_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, 3);
}

void sub_14299ba80(struct s_14299ba80_0 *a1, struct s_14299ba80_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a2->f0x70_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x68_64 = a2->f0x68_64;
        a1->f0x70_64 = v1;
        a1->f0x78_64 = a2->f0x78_64;
    }
    return;
}

uint64_t sub_14299bad0(struct s_14299bad0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x78_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
}

struct s_14299baf0_0 *sub_14299baf0(struct s_14299baf0_0 *a1)
{
    uint32_t v1;
    struct s_14299baf0_34 *v2;
    void *v3;
    v256_t v4, v5;
    uint32_t local_7c;
    uint8_t local_78[97];

    a1->f0x20_16 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 65) = v256(0, 0, 0, 0);
    sub_1454bfed0(&local_7c, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532));
    v1 = local_7c;
    if (v1 != 0) {
        v2 = (struct s_14299baf0_34 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            v3 = (void *)sub_144f61f30(local_7c);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(uint16_u *)&local_78[32] = 0;
            *(v256_u *)&local_78[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_78[96] = 1;
            sub_140066080(v3, 0, ((struct s_140066080_2 *)(local_78)), 0, 0);
            v4 = *(v256_u *)local_78;
            v5 = *(v256_u *)&local_78[32];
            *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)&local_78[64];
            *(v256_u *)&a1->f0x20_16 = v5;
            *(v256_u *)a1 = v4;
            a1->f0x60_8 = *(uint8_t *)&local_78[96];
        }
    }
    return a1;
}

void *sub_14299bbd0(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)a1 & rol32(0xfffffffe, a2 & 0x1f);
    return a1;
}

int8_t sub_14299bbf0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 0x34d90761), 1)) {
        return 11;
    }
    if (a1 == 0xdd245b9c) {
        return 12;
    }
    if (a1 == 0x8da61c38) {
        return 13;
    }
    return 10;
}

uint64_t sub_14299bc20(struct s_14299bc20_0 *a1, uint8_t a2)
{
    struct s_14299bd70_0 *v1;
    int32_t v2;
    struct s_14299bc20_33 *v3;
    uint8_t v4;
    uint32_t v5;
    uint64_t v6, v11, v15;
    struct s_14299bc20_34 *v7;
    uint16_t v8;
    void *v9, *v10, *v12, *v14, *v16;
    int64_t v13;
    uint8_t local_b0[8];
    uint8_t local_a8[97];

    v1 = (struct s_14299bd70_0 *)sub_140ee3110(((struct s_140c14570_0 *)(a1->f0x0_64)), a1->f0x8_32);
    if (v1 != NULL) {
        sub_14299bd70(v1);
    }
    v2 = a1->f0x1c_32;
    v3 = ((struct s_1416eb500_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v4 = v3->f0x11b0_8;
    v5 = v3->f0x11b4_32;
    v6 = v3->f0x11b8_64;
    v7 = (struct s_14299bc20_34 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v8 = v7->f0x13110_16;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v10 = (void *)v7->f0x13108_64;
        v11 = v8;
        v12 = v10;
        v13 = v8;
        do {
            v11 = v11 >> 1;
            v14 = ((char *)(v12)) + v11 * 112;
            if (*(int32_u *)v14 < v2) {
                v11 = ~v11 + v13;
                v12 = ((char *)(v14)) + 112;
            }
            v13 = v11;
        } while (v13 > 0);
        if ((uint64_t)v12 == (uint64_t)v10 + (uint64_t)v8 * 112) {
            v9 = NULL;
        } else if (*(uint32_u *)v12 != (uint32_t)v2) {
            v9 = NULL;
        } else {
            v9 = ((char *)(v12)) + 8;
        }
    }
    v15 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)))));
    v3->f0x11b0_8 = a2;
    v3->f0x11b4_32 = v2;
    v3->f0x11b8_64 = (uint64_t)v9;
    v16 = ((char *)((void *)a1)) + 12;
    if (*(uint128_u *)v16 != 0) {
        sub_140644b10(((struct s_140005030_32 *)(local_b0)), 2);
        sub_14299baf0(((struct s_14299baf0_0 *)(local_a8)));
        sub_141556ab0(((struct s_140007b80_0 *)(v16)));
        if (*(uint8_t *)&local_a8[96] == 1) {
            sub_140065fd0(((struct s_140065fd0_0 *)(local_a8)), ((void *)(__noarg)));
        }
        v15 = sub_140644920(((struct s_140005030_32 *)(local_b0)));
    }
    v3->f0x11b0_8 = v4;
    v3->f0x11b4_32 = v5;
    v3->f0x11b8_64 = v6;
    return v15;
}

void sub_14299bd70(struct s_14299bd70_0 *a1)
{
    a1->f0x30_64 = 0xffffffffffffffff;
    return;
}

uint64_t sub_14299bd80(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = ((uint64_t)(sub_14299bde0(a1, a2, 0xd0bfd799)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 0xd0bfd799 ? v1 : 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return v2;
}

void *sub_14299bde0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v10, *v13;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    struct s_14299bde0_32 *v3;
    uint128_t v7, v11;
    uint32_t local_24;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (a1 == NULL) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return v1;
    }
    sub_14299bf00(&local_24, a1, a2, a3);
    v2 = local_24;
    if (v2 == 0) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return v1;
    }
    v3 = ((struct s_140106fd0_42 *)(*(ptr_u *)a1));
    if (v3 == NULL) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return v1;
    }
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return v1;
    }
    v5 = (void *)v3->f0x38_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_14299be98;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    v1 = NULL;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return v1;
                }
                v1 = *(ptr_u *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return v1;
            continue_14299be98:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v1 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            return v1;
        }
        v8 = v9 + 1;
    }
}

void sub_14299bf00(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14299bf00_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v20;
    void *v4, *v9, *v12, *v18;
    uint128_t v6, v10;
    uint64_t v16, v19;
    uint16_t v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v3 = v1->f0x20_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)a3 & 0x7f;
    v7 = a3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != a3) goto continue_14299bf90;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                *(uint32_u *)a1 = 0;
                v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v17 = *(uint16_u *)(v16 + 32);
                if (v17 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                v18 = *(ptr_u *)(v16 + 24);
                v19 = (uint32_t)v17 << 3;
                while (*(uint32_u *)(((char *)(v18)) + 4) != a4) {
                    if (v19 == 8) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                    }
                    v18 = ((char *)(v18)) + 8;
                    v19 = v19 - 8;
                }
                v2 = *(uint32_u *)v18;
                *(uint32_u *)a1 = v2;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
            continue_14299bf90:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    *(uint32_u *)a1 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

uint64_t sub_14299c010(struct s_14299c010_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14299c010_33 *v1;
    void *v2, *v10, *v18, *v21, *v24, *v32, *v37, *v46, *v49, *v52, *v64, *v67, *v70;
    uint64_t v3, v12, v13, v29, v39, v40, v41, v58, v59, v74, v75, v76;
    uint32_t v4, v7, v8, v9, v11, v14, v16, v17, v20, v22, v23, v25, v34, v36, v38, v42, v44, v45, v48,
        v50, v51, v53, v55, v56, v57, v60, v62, v63, v66, v68, v69, v71, v73;
    struct s_14299c010_34 *v5;
    uint8_t v6;
    uint128_t v15, v19, v43, v47, v61, v65;
    struct s_14299c010_36 *v26;
    uint16_t v27;
    struct s_14299c010_37 *v28, *v30;
    int64_t v31;
    struct s_14299c010_38 *v33;
    int32_t v35;
    struct s_14299c010_39 *v54;
    bool v72;

    v1 = (struct s_14299c010_33 *)a1->f0x0_64;
    v2 = (void *)a1->f0x28_64;
    v3 = a3;
    v4 = a2;
    if (v2 != NULL) {
        v5 = ((struct s_1401004e0_37 *)(*(ptr_u *)v2));
        if (v5 != NULL) {
            v6 = v5->f0x15_8;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            if (a3 == 0) {
                v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
            }
            v7 = v1->f0x13050_32;
            v8 = v6 != 0 ? (uint32_t)v3 : 0;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                v9 = 0xffffffff;
                v10 = (void *)v1->f0x13058_64;
                goto L_b43;
            }
            v11 = v7 - 1;
            v12 = ((v8 >> 1) ^ (((uint64_t)v8 << 32) | a2)) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v10 = (void *)v1->f0x13058_64;
            v14 = (v13 >> 33) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v11;
                v18 = ((char *)(v10)) + (uint64_t)v17 * 208;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = ((char *)(v18)) + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        v24 = ((char *)(v21)) + (uint64_t)v23 * 12;
                        if (*(uint32_u *)v24 == a2 && *(uint32_u *)(((char *)(v24)) + 4) == v8) {
                            v9 = v23 | (v17 << 4);
                            goto L_b43;
                        }
                        v25 = (v22 - 1) & v22;
                        v22 = v25;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v9 = 0xffffffff;
                    goto L_b43;
                }
                v16 = v17 + 1;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (a3 == 0) {
        v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v26 = (struct s_14299c010_36 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v27 = v26->f0x13110_16;
    if (__builtin_expect(!!(v27 == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        v3 = 0;
        v4 = 0;
    } else {
        v28 = (struct s_14299c010_37 *)v26->f0x13108_64;
        v29 = v27;
        v30 = v28;
        v31 = v27;
        do {
            v29 = v29 >> 1;
            v32 = ((char *)((void *)v30)) + v29 * 112;
            if (*(int32_u *)v32 < (int32_t)v3) {
                v29 = ~v29 + v31;
                v30 = ((struct s_140307320_34 *)(((char *)(v32)) + 112));
            }
            v31 = v29;
        } while (v31 > 0);
        if ((uint64_t)v30 == (uint64_t)v28 + (uint64_t)v27 * 112) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v3 = 0;
            v4 = 0;
        } else if (v30->f0x0_32 != (uint32_t)v3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v3 = 0;
            v4 = 0;
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v33 = (struct s_14299c010_38 *)sub_14546c500();
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            v34 = v33->f0x130f0_32;
            if (!(v34 == 0)) {
                v35 = v30->f0xc_32;
                v36 = v30->f0x8_32;
                v37 = (void *)v33->f0x130f8_64;
                v38 = v34 - 1;
                v39 = (int64_t)v35 << 32;
                v40 = ((v39 >> 33) ^ (v39 + v36)) * 0xff51afd7ed558ccd;
                v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                v42 = (v41 >> 33) ^ v41;
                v43 = (uint8_t)v42 & 0x7f;
                v44 = v42 >> 7;
                for (;;) {
                    v45 = v44 & v38;
                    v46 = ((char *)(v37)) + (uint64_t)v45 * 656;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v48 != 0) {
                        v49 = ((char *)(v46)) + 16;
                        v50 = (uint16_t)v48;
                        do {
                            v51 = ctz32(v50);
                            v52 = ((char *)(v49)) + (uint64_t)v51 * 40;
                            if (*(uint32_u *)v52 != v36 || *(uint32_u *)(((char *)(v52)) + 4) != (uint32_t)v35) goto continue_14299c2b5;
                            v53 = (v45 << 4) | v51;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                            if (v53 == -1) {
                                v3 = 0;
                                goto L_b32;
                            }
                            v54 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v37)) + (uint64_t)(v53 >> 4) * 656 + (uint64_t)(v51 & 0xf) * 40 + 24)));
                            if (v54 == NULL) {
                                v3 = 0;
                                goto L_b32;
                            }
                            if (v54->f0x15_8 != 0) goto L_b32;
                            v3 = 0;
                            goto L_b32;
                        continue_14299c2b5:
                            v55 = (v50 - 1) & v50;
                            v50 = v55;
                        } while (v50 != 0);
                    }
                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                    v44 = v45 + 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            } else {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            }
            v3 = 0;
        }
    }
L_b32:
    v56 = v1->f0x13050_32;
    if (__builtin_expect(!!(v56 == 0), 0)) {
        v9 = 0xffffffff;
        v10 = (void *)v1->f0x13058_64;
    } else {
        v57 = v56 - 1;
        v58 = (((uint32_t)v3 >> 1) ^ (v4 | (v3 << 32))) * 0xff51afd7ed558ccd;
        v10 = (void *)v1->f0x13058_64;
        v59 = ((v58 >> 33) ^ v58) * 0xc4ceb9fe1a85ec53;
        v60 = (v59 >> 33) ^ v59;
        v61 = (uint8_t)v60 & 0x7f;
        v62 = v60 >> 7;
        for (;;) {
            v63 = v62 & v57;
            v64 = ((char *)(v10)) + (uint64_t)v63 * 208;
            v65 = *(uint128_t *)v64;
            v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v66 != 0) {
                v67 = ((char *)(v64)) + 16;
                v68 = (uint16_t)v66;
                do {
                    v69 = ctz32(v68);
                    v70 = ((char *)(v67)) + (uint64_t)v69 * 12;
                    if (*(uint32_u *)v70 == v4 && *(uint32_u *)(((char *)(v70)) + 4) == (uint32_t)v3) {
                        v9 = v69 | (v63 << 4);
                        goto L_b43;
                    }
                    v71 = (v68 - 1) & v68;
                    v68 = v71;
                } while (v68 != 0);
            }
            if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) {
                v9 = 0xffffffff;
                break;
            }
            v62 = v63 + 1;
        }
    }
L_b43:
    v72 = v9 != -1;
    v73 = *(uint32_u *)(v72 ? (v72 ? (uint64_t)(v9 >> 4) * 208 + (uint64_t)v10 + (uint64_t)(v9 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    v74 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg)));
    if (v73 == -1) {
        return v74;
    }
    v75 = a1->f0x8_64;
    v76 = a1->f0x10_64;
    if (v75 == 0) {
        return ((fn_t)v76)(v73);
    }
    return ((fn_t)v76)(v75, v73);
}

void sub_14299c4c0(struct s_14299c4c0_0 *a1, uint32_t a2, uint32_t a3, struct s_14299c4c0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v12, v13, v23, v27, v32, v42, v43, v44, v61, v62, v72, v82, v90, v91, v92, v131, v133,
        v138, v139, v140, v141, v142;
    struct s_14299c4c0_41 *v2;
    bool v3, v76, v111, v125, v128;
    struct s_14299c4c0_33 *v4, *v107;
    uint8_t v5;
    uint32_t v6, v7, v8, v9, v11, v14, v16, v17, v20, v22, v25, v26, v30, v37, v39, v41, v45, v47, v48,
        v51, v53, v54, v56, v58, v59, v60, v63, v65, v66, v69, v71, v74, v75, v77, v86, v88, v89, v93,
        v96, v97, v100, v102, v103, v105, v106, v108, v109, v112, v114, v116, v117, v120, v122, v123,
        v124, v126, v127, v135, v136;
    void *v10, *v18, *v21, *v24, *v35, *v40, *v49, *v52, *v55, *v67, *v70, *v73, *v81, *v83, *v85, *v94,
        *v98, *v101, *v104, *v110, *v113, *v118, *v121, *v134, *v137;
    uint128_t v15, v19, v46, v50, v64, v68, v95, v99, v115, v119;
    struct s_14299c4c0_35 *v28;
    uint16_t v29, v79, v129;
    struct s_14299c4c0_36 *v31, *v33;
    int64_t v34, v84;
    struct s_14299c4c0_37 *v36;
    int32_t v38, v87;
    struct s_14299c4c0_39 *v57;
    struct s_14299c4c0_38 *v78;
    struct s_14299c4c0_40 *v80;
    struct s_14299c4c0_42 *v130, *v132;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct s_14299c4c0_41 *)a6;
    local_48 = (uint64_t)v2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v3 = v1 == 0;
    if (!v3) {
        v4 = ((struct s_141bf5360_39 *)(*(ptr_u *)v1));
        if (v4 != NULL) {
            v5 = v4->f0x15_8;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            if (a3 != 0) {
                v6 = a3;
            } else {
                v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
            }
            v7 = a1->f0x13050_32;
            v8 = v5 != 0 ? v6 : 0;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                v9 = 0xffffffff;
                v10 = (void *)a1->f0x13058_64;
                goto L_b42;
            }
            v11 = v7 - 1;
            v12 = ((v8 >> 1) ^ (((uint64_t)v8 << 32) | a2)) * 0xff51afd7ed558ccd;
            v10 = (void *)a1->f0x13058_64;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v14 = (v13 >> 33) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v11;
                v18 = ((char *)(v10)) + (uint64_t)v17 * 208;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = ((char *)(v18)) + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        v24 = ((char *)(v21)) + v23 * 12;
                        if (*(uint32_u *)v24 == a2 && *(uint32_u *)(((char *)(v24)) + 4) == v8) {
                            v25 = v17;
                            v9 = (uint32_t)v23 | (v25 << 4);
                            goto L_b42;
                        }
                        v26 = (v22 - 1) & v22;
                        v22 = v26;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v9 = 0xffffffff;
                    goto L_b42;
                }
                v16 = v17 + 1;
            }
        }
    }
    local_50 = (uint64_t)a4;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (a3 != 0) {
        v27 = a3;
    } else {
        v27 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v28 = (struct s_14299c4c0_35 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v29 = v28->f0x13110_16;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        v27 = 0;
        v30 = 0;
    } else {
        v31 = (struct s_14299c4c0_36 *)v28->f0x13108_64;
        v32 = v29;
        v33 = v31;
        v34 = v29;
        do {
            v32 = v32 >> 1;
            v35 = ((char *)((void *)v33)) + v32 * 112;
            if (*(int32_u *)v35 < (int32_t)v27) {
                v32 = ~v32 + v34;
                v33 = ((struct s_140307320_34 *)(((char *)(v35)) + 112));
            }
            v34 = v32;
        } while (v34 > 0);
        if (__builtin_expect(!!((uint64_t)v33 == (uint64_t)v31 + (uint64_t)v29 * 112), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v27 = 0;
            v30 = 0;
        } else if (v33->f0x0_32 != (uint32_t)v27) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v27 = 0;
            v30 = 0;
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v36 = (struct s_14299c4c0_37 *)sub_14546c500();
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            v37 = v36->f0x130f0_32;
            if (__builtin_expect(!!(v37 == 0), 0)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            } else {
                v38 = v33->f0xc_32;
                v39 = v33->f0x8_32;
                v40 = (void *)v36->f0x130f8_64;
                v41 = v37 - 1;
                v42 = (int64_t)v38 << 32;
                v43 = ((v42 >> 33) ^ (v42 + v39)) * 0xff51afd7ed558ccd;
                v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                v45 = (v44 >> 33) ^ v44;
                v46 = (uint8_t)v45 & 0x7f;
                v47 = v45 >> 7;
                for (;;) {
                    v48 = v47 & v41;
                    v49 = ((char *)(v40)) + (uint64_t)v48 * 656;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v51 != 0) {
                        v52 = ((char *)(v49)) + 16;
                        v53 = (uint16_t)v51;
                        do {
                            v54 = ctz32(v53);
                            v55 = ((char *)(v52)) + (uint64_t)v54 * 40;
                            if (*(uint32_u *)v55 != v39 || *(uint32_u *)(((char *)(v55)) + 4) != (uint32_t)v38) goto continue_14299c78b;
                            v56 = (v48 << 4) | v54;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                            if (__builtin_expect(!!(v56 == -1), 1)) {
                                v27 = 0;
                                v30 = a2;
                                goto L_b32;
                            }
                            v57 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v40)) + (uint64_t)(v56 >> 4) * 656 + (uint64_t)(v54 & 0xf) * 40 + 24)));
                            if (v57 == NULL) {
                                v27 = 0;
                                v30 = a2;
                                goto L_b32;
                            }
                            if (v57->f0x15_8 != 0) {
                                v30 = a2;
                                goto L_b32;
                            }
                            v27 = 0;
                            v30 = a2;
                            goto L_b32;
                        continue_14299c78b:
                            v58 = (v53 - 1) & v53;
                            v53 = v58;
                        } while (v53 != 0);
                    }
                    if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                    v47 = v48 + 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            }
            v27 = 0;
            v30 = a2;
        }
    }
L_b32:
    v59 = a1->f0x13050_32;
    if (v59 == 0) {
        v9 = 0xffffffff;
        v10 = (void *)a1->f0x13058_64;
    } else {
        v60 = v59 - 1;
        v61 = (((uint32_t)v27 >> 1) ^ (v30 | (v27 << 32))) * 0xff51afd7ed558ccd;
        v10 = (void *)a1->f0x13058_64;
        v62 = ((v61 >> 33) ^ v61) * 0xc4ceb9fe1a85ec53;
        v63 = (v62 >> 33) ^ v62;
        v64 = (uint8_t)v63 & 0x7f;
        v65 = v63 >> 7;
        for (;;) {
            v66 = v65 & v60;
            v67 = ((char *)(v10)) + (uint64_t)v66 * 208;
            v68 = *(uint128_t *)v67;
            v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v69 != 0) {
                v70 = ((char *)(v67)) + 16;
                v71 = (uint16_t)v69;
                do {
                    v72 = ctz32(v71);
                    v73 = ((char *)(v70)) + v72 * 12;
                    if (*(uint32_u *)v73 == v30 && *(uint32_u *)(((char *)(v73)) + 4) == (uint32_t)v27) {
                        v74 = v66;
                        v9 = (uint32_t)v72 | (v74 << 4);
                        goto L_b42;
                    }
                    v75 = (v71 - 1) & v71;
                    v71 = v75;
                } while (v71 != 0);
            }
            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                v9 = 0xffffffff;
                break;
            }
            v65 = v66 + 1;
        }
    }
L_b42:
    v76 = v9 != -1;
    v77 = *(uint32_u *)(v76 ? (v76 ? (uint64_t)(v9 >> 4) * 208 + (uint64_t)v10 + (uint64_t)(v9 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg);
    if (v77 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v78 = (struct s_14299c4c0_38 *)sub_140ee3110(a1, v77);
    if (v78 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    if (v2 == NULL) {
        if (__builtin_expect(!!(v3), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            v79 = a1->f0x13110_16;
            if (v79 == 0) {
                v80 = NULL;
            } else {
                v81 = (void *)a1->f0x13108_64;
                v82 = v79;
                v83 = v81;
                v84 = v79;
                do {
                    v82 = v82 >> 1;
                    v85 = ((char *)(v83)) + v82 * 112;
                    if (*(int32_u *)v85 < (int32_t)a3) {
                        v82 = ~v82 + v84;
                        v83 = ((char *)(v85)) + 112;
                    }
                    v84 = v82;
                } while (v84 > 0);
                if ((uint64_t)v83 == (uint64_t)v81 + (uint64_t)v79 * 112) {
                    v80 = NULL;
                } else if (*(uint32_u *)v83 != a3) {
                    v80 = NULL;
                } else {
                    v80 = ((struct s_140005030_32 *)(((char *)(v83)) + 8));
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            if (v80 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
            }
            v86 = a1->f0x130f0_32;
            if (v86 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
            }
            v87 = v80->f0x4_32;
            v88 = v80->f0x0_32;
            v89 = v86 - 1;
            v90 = (int64_t)v87 << 32;
            v91 = ((v90 >> 33) ^ (v90 + v88)) * 0xff51afd7ed558ccd;
            v92 = ((v91 >> 33) ^ v91) * 0xc4ceb9fe1a85ec53;
            v93 = (v92 >> 33) ^ v92;
            v94 = (void *)a1->f0x130f8_64;
            v95 = (uint8_t)v93 & 0x7f;
            v96 = v93 >> 7;
            for (;;) {
                v97 = v96 & v89;
                v98 = ((char *)(v94)) + (uint64_t)v97 * 656;
                v99 = *(uint128_t *)v98;
                v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v100 != 0) {
                    v101 = ((char *)(v98)) + 16;
                    v102 = (uint16_t)v100;
                    do {
                        v103 = ctz32(v102);
                        v104 = ((char *)(v101)) + (uint64_t)v103 * 40;
                        if (*(uint32_u *)v104 != v88 || *(uint32_u *)(((char *)(v104)) + 4) != (uint32_t)v87) goto continue_14299cb29;
                        v105 = (v97 << 4) | v103;
                        if (v105 == -1) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                        }
                        v1 = (uint64_t)v94 + (uint64_t)(v105 >> 4) * 656 + (uint64_t)(v103 & 0xf) * 40 + 24;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                        goto break_b46;
                    continue_14299cb29:
                        v106 = (v102 - 1) & v102;
                        v102 = v106;
                    } while (v102 != 0);
                }
                if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                v96 = v97 + 1;
            }
        }
    break_b46:
        v107 = ((struct s_141bf5360_39 *)(*(ptr_u *)v1));
        if (v107 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
        }
        v108 = v107->f0x50_32;
        if (v108 == 0) {
            v109 = 0xffffffff;
            v110 = (void *)v107->f0x58_64;
            v111 = v109 == -1;
            v2 = (struct s_14299c4c0_41 *)(v111 ? 0 : (v111 ? 0 : (v109 & 0xf) * 48 + ((uint64_t)(v109 >> 4) * 784 + (uint64_t)v110) + 16) + 8);
        } else {
            v112 = v78->f0x20_32;
            v113 = (void *)v107->f0x58_64;
            v114 = v108 - 1;
            v115 = (uint8_t)v112 & 0x7f;
            v116 = v112 >> 7;
            for (;;) {
                v117 = v116 & v114;
                v118 = ((char *)(v113)) + (uint64_t)v117 * 784;
                v119 = *(uint128_t *)v118;
                v120 = movemask8x16(v_eq8x16(v119, v_shuffle8x16(v115, v115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v120 != 0), 0)) {
                    v121 = ((char *)(v118)) + 16;
                    v122 = (uint16_t)v120;
                    do {
                        v123 = ctz32(v122);
                        if (*(uint32_u *)(((char *)(v121)) + v123 * 48) != v112) goto continue_14299c987;
                        v124 = v123 | (v117 << 4);
                        v125 = v124 == -1;
                        v2 = (struct s_14299c4c0_41 *)(v125 ? 0 : (v125 ? 0 : (v124 & 0xf) * 48 + ((uint64_t)(v124 >> 4) * 784 + (uint64_t)v113) + 16) + 8);
                        goto L_b84;
                    continue_14299c987:
                        v126 = (v122 - 1) & v122;
                        v122 = v126;
                    } while (v122 != 0);
                }
                if (movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0)) != 0) {
                    v127 = 0xffffffff;
                    break;
                }
                v116 = v117 + 1;
            }
            v128 = v127 == -1;
            v2 = (struct s_14299c4c0_41 *)(v128 ? 0 : (v128 ? 0 : (v127 & 0xf) * 48 + ((uint64_t)(v127 >> 4) * 784 + (uint64_t)v113) + 16) + 8);
        }
    }
L_b84:
    v129 = v2->f0x20_16;
    if (v129 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v130 = (struct s_14299c4c0_42 *)v2->f0x18_64;
    v131 = v129;
    v132 = v130;
    do {
        v133 = v131 >> 1;
        v134 = ((char *)((void *)v132)) + ((v133 + (v131 & 0xfffffffffffffffe)) << 3);
        v135 = *(uint32_u *)v134;
        v131 = v135 >= a2 ? v133 : ~v133 + v131;
        v132 = (struct s_14299c4c0_42 *)(v135 < a2 ? (uint64_t)v134 + 24 : (uint64_t)v132);
    } while ((int64_t)v131 > 0);
    if ((uint64_t)v132 == (uint64_t)v130 + (uint64_t)v129 * 24 || v132->f0x0_32 != a2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v136 = v132->f0xc_32;
    if (v136 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v137 = (void *)v132->f0x10_64;
    v138 = (uint64_t)v136 << 2;
    v139 = 0;
    do {
        v140 = *(uint32_u *)(((char *)(v137)) + v139);
        v141 = a4->f0x0_64;
        v142 = a4->f0x8_64;
        if (v141 == 0) {
            ((fn_t)v142)(v140, a3);
        } else {
            ((fn_t)v142)(v141, v140, a3);
        }
        v139 = v139 + 4;
    } while (v138 != v139);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

void sub_14299ccd0(struct s_14299ccd0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v15, *v17, *v19, *v22, *v23;
    int32_t v2, v5, v6, v8, v11, v13, v16;
    uint64_t v4, v7, v9, v10, v12, v14, v20, v21, v24, v25;
    uint32_t v18, v26, v27;

    v1 = ((char *)((void *)a1)) + 0x13158;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x24ac0_32;
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = ((char *)((void *)a1)) + 0x13178;
    v4 = (uint32_t)v2;
    v5 = v2;
    for (;;) {
        v6 = a1->f0x24abc_32 + (uint32_t)v4;
        v7 = (int64_t)v6 * 274877907;
        if (*(uint32_u *)(((char *)(v3)) + (int64_t)(int32_t)(v6 - ((uint32_t)((int64_t)v7 >> 37) + (uint32_t)(v7 >> 63)) * 500) * 144) != a2) goto continue_b16;
        v8 = v4;
        for (v9 = v4; v8 < v5; v8 = (uint32_t)v9 + 1, v9 = (uint32_t)v8) {
            v10 = v9 + a1->f0x24abc_32;
            v11 = v10 + 1;
            v12 = (int64_t)v11 * 274877907;
            v13 = v11 - ((uint32_t)((int64_t)v12 >> 37) + (uint32_t)(v12 >> 63)) * 500;
            v14 = (int64_t)(int32_t)v10 * 274877907;
            v15 = ((char *)(v3)) + (int64_t)v13 * 144;
            v16 = (uint32_t)v10 - ((uint32_t)((int64_t)v14 >> 37) + (uint32_t)(v14 >> 63)) * 500;
            v17 = ((char *)(v3)) + (int64_t)v16 * 144;
            *(uint64_u *)v17 = *(uint64_u *)v15;
            v18 = *(uint32_u *)(((char *)(v15)) + 8);
            *(uint32_u *)(((char *)(v17)) + 8) = v18;
            if (v13 == v16) continue;
            v19 = ((char *)(v17)) + 80;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                ((fn_t)v20)(((uint64_t)v17 + 31) & 0xfffffffffffffff0, (int64_t)v16, (int64_t)v13, v18);
            }
            v21 = *(uint64_u *)(((char *)(v15)) + 72);
            if (v21 != 0) {
                ((fn_t)v21)(((uint64_t)v17 + 31) & 0xfffffffffffffff0, ((uint64_t)v15 + 31) & 0xfffffffffffffff0);
            }
            v22 = ((char *)(v17)) + 88;
            *(uint64_u *)(((char *)(v17)) + 64) = *(uint64_u *)(((char *)(v15)) + 64);
            *(uint64_u *)(((char *)(v17)) + 72) = v21;
            *(uint64_u *)v19 = *(uint64_u *)(((char *)(v15)) + 80);
            v23 = ((char *)(v17)) + 136;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                ((fn_t)v24)(v22);
            }
            v25 = *(uint64_u *)(((char *)(v15)) + 128);
            if (v25 != 0) {
                ((fn_t)v25)(v22, ((char *)(v15)) + 88);
            }
            *(uint64_u *)(((char *)(v17)) + 120) = *(uint64_u *)(((char *)(v15)) + 120);
            *(uint64_u *)(((char *)(v17)) + 128) = v25;
            *(uint64_u *)v23 = *(uint64_u *)(((char *)(v15)) + 136);
            v5 = a1->f0x24ac0_32;
        }
        v26 = v5 - 1;
        a1->f0x24ac0_32 = v26;
        v27 = a1->f0x24ab8_32;
        a1->f0x24ab8_32 = v27 == 0 ? 499 : v27 - 1;
        v5 = v26;
    continue_b16:
        if ((int32_t)v4 > 1) {
            v4 = (uint32_t)(v4 - 1);
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14299cef0(struct s_14299cef0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v6, v16, v17, v18, v37, v38;
    struct s_14299cef0_34 *v2;
    uint16_t v3;
    uint32_t v4, v11, v13, v15, v19, v21, v22, v25, v27, v28, v30, v32, v33, v34, v36, v39, v41, v42,
        v45, v47, v48, v50, v52;
    struct s_14299cef0_35 *v5, *v7;
    int64_t v8;
    void *v9, *v14, *v23, *v26, *v29, *v35, *v43, *v46, *v49;
    struct s_14299cef0_36 *v10;
    int32_t v12, v54;
    uint128_t v20, v24, v40, v44;
    struct s_14299cef0_38 *v31;
    bool v51;
    struct s_14299cef0_37 *v53;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a4;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (a3 != 0) {
        v1 = a3;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v2 = (struct s_14299cef0_34 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v3 = v2->f0x13110_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        v1 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_14299cef0_35 *)v2->f0x13108_64;
        v6 = v3;
        v7 = v5;
        v8 = v3;
        do {
            v6 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + v6 * 112;
            if (*(int32_u *)v9 < (int32_t)v1) {
                v6 = ~v6 + v8;
                v7 = ((struct s_140307320_34 *)(((char *)(v9)) + 112));
            }
            v8 = v6;
        } while (v8 > 0);
        if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v3 * 112), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v1 = 0;
            v4 = 0;
        } else if (v7->f0x0_32 != (uint32_t)v1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v1 = 0;
            v4 = 0;
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v10 = (struct s_14299cef0_36 *)sub_14546c500();
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            v11 = v10->f0x130f0_32;
            if (__builtin_expect(!!(v11 == 0), 0)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            } else {
                v12 = v7->f0xc_32;
                v13 = v7->f0x8_32;
                v14 = (void *)v10->f0x130f8_64;
                v15 = v11 - 1;
                v16 = (int64_t)v12 << 32;
                v17 = ((v16 >> 33) ^ (v16 + v13)) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = (v18 >> 33) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & v15;
                    v23 = ((char *)(v14)) + (uint64_t)v22 * 656;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = ((char *)(v23)) + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            v29 = ((char *)(v26)) + (uint64_t)v28 * 40;
                            if (*(uint32_u *)v29 != v13 || *(uint32_u *)(((char *)(v29)) + 4) != (uint32_t)v12) goto continue_14299d07f;
                            v30 = (v22 << 4) | v28;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                            if (__builtin_expect(!!(v30 == -1), 1)) {
                                v1 = 0;
                                v4 = a2;
                                goto L_b19;
                            }
                            v31 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v14)) + (uint64_t)(v30 >> 4) * 656 + (uint64_t)(v28 & 0xf) * 40 + 24)));
                            if (v31 == NULL) {
                                v1 = 0;
                                v4 = a2;
                                goto L_b19;
                            }
                            if (v31->f0x15_8 != 0) {
                                v4 = a2;
                                goto L_b19;
                            }
                            v1 = 0;
                            v4 = a2;
                            goto L_b19;
                        continue_14299d07f:
                            v32 = (v27 - 1) & v27;
                            v27 = v32;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            }
            v1 = 0;
            v4 = a2;
        }
    }
L_b19:
    v33 = a1->f0x13050_32;
    if (__builtin_expect(!!(v33 == 0), 0)) {
        v34 = 0xffffffff;
        v35 = (void *)a1->f0x13058_64;
    } else {
        v36 = v33 - 1;
        v37 = (((uint32_t)v1 >> 1) ^ (v4 | (v1 << 32))) * 0xff51afd7ed558ccd;
        v35 = (void *)a1->f0x13058_64;
        v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
        v39 = (v38 >> 33) ^ v38;
        v40 = (uint8_t)v39 & 0x7f;
        v41 = v39 >> 7;
        for (;;) {
            v42 = v41 & v36;
            v43 = ((char *)(v35)) + (uint64_t)v42 * 208;
            v44 = *(uint128_t *)v43;
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v45 != 0) {
                v46 = ((char *)(v43)) + 16;
                v47 = (uint16_t)v45;
                do {
                    v48 = ctz32(v47);
                    v49 = ((char *)(v46)) + (uint64_t)v48 * 12;
                    if (*(uint32_u *)v49 == v4 && *(uint32_u *)(((char *)(v49)) + 4) == (uint32_t)v1) {
                        v34 = v48 | (v42 << 4);
                        goto break_b29;
                    }
                    v50 = (v47 - 1) & v47;
                    v47 = v50;
                } while (v47 != 0);
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                v34 = 0xffffffff;
                break;
            }
            v41 = v42 + 1;
        }
    }
break_b29:
    v51 = v34 != -1;
    v52 = *(uint32_u *)(v51 ? (v51 ? (uint64_t)(v34 >> 4) * 208 + (uint64_t)v35 + (uint64_t)(v34 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    local_48 = 0;
    sub_140ee30b0(a1, v52, &local_48);
    v53 = (struct s_14299cef0_37 *)local_48;
    v54 = v53->f0x48_32;
    if (__builtin_expect(!!(v54 < 69177190), 1)) {
        if (v54 < -1131150392) {
            if (v54 != -1918493640) {
                if (v54 == -1749338326) {
                    sub_14299d740(a1, v52);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return;
                }
                if (v54 != -1574493215) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return;
                }
            }
        } else if (v54 > -584819813) {
            if (__builtin_expect(!!(v54 != -584819812), 0)) {
                if (v54 != -87098627) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return;
                }
                sub_14299b3f0(a1, v52);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            }
        } else if (v54 != -1131150392) {
            if (v54 != -724854595) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            }
            sub_14299b640(a1, v52);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            return;
        }
    } else {
        if (__builtin_expect(!!(v54 <= 886638432), 0)) {
            if (v54 > 372120099) {
                if (__builtin_expect(!!(v54 == 372120100), 1)) {
                    sub_14299b240(a1, v52);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return;
                }
                if (v54 != 687066804) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return;
                }
                sub_14299b180(a1, v52);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            }
            if (v54 == 69177190) {
                sub_14299df70(a1, a2, v53->f0x40_32);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            }
            if (v54 != 345525985) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            }
            sub_141fba490(a1, v52);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            return;
        }
        if (v54 > 1272177048) {
            if (v54 == 1762878194) {
                sub_141a50fe0(a1, v52);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            }
            if (__builtin_expect(!!(v54 != 1272177049), 0)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            }
        } else if (v54 != 886638433) {
            if (v54 != 1015970717) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            }
            sub_14299e510(a1, v52);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            return;
        }
    }
    sub_14299da80(a1, a2, v53->f0x40_32, local_49, a5);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}

int32_t sub_14299d3e0(void *a1, uint8_t a2)
{
    return sub_14299da70(((char *)(a1)) + 56, a2);
}

void sub_14299d3f0(struct s_14299d3f0_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v11, v13, v15, v19, v21, v22, v25, v27, v28, v30, v32, v33, v35, v38, v39, v42, v43,
        v46, v48, v49, v51, v54, v56, v57, v59, v60, v61;
    struct s_14299d3f0_32 *v2;
    uint16_t v3;
    uint64_t v4, v6, v16, v17, v18, v36, v37;
    struct s_14299d3f0_33 *v5, *v7;
    int64_t v8;
    void *v9, *v14, *v23, *v26, *v29, *v34, *v44, *v47, *v50, *v52, *v55, *v58;
    struct s_14299d3f0_34 *v10;
    int32_t v12;
    uint128_t v20, v24, v40, v41, v45, v53;
    struct s_14299d3f0_35 *v31;

    v1 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v2 = (struct s_14299d3f0_32 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v3 = v2->f0x13110_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        v4 = 0;
        v1 = 0;
    } else {
        v5 = (struct s_14299d3f0_33 *)v2->f0x13108_64;
        v6 = v3;
        v7 = v5;
        v8 = v3;
        do {
            v6 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + v6 * 112;
            if (*(int32_u *)v9 < a3) {
                v6 = ~v6 + v8;
                v7 = ((struct s_140307320_34 *)(((char *)(v9)) + 112));
            }
            v8 = v6;
        } while (v8 > 0);
        if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v3 * 112), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v4 = 0;
            v1 = 0;
        } else if (v7->f0x0_32 != (uint32_t)a3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v4 = 0;
            v1 = 0;
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v10 = (struct s_14299d3f0_34 *)sub_14546c500();
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            v11 = v10->f0x130f0_32;
            if (v11 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            } else {
                v12 = v7->f0xc_32;
                v13 = v7->f0x8_32;
                v14 = (void *)v10->f0x130f8_64;
                v15 = v11 - 1;
                v16 = (int64_t)v12 << 32;
                v17 = ((v16 >> 33) ^ (v16 + v13)) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = (v18 >> 33) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & v15;
                    v23 = ((char *)(v14)) + (uint64_t)v22 * 656;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = ((char *)(v23)) + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            v29 = ((char *)(v26)) + (uint64_t)v28 * 40;
                            if (*(uint32_u *)v29 != v13 || *(uint32_u *)(((char *)(v29)) + 4) != (uint32_t)v12) goto continue_14299d559;
                            v30 = (v22 << 4) | v28;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                            if (v30 == -1) {
                                v4 = 0;
                                goto L_b17;
                            }
                            v31 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v14)) + (uint64_t)(v30 >> 4) * 656 + (uint64_t)(v28 & 0xf) * 40 + 24)));
                            if (v31 == NULL) {
                                v4 = 0;
                                goto L_b17;
                            }
                            if (__builtin_expect(!!(v31->f0x15_8 != 0), 0)) {
                                v4 = (uint32_t)a3;
                                goto L_b17;
                            }
                            v4 = 0;
                            goto L_b17;
                        continue_14299d559:
                            v32 = (v27 - 1) & v27;
                            v27 = v32;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            }
            v4 = 0;
        }
    }
L_b17:
    v33 = a1->f0x24ac8_32;
    if (v33 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v34 = (void *)a1->f0x24ad0_64;
    v35 = v33 - 1;
    v36 = (((uint32_t)v4 >> 1) ^ (v1 | (v4 << 32))) * 0xff51afd7ed558ccd;
    v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
    v38 = (v37 >> 33) ^ v37;
    v39 = v38 >> 7;
    v40 = (uint8_t)v38 & 0x7f;
    v41 = v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v42 = v39;
    for (;;) {
        v43 = v42 & v35;
        v44 = ((char *)(v34)) + (uint64_t)v43 * 336;
        v45 = *(uint128_t *)v44;
        v46 = movemask8x16(v_eq8x16(v45, v41));
        if (v46 != 0) {
            v47 = ((char *)(v44)) + 16;
            v48 = (uint16_t)v46;
            do {
                v49 = ctz32(v48);
                v50 = ((char *)(v47)) + (uint64_t)v49 * 20;
                if (*(uint32_u *)v50 != v1) goto continue_14299d63b;
                if (*(uint32_u *)(((char *)(v50)) + 4) != (uint32_t)v4) goto continue_14299d63b;
                if ((v49 | (v43 << 4)) == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                for (;;) {
                    v51 = v39 & v35;
                    v52 = ((char *)(v34)) + (uint64_t)v51 * 336;
                    v53 = *(uint128_t *)v52;
                    v54 = movemask8x16(v_eq8x16(v53, v41));
                    if (v54 != 0) {
                        v55 = ((char *)(v52)) + 16;
                        v56 = (uint16_t)v54;
                        do {
                            v57 = ctz32(v56);
                            v58 = ((char *)(v55)) + (uint64_t)v57 * 20;
                            if (*(uint32_u *)v58 != v1 || *(uint32_u *)(((char *)(v58)) + 4) != (uint32_t)v4) goto continue_14299d6a3;
                            v59 = v57 | (v51 << 4);
                            if (v59 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                            }
                            sub_14299d880(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x24ac8)), v59);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                        continue_14299d6a3:
                            v60 = (v56 - 1) & v56;
                            v56 = v60;
                        } while (v56 != 0);
                    }
                    if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                    }
                    v39 = v51 + 1;
                }
            continue_14299d63b:
                v61 = (v48 - 1) & v48;
                v48 = v61;
            } while (v48 != 0);
        }
        if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
        v42 = v43 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

void sub_14299d740(struct s_14299d740_0 *a1, uint32_t a2)
{
    struct class_1463cf220 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18;
    void *v7, *v11, *v14;
    uint128_t v8, v12;
    uint32_t local_14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (a2 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return;
    }
    v1 = (struct class_1463cf220 *)sub_140ee3110(a1, a2);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return;
    }
    v2 = a1->f0x130b0_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v7 = (void *)a1->f0x130b8_64;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a2) goto continue_14299d7fd;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return;
                }
                local_14 = v1->f0x18_32;
                sub_141120480(&local_14, ((char *)(v7)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20, 1, 0);
                ((struct class_1463cf220 *)(v1))->vf10(1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            continue_14299d7fd:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}

void sub_14299d880(struct s_14299d880_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v18, v24, v25;
    uint64_t v4, v6, v14, v16, v17, v19, v20, v26;
    void *v5, *v7, *v13, *v21, *v22, *v27, *v28;
    uint128_t v8, v23;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 336;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)(((char *)(v13)) + 4), v16 = ((v15 >> 1) ^ (((uint64_t)v15 << 32) | *(uint32_u *)v13)) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, v2 - v18 + (v2 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 0)) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 20;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 336;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = ((char *)(v21)) + v20 * 20;
            *(uint32_u *)(((char *)(v22)) + 32) = *(uint32_u *)(((char *)(v13)) + 16);
            *(uint128_u *)(((char *)(v22)) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (__builtin_expect(!!(v25 != (uint32_t)v14), 1)) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v26) = *(uint8_t *)(((char *)(v7)) + v25);
            v27 = ((char *)(v7)) + (uint64_t)v25 * 20;
            v28 = ((char *)(v7)) + v26 * 20;
            *(uint32_u *)(((char *)(v28)) + 32) = *(uint32_u *)(((char *)(v27)) + 32);
            *(uint128_u *)(((char *)(v28)) + 16) = *(uint128_u *)(((char *)(v27)) + 16);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 336 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int32_t sub_14299da70(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    *(uint32_u *)a1 = *(uint32_u *)a1 | v1;
    return v1;
}

void sub_14299da80(struct s_14299da80_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v11, v13, v15, v19, v21, v22, v25, v27, v28, v30, v32, v33, v34, v36, v39, v41, v42,
        v45, v47, v48, v50, v52, v53, v55, v56, v57, v58, v61, v62, v65, v67, v68, v69, v76;
    uint64_t v2, v6, v16, v17, v18, v37, v38, v70, v71, v73;
    struct s_14299da80_34 *v3;
    uint16_t v4;
    struct s_14299da80_35 *v5, *v7;
    int64_t v8;
    void *v9, *v14, *v23, *v26, *v29, *v35, *v43, *v46, *v49, *v59, *v63, *v66, *v72;
    struct s_14299da80_36 *v10;
    int32_t v12;
    uint128_t v20, v24, v40, v44, v60, v64, v75;
    struct s_14299da80_38 *v31;
    bool v51;
    uint8_t v54, v74;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[36];

    local_91 = a4;
    v1 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (a3 != 0) {
        v2 = a3;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v3 = (struct s_14299da80_34 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v4 = v3->f0x13110_16;
    if (v4 != 0) {
        v5 = (struct s_14299da80_35 *)v3->f0x13108_64;
        v6 = v4;
        v7 = v5;
        v8 = v4;
        do {
            v6 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + v6 * 112;
            if (*(int32_u *)v9 < (int32_t)v2) {
                v6 = ~v6 + v8;
                v7 = ((struct s_140307320_34 *)(((char *)(v9)) + 112));
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 112 && v7->f0x0_32 == (uint32_t)v2) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v10 = (struct s_14299da80_36 *)sub_14546c500();
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            v11 = v10->f0x130f0_32;
            if (v11 != 0) {
                v12 = v7->f0xc_32;
                v13 = v7->f0x8_32;
                v14 = (void *)v10->f0x130f8_64;
                v15 = v11 - 1;
                v16 = (int64_t)v12 << 32;
                v17 = ((v16 >> 33) ^ (v16 + v13)) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = (v18 >> 33) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & v15;
                    v23 = ((char *)(v14)) + (uint64_t)v22 * 656;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = ((char *)(v23)) + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            v29 = ((char *)(v26)) + (uint64_t)v28 * 40;
                            if (*(uint32_u *)v29 != v13 || *(uint32_u *)(((char *)(v29)) + 4) != (uint32_t)v12) goto continue_14299dc13;
                            v30 = (v22 << 4) | v28;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                            if (v30 == -1) goto L_b19;
                            v31 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v14)) + (uint64_t)(v30 >> 4) * 656 + (uint64_t)(v28 & 0xf) * 40 + 24)));
                            if (v31 == NULL || v31->f0x15_8 == 0) goto L_b19;
                            goto L_b20;
                        continue_14299dc13:
                            v32 = (v27 - 1) & v27;
                            v27 = v32;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            goto L_b19;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = 0;
L_b19:
    v2 = 0;
L_b20:
    v33 = a1->f0x13050_32;
    if (__builtin_expect(!!(v33 == 0), 0)) {
        v34 = 0xffffffff;
        v35 = (void *)a1->f0x13058_64;
    } else {
        v36 = v33 - 1;
        v37 = (((uint32_t)v2 >> 1) ^ (v1 | (v2 << 32))) * 0xff51afd7ed558ccd;
        v35 = (void *)a1->f0x13058_64;
        v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
        v39 = (v38 >> 33) ^ v38;
        v40 = (uint8_t)v39 & 0x7f;
        v41 = v39 >> 7;
        for (;;) {
            v42 = v41 & v36;
            v43 = ((char *)(v35)) + (uint64_t)v42 * 208;
            v44 = *(uint128_t *)v43;
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v45 != 0) {
                v46 = ((char *)(v43)) + 16;
                v47 = (uint16_t)v45;
                do {
                    v48 = ctz32(v47);
                    v49 = ((char *)(v46)) + (uint64_t)v48 * 12;
                    if (*(uint32_u *)v49 == v1 && *(uint32_u *)(((char *)(v49)) + 4) == (uint32_t)v2) {
                        v34 = v48 | (v42 << 4);
                        goto break_b30;
                    }
                    v50 = (v47 - 1) & v47;
                    v47 = v50;
                } while (v47 != 0);
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                v34 = 0xffffffff;
                break;
            }
            v41 = v42 + 1;
        }
    }
break_b30:
    v51 = v34 != -1;
    v52 = *(uint32_u *)(v51 ? (v51 ? (uint64_t)(v34 >> 4) * 208 + (uint64_t)v35 + (uint64_t)(v34 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg);
    local_90 = 0;
    if ((uint32_t)sub_140ee30b0(a1, v52, &local_90) != 2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return;
    }
    v53 = a1->f0x13070_32;
    if (v53 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        return;
    }
    v54 = a5;
    v55 = v53 - 1;
    v56 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
    v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
    v58 = (v57 >> 16) ^ v57;
    v59 = (void *)a1->f0x13078_64;
    v60 = (uint8_t)v58 & 0x7f;
    v61 = v58 >> 7;
    for (;;) {
        v62 = v61 & v55;
        v63 = ((char *)(v59)) + (uint64_t)v62 * 1296;
        v64 = *(uint128_t *)v63;
        v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v65 != 0) {
            v66 = ((char *)(v63)) + 16;
            v67 = (uint16_t)v65;
            do {
                v68 = ctz32(v67);
                if (*(uint32_u *)(((char *)(v66)) + v68 * 80) != v52) goto continue_14299ddff;
                v69 = (v62 << 4) | v68;
                v70 = (v68 & 0xf) * 80 + ((uint64_t)v59 + (uint64_t)(v69 >> 4) * 1296);
                v71 = v69 != -1 ? v70 + 16 : 0;
                if (v69 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return;
                }
                v72 = (void *)(v71 + 16);
                if (*(uint32_u *)v72 != 0 || *(uint32_u *)(v70 + 36) != 0 || *(uint32_u *)(v70 + 40) != 0 || *(uint32_u *)(v70 + 44) != 0) {
                    v73 = sub_14299bbf0(*(uint32_u *)(local_90 + 72));
                    v74 = local_91;
                    *(ptr_u *)local_68 = a1;
                    *(uint32_u *)&local_68[8] = v52;
                    *(uint32_u *)&local_68[12] = a3;
                    *(uint8_t *)&local_68[16] = v54;
                    v75 = *(uint128_u *)v72;
                    *(ptr_u *)local_88 = local_68;
                    *(ptr_u *)&local_88[8] = (void *)sub_14299e610;
                    *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
                    *(uint128_u *)&local_68[20] = v75;
                    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                    sub_141a51120(((struct s_1400548c0_2 *)(local_88)), (uint32_t)v73, v74);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    return;
                }
                sub_1417048b0(((struct s_140212470_32 *)(v72)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                return;
            continue_14299ddff:
                v76 = (v67 - 1) & v67;
                v67 = v76;
            } while (v67 != 0);
        }
        if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
        v61 = v62 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}

void sub_14299df70(struct s_14299df70_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rdi;
    int64_t v1, v7;
    struct s_14299df70_34 *v2;
    uint16_t v3;
    uint32_t v4, v10, v12, v14, v18, v20, v21, v24, v26, v27, v29, v31, v32, v33, v35, v38, v40, v41,
        v44, v46, v47, v49, v50, v52, v56, v60, v61, v62, v65, v69, v71, v72, v73, v77;
    uint64_t v5, v6, v8, v15, v16, v17, v36, v37, v53, v54;
    struct s_14299df70_35 *v9;
    int32_t v11;
    void *v13, *v22, *v25, *v28, *v34, *v42, *v45, *v48, *v51, *v55, *v57, *v63, *v64, *v67, *v74;
    uint128_t v19, v23, v39, v43;
    struct s_14299df70_36 *v30;
    uint8_t v58;
    struct s_14299df70_38 *v59;
    struct s_14299df70_39 *v66;
    struct s_14299df70_37 *v68;
    struct s_14299df70_40 *v70;
    struct s_1418cf8b0_0 *v75;
    struct s_1452dfd90_0 *v76;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    local_60 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (a3 != 0) {
        v1 = a3;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v2 = (struct s_14299df70_34 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v3 = v2->f0x13110_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        v1 = 0;
        v4 = 0;
    } else {
        v5 = v2->f0x13108_64;
        v6 = v3;
        rdi = v5;
        v7 = v3;
        do {
            v6 = v6 >> 1;
            v8 = rdi + v6 * 112;
            if (*(int32_u *)v8 < (int32_t)v1) {
                v6 = ~v6 + v7;
                rdi = v8 + 112;
            }
            v7 = v6;
        } while (v7 > 0);
        if (__builtin_expect(!!(rdi == v5 + (uint64_t)v3 * 112), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v1 = 0;
            v4 = 0;
        } else if (*(uint32_u *)rdi != (uint32_t)v1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v1 = 0;
            v4 = 0;
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v9 = (struct s_14299df70_35 *)sub_14546c500();
            sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
            v10 = v9->f0x130f0_32;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            } else {
                v11 = *(uint32_u *)(rdi + 12);
                v12 = *(uint32_u *)(rdi + 8);
                v13 = (void *)v9->f0x130f8_64;
                v14 = v10 - 1;
                v15 = (int64_t)v11 << 32;
                v16 = ((v15 >> 33) ^ (v15 + v12)) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (v17 >> 33) ^ v17;
                v19 = (uint8_t)v18 & 0x7f;
                v20 = v18 >> 7;
                for (;;) {
                    v21 = v20 & v14;
                    v22 = ((char *)(v13)) + (uint64_t)v21 * 656;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = ((char *)(v22)) + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            v28 = ((char *)(v25)) + (uint64_t)v27 * 40;
                            if (*(uint32_u *)v28 != v12 || *(uint32_u *)(((char *)(v28)) + 4) != (uint32_t)v11) goto continue_14299e0fc;
                            v29 = (v21 << 4) | v27;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                            if (v29 == -1) {
                                rdi = v27;
                                v1 = 0;
                                v4 = local_60;
                                goto L_b19;
                            }
                            rdi = v27 & 0xf;
                            v30 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v13)) + (uint64_t)(v29 >> 4) * 656 + rdi * 40 + 24)));
                            if (v30 == NULL) {
                                v1 = 0;
                                v4 = local_60;
                                goto L_b19;
                            }
                            if (v30->f0x15_8 != 0) {
                                v4 = local_60;
                                goto L_b19;
                            }
                            v1 = 0;
                            v4 = local_60;
                            goto L_b19;
                        continue_14299e0fc:
                            v31 = (v26 - 1) & v26;
                            v26 = v31;
                        } while (v26 != 0);
                        rdi = v27;
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            }
            v1 = 0;
            v4 = local_60;
        }
    }
L_b19:
    v32 = a1->f0x13050_32;
    if (v32 == 0) {
        v33 = 0xffffffff;
        v34 = (void *)a1->f0x13058_64;
    } else {
        v35 = v32 - 1;
        v36 = (((uint32_t)v1 >> 1) ^ (v4 | (uint64_t)(v1 << 32))) * 0xff51afd7ed558ccd;
        v34 = (void *)a1->f0x13058_64;
        v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
        v38 = (v37 >> 33) ^ v37;
        v39 = (uint8_t)v38 & 0x7f;
        v40 = v38 >> 7;
        for (;;) {
            v41 = v40 & v35;
            v42 = ((char *)(v34)) + (uint64_t)v41 * 208;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v44 != 0) {
                v45 = ((char *)(v42)) + 16;
                v46 = (uint16_t)v44;
                do {
                    v47 = ctz32(v46);
                    rdi = (uint64_t)v47 * 3;
                    v48 = ((char *)(v45)) + (uint64_t)v47 * 12;
                    if (*(uint32_u *)v48 == v4 && *(uint32_u *)(((char *)(v48)) + 4) == (uint32_t)v1) {
                        v33 = v47 | (v41 << 4);
                        goto break_b29;
                    }
                    v49 = (v46 - 1) & v46;
                    v46 = v49;
                } while (v46 != 0);
            }
            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                v33 = 0xffffffff;
                break;
            }
            v40 = v41 + 1;
        }
    }
break_b29:
    v50 = *(uint32_u *)(v33 != -1 ? (v33 == -1 ? 0 : (uint64_t)(v33 >> 4) * 208 + (uint64_t)v34 + (uint64_t)(v33 & 0xf) * 12 + 16) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    sub_140ee30b0(a1, v50, 0);
    if (__builtin_expect(!!(v50 == -1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v51 = (void *)a1->f0x13098_64;
    v52 = (uint32_t)sub_145ebf620(a1->f0x13090_32, v51, v50);
    v53 = ((v52 & 0xf) << 6) + ((uint64_t)(v52 >> 4) * 1040 + (uint64_t)v51);
    v54 = v52 != -1 ? v53 + 16 : 0;
    if (v52 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v55 = (void *)(v53 + 64);
    v56 = *(uint32_u *)v55;
    v57 = (void *)(v54 + 8);
    v58 = 1;
    if (__builtin_expect(!!(v56 != 0x1ffff), 0)) {
        v59 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v60 = v56 & 0x1ffff;
        v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
        if ((v56 ^ v61) <= 0x1ffff) {
            v62 = v59->f0x30_32;
            if ((v61 & v62) == v62) {
                v63 = (void *)v59->f0x0_64;
                if (v63 != NULL) {
                    v64 = ((char *)(v63)) + v60 * v59->f0x8_32;
                    sub_14198c4d0(((struct s_140080e00_33 *)(*(uint64_u *)(((char *)(v64)) + 72))), ((struct s_14198c500_0 *)(*(uint64_u *)(((char *)(v64)) + 80))), 0, (__clobbered_r9 & 0xffffffffffffff00) | 2);
                    sub_1454bfed0(&local_5c, a3);
                    v65 = local_5c;
                    if (v65 != 0) {
                        v66 = (struct s_14299df70_39 *)sub_144f61f30(v65);
                        if (v66 != NULL && v66->f0x344_8 != 7) {
                            sub_140bea090(v64, &local_5c);
                            if (local_5c == v65) {
                                local_58 = *(uint128_u *)v57;
                                sub_144bed4b0(&local_58);
                                v58 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    v67 = (void *)(v53 + 56);
    v68 = ((struct s_140001440_32 *)(*(ptr_u *)v67));
    if (__builtin_expect(!!(v68 != NULL), 0)) {
        if ((uint8_t)sub_144e238f0(v68->f0x9c_32) == 0) {
            v69 = *(uint32_u *)v55;
            if (v69 != 0x1ffff) {
                v70 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                v71 = v69 & 0x1ffff;
                v72 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2));
                if ((v69 ^ v72) <= 0x1ffff) {
                    v73 = v70->f0x30_32;
                    if ((v72 & v73) == v73) {
                        v74 = (void *)v70->f0x0_64;
                        if ((v58 | (v74 == NULL)) == 0) {
                            v75 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v74)) + v71 * v70->f0x8_32 + 56)));
                            if (v75 != NULL) {
                                sub_141511fd0(v75);
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)v55 = 0x1ffff;
    *(uint32_u *)v57 = 0;
    *(uint64_u *)(v53 + 28) = 0;
    *(uint32_u *)(v53 + 36) = 0;
    if (__builtin_expect(!!(*(uint64_u *)v67 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)v67));
        if (v76 != NULL) {
            sub_1452dfd90(v76, v67);
        }
        *(uint64_u *)v67 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v77 = local_60;
    *(uint128_u *)(v53 + 40) = 0;
    sub_14299d3f0(((struct s_14299d3f0_0 *)(a1)), v77, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

void sub_14299e510(struct s_14299e510_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1 = a1->f0x13070_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x13078_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 1296;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + v15 * 80) != a2) goto continue_14299e5ad;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
                }
                sub_144ab7140(((struct s_140007b80_0 *)(((char *)(v6)) + (uint64_t)(v16 >> 4) * 1296 + (v15 & 0xf) * 80 + 32)));
                sub_1417047b0(a1, a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
            continue_14299e5ad:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0))); return;
}

uint64_t sub_14299e610(struct s_14299e610_0 *a1, uint8_t a2)
{
    struct s_140ee3110_0 *v1;
    uint128_t local_18;

    v1 = (struct s_140ee3110_0 *)a1->f0x0_64;
    local_18 = *(uint128_u *)(((char *)((void *)a1)) + 20);
    return sub_14299e650(v1, a1->f0x8_32, a1->f0xc_32, a1->f0x10_8, ((uint64_t)(&local_18)), a2);
}

uint64_t sub_14299e650(struct s_140ee3110_0 *a1, uint32_t a2, int32_t a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    struct s_14299e650_33 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v9, v13;
    struct s_14299e650_34 *v5;
    uint16_t v6;
    void *v7, *v8, *v10, *v12;
    int64_t v11;
    uint8_t local_b1;
    uint8_t local_b0[8];
    uint8_t local_a8[97];

    local_b1 = a4;
    if ((uint32_t)sub_140ee30b0(a1, a2, 0) == 2) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
        sub_141c2a870(((struct s_141c2a870_0 *)(sub_140ee3110(a1, a2))));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    }
    v1 = ((struct s_1416eb500_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = v1->f0x11b0_8;
    v3 = v1->f0x11b4_32;
    v4 = v1->f0x11b8_64;
    v5 = (struct s_14299e650_34 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v6 = v5->f0x13110_16;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = (void *)v5->f0x13108_64;
        v9 = v6;
        v10 = v8;
        v11 = v6;
        do {
            v9 = v9 >> 1;
            v12 = ((char *)(v10)) + v9 * 112;
            if (*(int32_u *)v12 < a3) {
                v9 = ~v9 + v11;
                v10 = ((char *)(v12)) + 112;
            }
            v11 = v9;
        } while (v11 > 0);
        if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v6 * 112) {
            v7 = NULL;
        } else if (*(uint32_u *)v10 != (uint32_t)a3) {
            v7 = NULL;
        } else {
            v7 = ((char *)(v10)) + 8;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    v1->f0x11b0_8 = a6;
    v1->f0x11b4_32 = a3;
    v1->f0x11b8_64 = (uint64_t)v7;
    sub_140644b10(((struct s_140005030_32 *)(local_b0)), 2);
    sub_14299baf0(((struct s_14299baf0_0 *)(local_a8)));
    sub_145abee50(((struct s_140007b80_0 *)(a5)), local_b1);
    if (*(uint8_t *)&local_a8[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_a8)), ((void *)(__noarg)));
    }
    sub_140644920(((struct s_140005030_32 *)(local_b0)));
    v13 = sub_1417047b0(a1, a2);
    v1->f0x11b0_8 = v2;
    v1->f0x11b4_32 = v3;
    v1->f0x11b8_64 = v4;
    return v13;
}

void *sub_14299e7e0(void *a1, uint32_t a2)
{
    struct s_140ee3110_0 *v1;
    void *v2;

    v1 = ((struct s_140c14570_0 *)(*(ptr_u *)a1));
    v2 = (void *)sub_140ee3110(v1, a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    sub_14184b4b0(v2, 8);
    sub_14184b4b0(v2, 13);
    return ((void *)(sub_14299ac40(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1)));
}

int8_t sub_14299e840(struct s_14299e840_0 *a1, uint8_t a2)
{
    struct s_140ee3110_0 *v1;
    struct s_14299bd70_0 *v2;
    int32_t v3;
    struct s_14299e840_33 *v4;
    uint32_t v5;
    uint64_t v6, v11;
    struct s_14299e840_34 *v7;
    uint16_t v8;
    void *v9, *v10, *v12, *v14;
    int64_t v13;
    uint8_t v15;
    uint8_t local_b1;
    uint8_t local_b0[8];
    uint8_t local_a8[97];

    v1 = (struct s_140ee3110_0 *)a1->f0x0_64;
    v2 = (struct s_14299bd70_0 *)sub_140ee3110(v1, a1->f0x8_32);
    if (v2 != NULL) {
        sub_14299bd70(v2);
    }
    v3 = a1->f0x20_32;
    v4 = ((struct s_1416eb500_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v5 = v4->f0x11b4_32;
    v6 = v4->f0x11b8_64;
    local_b1 = v4->f0x11b0_8;
    v7 = (struct s_14299e840_34 *)sub_14546c500();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    v8 = v7->f0x13110_16;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v10 = (void *)v7->f0x13108_64;
        v11 = v8;
        v12 = v10;
        v13 = v8;
        do {
            v11 = v11 >> 1;
            v14 = ((char *)(v12)) + v11 * 112;
            if (*(int32_u *)v14 < v3) {
                v11 = ~v11 + v13;
                v12 = ((char *)(v14)) + 112;
            }
            v13 = v11;
        } while (v13 > 0);
        if ((uint64_t)v12 == (uint64_t)v10 + (uint64_t)v8 * 112) {
            v9 = NULL;
        } else if (*(uint32_u *)v12 != (uint32_t)v3) {
            v9 = NULL;
        } else {
            v9 = ((char *)(v12)) + 8;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    v4->f0x11b0_8 = a2;
    v4->f0x11b4_32 = v3;
    v4->f0x11b8_64 = (uint64_t)v9;
    sub_140644b10(((struct s_140005030_32 *)(local_b0)), 2);
    sub_14299baf0(((struct s_14299baf0_0 *)(local_a8)));
    sub_145abee50(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 16)), a1->f0xc_8);
    if (*(uint8_t *)&local_a8[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_a8)), ((void *)(__noarg)));
    }
    sub_140644920(((struct s_140005030_32 *)(local_b0)));
    sub_1417047b0(v1, a1->f0x8_32);
    v15 = local_b1;
    v4->f0x11b0_8 = v15;
    v4->f0x11b4_32 = v5;
    v4->f0x11b8_64 = v6;
    return v15;
}

uint64_t sub_14299e9a0(struct s_14299e9a0_0 *a1, uint32_t a2)
{
    struct s_140ee3110_0 *v1;
    void *v2;

    v1 = (struct s_140ee3110_0 *)a1->f0x0_64;
    v2 = (void *)sub_140ee3110(v1, a2);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_14184b4b0(v2, 8);
        sub_14184b4b0(v2, 13);
        v2 = (void *)sub_142999c70(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x8_8, ((void *)(a1->f0x10_64)), a1->f0x18_64, 0);
    }
    return (uint64_t)v2;
}

int32_t sub_14299ea10(uint32_t a1)
{
    int32_t v1;
    void *v2, *v8;
    int64_t v3, v11;
    struct s_14299ea10_32 *v4;
    uint32_t v5, v7;
    struct s_14299ea10_33 *v6;
    uint64_t v9, v10;

    v1 = *(uint32_u *)&g_14aad5ee0;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14aad5ed8;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14299ea10_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (struct s_14299ea10_33 *)v4->f0x8_64;
        if (v6 != NULL) {
            v7 = v6->f0x9c_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0xa0_64;
                v9 = (uint64_t)v7 << 4;
                v10 = 0;
                while (*(uint32_u *)(((char *)(v8)) + v10 + 4) != a1) {
                    v10 = v10 + 16;
                    if (v9 == v10) goto L_b14;
                }
                v5 = v5 + 1;
            }
        }
    L_b14:
        v4 = (struct s_14299ea10_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v11 = (int32_t)v3;
        do {
            v3 = v11 + 1;
            if (v3 >= v1) {
                return v5;
            }
            v4 = ((struct s_14299ea10_32 *)(*(ptr_u *)(((char *)(v2)) + (v11 << 3) + 8)));
            v11 = v3;
        } while (v4 == NULL);
    }
}

void sub_14299eaa0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    struct s_14299eaa0_32 *v2;
    void *v5, *v6;

    if (a3 == 0) {
        return;
    }
    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
            if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v6)) + 48) & 0x1f)) & 1) {
                ((void (*)(FD_ANYARGS))sub_1403e3a00)(v6, 28); return;
            }
        }
    }
    return;
}

void sub_14299eb20(struct class_1463093a0 *a1)
{
    uint32_t v1, v4;
    struct s_14299eb20_32 *v2;
    uint64_t v3, v6;
    struct s_140d95680_0 *v5;
    uint128_t local_48;

    v1 = a1->f0xd2a4_32;
    if (v1 != 0) {
        v2 = (struct s_14299eb20_32 *)(a1->f0xd2b0_64 + 160);
        v3 = (uint64_t)v1 * 208;
        do {
            if (v2->f0x4_32 != 0) {
                local_48 = 0;
                sub_1429953a0(v2, &local_48);
            }
            if (*(uint8_t *)(((char *)((void *)v2)) - 128) == 0) {
                sub_142995e60(((struct s_142995e60_0 *)(((char *)((void *)v2)) - 160)));
            }
            v2 = ((struct s_140d95680_0 *)(((char *)((void *)v2)) + 208));
            v3 = v3 - 208;
        } while (v3 != 0);
        v4 = a1->f0xd2a4_32;
        if (v4 != 0) {
            v5 = (struct s_140d95680_0 *)(a1->f0xd2b0_64 + 160);
            v6 = (uint64_t)v4 * 208;
            do {
                sub_140d95680(v5);
                v5 = ((struct s_140d95680_0 *)(((char *)((void *)v5)) + 208));
                v6 = v6 - 208;
            } while (v6 != 0);
        }
    }
    a1->f0xd2a4_32 = 0;
    a1->f0xd940_64 = 0;
    return;
}
