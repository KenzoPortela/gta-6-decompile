#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134960.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ee0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a600.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038d7c0.h"
#include "americas/src/sub_story/game/peds/peds_14038dfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/peds/peds_14081b300.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/peds/peds_140824930.h"
#include "americas/src/sub_story/game/peds/peds_140824c60.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_1409ef0e0.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/peds/peds_140c316a0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/script/script_140c9a3c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140c9a800.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/task/ai_140cf8030.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/camera/camera_140f60df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/scene/scene_14101c5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109cb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/audio/audio_1411adf00.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/control/control_14121a990.h"
#include "americas/src/sub_story/game/control/control_14121aa40.h"
#include "americas/src/sub_story/game/peds/peds_1412fe420.h"
#include "americas/src/sub_story/game/peds/peds_141301640.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/stats/stats_1414eab80.h"
#include "americas/src/sub_story/game/renderer/renderer_1418efd60.h"
#include "americas/src/sub_story/game/network/network_141a4eff0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/script/script_141df4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7030.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff70c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff70e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7100.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7120.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff73d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7400.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7460.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7490.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff74c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff74f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7570.h"
#include "americas/src/sub_story/game/peds/peds_142089240.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/script/script_1421c2e60.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/frontend/frontend_142240d70.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a4e0.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/control/control_1423c1540.h"
#include "americas/src/sub_story/game/control/control_1423c15d0.h"
#include "americas/src/sub_story/game/control/control_1423c1660.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/audio/audio_142434490.h"
#include "americas/src/sub_story/game/camera/camera_142bc9410.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/task/ai_143619a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145002ec0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/renderer/renderer_14528f050.h"
#include "americas/src/sub_story/game/renderer/renderer_14528f0a0.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/vfx/vfx_1452a4720.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df890.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/peds/peds_1453b2c90.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ec1c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed050.h"
#include "americas/src/sub_story/game/peds/peds_1453edf20.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454b2dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456dac00.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a64b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69660.h"
#include "americas/src/sub_story/game/scene/scene_145bd7ec0.h"
#include "americas/src/sub_story/game/peds/peds_145d2b750.h"

int32_t sub_140810f10(struct class_1463cbb20 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v8;
    struct s_140811810_1 *v3, *v7;
    struct s_140810f10_32 *v4;
    struct s_140811150_0 *v9;
    struct s_140810f10_33 *v10, *v13;
    uint128_t v11;
    struct s_140811810_3 *v12;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v6 = v4->f0x30_32;
            v7 = (struct s_140811810_1 *)(v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64);
            v3 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v6) ^ v6)) == 0 ? v7 : NULL;
            if (a1->f0x788_64 != 0 && v3 != NULL) {
                v8 = ((struct class_1463cbb20 *)(a1))->sub_140811a40();
                v9 = (struct s_140811150_0 *)a1->f0x788_64;
                if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
                    sub_140c2e720(v9, 1);
                } else {
                    sub_140811150(v9, ((struct s_14041bb10_32 *)(((char *)((void *)a1)) + 320)));
                }
                v3 = v7;
            }
        }
    }
    if ((uint8_t)sub_1453ec1c0(a1->f0x18_32, ((struct s_140463520_32 *)(a1->f0x780_64))) == 0) {
        a1->f0x804_8 = a1->f0x804_8 & 0xdf;
    } else {
        if ((uint8_t)sub_144f12410(((struct s_1403813a0_32 *)(a1->f0x788_64))) != 0) {
            return 1;
        }
        v10 = (struct s_140810f10_33 *)a1->f0x780_64;
        v11 = VCALL(v10, 15)(v10);
        sub_1408110b0(a1);
        v12 = (struct s_140811810_3 *)a1->f0x7c0_64;
        sub_140811810(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), v3, a1->f0x7f8_32, ((struct class_146657060 *)(v12 != NULL ? (uint64_t)v12 : (uint64_t)a1 + 1520)));
        sub_140811600(a1);
        if (!(1.0f > as_f32((uint32_t)v11))) {
            return 1;
        }
        v13 = (struct s_140810f10_33 *)a1->f0x780_64;
        if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v13, 15))(v13)) >= 1.0f) || (a1->f0x7fc_8 & 0x60) != 0) {
            return 1;
        }
    }
    sub_140813660(((struct class_1463da560 *)(a1)), 4);
    return 0;
}

void sub_1408110b0(struct class_1463cbb20 *a1)
{
    uint64_t r8;
    uint64_t r9;

    if ((a1->f0x7ce_8 & 0x40) != 0) {
        return;
    }
    if (a1->f0x7f8_f32 > 0.0f) {
        if (a1->f0x800_32 != *(uint32_u *)&g_14abbef44) {
            sub_1408110f0(((struct s_14008e810_0 *)(a1)), __noarg, r8, r9); return;
        }
    }
    if (a1->f0x4d4_32 == 4) {
        sub_1408110f0(((struct s_14008e810_0 *)(a1)), __noarg, r8, r9); return;
    }
    return;
}

void sub_1408110f0(struct s_1408110f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x780_64;
    if (v1 != NULL) {
        v2 = a1->f0x7c0_64;
        VCALL(v1, 9)(v1, v2 != 0 ? v2 : (uint64_t)a1 + 1520, a1->f0x7e8_f32 * a1->f0x7f8_f32, !((a1->f0x7cc_32 >> 26) & 1));
        a1->f0x800_32 = *(uint32_u *)&g_14abbef44;
    }
    return;
}

void sub_140811150(struct s_140811150_0 *a1, struct s_140811280_0 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v14, v15;
    struct s_140811150_33 *v2;
    uint64_t v6;
    v256_t v7;
    int16_t v8;
    struct s_140811150_32 *v10;

    if ((uint8_t)sub_140811de0(a1, ((struct s_140811de0_1 *)(a2))) == 0) {
        if (a1->f0x63_8 == 1) {
            sub_140c2e720(a1, 1); return;
        }
        v1 = a1->f0x4_32;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        v3 = v1 & 0x1ffff;
        v4 = v2->f0x30_32;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
        v7 = *(v256_u *)(v6 + 96);
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(v6 + 64);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v7;
        a1->f0x60_16 = 0;
        a1->f0x62_8 = 0;
    } else {
        v8 = a1->f0x60_16;
        if (v8 >= 2) {
            sub_140811330(a1);
            v9 = a1->f0x4_32;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            v11 = v9 & 0x1ffff;
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            v14 = v13 >> 17;
            v15 = (v13 & v12) ^ v12;
            ((void (*)(FD_ANYARGS))sub_14531dc80)((((v9 >> 22) ^ (v14 & 0x3ff)) | v15) == 0 ? v11 * v10->f0x8_32 + v10->f0x0_64 : 0, a2, (uint8_t)v15, (uint8_t)v14);
            sub_140811280(a2); return;
        }
        a1->f0x60_16 = (uint32_t)v8 + 1;
    }
    return;
}

void sub_140811280(struct s_140811280_0 *a1)
{
    v256_t v1;
    void *v2;
    uint8_t local_78[48];
    uint8_t local_48[56];

    if (a1->f0x3a0_64 != 0) {
        v1 = *(v256_u *)(((char *)((void *)a1)) + 384);
        v2 = ((char *)((void *)a1)) + 976;
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)a1)) + 400);
        *(v256_u *)local_78 = v1;
        sub_140811460(((struct s_140380920_0 *)(a1)), local_48, local_78);
        sub_1408112e0(v2, local_48);
    }
    return;
}

void sub_1408112e0(void *a1, void *a2)
{
    v256_t v1;

    sub_140811310(a1);
    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 64) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(a1)) + 48) = v1;
    return;
}

void sub_140811310(void *a1)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)(a1)) + 48);
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(((char *)(a1)) + 64);
    *(v256_u *)a1 = v1;
    return;
}

void sub_140811330(struct s_140811330_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    uint64_t v2, v4;
    struct s_140811330_32 *v3;
    void *v8, *v9;
    v256_t v10;
    struct s_140811330_33 *v13;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = v2 << 2;
    v5 = *(uint32_u *)(v3->f0x28_64 + v4);
    v6 = (v5 >> 17) & 0x3ff;
    if (v6 != v1 >> 22) {
        return;
    }
    v7 = v3->f0x30_32;
    if ((v5 & v7) != v7) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 != NULL) {
        if (a1->f0x63_8 == 0) {
            v9 = ((char *)(v8)) + v3->f0x8_32 * (uint32_t)v2;
            v10 = *(v256_u *)(((char *)(v9)) + 64);
            *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)(v9)) + 96);
            *(v256_u *)(((char *)((void *)a1)) + 16) = v10;
            v11 = v3->f0x30_32;
            a1->f0x63_8 = 1;
            v12 = *(uint32_u *)(v3->f0x28_64 + v4);
            v13 = (struct s_140811330_33 *)sub_144faf160(*(uint32_u *)((((((v12 >> 17) & 0x3ff) ^ v6) | ((v12 & v11) ^ v11)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0) + 156));
            if (v13 != NULL) {
                a1->f0x64_8 = 1;
                sub_1453ecc10(((struct s_1402897c0_0 *)(v13)));
                v13->f0xb8_8 = 0;
                v13->f0xd2_8 = v13->f0xd2_8 & 0xfd;
            }
        }
    }
    return;
}

float class_1463cc000::vf15()
{
    return as_f32(this->f0x38c_32);
}

void sub_140811460(struct s_140811460_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v21;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = sub_1453ed040(a1->f0x394_32);
    sub_144fde440(a1, local_78, (uint8_t)v1);
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)&local_78[16];
    local_88 = v_sub16x8(v2, v3);
    v4 = v_shuffle32x4(v_fsub32x4(v2, v3), local_88, 0, 1, 2, 7);
    v5 = *(uint128_t *)local_78;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    v8 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v9));
    v12 = v_fadd32x4(v11, v11);
    v13 = *(uint32_u *)&local_78[12];
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
    v17 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v14, v12, v7), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9))), v16);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = *(uint32_u *)&local_78[8];
    v20 = v_fround_rtz32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18)));
    v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = *(uint32_u *)&local_78[4];
    v23 = *(uint32_u *)local_78;
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
    v24 = *(uint128_t *)a3;
    v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = v_shuffle32x4(v25, v24, 0, 5, 2, 7);
    v27 = v_shuffle32x4(v25, v24, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v27, v27, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle64x2(v24, v25, 1, 2), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v24, v14))))));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmul32x4(v16, *(uint128_u *)(((char *)(a3)) + 32));
    return;
}

void sub_140811600(struct class_1463cbb20 *a1)
{
    struct class_1463cc480 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3;
    struct s_140811600_33 *v4;
    struct s_140811600_32 *v5;
    struct s_140811600_35 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_c8[48];
    uint8_t local_98[64];

    v1 = (struct class_1463cc480 *)a1->f0x7a8_64;
    if (__builtin_expect(!!(v1 != NULL && (a1->f0x804_8 & 4) != 0), 0)) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x7a8_64 = 0;
    }
    if (__builtin_expect(!!((a1->f0x804_8 & 4) == 0), 1)) {
        return;
    }
    v2 = a1->f0x18_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_140811600_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    sub_140815470(((struct s_14008e810_0 *)(a1)), ((struct s_140815470_1 *)(local_c8)));
    v8 = (struct s_140811600_35 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v4->f0x9c_32))) + 48))), 0);
    v9 = *(uint128_t *)local_c8;
    v10 = *(uint32_u *)&local_c8[12];
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint128_t *)&local_c8[32];
    v13 = *(uint128_t *)&local_c8[16];
    v14 = v_fadd32x4(v9, v9);
    v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v11));
    v20 = v_fmuladd32x4(v_fneg32x4(v11), v18, v_fmul32x4(v15, v14));
    v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_98 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3), v12);
    *(uint128_t *)&local_98[16] = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3), v12);
    *(uint128_t *)&local_98[32] = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v12);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v13);
    sub_140813ad0(((void *)(*(uint64_u *)(v8->f0x1d0_64 + 8))), ((struct s_140118050_0 *)(local_98)));
    return;
}

void sub_140811810(struct s_140811810_0 *a1, struct s_140811810_1 *a2, uint128_t a3, struct s_140811810_3 *a4)
{
    struct s_140380580_0 *v1;
    struct s_144d9e2f0_0 *v2;
    uint64_t v3, v11, v26;
    struct s_140811810_32 *v4;
    uint32_t v5, v7, v8, v9, v12, v14, v15, v16, v19, v20, v21, v23, v24, v25;
    struct s_140811810_33 *v6;
    void *v10;
    struct s_140811810_34 *v13;
    uint8_t v17;
    struct s_140811810_35 *v18;
    struct s_140811810_36 *v22;

    a1->f0x384_32 = *(uint32_u *)&g_14abbef44;
    v1 = (struct s_140380580_0 *)a4->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_144d9e2f0_0 *)sub_140380580(v1, 0x2e90c5d5);
        if (v2 != NULL) {
            a1->f0x484_8 = a1->f0x484_8 | 4;
            v3 = sub_144d9e2f0(v2, 0x38f9ab41);
            if (v3 != 0 && *(uint8_t *)(v3 + 4) == 3 && *(uint8_t *)(v3 + 8) == 0) {
                v4 = (struct s_140811810_32 *)sub_144d9fa40(a2->f0x9c_32);
                if (v4 != NULL) {
                    v4->f0x430_32 = *(uint32_u *)&g_14ab5d014;
                }
            }
        }
        v5 = a1->f0x2b0_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        v7 = v5 & 0x1ffff;
        v8 = v6->f0x30_32;
        v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if (*(uint8_t *)(((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7 * v6->f0x8_32 + v6->f0x0_64 : 0) + 48) == 3) {
            v10 = ((char *)((void *)a1)) + 576;
            v11 = sub_14101c5f0(a1);
            v12 = a1->f0x2b0_32;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            v14 = v12 & 0x1ffff;
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            sub_1405d9a20(((struct s_1405d9a20_0 *)(v10)), ((struct class_1462e6510 *)((((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14 * v13->f0x8_32 + v13->f0x0_64 : 0)), a4, (uint8_t)v11);
        }
        sub_141ff73d0(((struct s_14044f550_32 *)(a1)), ((struct class_14633aab0 *)(a4->f0x50_64)));
    }
    v17 = a2->f0x30_8;
    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
    v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
    v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000;
    a1->f0x2b0_32 = (((uint32_t)v17 & 0x1f) << 17) | v19 | v20;
    sub_140c34c70(a1, v20);
    sub_1430cdd20(a1);
    sub_140821630(a1);
    sub_1430ce2f0(((void *)(a1->f0x3b0_64)), a3);
    v21 = a1->f0x2b0_32;
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
    v23 = v21 & 0x1ffff;
    v24 = v22->f0x30_32;
    v25 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    v26 = ((((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) != 0 ? 0 : v23 * v22->f0x8_32 + v22->f0x0_64) + 236;
    *(uint32_u *)v26 = *(uint32_u *)v26 | 2;
    return;
}

int32_t class_1463cbb20::sub_140811a40(uint64_t x1)
{
    uint32_t v1, v3, v4, v5, v6, v11, v13, v14, v15, v17, v21, v22, v24, v26, v27, v28, v33;
    struct s_140811a40_33 *v2;
    struct s_140811a40_34 *v7;
    uint8_t v8, v9, v10, v20, v29, v32, v35, v36, v42;
    struct s_140811a40_36 *v12;
    struct s_140811a40_37 *v16;
    uint64_t v18, v37, v39, v40;
    struct s_140811a40_41 *v19;
    void *v23, *v38, *v41;
    struct s_140811a40_39 *v25;
    struct s_140811a40_40 *v30;
    bool v31;
    struct s_141ff7460_0 *v34;

    if ((this->f0x7d4_8 & 2) == 0) {
        return 0;
    }
    v1 = this->f0x18_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = *(uint32_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64) + 156);
    v7 = (struct s_140811a40_34 *)sub_14522c450(v6);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x68_64 != 0;
    }
    v9 = sub_144de6230(v6) != 0;
    v10 = v9;
    if (*(int32_u *)&g_147f0a49c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a49c);
        if (__builtin_expect(!!(*(uint32_u *)&g_147f0a49c == -1), 0)) {
            *(uint8_t *)&g_147f0a499 = (uint8_t)sub_1409d3e70(0xc30d1c23, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_147f0a49c);
        }
    }
    if (*(uint8_t *)&g_147f0a499 == 1) {
        v11 = this->f0x18_32;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        v13 = v11 & 0x1ffff;
        v14 = v12->f0x30_32;
        v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        v16 = (struct s_140811a40_37 *)sub_1450ed6c0(*(uint32_u *)(((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13 * v12->f0x8_32 + v12->f0x0_64 : 0) + 156));
        if (v16 != NULL) {
            v10 = ((v16->f0x10_64 == 0) & (v16->f0x14c_8 != 0)) | v9;
        }
    }
    v17 = *(uint32_u *)(this->vt->vf22(this)   + 64);
    v18 = (uint64_t)v17 & 0x1ffff;
    if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            if (((v21 >> 17) & 0x3ff) != v17 >> 22 || (v22 = v19->f0x30_32, (v21 & v22) != v22)) {
                v20 = 0;
            } else {
                v23 = (void *)v19->f0x0_64;
                if (v23 == NULL) {
                    v20 = 0;
                } else {
                    v20 = *(uint8_t *)(((char *)(v23)) + (uint32_t)v18 * v19->f0x8_32 + 48) == 2;
                }
            }
        }
    } else {
        v20 = 0;
    }
    v24 = this->f0x18_32;
    v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
    v26 = v24 & 0x1ffff;
    v27 = v25->f0x30_32;
    v28 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
    v29 = (uint8_t)sub_1451e64e0(*(uint32_u *)(((((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) != 0 ? 0 : v26 * v25->f0x8_32 + v25->f0x0_64) + 156));
    v30 = (struct s_140811a40_40 *)this->f0x270_64;
    v31 = (this->f0xac_32 | this->f0x24_32) != 0;
    if (v30 == NULL) {
        v32 = 0;
    } else {
        v32 = v30->f0x50_64 != 0;
    }
    v33 = this->f0x7d4_32;
    v34 = (struct s_141ff7460_0 *)sub_140813670(((void *)(this->f0x780_64)), this->f0x7c8_32);
    v35 = 1;
    if (v34 == NULL) {
        v36 = 1;
        v37 = 0;
    } else {
        v38 = ((char *)((void *)this)) + 320;
        v37 = (uint32_t)sub_141ff7460(v34);
        v39 = sub_141ff7490(((struct s_141ff7490_0 *)(v34)));
        v36 = (uint8_t)v39 ^ 1;
        if ((uint8_t)sub_145002ec0(((struct s_140380920_0 *)(v38))) != 0) {
            v40 = sub_141ff74c0(((struct s_141ff74c0_0 *)(v34)));
            v35 = (uint8_t)v40 ^ 1;
        }
    }
    v41 = (void *)this->f0x780_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 31))(v41)   != 0) {
        v42 = ((uint8_t)v37 | ((uint8_t)((v33 & 4) >> 2) | v32) | (v31 | (v29 | (v20 | (v8 | ((uint16_t)(this->f0x10_32 - 5) < 0xfffe)))) | v10)) ^ 1;
        return (v37 & 0xffffffffffffff00) | (v42 & (v36 & v35));
    }
    return 0;
}

int8_t class_1463cc000::vf30()
{
    return (this->f0x2a8_64 != 0) & (this->f0x2a0_64 != 0);
}

int32_t sub_140811de0(struct s_140811de0_0 *a1, struct s_140811de0_1 *a2)
{
    uint32_t v1, v4, v5, v8, v11, v12, v23, v31;
    uint64_t v2, v7, v9, v55, v57, v60;
    struct s_140811de0_32 *v3;
    void *v6, *v13, *v19;
    struct s_140811de0_34 *v10;
    uint128_t v14, v15, v16, v17, v18, v20, v21, v22, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint8_t v24, v53, v56, v59;
    struct s_140811de0_33 *v54;
    bool v58;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = a1->f0x0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                        v15 = *(uint128_t *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32 + 112);
                        local_b8 = v_sub16x8(v14, v15);
                        v16 = v_shuffle32x4(v_fsub32x4(v14, v15), local_b8, 0, 1, 2, 7);
                        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 7) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x62_8 != 0) {
        return 0;
    }
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v19 = ((char *)(v6)) + v7;
    v20 = *(uint128_t *)(((char *)(v19)) + 112);
    local_c8 = v_sub16x8(v20, v18);
    v21 = v_shuffle32x4(v_fsub32x4(v20, v18), local_c8, 0, 1, 2, 7);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    if (__builtin_expect(!!((~(uint8_t)v23 & 7) != 0), 0)) {
        v24 = 1;
    } else {
        v25 = *(uint128_t *)(((char *)(v19)) + 96);
        v26 = *(uint128_t *)(((char *)(v19)) + 80);
        v27 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v29 = *(uint128_t *)(((char *)(v19)) + 64);
        v30 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v31 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v25), v27) & v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v26), v28) & (v_fcmp_ole32x4(v27, v_fadd32x4(v25, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & v_fcmp_ole32x4(v28, v_fadd32x4(v26, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & (v_fcmp_ole32x4(v30, v_fadd32x4(v29, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v29), v30)), 31));
        v24 = (~(uint8_t)v31 & 7) != 0;
    }
    v32 = *(uint128_t *)(((char *)((void *)a2)) + 400);
    local_d8 = v_sub16x8(v20, v32);
    v33 = v_shuffle32x4(v_fsub32x4(v20, v32), local_d8, 0, 1, 2, 7);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 7) != 0) {
        return 0;
    }
    v35 = *(uint128_t *)(((char *)((void *)a2)) + 384);
    v36 = a2->f0x18c_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = *(uint128_t *)(((char *)(v19)) + 96);
    v39 = *(uint128_t *)(((char *)(v19)) + 80);
    v40 = *(uint128_t *)(((char *)(v19)) + 64);
    v41 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(((char *)((void *)a2)) + 416));
    v42 = v_fadd32x4(v35, v35);
    v43 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v46 = v_fmuladd32x4(v43, v42, v_fmul32x4(v45, v37));
    v47 = v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7));
    v48 = v_fmuladd32x4(v47, v43, v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v49 = v_fmuladd32x4(v47, v37, v_fmul32x4(v44, v42));
    v50 = v_shuffle32x4(v_shuffle32x4(v48, v_shuffle32x4(v46, v49, 0, 5, 2, 3), 4, 5, 2, 3), v41, 0, 1, 2, 6);
    v51 = v_shuffle32x4(v_shuffle32x4(v46, v_shuffle32x4(v49, v48, 0, 5, 2, 3), 4, 5, 2, 3), v41, 0, 1, 2, 4);
    v52 = v_shuffle32x4(v49, v_shuffle32x4(v48, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    v53 = v24 | ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v52, v_fadd32x4(v40, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & v_fcmp_ole32x4(v50, v_fadd32x4(v38, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & (v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v38), v50) & v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v40), v52)) & (v_fcmp_ole32x4(v51, v_fadd32x4(v39, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v39), v51)), 31)) & 7) != 0);
    if (__builtin_expect(!!(v53 != 0), 0)) {
        return 0;
    }
    v54 = (struct s_140811de0_33 *)a2->f0x3a8_64;
    if ((uint8_t)sub_145002ec0(((struct s_140380920_0 *)(a2))) == 0) {
        v55 = 0;
        v56 = 0;
    } else {
        v57 = sub_140812300(a2->f0x2b0_32, v54, 1);
        v56 = v57;
        v58 = v54 == NULL;
        if ((v58 & (uint8_t)v57) != 0) {
            v55 = 1;
            v59 = 0;
            v56 = 1;
            a1->f0x65_8 = v56;
            return (v55 & 0xffffffffffffff00) | (((uint8_t)v55 | v59) ^ 1);
        }
        v55 = (a1->f0x65_8 ^ 1) & (uint8_t)v57;
        if (!v58 && (int32_t)v54->f0x1d4_32 >= 0) {
            local_a8 = *(uint128_t *)(((char *)((void *)v54)) + 448);
            v60 = sub_1408122c0(&local_a8);
            v59 = (uint8_t)v60 ^ 1;
            a1->f0x65_8 = v56;
            return (v55 & 0xffffffffffffff00) | (((uint8_t)v55 | v59) ^ 1);
        }
    }
    v59 = 0;
    a1->f0x65_8 = v56;
    return (v55 & 0xffffffffffffff00) | (((uint8_t)v55 | v59) ^ 1);
}

int8_t sub_1408122c0(void *a1)
{
    float v1;
    uint128_t v2, v3, v4;

    v1 = *(float_u *)a1;
    v2 = (uint128_t)as_u32(v1 + -0.001f);
    v3 = (uint128_t)as_u32(v1 + 0.001f);
    v4 = v_fcmp_ole32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0);
    return (~(v4 & v_fcmp_ole32x4(0, v_shuffle32x4(v3, v3, 0, 0, 0, 0))) & v_eq32x4(v4, v4)) == 0;
}

int8_t sub_140812300(uint32_t a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    struct s_140812300_33 *v2;
    struct s_140812300_32 *v5;

    if (((a2 == NULL) | a3) == 1) {
        v1 = a1 & 0x1ffff;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        v3 = v2->f0x30_32;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
        v5 = (struct s_140812300_32 *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
        if (v5->f0x30_8 == 3) {
            return class_1462e6510__vf107((struct class_1462e6510 *)v5);
        }
    }
    return 1;
}

void class_1466dfd90::vf9(struct s_140812370_1 *a2, uint128_t a3, uint8_t a4)
{
    struct s_140812370_32 *v1, *v14, *v18;
    uint128_t v2, v3, v4, v5, v6, v8, v10, v12, v16;
    float v7, v9, v11, v13, v17;
    uint32_t v15, v19;

    v1 = (struct s_140812370_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = sub_1401880c0(((struct class_14633aab0 *)(v1)), 0xba5ed3a2, 0);
        v3 = sub_1401880c0(((struct class_14633aab0 *)(v1)), 0xa27f482b, 0);
        v4 = sub_1401880c0(((struct class_14633aab0 *)(v1)), 0x82d32a3c, 0);
        v5 = sub_1401880c0(((struct class_14633aab0 *)(v1)), 0xc64ad950, 0);
        if (as_f32((uint32_t)v2) >= 0.0f) {
            this->f0x32c_32 = v2;
            v6 = sub_140c7d610(this, 1, v5);
            this->f0x330_32 = v6;
            return;
        }
        v7 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3));
        if (v7 >= 0.0f) {
            this->f0x32c_32 = (uint32_t)sub_140c7d610(this, 0, v7);
            this->f0x330_32 = (uint32_t)sub_140c7d610(this, 1, v5);
            v8 = sub_140c7d610(this, 0, 1.0f);
            v9 = this->f0x32c_f32;
            this->f0x32c_32 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v8), v9));
            v10 = sub_140c7d610(this, 1, 1.0f);
            v11 = this->f0x330_f32;
            v6 = ~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), v11)), 0, 32);
            this->f0x330_32 = v6;
            return;
        }
    }
    if (a4 == 0) {
        return;
    }
    this->f0x32c_f32 = as_f32((uint32_t)a3) + this->f0x32c_f32;
    v12 = sub_140c7d610(this, 0, 1.0f);
    v13 = this->f0x32c_f32;
    this->f0x32c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), v13)), 0, 32);
    v14 = (struct s_140812370_32 *)a2->f0x50_64;
    if (v14 != NULL && (v14->f0x22c_8 & 1) != 0) {
        v15 = this->f0xe0_32;
        sub_14042fa70(((struct class_14633aab0 *)(v14)), 0x66e58d41, a3);
        if (v15 == 2) {
            sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xbd768987, a3);
        }
    }
    this->f0x330_f32 = as_f32((uint32_t)a3) + this->f0x330_f32;
    v16 = sub_140c7d610(this, 1, 1.0f);
    v17 = this->f0x330_f32;
    this->f0x330_32 = ~(uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f) & insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16), v17)), 0, 32);
    v18 = (struct s_140812370_32 *)a2->f0x50_64;
    if (v18 == NULL || (v18->f0x22c_8 & 1) == 0) {
        return;
    }
    v19 = this->f0xe0_32;
    sub_14042fa70(((struct class_14633aab0 *)(v18)), 0x66e58d41, a3);
    if (v19 != 2) {
        return;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xbd768987, a3); return;
}

uint64_t sub_140812620(struct s_140813660_0 *a1)
{
    uint32_t v1;
    uint8_t local_10[8];

    if ((uint8_t)sub_140450920() != 0) {
        if ((uint8_t)sub_14038d7c0() != 0) {
            sub_142258de0();
            sub_144ec8b40();
            if ((uint8_t)sub_1423096d0(((struct s_1400c69e0_33 *)(sub_144ec8b50()))) != 0) {
                sub_14235a4e0(1);
                sub_1414eab80(0.0);
            }
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140813660)(a1, 4)));
        }
    }
    sub_142361910();
    sub_142246930();
    sub_1423c1540();
    sub_140a1c290(*(uint64_u *)&g_146cee300, 1, 0);
    sub_1421b6ca0();
    sub_1423cb230();
    sub_1423cf6a0(1);
    sub_1423c1660();
    sub_140a1c290(*(uint64_u *)&g_146cee300, 2, 0);
    if (*(uint8_t *)&g_147453cc0 == 1) {
        sub_1422264d0();
    }
    if (*(uint8_t *)&g_1497dfe50 == 1) {
        sub_142434490();
    }
    sub_1421c2e60(__noarg, __noarg, __noarg, __noarg);
    *(uint8_t *)&g_146c69946 = 1;
    if ((uint8_t)sub_1402e3ee0() != 0) {
        if ((uint8_t)sub_1421b6d70() != 0) {
            sub_140813660(a1, 5);
        }
    }
    if ((uint8_t)sub_14038d7c0() != 0) {
        sub_144ec8b40();
        v1 = *(uint32_u *)(((char *)(sub_1453d54b0())) + 20);
        if ((uint8_t)sub_1450903f0(v1) == 0) {
            if ((uint8_t)sub_1421b6d70() != 0) {
                sub_140813660(a1, 4);
            }
        }
    }
    sub_1423c15d0();
    sub_142246970();
    if (*(uint8_t *)&g_1475dedc1 == 1) {
        sub_141df4dc0(local_10, 1, 1);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1409ef0e0)()));
}

int32_t sub_140812770(struct class_1463cbb20 *a1)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3;
    struct s_140812770_34 *v4;
    struct s_140812770_33 *v5;
    struct s_140812770_32 *v8, *v13, *v17, *v19, *v21;
    uint128_t v9, v14, v15, v16, v20;
    struct s_140811810_3 *v10;
    uint8_t v11, v18;
    struct s_140812770_35 *v12;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_1453ec1c0(a1->f0x18_32, ((struct s_140463520_32 *)(a1->f0x780_64))) == 0), 0)) {
        a1->f0x804_8 = a1->f0x804_8 & 0xdf;
        sub_140813660(((struct class_1463da560 *)(a1)), 4);
        v1 = 0;
    } else {
        v2 = a1->f0x18_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (struct s_140812770_34 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
            }
        }
        v8 = (struct s_140812770_32 *)a1->f0x780_64;
        v9 = VCALL(v8, 15)(v8);
        sub_1408110b0(a1);
        v10 = (struct s_140811810_3 *)a1->f0x7c0_64;
        sub_140811810(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), v4, a1->f0x7f8_32, ((struct class_146657060 *)(v10 != NULL ? (uint64_t)v10 : (uint64_t)a1 + 1520)));
        sub_140811600(a1);
        if (v4->f0x30_8 != 3) {
            v11 = 0;
        } else {
            v12 = (struct s_140812770_35 *)sub_14501d140(v4->f0x9c_32);
            if (v12 == NULL) {
                v11 = 0;
            } else {
                v11 = v12->f0x10_8 != 0;
            }
        }
        v13 = (struct s_140812770_32 *)a1->f0x780_64;
        VCALL(v13, 22)(v13, &local_58);
        v14 = local_58;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (__builtin_expect(!!(1e-6f >= 3.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))), 0)) {
            v17 = (struct s_140812770_32 *)a1->f0x780_64;
            if (!(1e-6f >= 1.0f - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v17, 23))(v17, 3.0f)))) {
                v18 = 0;
            } else {
                v19 = (struct s_140812770_32 *)a1->f0x780_64;
                v20 = VCALL(v19, 25)(v19);
                v18 = 1e-6f >= 1.0f - as_f32((uint32_t)v20);
            }
        } else {
            v18 = 0;
        }
        if (__builtin_expect(!!((((a1->f0x7cd_8 & 0x40) >> 6) | (v11 | v18)) == 1), 0)) {
            sub_140813660(((struct class_1463da560 *)(a1)), 3);
            v1 = 1;
        } else if ((a1->f0x7fc_8 & 0x20) == 0) {
            v1 = 1;
        } else {
            v21 = (struct s_140812770_32 *)a1->f0x780_64;
            if (__builtin_expect(!!(as_f32((uint32_t)v9) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 15))(v21))), 0)) {
                sub_140813660(((struct class_1463da560 *)(a1)), 3);
                v1 = 1;
            } else {
                v1 = 1;
            }
        }
    }
    return v1;
}

void sub_1408129c0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1408129c0_32 *v2;
    void *v5;
    struct s_1408129c0_33 *v6;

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
            v6 = (struct s_1408129c0_33 *)sub_144faf160(*(uint32_u *)(((char *)(v5)) + v1 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0xc6_8 = 1;
            }
        }
    }
    return;
}

float class_1463cbeb0::vf25()
{
    uint128_t v1, v3, v5;
    float v2, v4;
    uint32_t v6;

    if (__builtin_expect(!!(!(0.0f >= this->f0x40_f32)), 0)) {
        v1 = this->vt->vf13__purecall(this);
        v2 = f32_min_x86(1.0f, as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf33__purecall)(this, this->f0x40_32)) + as_f32((uint32_t)v1));
        v3 = this->vt->vf15__purecall(this);
        v4 = v2 - as_f32((uint32_t)v1);
        v5 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v4 != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v6 = as_u32(as_f32((uint32_t)v5) * (as_f32((uint32_t)v3) - as_f32((uint32_t)v1)));
    } else {
        v6 = 0x3f800000;
    }
    return as_f32(v6);
}

__regs_t class_1463cbb20::sub_140812af0()
{
    int64_t v1, v6;
    uint128_t v2;
    struct s_140812af0_32 *v3;
    struct s_140812c90_2 *v4;
    uint32_t v5, v9, v10;
    struct s_140812c90_1 *v7;
    struct s_140812af0_33 *v8;
    struct s_140812c90_0 *v11, *v12;

    if (__builtin_expect(!!((uint8_t)sub_1453ec1c0(this->f0x18_32, ((struct s_140463520_32 *)(this->f0x780_64))) == 0), 0)) {
        this->f0x804_8 = this->f0x804_8 & 0xdf;
        return __tailcall(sub_140813660(((struct class_1463da560 *)(this)), 4));
    }
    sub_1408130c0(((struct s_14008e810_0 *)(this)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_140812c80(((struct s_140380920_0 *)(((char *)((void *)this)) + 320)));
    v1 = this->sub_140811a40((uint64_t)(&v2));
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    v3 = (struct s_140812af0_32 *)this->vt->vf22(this);
    v4 = (struct s_140812c90_2 *)sub_144fde790(v3->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x4c_8);
    v5 = this->f0x18_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_140812c90_1 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    v11 = (struct s_140812c90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16,   &v2);
    if (v11 == NULL) {
        v12 = (struct s_140812c90_0 *)this->f0x788_64;
        if (v12 == NULL) {
            return __regs(  (uint64_t)v11,   v2);
        }
        this->f0x788_64 = 0;
    } else {
        ((struct s_140812c90_0 * (*)(FD_ANYARGS))sub_140812c90)(v11, v7, v4,   &v2,   &v1);
        v12 = (struct s_140812c90_0 *)this->f0x788_64;
        if (v12 == v11) {
            sub_140c2e6a0(v11);
            return __tailcall(((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 112));
        }
        this->f0x788_64 = (uint64_t)v11;
        if (v12 == NULL) {
            return __regs(  v1,   v2);
        }
    }
    sub_140c2e6a0(v12);
    v11 = v12;
    return __tailcall(((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 112));
}

void sub_140812c80(struct s_140812c80_0 *a1)
{
    a1->f0x484_8 = a1->f0x484_8 | 0x10;
    return;
}

struct s_140812c90_0 *sub_140812c90(struct s_140812c90_0 *a1, struct s_140812c90_1 *a2, struct s_140812c90_2 *a3)
{
    bool v1;
    uint8_t v2, v7;
    struct s_140812c90_33 *v3;
    uint32_t v4, v5, v6, v9;
    struct s_140812c90_32 *v8;
    void *v10, *v11;

    a1->f0x0_32 = 0x1ffff;
    v1 = a3 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    } else {
        v5 = 0x1ffff;
    }
    a1->f0x0_32 = v5;
    a1->f0x4_32 = 0x1ffff;
    if (a2 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v6;
    v10 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)v10 = 0x3f800000;
    *(uint64_u *)(((char *)(v10)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    v11 = ((char *)((void *)a1)) + 48;
    *(uint64_u *)v11 = 0;
    *(uint64_u *)(((char *)(v11)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x60_32 = 0;
    a1->f0x64_16 = 0;
    *(v256_u *)v10 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)v11 = *(v256_u *)(((char *)((void *)a2)) + 96);
    if (__builtin_expect(!!(v1), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a3)) + 112);
    }
    return a1;
}

uint64_t sub_140812dc0(struct class_1463cbb20 *a1)
{
    uint32_t v1, v5, v6, v7, v11;
    uint64_t v2, v3;
    struct s_140812dc0_33 *v4;
    void *v8;
    struct s_140812dc0_34 *v9;
    struct s_140812dc0_32 *v10, *v12, *v13, *v15, *v19;
    uint128_t v14, v16, v17, v18;
    float v20;
    struct s_140813060_1 *v21, *v22;

    if ((uint8_t)sub_1453ec1c0(a1->f0x18_32, ((struct s_140463520_32 *)(a1->f0x780_64))) == 0) {
        a1->f0x804_8 = a1->f0x804_8 & 0xdf;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140813660)(((struct class_1463da560 *)(a1)), 4)));
    }
    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = v1;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = v1 >> 22;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) != v5) {
                v3 = v5;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v3 = v7;
                } else {
                    v3 = v4->f0x0_64;
                    if (__builtin_expect(!!(v3 != 0), 1)) {
                        v8 = (void *)(v3 + (uint32_t)v2 * v4->f0x8_32);
                        if (*(uint8_t *)(((char *)(v8)) + 48) == 3) {
                            v9 = (struct s_140812dc0_34 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v8)) + 156));
                            if (v9 != NULL) {
                                v9->f0x16e_8 = v9->f0x16e_8 | 0x20;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1408130c0(((struct s_14008e810_0 *)(a1)), (v3 & 0xffffffffffffff00) | 1);
    v10 = (struct s_140812dc0_32 *)a1->f0x780_64;
    v11 = a1->f0x7cc_32;
    VCALL(v10, 32)(v10, (v11 >> 17) & 1, !((v11 >> 13) & 1));
    if (__builtin_expect(!!((a1->f0x7d0_8 & 0x10) != 0), 0)) {
        v12 = (struct s_140812dc0_32 *)a1->f0x780_64;
        if (v12->f0x44_8 == 0) {
            v12->f0x44_8 = 1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 19))(v12)   != 0) {
                v13 = (struct s_140812dc0_32 *)a1->f0x780_64;
                v14 = VCALL(v13, 13)(v13);
                v15 = (struct s_140812dc0_32 *)a1->f0x780_64;
                v16 = sub_140c7d8c0(v15);
                v17 = sub_140824930(v15);
                v18 = (uint32_t)v14;
                *(uint128_t *)(((char *)((void *)v12)) + 16) = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v12->f0x30_32 = v14;
                v19 = (struct s_140812dc0_32 *)a1->f0x780_64;
                v20 = f32_max_x86(0.0f, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v19, 34))(v19, insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v16)) - as_f32((uint32_t)v14)), 0, 32))));
                *(uint128_t *)(((char *)((void *)v12)) + 32) = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
                v12->f0x34_f32 = v20;
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x7cc_8 & 5) == 0), 0)) {
        ((struct class_1463cbb20 *)(a1))->sub_140815260();
    } else {
        v21 = (struct s_140813060_1 *)a1->f0x7c0_64;
        if (v21 != NULL) {
            sub_140813060(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), v21);
        }
    }
    v22 = (struct s_140813060_1 *)a1->f0x7c0_64;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1408131b0)(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), ((struct class_146657060 *)(v22 != NULL ? (uint64_t)v22 : (uint64_t)a1 + 1520)))));
}

uint64_t class_1466dfd90::vf32()
{
    struct class_1466dfd90 *self = this;
    float v1;

    *(uint128_t *)&self->f0x10_32 = 0;
    v1 = f32_max_x86(f32_max_x86(0.0f, self->f0x334_f32), self->f0x338_f32);
    self->f0x30_f32 = v1;
    self->f0x38_f32 = v1;
    self->f0x10_f32 = v1;
    self->f0x14_f32 = v1;
    self->f0x18_f32 = v1;
    return ((struct class_1463cbeb0 *)((struct class_1463cbeb0 *)self))->vf32();
}

uint64_t class_1463cbeb0::vf32()
{
    uint64_t rdx;
    uint64_t r8;
    uint32_t local_c;

    local_c = this->f0x50_32;
    this->vt->vf35__purecall(this, rdx, r8, &local_c);
    sub_140813260(((struct s_140813260_0 *)(((char *)((void *)this)) + 16)), this);
    return this->vt->vf20(this);
}

void class_1466dfd90::vf20()
{
    this->f0x270_8 = 1;
    return;
}

void sub_140813060(struct s_140813060_0 *a1, struct s_140813060_1 *a2)
{
    struct s_144ffb1c0_3 *v1;

    if (a2->f0x50_64 == 0) {
        return;
    }
    if (*(uint8_t *)(a1->f0x3a0_64 + 68) != 1) {
        return;
    }
    v1 = (struct s_144ffb1c0_3 *)a1->f0x3b8_64;
    if (v1 == NULL) {
        sub_141ff74f0(a1);
    } else {
        sub_144ffb7c0(v1, 0);
    }
    sub_140c317b0(a2, ((void *)(&g_1463cbea0)), ((struct s_140034e90_1 *)(a1->f0x3b8_64))); return;
}

void sub_1408130c0(struct s_1408130c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1408130c0_32 *v3;
    void *v6;
    struct class_14639fcd0 *v8;
    struct s_14081abe0_0 *v9;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint64_t)v6 + (uint32_t)v2 * v3->f0x8_32 + 156;
    v8 = (struct class_14639fcd0 *)sub_1451b7e20(*(uint32_u *)v7);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    if ((uint8_t)a2 == 0) {
        if (v8->f0x10_64 == (uint64_t)a1) {
            ((struct class_14639fcd0 *)(v8))->vf2();
        }
    } else {
        sub_140a22250(((struct class_146630ff0 *)(v8)), a1);
    }
    v9 = (struct s_14081abe0_0 *)sub_144fbbe70(*(uint32_u *)v7);
    if (v9 != NULL) {
        sub_14081a920(v9, a1, a2); return;
    }
    return;
}

void class_14639fcd0::vf2()
{
    this->f0x10_64 = 0;
    return;
}

void sub_1408131b0(struct s_1408131b0_0 *a1, struct s_140813cb0_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x3a0_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 30))(v1)   != 0) {
            *(uint64_u *)(((char *)((void *)a1)) + 656) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 664) = 0x7f7fffff7f7fffff;
            a1->f0x2a2_8 = 1;
            a1->f0x2a0_16 = 257;
            *(uint64_u *)(((char *)((void *)a1)) + 624) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 632) = 0x7f7fffff7f7fffff;
            a1->f0x282_8 = 1;
            a1->f0x280_16 = 257;
            *(v256_u *)(((char *)((void *)a1)) + 768) = v256(0, 0, 0, 0);
            a1->f0x38c_32 = *(uint32_u *)&g_14abbef44;
            a1->f0x390_32 = 0;
            a1->f0x484_8 = a1->f0x484_8 | 8;
            sub_140813cb0(a1, a2); return;
        }
    }
    return;
}

void sub_140813260(struct s_140813260_0 *a1, struct class_1463cbeb0 *a2)
{
    uint128_t v1, v3, v5, v7, v9;
    float v2, v4, v6, v8, v10;

    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf30__purecall)(a2)   == 0) {
        return;
    }
    v1 = a2->vt->vf33__purecall(a2, a1->f0x10_32);
    v2 = a1->f0x0_f32;
    if (v2 + as_f32((uint32_t)v1) > 1.0f) {
        a1->f0x10_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))a2->vt->vf34__purecall)(a2, insert128(0x3f800000, as_u32(1.0f - v2), 0, 32))) + -1e-6f;
    }
    v3 = a2->vt->vf33__purecall(a2, a1->f0x14_32);
    v4 = a1->f0x4_f32;
    if (v4 + as_f32((uint32_t)v3) > 1.0f) {
        a1->f0x14_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))a2->vt->vf34__purecall)(a2, insert128(0x3f800000, as_u32(1.0f - v4), 0, 32))) + -1e-6f;
    }
    v5 = a2->vt->vf33__purecall(a2, a1->f0x18_32);
    v6 = a1->f0x8_f32;
    if (v6 + as_f32((uint32_t)v5) > 1.0f) {
        a1->f0x18_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))a2->vt->vf34__purecall)(a2, insert128(0x3f800000, as_u32(1.0f - v6), 0, 32))) + -1e-6f;
    }
    v7 = a2->vt->vf33__purecall(a2, a1->f0x24_32);
    v8 = a1->f0x20_f32;
    if (v8 + as_f32((uint32_t)v7) > 1.0f) {
        a1->f0x24_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))a2->vt->vf34__purecall)(a2, insert128(0x3f800000, as_u32(1.0f - v8), 0, 32))) + -1e-6f;
    }
    v9 = a2->vt->vf33__purecall(a2, a1->f0x2c_32);
    v10 = a1->f0x28_f32;
    if (v10 + as_f32((uint32_t)v9) > 1.0f) {
        a1->f0x2c_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))a2->vt->vf34__purecall)(a2, insert128(0x3f800000, as_u32(1.0f - v10), 0, 32))) + -1e-6f;
    }
    return;
}

void sub_140813400(struct class_1463cbb20 *a1)
{
    uint32_t v1, v7, v9, v12;
    struct s_140813400_32 *v2;
    uint64_t v3, v4, v5, v8, v14;
    struct s_140813400_34 *v6;
    struct s_140813400_33 *v10;
    void *v11;
    bool v13;
    uint16_t v15;
    struct s_140813cb0_1 *v16;
    uint8_t local_118[80];
    uint8_t local_c8[104];

    v1 = a1->f0x7c8_32;
    v2 = (struct s_140813400_32 *)sub_140813670(((void *)(a1->f0x780_64)), v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v1;
        v3 = (v3 & 0xffffffffffff0000) | 2;
        sub_140813660(((struct class_1463da560 *)(a1)), v3);
        return;
    }
    if (__builtin_expect(!!((a1->f0x7cd_8 & 8) != 0 && v2->f0xe0_32 == 3), 0)) {
        if (a1->f0x798_64 == 0) {
            v4 = v1;
        } else {
            sub_1456dac00(((struct s_14008e810_0 *)(a1)), ((struct s_1456dac00_1 *)(local_118)), 0);
            sub_140817570(((struct s_140813400_34 *)(a1->f0x798_64)), ((struct s_1401fc5c0_97 *)(local_118)), v2);
            v5 = *(uint64_u *)&local_c8[96];
            if (__builtin_expect(!!(v5 != 0), 0)) {
                ((fn_t)v5)(local_c8);
            }
            v6 = (struct s_140813400_34 *)a1->f0x798_64;
            if ((int32_t)v6->f0xc8_32 < 1) {
                v4 = __clobbered_rdx;
            } else {
                a1->f0x7ec_32 = *(uint32_u *)(v6->f0x88_64 + 80);
                v4 = __clobbered_rdx;
            }
        }
    } else {
        v4 = v1;
    }
    v7 = a1->f0x7cc_32;
    if (__builtin_expect(!!((v7 & 0x4002) == 0), 0)) {
        v3 = (v4 & 0xffffffffffff0000) | 1;
        if ((int16_t)v7 >= 0) {
            sub_140813660(((struct class_1463da560 *)(a1)), v3);
            return;
        }
    } else {
        if (__builtin_expect(!!((int16_t)v7 >= 0 && v2->f0xe0_32 == 3), 0)) {
            if (a1->f0x798_64 != 0) {
                sub_1456dac00(((struct s_14008e810_0 *)(a1)), ((struct s_1456dac00_1 *)(local_118)), 0);
                sub_140817570(((struct s_140813400_34 *)(a1->f0x798_64)), ((struct s_1401fc5c0_97 *)(local_118)), v2);
                v8 = *(uint64_u *)&local_c8[96];
                if (v8 != 0) {
                    ((fn_t)v8)(local_c8);
                }
                a1->f0x7fc_8 = a1->f0x7fc_8 | 2;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 30))(v2)   == 0) {
            v9 = v2->f0x328_32;
            if (v9 != 0) {
                if (a1->f0x798_64 != 0) {
                    v10 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                    v11 = (void *)v10->f0x28_64;
                    v12 = (uint32_t)sub_141abd610(v10->f0x20_32, v11, v9);
                    v13 = v12 == -1;
                    sub_1456dac00(((struct s_14008e810_0 *)(a1)), ((struct s_1456dac00_1 *)(local_118)), ((void *)(v13 ? 0 : (v13 ? 0 : ((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v11) + 16) + 4)));
                    sub_1408172e0(((struct s_140813400_34 *)(a1->f0x798_64)), ((struct s_1408172e0_1 *)(local_118)), v2);
                    v14 = *(uint64_u *)&local_c8[96];
                    if (v14 != 0) {
                        ((fn_t)v14)(local_c8);
                    }
                }
            }
        }
        v15 = a1->f0x7cc_32;
        if (__builtin_expect(!!((v15 >> 14) & 1), 0)) {
            if (__builtin_expect(!!(((uint8_t)v15 & 5) == 0), 0)) {
                ((struct class_1463cbb20 *)(a1))->sub_140815260();
            }
            v16 = (struct s_140813cb0_1 *)a1->f0x7c0_64;
            sub_1408131b0(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), ((struct class_146657060 *)(v16 != NULL ? (uint64_t)v16 : (uint64_t)a1 + 1520)));
            v3 = (__clobbered_rdx & 0xffffffffffff0000) | 3;
            sub_140813660(((struct class_1463da560 *)(a1)), v3);
            return;
        }
        v3 = __clobbered_rdx;
    }
    v3 = (v3 & 0xffffffffffff0000) | 2;
    sub_140813660(((struct class_1463da560 *)(a1)), v3);
    return;
}

void sub_140813660(struct s_140813660_0 *a1, uint16_t a2)
{
    a1->f0x12_16 = a2;
    return;
}

void *sub_140813670(void *a1, uint32_t a2)
{
    return a2 == 1 ? a1 : NULL;
}

void sub_140813680(struct class_1463cbb20 *a1)
{
    a1->f0x804_8 = a1->f0x804_8 | 0x40;
    return;
}

uint64_t class_1466dfd90::vf35(uint8_t a2, uint8_t a3, void *a4)
{
    struct class_1466dfd90 *self = this;
    struct s_1430c7ad0_0 *v1;
    uint32_t v2, v24, v29, v42;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v9, v26;
    struct s_140813690_32 *v8;
    float v10, v21, v22, v23, v25, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v43, v44, v45, v46;
    struct s_140813690_33 *v11;
    int32_t v12, v13;
    uint64_t v14, v16, v19;
    bool v15;
    int64_t v17, v18;
    void *v20;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[44];

    if (a2 != 0) {
        v1 = (struct s_1430c7ad0_0 *)sub_141ff7030(self);
        if (v1 != NULL) {
            v2 = *(uint32_u *)a4;
            if (((uint8_t)v2 & 1) != 0) {
                v3 = v2;
            } else {
                ((void (*)(FD_ANYARGS))sub_1430c7ad0)(v1,   &v4);
                v5 = (uint32_t)v4;
                *(uint128_t *)&self->f0x20_32 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                v3 = *(uint32_u *)a4;
            }
            if ((v3 & 2) == 0) {
                ((void (*)(FD_ANYARGS))sub_1430c7b80)(v1,   &v6);
                self->f0x34_32 = v6;
                v3 = *(uint32_u *)a4;
            }
            if ((v3 & 4) == 0) {
                ((void (*)(FD_ANYARGS))sub_1430c7c30)(v1,   &v7);
                self->f0x3c_32 = v7;
            }
        }
    }
    v8 = (struct s_140813690_32 *)sub_141ff7030(self);
    if (v8 == NULL) {
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v9 = 0;
            return sub_140c7d6b0(((struct s_140463520_32 *)(self)), v9);
        }
        local_90 = 0;
        local_8c = 0x3f800000;
        v9 = 0;
    } else {
        v10 = *(float_u *)(((char *)((void *)self)) + ((uint64_t)((uint64_t)v8 != ((uint64_t)(sub_14528f110(self, 0)))) << 2) + 820);
        if (a3 == 0) {
            v9 = (uint128_t)as_u32(v10);
            return sub_140c7d6b0(((struct s_140463520_32 *)(self)), v9);
        }
        local_90 = 0;
        local_8c = 0x3f800000;
        *(uint64_u *)local_88 = v8->f0x40_64;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0x3f80000000000000;
        *(uint32_u *)&local_88[40] = 0xbbd049ff;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
        v11 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
        v12 = *(uint32_u *)&local_88[8];
        v13 = v11->f0x1c_32 & 0x7fffffff;
        if (((v12 >= *(int32_u *)&local_88[16]) & (v12 < v13)) == 0) {
            v9 = (uint128_t)as_u32(v10);
        } else {
            v14 = v11->f0x20_64;
            v15 = v14 == 1;
            v16 = (uint64_t)&v11->f0x20_64 + v14;
            if (!(((v16 == 0) | v15) != 0)) {
                v17 = (int32_t)(v12 + *(uint32_u *)&local_88[12]);
                v18 = v17 / (uint32_t)v13;
                if ((int32_t)v18 != v18) __trap("de");
                v19 = (uint32_t)(v17 % (uint32_t)v13);
                self->f0x44_8 = 1;
                local_90 = as_u32(v10);
                v20 = (void *)(v16 + v19 * 80);
                v21 = *(float_u *)(((char *)(v20)) + 76);
                local_8c = as_u32(v21);
                v22 = *(float_u *)(((char *)(v20)) + 72);
                v23 = v21 - v22;
                if (!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v22 <= v21), (uint128_t)as_u32(v23 + 1.0f), (uint128_t)as_u32(v23))) > 0.0f)) {
                    v24 = as_u32(v10);
                } else {
                    v25 = f32_max_x86(v22, v10);
                    local_90 = as_u32(v25);
                    v24 = as_u32(v25);
                }
                v26 = v24;
                v27 = v21 - as_f32(v24);
                *(uint128_t *)&self->f0x10_32 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                self->f0x30_32 = v24;
                v28 = f32_max_x86(0.0f, v27 * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, v19, (uint32_t)v13, v15)));
                *(uint128_t *)&self->f0x20_32 = v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0);
                self->f0x34_f32 = v28;
                v9 = (uint128_t)as_u32(v10);
            } else {
                v9 = (uint128_t)as_u32(v10);
            }
        }
    }
    v29 = *(uint32_u *)a4 & 0x11;
    if ((uint8_t)sub_141ff70c0(v8, &local_90, &local_8c) != 0) {
        v30 = as_f32(local_8c);
        if (v29 != 17 || v30 > as_f32((uint32_t)v9)) {
            v31 = f32_max_x86(as_f32(local_90), as_f32((uint32_t)v9));
            v32 = f32_max_x86(v31, self->f0x10_f32);
            v33 = v30 - v31;
            self->f0x10_f32 = v32;
            self->f0x20_f32 = f32_max_x86(0.0f, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, v31, v32)) * v33);
        }
    }
    local_90 = 0;
    local_8c = 0x3f800000;
    if ((uint8_t)sub_141ff70e0(v8, &local_90, &local_8c) != 0) {
        v34 = as_f32(local_8c);
        if (v29 != 17 || v34 > as_f32((uint32_t)v9)) {
            v35 = f32_max_x86(as_f32(local_90), as_f32((uint32_t)v9));
            v36 = f32_max_x86(v35, self->f0x14_f32);
            v37 = v34 - v35;
            self->f0x14_f32 = v36;
            self->f0x24_f32 = f32_max_x86(0.0f, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, v35, v36)) * v37);
        }
    }
    local_90 = 0;
    local_8c = 0x3f800000;
    if ((uint8_t)sub_141ff7100(v8, &local_90, &local_8c) != 0) {
        v38 = as_f32(local_8c);
        if (v29 != 17 || v38 > as_f32((uint32_t)v9)) {
            v39 = f32_max_x86(as_f32(local_90), as_f32((uint32_t)v9));
            v40 = f32_max_x86(v39, self->f0x18_f32);
            v41 = v38 - v39;
            self->f0x18_f32 = v40;
            self->f0x28_f32 = f32_max_x86(0.0f, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, v39, v40)) * v41);
        }
    }
    v42 = *(uint32_u *)a4;
    local_90 = 0;
    local_8c = 0x3f800000;
    if ((uint8_t)sub_141ff7120(v8, &local_90, &local_8c) == 0) {
        return sub_140c7d6b0(((struct s_140463520_32 *)(self)), v9);
    }
    v43 = as_f32(local_8c);
    if (((uint8_t)~v42 & 0x12) != 0 || v43 > as_f32((uint32_t)v9)) {
        v44 = f32_max_x86(as_f32(local_90), as_f32((uint32_t)v9));
        v45 = f32_max_x86(v44, self->f0x30_f32);
        v46 = v43 - v44;
        self->f0x30_f32 = v45;
        self->f0x34_f32 = f32_max_x86(0.0f, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, v44, v45)) * v46);
    }
    return sub_140c7d6b0(((struct s_140463520_32 *)(self)), v9);
}

__regs_t sub_140813a50(void *a1, int32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;

    if (a2 < 0) {
        return __regs(  0,   xmm0);
    }
    if (a2 != 3) {
        if (a2 != 2) {
            if (a2 == 0) {
                if ((uint32_t)a4 == 0) {
                    v1 = 88;
                    v2 = *(uint64_u *)a1;
                    __indirect_jump(*(uint64_u *)(v2 + v1),   v2,   a1,   v1,   a3,   a4,   r10,   r11);
                }
                if ((uint32_t)a4 != 1) {
                    return __regs(  0,   xmm0);
                }
                v1 = 96;
                v2 = *(uint64_u *)a1;
                __indirect_jump(*(uint64_u *)(v2 + v1),   v2,   a1,   v1,   a3,   a4,   r10,   r11);
            }
            if (a2 != 1) {
                return __regs(  2,   xmm0);
            }
            if ((uint32_t)a4 == 1) {
                v1 = 112;
                v2 = *(uint64_u *)a1;
                __indirect_jump(*(uint64_u *)(v2 + v1),   v2,   a1,   v1,   a3,   a4,   r10,   r11);
            }
            v1 = 104;
        } else {
            if ((uint32_t)a4 == 1) {
                v1 = 128;
                v2 = *(uint64_u *)a1;
                __indirect_jump(*(uint64_u *)(v2 + v1),   v2,   a1,   v1,   a3,   a4,   r10,   r11);
            }
            v1 = 120;
        }
    } else {
        if (__builtin_expect(!!((uint32_t)a4 == 1), 0)) {
            v1 = 144;
            v2 = *(uint64_u *)a1;
            __indirect_jump(*(uint64_u *)(v2 + v1),   v2,   a1,   v1,   a3,   a4,   r10,   r11);
        }
        v1 = 136;
    }
    if ((uint32_t)a4 == 0) {
        v2 = *(uint64_u *)a1;
        __indirect_jump(*(uint64_u *)(v2 + v1),   v2,   a1,   v1,   a3,   a4,   r10,   r11);
    }
    return __regs(  0,   xmm0);
}

void sub_140813ad0(void *a1, struct s_140813ad0_1 *a2)
{
    uint8_t v1;
    struct s_140813ad0_32 *v2;
    struct s_140813ad0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v1 != 30) {
        v2 = ((struct s_140813ad0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160)));
        if (v2 != NULL) {
            v3 = (struct s_140813ad0_33 *)v2->f0x18_64;
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0x5c60e088, &local_58);
            v4 = *(uint128_t *)a2;
            v5 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            v6 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v7 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
            v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
            v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v11 = rsqrtps(v10);
            v12 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
            v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
            v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
            v15 = v_fadd32x4(v12, v14);
            v16 = v_fsub32x4(v12, v14);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v18 = a2->f0x28_32;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
            v21 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
            v22 = (uint32_t)v17;
            v23 = a2->f0x0_32;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = a2->f0x14_32;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = (uint32_t)v_fcmp_olt32x4(0, v9);
            local_68 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v19) & v_fcmp_olt32x4(v26, v19), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v10, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
            sub_144fe4850(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0xb7caad60, &local_68);
        }
    }
    return;
}

void sub_140813cb0(struct s_140813cb0_0 *a1, struct s_140813cb0_1 *a2)
{
    uint32_t v1, v4, v5, v70, v72, v136;
    uint64_t v2, v7, v83, v137, v168, v190;
    struct s_140813cb0_32 *v3;
    void *v6, *v8, *v9, *v65, *v66, *v77, *v78, *v82, *v126, *v127;
    struct s_144e40a00_0 *v10;
    uint128_t v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v73, v81, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118, v119, v120, v121, v122,
        v123, v128, v130, v132, v135, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v239, v240, v242, v243;
    struct s_140813cb0_33 *v12;
    struct s_140813cb0_34 *v13;
    struct s_140813cb0_35 *v64;
    struct s_140813cb0_36 *v67;
    struct s_140813cb0_37 *v68;
    uint8_t v69, v117;
    struct s_140813cb0_38 *v71;
    v256_t v74, v75, v125, v133;
    struct s_1450cb0e0_0 *v76;
    struct s_140813cb0_39 *v79;
    struct s_144e40a00_0 *v80;
    struct s_140813cb0_40 *v84, *v131, *v134, *v138;
    float v124, v129, v237, v238, v241;
    uint8_t local_2e8[32];
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint8_t local_288[160];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[64];

    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    local_1b8 = 0;
    v8 = ((char *)(v6)) + v7;
    sub_14081aff0(a1, &local_1c8, ((struct s_140001440_32 *)(v8)), a1->f0x340_32, a1->f0x344_32, ((uint64_t)(&local_1b8)));
    v9 = ((char *)(v8)) + 156;
    v10 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)v9);
    if (v10 == NULL) {
        *(uint128_t *)local_2e8 = local_1c8;
        v11 = local_1b8;
        local_298 = v11;
    } else {
        sub_144e40a00(v10, local_2e8);
        sub_144fe4920(v10, &local_298);
    }
    v12 = (struct s_140813cb0_33 *)sub_144faf160(*(uint32_u *)v9);
    if (v12 != NULL) {
        if (*(uint32_u *)&g_14abbef44 == v12->f0x184_32) {
            sub_140134960(v12, local_288);
            *(uint128_t *)local_2e8 = *(uint128_t *)local_288;
        }
        if (*(uint8_t *)(((char *)(v8)) + 48) == 2) {
            if ((*(uint8_t *)(((char *)(v8)) + 237) & 0x10) == 0 && (uint8_t)(*(uint8_t *)(((char *)(v8)) + 250) - 9) <= 2 && (*(uint32_u *)(((char *)(v8)) + 180) & 0x3e) == 10) {
                v13 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v8)) + 32)));
                if (v13 != NULL && v13->f0x60_64 == 0x32c29d59d28acf7a) {
                    v14 = *(uint128_t *)local_2e8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                        sub_144fbe900(v10, local_288);
                        *(uint128_t *)local_2e8 = *(uint128_t *)local_288;
                    }
                }
            }
        }
    }
    if ((a1->f0x34a_8 & 4) != 0) {
        sub_144fbe900(v10, local_288);
        *(uint128_t *)local_2e8 = *(uint128_t *)local_288;
    }
    if ((a1->f0x484_8 & 2) != 0) {
        if (a1->f0x394_32 == 3) {
            sub_1454b2dd0(((struct s_140a8ad00_0 *)(((char *)((void *)a1)) + 80)), 0);
        }
    } else {
        v15 = *(uint128_t *)(((char *)(v8)) + 96);
        v16 = *(uint128_t *)(((char *)(v8)) + 80);
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v15), u128(0x3f800000, 0x0));
        v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v26 = v_fmuladd32x4(v_fneg32x4(v25), v18, v_fmul32x4(v17, v24));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v30 = rsqrtps(v29);
            v31 = v_fmul32x4(v29, v_fmul32x4(v30, v30));
            v32 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v31, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
        } else {
            v33 = v_fmuladd32x4(u128(0x3f800000, 0x0), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v24));
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v37 = rsqrtps(v36);
                v38 = v_fmul32x4(v36, v_fmul32x4(v37, v37));
                v32 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v38, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
            } else {
                v39 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v18, v_fmul32x4(v17, 0x3f800000));
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v32 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), 0x3f800000);
            }
        }
        v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7)), v24, v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v25));
        v45 = v_shuffle32x4(v23, v_shuffle32x4(v32, v44, 0, 5, 2, 3), 4, 5, 2, 3);
        v46 = v_shuffle32x4(v_shuffle32x4(v32, v44, 4, 5, 2, 3), v23, 0, 5, 2, 3);
        v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 4);
        v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 6), v_shuffle32x4(v45, v45, 1, 2, 4, 5));
        v49 = v_fadd32x4(v48, v_shuffle32x4(v45, v45, 0, 1, 6, 4));
        v50 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v45, v48), v49, 0, 1, 2, 7));
        v51 = rsqrtps(v50);
        v52 = v_shuffle32x4(v44, v44, 1, 1, 5, 5);
        v53 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
        v54 = v_shuffle32x4(v_shuffle32x4(v44, v23, 4, 5, 2, 3), v32, 2, 0, 5, 4);
        v55 = (uint32_t)v32;
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = v_fadd32x4(v54, v47);
        v58 = v_fsub32x4(v54, v47);
        v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v60 = v_shuffle32x4(v57, v58, 4, 1, 2, 3);
        v61 = v_shuffle32x4(v57, v58, 0, 5, 2, 3);
        v62 = (uint32_t)v59;
        v63 = (uint32_t)v_fcmp_olt32x4(0, v49);
        *(uint128_t *)local_2c8 = v_select32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v_shuffle32x4(v58, v50, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v53) & v_fcmp_olt32x4(v56, v53), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v57, v58, 1, 0, 6, 6), v50, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v56, v52), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v61, v61, 1, 2), v50, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v60, v60, 0, 2, 5, 4), v50, 4, 1, 2, 3)))));
        *(uint128_t *)&local_2c8[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v16, v_shuffle32x4(v15, v16, 3, 0, 7, 4), 3, 3, 4, 6));
        *(uint128_t *)&local_2c8[16] = *(uint128_t *)(((char *)(v8)) + 112);
        sub_141ff73d0(((struct s_14044f550_32 *)(a1)), ((struct class_14633aab0 *)(a2->f0x50_64)));
        sub_14109cb30(a1);
        if ((a1->f0x346_8 & 0x20) != 0) {
            v64 = (struct s_140813cb0_35 *)a1->f0x3a8_64;
            if (v64 != NULL && (int32_t)v64->f0x1d4_32 >= 0) {
                if ((uint8_t)sub_145002ec0(a1) != 0) {
                    sub_1453ed050(local_2c8, v64, a1);
                }
            }
        }
        v65 = ((char *)((void *)a1)) + 800;
        *(uint128_t *)v65 = 0;
        v66 = ((char *)((void *)a1)) + 816;
        *(uint64_u *)v66 = 0;
        *(uint64_u *)(((char *)(v66)) + 8) = 0x3f80000000000000;
        v67 = (struct s_140813cb0_36 *)sub_1450ed6c0(*(uint32_u *)v9);
        if (v67 != NULL) {
            v68 = (struct s_140813cb0_37 *)v67->f0x10_64;
            if (v68 != NULL) {
                v69 = v68->f0x30_8;
                v70 = (uint32_t)v69 & 0x1f;
                if (lshr32(28, v70) & 1) {
                    v71 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v69 << 3))));
                    v72 = (uint32_t)(((uint64_t)v68 - v71->f0x0_64) / v71->f0x8_32) & 0x1ffff;
                    a1->f0x3c0_32 = (v70 << 17) | v72 | ((*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) << 5) & 0xffc00000);
                    *(uint128_t *)v65 = *(uint128_t *)(((char *)((void *)v67)) + 80);
                    *(uint128_t *)v66 = *(uint128_t *)(((char *)((void *)v67)) + 96);
                }
            }
        }
        local_188 = local_298;
        v73 = *(uint128_t *)local_2e8;
        local_198 = v73;
        sub_1430cb870(a1, ((struct s_140a8ad00_0 *)(local_288)), local_2c8, &local_198, ((uint64_t)(&local_188)), 0, 0xffffffff);
        if ((void *)&a1->f0x50_64 != local_288) {
            sub_140792c10(((char *)((void *)a1)) + 80, ((struct s_1400016d0_33 *)(*(uint64_u *)local_288)));
        }
        a1->f0xb8_64 = *(uint64_u *)&local_288[104];
        v74 = *(v256_u *)&local_288[8];
        v75 = *(v256_u *)&local_288[40];
        *(v256_u *)(((char *)((void *)a1)) + 152) = *(v256_u *)&local_288[72];
        *(v256_u *)(((char *)((void *)a1)) + 120) = v75;
        *(v256_u *)(((char *)((void *)a1)) + 88) = v74;
        v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_288));
        if (v76 != NULL) {
            sub_1450cb0e0(v76, local_288);
        }
        a1->f0x484_8 = a1->f0x484_8 | 2;
    }
    v77 = ((char *)((void *)a1)) + 704;
    *(uint128_t *)v77 = *(uint128_t *)local_2e8;
    v78 = ((char *)((void *)a1)) + 720;
    *(uint128_t *)v78 = local_298;
    v79 = (struct s_140813cb0_39 *)a1->f0x50_64;
    if (v79 != NULL) {
        v80 = (struct s_144e40a00_0 *)sub_1450bb780(v79->f0x9c_32);
        if (v80 == NULL) {
            local_1d8 = 0;
            local_1e8 = 0;
            v81 = 0;
        } else {
            sub_144e40a00(v80, &local_1d8);
            *(uint128_t *)v77 = v_fsub32x4(*(uint128_t *)v77, local_1d8);
            sub_144fe4920(v80, &local_1e8);
            v81 = local_1e8;
        }
        *(uint128_t *)v78 = v_fsub32x4(*(uint128_t *)v78, v81);
    }
    if (*(uint8_t *)(((char *)(v8)) + 48) == 3) {
        v82 = ((char *)((void *)a1)) + 576;
        v83 = sub_14101c5f0(a1);
        sub_1405d9a20(((struct s_1405d9a20_0 *)(v82)), ((struct class_1462e6510 *)(v8)), a2, (uint8_t)v83);
    }
    sub_140c9a3c0(a1, ((struct s_140006c10_32 *)(local_2c8)));
    local_1a8 = *(uint128_t *)&local_2c8[16];
    sub_1412fe420(a1, &local_1a8);
    sub_141ff7400(((struct s_1401416f0_16 *)(a1)), ((struct s_141ff7400_1 *)(((char *)((void *)a1)) + 80)));
    a1->f0x484_8 = a1->f0x484_8 & 0xfe;
    if (__builtin_expect(!!((a1->f0x341_8 & 0x10) != 0), 0)) {
        v84 = (struct s_140813cb0_40 *)a1->f0x3a0_64;
    } else {
        sub_140cf5eb0(a1, ((struct s_14007c4d0_32 *)(local_288)));
        v85 = *(uint128_t *)(((char *)(v8)) + 112);
        v86 = *(uint128_t *)&local_2c8[16];
        *(uint128_t *)&local_288[144] = v_sub16x8(v85, v86);
        v87 = v_shuffle32x4(v_fsub32x4(v85, v86), *(uint128_u *)&local_288[144], 0, 1, 2, 7);
        v88 = *(uint128_t *)local_2c8;
        v89 = *(uint32_u *)&local_2c8[12];
        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v92 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v91, v91, 1, 3), v87);
        v93 = *(uint128_t *)&local_2c8[32];
        v94 = v_shuffle32x4(v88 ^ u128(0x8000000080000000, 0x8000000080000000), v88, 0, 1, 2, 7);
        v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
        v96 = v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7));
        v97 = v_fmuladd32x4(v96, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v95));
        v98 = v_fadd32x4(v97, v97);
        v99 = rcpps(v93);
        v100 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v101 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99);
        v102 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v100, v100);
        v103 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v96, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v95)), v_fmuladd32x4(v90, v98, v92)), v101);
        v104 = v_fround_rtz32x4(v_fmul32x4(v103, v102));
        v105 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), ((uint128_t)0x7fff7fff << 64) | v_truncsats32to16x4(v_ftosi_rtz32x4(v104)), 0, 1, 2, 4);
        v106 = *(uint128_t *)&local_288[16];
        *(uint128_t *)&local_288[128] = v_sub16x8(v106, v86);
        v107 = v_shuffle32x4(v_fsub32x4(v106, v86), *(uint128_u *)&local_288[128], 0, 1, 2, 7);
        v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v109 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v108, v108, 1, 3), v107);
        v110 = v_fmuladd32x4(v96, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v95));
        v111 = v_fadd32x4(v110, v110);
        v112 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v111, v90, v109), v_fmuladd32x4(v96, v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7), v95))), v101);
        v113 = v_fround_rtz32x4(v_fmul32x4(v102, v112));
        v114 = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v_fneg32x4(v113), u128(0x4200000042000000, 0x4200000042000000), v112), 4, 5, 2, 3), ((uint128_t)0x7fff7fff << 64) | v_truncsats32to16x4(v_ftosi_rtz32x4(v113)), 0, 1, 2, 4);
        v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v116 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v115, v115, 1, 3), v105);
        if ((a1->f0x343_8 & 0x10) == 0) {
            v117 = 0;
        } else {
            v118 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v119 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v118, v118, 1, 3), 0x4200000042000000, v114), v116);
            if (!(0.0f > as_f32((uint32_t)v_shuffle32x4(v119, v119, 1, 1, 3, 3)))) {
                v117 = 0;
            } else {
                v117 = 1;
            }
        }
        v120 = v_fmul32x4(v116, v116);
        if (0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))) {
            v117 = 1;
        } else {
            v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v122 = v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v114);
            v123 = v_fmul32x4(v122, v122);
            if (0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)))) {
                v117 = 1;
            }
        }
        v84 = (struct s_140813cb0_40 *)a1->f0x3a0_64;
        v124 = v84->f0x40_f32;
        if (!(0.0f > v124)) {
            if ((v117 | (!f32_lessgreater(v124, 0.0f) & !f32_unordered(v124, 0.0f))) == 0) {
                a1->f0x484_8 = a1->f0x484_8 | 1;
            }
        } else if ((((uint8_t)(v_fcmp_oeq32x4((uint128_t)as_u32(v124), 0) | v_fcmp_ole32x4((uint128_t)v84->f0x3c_32, 0)) | v117) & 1) == 0) {
            a1->f0x484_8 = a1->f0x484_8 | 1;
        }
    }
    sub_140824930(v84);
    VCALL(v84, 8)(v84, local_288);
    v125 = *(v256_u *)local_288;
    v126 = ((char *)((void *)a1)) + 352;
    *(v256_u *)v126 = *(v256_u *)&local_288[32];
    v127 = ((char *)((void *)a1)) + 320;
    *(v256_u *)v127 = v125;
    v128 = sub_140824930(((struct s_140463520_32 *)(a1->f0x3a0_64)));
    v129 = as_f32((uint32_t)v128) - as_f32((uint32_t)sub_140c7d8c0(((struct s_140463520_32 *)(a1->f0x3a0_64))));
    v130 = insert128(v128, as_u32(v129), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (f32_max_x86(as_f32((uint32_t)v130), v129) > 1e-6f) {
        v131 = (struct s_140813cb0_40 *)a1->f0x3a0_64;
        sub_140c7d8c0(v131);
        VCALL(v131, 8)(v131, local_288);
        v132 = *(uint128_t *)&local_288[32];
        v133 = *(v256_u *)local_288;
        *(v256_u *)v127 = v133;
        *(uint128_t *)v126 = v132;
        v130 = trunc128_256(v133);
    }
    v134 = (struct s_140813cb0_40 *)a1->f0x3a0_64;
    VCALL(v134, 13)(v134, v130,   &v135);
    v136 = a1->f0x394_32;
    *(uint32_u *)&local_2e8[28] = v135;
    v137 = sub_1453ed040(v136);
    v138 = (struct s_140813cb0_40 *)a1->f0x3a0_64;
    VCALL(v138, 7)(v138, local_118);
    v139 = *(uint128_t *)local_118;
    v140 = *(uint128_t *)&local_118[16];
    v141 = *(uint128_t *)&local_118[32];
    v142 = *(uint32_u *)&local_118[40];
    v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
    v144 = *(uint128_t *)&local_118[48];
    v145 = v_shuffle32x4(v141, v_shuffle32x4(v139, v140, 0, 5, 2, 3), 4, 5, 2, 3);
    v146 = v_shuffle32x4(v_shuffle32x4(v139, v140, 4, 5, 2, 3), v141, 0, 5, 2, 3);
    v147 = v_shuffle32x4(v146, v146, 1, 2, 4, 4);
    v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 6), v_shuffle32x4(v145, v145, 1, 2, 4, 5));
    v149 = v_fadd32x4(v148, v_shuffle32x4(v145, v145, 0, 1, 6, 4));
    v150 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v145, v148), v149, 0, 1, 2, 7));
    v151 = rsqrtps(v150);
    v152 = v_shuffle32x4(v_shuffle32x4(v140, v141, 4, 5, 2, 3), v139, 2, 0, 5, 4);
    v153 = v_fadd32x4(v152, v147);
    v154 = v_fsub32x4(v152, v147);
    v155 = v_shuffle32x4(v153, v154, 1, 0, 4, 6);
    v156 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v157 = v_shuffle32x4(v153, v154, 0, 5, 2, 3);
    v158 = (uint32_t)v156;
    v159 = v_fmuladd32x4(v139, v139, v_fmuladd32x4(v140, v140, v_fmul32x4(v141, v141)));
    v160 = *(uint32_u *)local_118;
    v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
    v162 = *(uint32_u *)&local_118[20];
    v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
    v164 = (uint32_t)v_fcmp_olt32x4(0, v149);
    *(uint128_t *)local_178 = v_select32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v156, v156, 3, 3, 7, 7), v_shuffle32x4(v154, v150, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v161, v143) & v_fcmp_olt32x4(v163, v143), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_shuffle32x4(v155, v150, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v161, v163), v_fmul32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v157, v157, 1, 2), v150, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v153, v155, 0, 2, 4, 6), v150, 4, 1, 2, 3)))));
    v165 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v166 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v165), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v165, v165);
    v167 = v_fround_rtz32x4(v_fmul32x4(v166, v144));
    v168 = v_truncsats32to16x4(v_ftosi_rtz32x4(v167));
    v169 = rsqrtps(v159);
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v144, v_fmuladd32x4(v_fneg32x4(v167), u128(0x4200000042000000, 0x4200000042000000), v144), 4, 5, 2, 3), ((uint128_t)v168 << 64) | v168, 0, 1, 2, 4);
    *(uint128_t *)&local_178[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v159) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v159);
    sub_140cf6220(a1, ((struct s_14007c4d0_32 *)(local_148)), local_178, (uint8_t)v137);
    sub_14522c4d0(a1, ((struct s_140006c10_32 *)(local_288)), local_148, *(uint32_u *)&local_2e8[28], 1);
    v170 = *(uint128_t *)&local_2c8[16];
    v171 = *(uint128_t *)&local_288[16];
    *(uint128_t *)&local_288[112] = v_sub16x8(v170, v171);
    v172 = v_shuffle32x4(v_fsub32x4(v170, v171), *(uint128_u *)&local_288[112], 0, 1, 2, 7);
    v173 = *(uint128_t *)local_288;
    v174 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v172, v172, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v175 = v_shuffle32x4(v173 ^ u128(0x8000000080000000, 0x8000000080000000), v173, 0, 1, 2, 7);
    v176 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
    v177 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v174, v174, 1, 3), v172);
    v178 = *(uint128_t *)&local_288[32];
    v179 = v_fneg32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7));
    v180 = v_fmuladd32x4(v179, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7), v176));
    v181 = v_fadd32x4(v180, v180);
    v182 = *(uint32_u *)local_288;
    v183 = *(uint32_u *)&local_288[12];
    v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
    v185 = *(uint32_u *)&local_288[4];
    v186 = rcpps(v178);
    v187 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v186, v178, u128(0xbf800000bf800000, 0xbf800000bf800000))), v186, v186);
    v188 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v184, v181, v177), v_fmuladd32x4(v179, v_shuffle32x4(v181, v181, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v181, v181, 2, 0, 5, 7), v176))), v187);
    v189 = v_fround_rtz32x4(v_fmul32x4(v166, v188));
    v190 = v_truncsats32to16x4(v_ftosi_rtz32x4(v189));
    v191 = *(uint32_u *)&local_288[8];
    v192 = v_shuffle32x4(v_shuffle32x4(v188, v_fmuladd32x4(v_fneg32x4(v189), u128(0x4200000042000000, 0x4200000042000000), v188), 4, 5, 2, 3), ((uint128_t)v190 << 64) | v190, 0, 1, 2, 4);
    v193 = *(uint128_t *)local_2c8;
    v194 = v193 ^ u128(0x8000000080000000, 0x8000000080000000);
    v195 = v_shuffle32x4(v194, v193, 0, 5, 2, 7);
    v196 = v_shuffle32x4(v194, v193, 4, 1, 2, 7);
    v197 = v_fmul32x4(v187, *(uint128_u *)&local_2c8[32]);
    v198 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v192, v192, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v199 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v198, v198, 1, 3), v192);
    v200 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0)), v_shuffle32x4(v196, v196, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_shuffle64x2(v193, v194, 1, 2), v_fmuladd32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_shuffle32x4(v195, v195, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v193, v184))))));
    v201 = v_fadd32x4(v200, v200);
    v202 = v_shuffle32x4(v200, v200, 3, 3, 7, 7);
    v203 = v_shuffle32x4(v200, v200, 1, 2, 4, 7);
    v204 = v_shuffle32x4(v200, v200, 2, 0, 5, 7);
    v205 = v_shuffle32x4(v201, v201, 1, 2, 4, 7);
    v206 = v_shuffle32x4(v201, v201, 2, 0, 5, 7);
    v207 = v_fmuladd32x4(v204, v201, v_fmul32x4(v205, v202));
    v208 = v_fmuladd32x4(v_fneg32x4(v202), v206, v_fmul32x4(v203, v201));
    v209 = v_fmuladd32x4(v_fneg32x4(v206), v204, v_fneg32x4(v_fmuladd32x4(v203, v205, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v210 = v_fmul32x4(v_shuffle32x4(v208, v_shuffle32x4(v209, v207, 0, 5, 2, 3), 4, 5, 2, 3), v197);
    v211 = v_fmul32x4(v_shuffle32x4(v207, v_shuffle32x4(v208, v209, 0, 5, 2, 3), 4, 5, 2, 3), v197);
    v212 = v_fmul32x4(v_shuffle32x4(v209, v_shuffle32x4(v207, v208, 0, 5, 2, 3), 4, 5, 2, 3), v197);
    v213 = v_shuffle32x4(v210, v210, 2, 2, 6, 6);
    v214 = (uint32_t)v212;
    v215 = rcpps(v213);
    v216 = v_fmuladd32x4(v_fmuladd32x4(v213, v215, u128(0xbf800000bf800000, 0xbf800000bf800000)), v215, v_fneg32x4(v215));
    v217 = (uint32_t)v211;
    v218 = v_fmuladd32x4(v_fneg32x4(v210), v210, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v219 = rsqrtps(v218);
    v220 = v213 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v221 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v220), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v220));
    v222 = v_select32x4(v221, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v211, v210, 1, 3), v210, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v216, v_shuffle32x4(v217, v217, 0, 0, 0, 0)));
    v223 = v_select32x4(v221, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v219, v219), v218), u128(0x3f0000003f000000, 0x3f0000003f000000)), v219, v219), v218) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v218), v212, 1, 3), v_shuffle64x2(v212, v210, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0), v216));
    v224 = rcpps(v223);
    v225 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v223, v224, u128(0xbf800000bf800000, 0xbf800000bf800000))), v224, v224), v222);
    v226 = rcpps(v225);
    v227 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v225 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v228 = v_select32x4(v227, v_fmuladd32x4(v_fmuladd32x4(v225, v226, u128(0xbf800000bf800000, 0xbf800000bf800000)), v226, v_fneg32x4(v226)), v225);
    v229 = v_fmul32x4(v228, v228);
    v230 = v_fmul32x4(v229, v229);
    v231 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v230, v230), v228), v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v229, v228), v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v227 & ((v225 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v228)));
    v232 = v223 ^ u128(0x8000000080000000, 0x8000000080000000);
    v233 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
    v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
    v235 = v_select32x4(v_fcmp_oeq32x4(v223, v232), v_select32x4(v_fcmp_olt32x4(0, v222), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v223, v232), v_fadd32x4(v231, v_select32x4(v_fcmp_olt32x4(v222, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v231));
    v236 = v_shuffle32x4(v199, v199, 1, 2, 6, 7);
    v237 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7)));
    v238 = as_f32(rsqrtss(as_u32(v237)));
    v239 = v_shuffle32x4(v_shuffle32x4(v_select32x4(v221, v235, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v213)), v235, 2, 1, 4, 7), v199, 0, 1, 2, 4);
    v240 = v_fmax_x86_32x4(v239 ^ u128(0x8000000080000000, 0x8000000080000000), v239);
    v241 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v237) & as_u32(v237 * f32_fma(f32_fma(v237 * (v238 * v238), -0.5f, 0.5f), v238, v238))) * 0.02f;
    v242 = v_fmax_x86_32x4(v236 ^ u128(0x8000000080000000, 0x8000000080000000), v236);
    v243 = v_fcmp_ole32x4(u128(0x3f0000003e4ccccd, 0x3e4ccccd3e4ccccd), v240);
    a1->f0x39c_8 = (uint8_t)(v243 >> 32) & 1;
    a1->f0x398_32 = (uint32_t)pshufb(v_shuffle32x4(insert128(v_sext32to64x2((uint64_t)v_fcmp_ole32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v242) & (uint64_t)v_fcmp_ole32x4(v_shuffle32x4((uint128_t)as_u32(v241), (uint128_t)as_u32(v241), 0, 0, 0, 0), v242)), (uint32_t)((uint8_t)(v243 >> 96) & (as_f32((uint32_t)v_shuffle32x4(v240, v240, 3, 3, 7, 7)) >= v241)), 0, 32), v243, 0, 1, 2, 6), 0xc080400) & 0x1010101;
    a1->f0x39d_8 = (uint8_t)v243 & 1;
    return;
}

void sub_140814fc0(struct class_1463cbb20 *a1)
{
    struct s_140c2e720_0 *v1;

    sub_140f7b3f0(((struct s_14008e810_0 *)(a1)));
    v1 = (struct s_140c2e720_0 *)a1->f0x788_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140c2e6a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    a1->f0x788_64 = 0;
    return;
}

struct class_1463cc480 *class_1463cc480::deleting_dtor(uint32_t a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_7();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_1463cc000::vf9(struct s_1402018a0_1 *a2, float a3, uint8_t a4)
{
    struct s_1401880c0_0 *v1, *v10;
    float v2;
    void *v3, *v4, *v7;
    uint64_t v5, v6, v11;
    uint128_t v8, v9, v12;

    v1 = (struct s_1401880c0_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = as_f32((uint32_t)sub_1401880c0(v1, 0x82d32a3c, 0));
        if (__builtin_expect(!!(v2 > 0.0f), 1)) {
            this->f0x390_f32 = v2 - this->f0x38c_f32;
            this->f0x38c_f32 = v2;
            goto L_b3;
        }
    }
    if (a4 != 0) {
        if (this->f0x388_f32 > 1e-6f) {
            v3 = (void *)this->f0xf8_64;
            v4 = (void *)this->f0x2a0_64;
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                v5 = 0;
            } else {
                VCALL(v3, 5)(v3, this->f0x1a0_64,   &v6);
                v5 = (uint32_t)v6;
            }
            v7 = (void *)VCALL(v4, 37)(v4, v5);
            if (v7 != NULL) {
                if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)) > 0.0f) {
                    v8 = VCALL(v7, 4)(v7, 0.0);
                    this->f0x394_f32 = a3 / as_f32((uint32_t)v8) + this->f0x394_f32;
                    ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(this,   &v9);
                    this->f0x390_f32 = as_f32((uint32_t)v9) - this->f0x38c_f32;
                    this->f0x38c_32 = v9;
                    v10 = (struct s_1401880c0_0 *)a2->f0x50_64;
                    if (v10 != NULL) {
                        sub_14042fa70(v10, 0xa27f482b, v9);
                    }
                }
            }
        }
    }
L_b3:
    v11 = ((uint64_t (*)(FD_ANYARGS))sub_140463870)(this,   &v12);
    this->f0x394_32 = v12;
    return v11;
}

void sub_140815190(struct class_1463cbb20 *a1)
{
    void *v1;
    struct s_140811810_3 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_140815190_32 *v4;

    if ((a1->f0x804_8 & 0x40) != 0) {
        v1 = (void *)a1->f0x780_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 30))(v1)   != 0) {
                v2 = (struct s_140811810_3 *)a1->f0x7c0_64;
                v3 = a1->f0x18_32;
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                v5 = v3 & 0x1ffff;
                v6 = v4->f0x30_32;
                v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                sub_140811810(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), ((struct s_140051d40_34 *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0)), a1->f0x7f8_32, ((struct class_146657060 *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)a1 + 1520)));
                sub_140811600(a1); return;
            }
        }
    }
    return;
}

void class_1463cbb20::sub_140815260()
{
    struct s_140815260_32 *v1, *v6;
    uint32_t v2, v10, v11;
    void *v3, *v4;
    bool v5;
    uint64_t v7, v8;
    struct s_140815260_33 *v9;

    if ((this->f0x804_8 & 0x10) != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this)   == 0) {
        return;
    }
    v1 = (struct s_140815260_32 *)this->f0x7c0_64;
    v2 = this->f0x18_32;
    v3 = (void *)this->f0x780_64;
    v4 = ((char *)((void *)this)) + 1996;
    v5 = v1 != NULL;
    v6 = (struct s_140815260_32 *)(v5 ? (uint64_t)v1 : (uint64_t)this + 1520);
    v7 = (uint64_t)v2 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (((v2 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
        }
    }
    VCALL(v3, 18)(v3, v8, v6, v5, v4);
    if (v6->f0x50_64 != 0) {
        sub_140815fa0(this);
        sub_1408153a0(this);
    }
    sub_140813060(((struct s_140380920_0 *)(((char *)((void *)this)) + 320)), v6);
    sub_1408163c0(((struct s_14008e810_0 *)(this)), 0, 0.0);
    sub_140815da0(((struct s_14008e810_0 *)(this)), v6, 0x7e68c088, 0x82d32a3c);
    this->f0x804_8 = this->f0x804_8 | 0x10;
    return;
}

void sub_1408153a0(struct class_1463cbb20 *a1)
{
    struct s_1408153a0_32 *v1;

    v1 = (struct s_1408153a0_32 *)a1->f0x7c0_64;
    sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 1520) + 80))), 0xf22ad583, (uint8_t)((a1->f0x7d0_32 & 0x20) >> 5)); return;
}

void class_1463cc000::vf18(struct s_1400016d0_33 *a2, struct class_146657060 *a3, uint8_t a4)
{
    if (__builtin_expect(!!(a4 == 0), 0)) {
        sub_1402104d0(a3, a2, ((void *)(&g_1463cbbe0)), 0);
    }
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xa27f482b, this->f0x38c_32);
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x7e68c088, this->f0x54_32);
    sub_1411af230(((struct class_14633aab0 *)(a3->f0x50_64)), 0x1f4bb728, ((struct class_14667eb80 *)(this->f0x2a0_64)));
    sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), 0x87059d92, 1);
    sub_140816260(this, a2, a3); return;
}

void sub_140815470(struct s_140815470_0 *a1, struct s_140815470_1 *a2)
{
    void *v1, *v2, *v37, *v66, *v71, *v99, *v100, *v106, *v109;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v34, v35, v36, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v67, v68, v69, v70, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v104, v105, v107, v108, v110;
    uint64_t v31, v74, v95;
    v256_t v33, v93;
    uint32_t v94, v97, v98, v103;
    struct s_140815470_32 *v96;
    struct s_140815470_33 *v101;
    struct s_140815470_34 *v102;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[48];
    uint8_t local_f8[64];

    if ((a1->f0x7ce_8 & 0x10) != 0) {
        v1 = (void *)a1->f0x780_64;
        v2 = ((char *)((void *)a1)) + 320;
        VCALL(v1, 5)(v1, local_f8);
        v3 = *(uint128_t *)local_f8;
        v4 = *(uint128_t *)&local_f8[16];
        v5 = *(uint128_t *)&local_f8[32];
        v6 = *(uint32_u *)&local_f8[40];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint128_t *)&local_f8[48];
        v9 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
        v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v13 = v_fadd32x4(v12, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v17 = v_fadd32x4(v16, v11);
        v18 = v_fsub32x4(v16, v11);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v22 = (uint32_t)v19;
        v23 = v_fmuladd32x4(v3, v3, v_fmuladd32x4(v4, v4, v_fmul32x4(v5, v5)));
        v24 = *(uint32_u *)local_f8;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint32_u *)&local_f8[20];
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint32_t)v_fcmp_olt32x4(0, v13);
        *(uint128_t *)local_128 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v7) & v_fcmp_olt32x4(v27, v7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
        v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v8));
        v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        v32 = rsqrtps(v23);
        *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
        *(uint128_t *)&local_128[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v23);
        sub_140cf6220(((struct s_140380920_0 *)(v2)), ((struct s_14007c4d0_32 *)(local_168)), local_128, 0);
        v33 = *(v256_u *)local_168;
        *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)&local_168[16];
        *(v256_u *)a2 = v33;
    } else if ((a1->f0x804_8 & 8) != 0) {
        sub_144fde440(((struct s_140380920_0 *)(((char *)((void *)a1)) + 1616)), a2, 0);
        v34 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, 0)) & 7) == 0) {
            sub_144fde440(((struct s_140380920_0 *)(VCALL(a1, 22)(a1, v36))), a2, 0);
        }
    } else {
        sub_144fde440(((struct s_140380920_0 *)(VCALL(a1, 22)(a1))), a2, 0);
        v37 = (void *)a1->f0x780_64;
        if (v37 != NULL) {
            VCALL(v37, 37)(v37, local_168);
            v38 = *(uint128_t *)local_168;
            v39 = *(uint128_t *)&local_168[16];
            v40 = *(uint128_t *)&local_168[32];
            v41 = *(uint32_u *)&local_168[40];
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = *(uint128_t *)&local_168[48];
            v44 = v_shuffle32x4(v40, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
            v45 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v40, 0, 5, 2, 3);
            v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 4);
            v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
            v48 = v_fadd32x4(v47, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
            v49 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v47), v48, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v50 = rsqrtps(v49);
            v51 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v38, 2, 0, 5, 4);
            v52 = v_fadd32x4(v51, v46);
            v53 = v_fsub32x4(v51, v46);
            v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v55 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
            v56 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
            v57 = (uint32_t)v54;
            v58 = v_fmuladd32x4(v40, v40, v_fmuladd32x4(v39, v39, v_fmul32x4(v38, v38)));
            v59 = *(uint32_u *)local_168;
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = *(uint32_u *)&local_168[20];
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v63 = rsqrtps(v58);
            v64 = (uint32_t)v_fcmp_olt32x4(0, v48);
            v65 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v49, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v60, v42) & v_fcmp_olt32x4(v62, v42), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v49, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v62), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v49, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v49, 4, 1, 2, 3)))));
            v66 = ((char *)((void *)a2)) + 16;
            v67 = *(uint128_t *)v66;
            v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v69 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68);
            v70 = *(uint128_t *)a2;
            v71 = ((char *)((void *)a2)) + 32;
            v72 = *(uint128_t *)v71;
            v73 = v_fround_rtz32x4(v_fmul32x4(v69, v43));
            v74 = v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
            v75 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), ((uint128_t)v74 << 64) | v74, 0, 1, 2, 4);
            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v77 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75), v72);
            v78 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
            v79 = v_fneg32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7));
            v80 = v_fmuladd32x4(v79, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v78));
            v81 = v_fadd32x4(v80, v80);
            v82 = a2->f0x8_32;
            v83 = a2->f0xc_32;
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            v85 = a2->f0x0_32;
            v86 = a2->f0x4_32;
            local_178 = v67;
            v87 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v78)), v_fmuladd32x4(v84, v81, v_fadd32x4(v77, v67))), local_178, 0, 1, 2, 7);
            v88 = v_fround_rtz32x4(v_fmul32x4(v87, v69));
            v89 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
            *(uint128_t *)v66 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v87), 0, 1, 2, 7);
            v90 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
            v91 = v_shuffle32x4(v90, v65, 0, 5, 2, 7);
            v92 = v_shuffle32x4(v90, v65, 4, 1, 2, 7);
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v92, v92, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle64x2(v65, v90, 1, 2), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v91, v91, 3, 2, 5, 4), v_fmul32x4(v65, v84))));
            *(uint128_t *)v71 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v58), v72);
        }
    }
    if ((a1->f0x7d1_8 & 4) != 0) {
        sub_14038dfc0(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), ((struct s_140006c10_32 *)(local_168)), 1, 1);
        v93 = *(v256_u *)local_168;
        *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)&local_168[16];
        *(v256_u *)a2 = v93;
    }
    if ((a1->f0x7ce_8 & 4) != 0) {
        v94 = a1->f0x18_32;
        v95 = (uint64_t)v94 & 0x1ffff;
        if (v95 != 0x1ffff) {
            v96 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3))));
            if (v96 != NULL) {
                v97 = *(uint32_u *)(v96->f0x28_64 + (v95 << 2));
                if (((v97 >> 17) & 0x3ff) == v94 >> 22) {
                    v98 = v96->f0x30_32;
                    if ((v97 & v98) == v98) {
                        v99 = (void *)v96->f0x0_64;
                        if (v99 != NULL) {
                            v100 = ((char *)(v99)) + (uint32_t)v95 * v96->f0x8_32;
                            if (*(uint8_t *)(((char *)(v100)) + 48) == 3) {
                                v101 = (struct s_140815470_33 *)sub_144e63d10(*(uint32_u *)(((char *)(v100)) + 156));
                                if (v101 != NULL) {
                                    v102 = (struct s_140815470_34 *)v101->f0x928_64;
                                    if (v102 != NULL) {
                                        v103 = v102->f0x28_32;
                                        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v101)) + 1600)), local_168);
                                        v104 = *(uint32_u *)&local_168[8];
                                        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                                        if ((v_fcmp_une32x4(v105, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            v106 = ((char *)((void *)a2)) + 16;
                                            v107 = *(uint128_t *)v106;
                                            local_188 = v_fadd32x4(v105, v_shuffle32x4((uint128_t)v103, (uint128_t)v103, 0, 0, 0, 0));
                                            *(uint128_t *)v106 = v_shuffle32x4(v107, local_188, 0, 1, 6, 3);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v108 = a2->f0x18_32;
    v109 = ((char *)((void *)a2)) + 16;
    v110 = *(uint128_t *)v109;
    local_198 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
    *(uint128_t *)v109 = v_shuffle32x4(v110, local_198, 0, 1, 6, 3);
    if ((a1->f0x7cf_8 & 8) != 0) {
        *(uint64_u *)(((char *)((void *)a2)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f8000003f800000;
    }
    return;
}

struct s_140815c80_1 *class_1466dfd90::vf37(struct s_140815c80_1 *a2)
{
    uint128_t v1, v2;
    uint32_t v3, v4, v6;
    uint64_t v5, v7;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    if (__builtin_expect(!!(sub_14528f110(this, 0) != 0), 0)) {
        if (sub_14528f110(this, 1) != 0) {
            *(v256_u *)a2 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
            a2->f0x0_32 = 0x3f800000;
            a2->f0x14_32 = 0x3f800000;
            a2->f0x28_32 = 0x3f800000;
            v1 = this->f0x33c_32;
            v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
            local_c8 = v2;
            v3 = this->f0x5c_32;
            sub_140824c60(((struct s_140815c80_1 *)(local_78)), ((struct class_14655f2f0 *)(sub_14528f110(this, 1))), v3, ((void *)(__noarg)));
            v4 = this->f0x5c_32;
            sub_140824c60(((struct s_140815c80_1 *)(local_b8)), ((struct class_14655f2f0 *)(sub_14528f110(this, 0))), v4, ((void *)(__noarg)));
            sub_140cf8030(a2, ((struct s_140cf8030_1 *)(local_b8)), ((struct s_140118050_0 *)(local_78)), ((struct s_140005a50_0 *)(&local_c8)), (uint32_t)v2);
            return a2;
        }
    }
    v5 = ((uint64_t)(sub_14528f110(this, 1)));
    v6 = this->f0x5c_32;
    if (v5 != 0) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    sub_140824c60(a2, ((struct class_14655f2f0 *)(sub_14528f110(this, v7))), v6, ((void *)(__noarg)));
    return a2;
}

void sub_140815da0(struct s_140815da0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v9, v11, v15, v16;
    struct s_140815da0_32 *v2;
    struct s_140f60df0_0 *v6, *v7;
    void *v8;
    uint128_t v10;
    uint64_t v12, v13;
    struct s_140815da0_33 *v14;

    if ((a1->f0x7d2_8 & 4) == 0) {
        return;
    }
    if (a1->f0x7c8_32 != 1) {
        return;
    }
    v1 = a1->f0x18_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (*(uint8_t *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 48) != 3) {
        return;
    }
    v6 = (struct s_140f60df0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 8);
    if (v6 != NULL) {
        sub_1418efd60(v6);
        v7 = (struct s_140f60df0_0 *)a1->f0x790_64;
        if (v7 != v6) {
            a1->f0x790_64 = (uint64_t)v6;
            if (v7 == NULL) goto L_b11;
            v6 = v7;
            v8 = ((char *)((void *)a1)) + 1936;
        } else {
            v8 = ((char *)((void *)a1)) + 1936;
        }
    } else {
        v6 = (struct s_140f60df0_0 *)a1->f0x790_64;
        if (v6 == NULL) goto L_b11;
        a1->f0x790_64 = 0;
        v8 = ((char *)((void *)a1)) + 1936;
    }
    sub_140f60df0(v6);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
    v6 = ((struct s_140821290_33 *)(*(ptr_u *)v8));
L_b11:
    v9 = a1->f0x7e8_32;
    ((void (*)(FD_ANYARGS))sub_141148da0)(a1,   &v10);
    v11 = a1->f0x18_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
        } else {
            v13 = 0;
        }
    }
    sub_140dcfed0(v6, a2, ((struct class_14667eb80 *)(sub_145d2b750(a1->f0x780_64, a1->f0x7c8_32))), a3, a4, v13, 0, (uint32_t)v10, v9);
    return;
}

void sub_140815fa0(struct class_1463cbb20 *a1)
{
    struct s_140815fa0_32 *v1, *v2;
    struct s_144ffb1c0_3 *v3;
    struct s_140815fa0_33 *v4, *v7;
    struct s_1402f0750_0 *v5, *v18;
    uint64_t v6, v19;
    uint32_t v8, v10, v11, v12, v13, v14, v16, v21, v23, v24, v25, v26, v27, v29;
    struct s_140815fa0_34 *v9;
    void *v15, *v28;
    struct s_140815fa0_36 *v17, *v20;
    struct s_140815fa0_37 *v22;
    struct s_144ffb1c0_3 *v30;

    v1 = (struct s_140815fa0_32 *)a1->f0x7c0_64;
    v2 = (struct s_140815fa0_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 1520);
    sub_142089240(((struct s_142089240_0 *)(((char *)((void *)a1)) + 1800)), v2);
    v3 = (struct s_144ffb1c0_3 *)a1->f0x7b0_64;
    if (v3 == NULL) {
        return;
    }
    sub_1402f0770(((struct class_14633aab0 *)(v2->f0x50_64)), 0x5d212065, v3);
    v4 = (struct s_140815fa0_33 *)sub_144f97130(64);
    if (v4 == NULL) {
        v5 = (struct s_1402f0750_0 *)v2->f0x50_64;
        v6 = 0x880dcf42;
        v7 = NULL;
    } else {
        v8 = a1->f0x18_32;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        v10 = v8 & 0x1ffff;
        v11 = v9->f0x30_32;
        v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        v13 = (v12 >> 17) & 0x3ff;
        v14 = (v12 & v11) ^ v11;
        v15 = (void *)((((v8 >> 22) ^ v13) | v14) != 0 ? 0 : v10 * v9->f0x8_32 + v9->f0x0_64);
        sub_14521d3d0(v4, ((struct s_140075a70_38 *)(*(uint64_u *)(VCALL(v15, 36)(v15, 0, v14, v13)   + 136))), 0, 0, 1);
        v5 = (struct s_1402f0750_0 *)v2->f0x50_64;
        v6 = 0x880dcf42;
        v7 = v4;
    }
    sub_1402f0770(v5, v6, v7);
    v16 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
    if (v16 == 1) {
        sub_144e3f350(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
    }
    v17 = (struct s_140815fa0_36 *)sub_144f97130(64);
    if (v17 == NULL) {
        v18 = (struct s_1402f0750_0 *)v2->f0x50_64;
        v19 = 0x1cd97063;
        v20 = NULL;
    } else {
        v21 = a1->f0x18_32;
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        v23 = v21 & 0x1ffff;
        v24 = v22->f0x30_32;
        v25 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        v26 = (v25 >> 17) & 0x3ff;
        v27 = (v25 & v24) ^ v24;
        v28 = (void *)((((v21 >> 22) ^ v26) | v27) != 0 ? 0 : v23 * v22->f0x8_32 + v22->f0x0_64);
        sub_14521d3d0(v17, ((struct s_140075a70_38 *)(*(uint64_u *)(VCALL(v28, 36)(v28, 0, v27, v26)   + 136))), 0, 0, 1);
        v18 = (struct s_1402f0750_0 *)v2->f0x50_64;
        v19 = 0x1cd97063;
        v20 = v17;
    }
    sub_1402f0770(v18, v19, v20);
    v29 = atomic_add32((uint64_t)&v17->f0x30_32, 0xffffffff);
    if (v29 == 1) {
        sub_144e3f350(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
    }
    sub_1402f0750(((struct class_14633aab0 *)(v2->f0x50_64)), 0x8dcd76fc);
    v30 = (struct s_144ffb1c0_3 *)a1->f0x7b8_64;
    if (v30 != NULL) {
        sub_1402f0770(((struct class_14633aab0 *)(v2->f0x50_64)), 0x81cd3200, v30); return;
    }
    return;
}

float class_1463cc000::vf25()
{
    void *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint32_t v6;

    if (__builtin_expect(!!(!(0.0f >= this->f0x40_f32)), 0)) {
        v1 = ((char *)((void *)this)) + 920;
        ((uint64_t (*)(FD_ANYARGS))sub_140463870)(this,   &v2);
        sub_140c9a940(this, *(uint32_u *)v1, this->f0x40_32);
        ((uint64_t (*)(FD_ANYARGS))sub_140463870)(this,   &v3);
        v4 = f32_min_x86(1.0f, as_f32((uint32_t)v3)) - as_f32((uint32_t)v2);
        v5 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v4 != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v6 = as_u32(as_f32((uint32_t)v5) * (this->f0x394_f32 - as_f32((uint32_t)v2)));
    } else {
        v6 = 0x3f800000;
    }
    return as_f32(v6);
}

void sub_140816260(struct class_1463cc000 *a1, struct s_140816260_1 *a2, struct s_140816260_2 *a3)
{
    uint32_t v1, v6, v11, v14;
    void *v2, *v5, *v7, *v12;
    uint64_t v3, v4, v8, v9, v10, v13;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a1->f0x34c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x350_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), *(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x35c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (void *)a1->f0x360_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(((char *)(v7)) + v9);
            sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), v10, v10 >> 32);
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    v11 = a1->f0x37c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x380_64;
        v13 = ((uint64_t)v11 << 5) + (uint64_t)v12;
        do {
            v14 = *(uint32_u *)v12;
            local_48 = *(uint128_t *)(((char *)(v12)) + 16);
            sub_14042f4a0(((struct class_14633aab0 *)(a3->f0x50_64)), v14, &local_48);
            v12 = ((char *)(v12)) + 32;
        } while ((uint64_t)v12 != v13);
    }
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    sub_140816380(&local_4c, a2->f0x9c_32);
    sub_14042f450(a3, ((void *)(&g_1465c8740)), local_4c); return;
}

void sub_140816380(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (uint32_t)sub_1411adf00(a2) == 0 ? (uint32_t)0x954b6425 : 0x6d1bdcf4;
    return;
}

void sub_1408163b0(void)
{
    sub_142240d70(); return;
}

void sub_1408163c0(struct s_1408163c0_0 *a1, uint8_t a2, uint128_t a3)
{
    uint32_t v1, v4, v5, v23;
    uint64_t v2, v17, v21, v24;
    struct s_1408163c0_32 *v3;
    void *v6, *v7, *v8, *v18, *v25, *v33;
    struct s_1408163c0_33 *v9;
    struct s_1408163c0_34 *v10;
    struct s_1408163c0_35 *v11, *v12;
    uint32_t v13, v14;
    struct s_1408163c0_36 *v15, *v16, *v22;
    struct s_144ffb1c0_3 *v19;
    struct s_1402f0770_0 *v20;
    uint8_t v26, v27, v28, v29, v30, v31, v32, v35, v38;
    struct class_1463cc480 *v34;
    v256_t v36, v37;
    uint8_t local_78[48];

    if ((int8_t)a1->f0x7d0_8 < 0) {
        return;
    }
    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return;
    }
    if ((uint8_t)sub_141ff7570(a1) == 0) {
        return;
    }
    if (a1->f0x7a8_64 != 0 || (a1->f0x804_8 & 4) != 0) {
        return;
    }
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_1408163c0_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)v8))));
    v10 = ((struct s_1408163c0_34 *)(*(ptr_u *)&g_14abbef18));
    if ((void *)v10 == v9) {
        v11 = (struct s_1408163c0_35 *)v9->f0x18_64;
        if (v11 == NULL || (int8_t)v11->f0x1_8 < 0) {
            return;
        }
    } else {
        v12 = (struct s_1408163c0_35 *)v9->f0x18_64;
        if (v12 == NULL) {
            v13 = v9->f0x88_32;
            v14 = 0;
            for (;;) {
                if (v14 < v13) {
                    v9 = (struct s_1408163c0_33 *)v9->f0x80_64;
                    if (v9 != NULL) {
                        v12 = (struct s_1408163c0_35 *)v9->f0x18_64;
                        v14 = v14 + 1;
                        if (v12 != NULL) break;
                        continue;
                    }
                }
                v12 = (struct s_1408163c0_35 *)v10->f0x18_64;
                if (v12 != NULL) break;
                return;
            }
        }
        if ((int8_t)v12->f0x1_8 <= -1) {
            return;
        }
    }
    v15 = (struct s_1408163c0_36 *)a1->f0x7c0_64;
    v16 = ((struct class_146657060 *)(((char *)((void *)a1)) + 1520));
    v17 = (v15 == NULL ? (uint64_t)v16 : (uint64_t)v15) + 80;
    if (*(uint64_u *)v17 == 0) {
        return;
    }
    v18 = (void *)sub_144d9fa40(*(uint32_u *)v8);
    v19 = (struct s_144ffb1c0_3 *)sub_144f97130(64);
    if (v19 == NULL) {
        a1->f0x7a0_64 = 0;
        v20 = ((struct class_14633aab0 *)(*(ptr_u *)v17));
        v21 = 0xcf664683;
        v19 = NULL;
    } else {
        sub_14521d3d0(v19, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(v18) + 136))), 0, 0, 1);
        a1->f0x7a0_64 = (uint64_t)v19;
        v22 = (struct s_1408163c0_36 *)a1->f0x7c0_64;
        v20 = ((struct class_14633aab0 *)(*(ptr_u *)((v22 != NULL ? (uint64_t)v22 : (uint64_t)v16) + 80)));
        v21 = 0xcf664683;
    }
    sub_1402f0770(v20, v21, v19);
    sub_140815470(a1, ((struct s_140815470_1 *)(local_78)));
    v23 = a1->f0x7d0_32;
    if ((v23 >> 19) & 1) {
        sub_141a4f040(a1, ((struct s_140006c10_32 *)(local_78)), a2, a3, (uint8_t)((v23 >> 24) & 1), (uint8_t)((v23 >> 26) & 1));
    } else {
        v24 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3;
        v25 = ((char *)(v18)) + v24;
        v26 = *(uint8_t *)(((char *)(v25)) + 24);
        if (v26 != 30) {
            v27 = v26;
        } else {
            v28 = *(uint8_t *)(((char *)(v25)) + 25);
            if (v28 != 30) {
                v27 = v28;
            } else {
                v29 = *(uint8_t *)(((char *)(v25)) + 26);
                if (v29 != 30) {
                    v27 = v29;
                } else {
                    v30 = *(uint8_t *)(((char *)(v25)) + 27);
                    if (__builtin_expect(!!(v30 != 30), 1)) {
                        v27 = v30;
                    } else {
                        v31 = *(uint8_t *)(((char *)(v25)) + 28);
                        if (v31 != 30) {
                            v27 = v31;
                        } else {
                            v32 = *(uint8_t *)(((char *)(v25)) + 29);
                            if (v32 == 30) {
                                return;
                            }
                            v27 = v32;
                        }
                    }
                }
            }
        }
        v33 = *(ptr_u *)(((char *)(v18)) + ((uint64_t)v27 << 3) + 160);
        if (v33 != NULL) {
            v34 = (struct class_1463cc480 *)sub_144f97130(112);
            v35 = (uint8_t)(v23 >> 26) & 1;
            ((struct class_146187b70 *)((struct class_146187b70 *)v34))->ctor_14();
            v36 = *(v256_u *)local_78;
            v37 = *(v256_u *)&local_78[16];
            v34->vt = ((struct class_1463cc480_vtbl *)((void *)&g_1463cc480));
            v34->f0x20_64 = (uint64_t)a1;
            v34->f0x28_32 = a3;
            v38 = (v34->f0x60_8 & 0xfe) | v35;
            v34->f0x2c_8 = ((uint8_t)(v23 >> 23) & 2) | a2 | (v34->f0x2c_8 & 0xfc);
            *(v256_u *)(((char *)((void *)v34)) + 48) = v36;
            *(v256_u *)(((char *)((void *)v34)) + 64) = v37;
            v34->f0x60_8 = v38;
            a1->f0x7a8_64 = (uint64_t)v34;
            sub_1403dbdf0(v33, ((struct class_1463b6720 *)(v34)), 0);
        }
    }
    return;
}

void class_1466dfd90::vf18(struct s_1400016d0_33 *a2, struct class_146657060 *a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    struct s_144e4e3b0_3 *v3;
    struct s_144e4e3b0_3 *v4;
    uint128_t v5, v6, v8;
    struct s_144e4e3b0_3 *v7;

    v1 = (void *)a5;
    v2 = this->f0xe0_32;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (__builtin_expect(!!(v2 == 2), 0)) {
            if (a4 == 0) {
                sub_1402104d0(a3, a2, ((void *)(&g_1463cbbe0)), 0);
            }
            sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), 0xd14b0ee9, 1);
            sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), 0x87059d92, 0);
            v3 = (struct s_144e4e3b0_3 *)sub_14528f110(this, 0);
            sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), 0x2a8e3fb3, v3);
            v4 = (struct s_144e4e3b0_3 *)sub_14528f110(this, 1);
            sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), 0x1215cbf, v4);
            v5 = this->f0x33c_32;
            v6 = sub_14528f050(((struct s_140463520_32 *)(this)));
            sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xf7e4a322, v6);
            sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xdd2b4fae, v6);
            sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x7e68c088, this->f0x54_32);
            sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x9be7f9b5, v5);
            sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), 0xddecf2ea, (*(uint8_t *)v1 & 8) == 0 ? (uint32_t)0xadd23fff : 0x9ca5faa3);
            if ((*(uint8_t *)(((char *)(v1)) + 4) & 2) != 0) {
                sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), 0xddecf2ea, 0xb8fb5009);
            }
            sub_140210b40(((struct class_14633aab0 *)(a3->f0x50_64)), ((char *)((void *)this)) + 808, ((void *)(&g_1463cbff0))); return;
        }
        if (v2 != 1) {
            return;
        }
    }
    if (a4 == 0) {
        sub_1402104d0(a3, a2, ((void *)(&g_1463cbbe0)), 0);
    }
    sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), 0x87059d92, 0);
    v7 = (struct s_144e4e3b0_3 *)sub_14528f110(this, 0);
    sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), 0xe71bd32a, v7);
    v8 = sub_14528f0a0(this, 0);
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xa27f482b, v8);
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x7e68c088, this->f0x54_32);
    sub_140210b40(((struct class_14633aab0 *)(a3->f0x50_64)), ((char *)((void *)this)) + 808, ((void *)(&g_1463cbff0)));
    sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), 0xd14b0ee9, 0); return;
}

void *class_1466dfd90::vf5(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    sub_1453edf20(((struct s_140c34ef0_0 *)(((char *)((void *)this)) + 240)), this);
    v1 = this->f0x1b0_32;
    v2 = this->f0x1b4_32;
    v3 = this->f0x1b8_32;
    v4 = this->f0x1c4_32;
    v5 = this->f0x1c8_32;
    v6 = this->f0x1d8_32;
    v7 = this->f0x1e8_32;
    v8 = this->f0x1c0_32;
    v9 = this->f0x1d0_32;
    v10 = this->f0x1d4_32;
    v11 = this->f0x1e0_32;
    v12 = this->f0x1e4_32;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0x3f800000)));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0x3f800000)));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0x3f800000)));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0x3f800000)));
    return a2;
}

void class_1463cc000::vf35(uint64_t a2, uint8_t a3, void *a4)
{
    struct class_1463cc000 *self = this;
    uint32_t v1, v15, v27, v30, v35, v40, v45, v46;
    void *v2, *v3, *v11, *v16, *v17;
    uint64_t v4, v9, v10, v14, v31, v36, v41;
    struct s_140816a80_32 *v5;
    int32_t v6, v8;
    struct s_140816a80_33 *v7;
    int64_t v12, v13;
    uint128_t v18, v22, v23, v25, v26;
    float v19, v20, v21, v24, v28, v32, v33, v34, v37, v38, v39, v42, v43, v44, v47, v48, v49;
    uint8_t v29;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[44];

    if (a3 == 0) {
        return;
    }
    v1 = self->f0x398_32;
    local_8c = 0x3f800000;
    local_90 = v1;
    v2 = (void *)self->f0x2a0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)self->f0xf8_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        VCALL(v3, 5)(v3, self->f0x1a0_64,   &v4);
    }
    v5 = (struct s_140816a80_32 *)VCALL(v2, 37)(v2, (uint32_t)v4);
    if (v5 == NULL) {
        return;
    }
    *(uint64_u *)local_88 = v5->f0x40_64;
    *(uint64_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0x3f80000000000000;
    *(uint32_u *)&local_88[40] = 0xbbd049ff;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
    v6 = *(uint32_u *)&local_88[8];
    if (v6 >= *(int32_u *)&local_88[16]) {
        v7 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
        v8 = v7->f0x1c_32 & 0x7fffffff;
        if (v6 < v8) {
            v9 = v7->f0x20_64;
            if (v9 != 1) {
                v10 = v9 + (uint64_t)v7;
                v11 = (void *)(v10 + 32);
                if (v10 != -32) {
                    v12 = (int32_t)(v6 + *(uint32_u *)&local_88[12]);
                    v13 = v12 / (uint32_t)v8;
                    if ((int32_t)v13 != v13) __trap("de");
                    v14 = (uint32_t)(v12 % (uint32_t)v8);
                    self->f0x44_8 = 1;
                    v15 = self->f0x398_32;
                    local_90 = v15;
                    v16 = ((char *)(v11)) + v14 * 80;
                    v17 = ((char *)(v16)) + 76;
                    ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(self,   &v18);
                    local_8c = v18;
                    self->f0x39c_32 = v18;
                    v19 = *(float_u *)(((char *)(v16)) + 72);
                    v20 = *(float_u *)v17;
                    v21 = v20 - v19;
                    if (!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v19 <= v20), (uint128_t)as_u32(v21 + 1.0f), (uint128_t)as_u32(v21))) > 0.0f)) {
                        v22 = v15;
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(self,   &v23);
                        v24 = f32_max_x86(as_f32((uint32_t)v23), self->f0x398_f32);
                        local_90 = as_u32(v24);
                        v22 = insert128(v23, as_u32(v24), 0, 32);
                    }
                    v25 = (uint32_t)v22;
                    *(uint128_t *)&self->f0x10_32 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                    self->f0x30_32 = v22;
                    v26 = sub_140817150(self, v22, v18);
                    v27 = *(uint32_u *)a4;
                    v28 = f32_max_x86(0.0f, as_f32((uint32_t)v26));
                    if (((uint8_t)v27 & 1) != 0) {
                        v29 = v27;
                    } else {
                        *(uint128_t *)&self->f0x20_32 = v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0);
                        v29 = *(uint32_u *)a4;
                    }
                    if ((v29 & 2) == 0) {
                        self->f0x34_f32 = v28;
                    }
                }
            }
        }
    }
    v30 = *(uint32_u *)a4 & 0x11;
    v31 = sub_140816e60(self, &local_90, &local_8c, 1, 0);
    v32 = self->f0x398_f32;
    if (__builtin_expect(!!((uint8_t)v31 != 0), 0)) {
        v33 = as_f32(local_8c);
        if (v30 != 17 || v33 > v32) {
            v34 = f32_max_x86(as_f32(local_90), v32);
            self->f0x10_f32 = f32_max_x86(v34, self->f0x10_f32);
            self->f0x20_32 = (uint32_t)sub_140817150(self, v34, v33);
            v35 = self->f0x398_32;
        } else {
            v35 = as_u32(v32);
        }
    } else {
        v35 = as_u32(v32);
    }
    local_90 = v35;
    local_8c = 0x3f800000;
    v36 = sub_140816e60(self, &local_90, &local_8c, 1, 1);
    v37 = self->f0x398_f32;
    if (__builtin_expect(!!((uint8_t)v36 != 0), 0)) {
        v38 = as_f32(local_8c);
        if (v30 != 17 || v38 > v37) {
            v39 = f32_max_x86(as_f32(local_90), v37);
            self->f0x14_f32 = f32_max_x86(v39, self->f0x14_f32);
            self->f0x24_32 = (uint32_t)sub_140817150(self, v39, v38);
            v40 = self->f0x398_32;
        } else {
            v40 = as_u32(v37);
        }
    } else {
        v40 = as_u32(v37);
    }
    local_90 = v40;
    local_8c = 0x3f800000;
    v41 = sub_140816e60(self, &local_90, &local_8c, 1, 2);
    v42 = self->f0x398_f32;
    if (__builtin_expect(!!((uint8_t)v41 != 0), 0)) {
        v43 = as_f32(local_8c);
        if (v30 != 17 || v43 > v42) {
            v44 = f32_max_x86(as_f32(local_90), v42);
            self->f0x18_f32 = f32_max_x86(v44, self->f0x18_f32);
            self->f0x28_32 = (uint32_t)sub_140817150(self, v44, v43);
            v45 = self->f0x398_32;
        } else {
            v45 = as_u32(v42);
        }
    } else {
        v45 = as_u32(v42);
    }
    v46 = *(uint32_u *)a4;
    local_90 = v45;
    local_8c = 0x3f800000;
    if (__builtin_expect(!!((uint8_t)sub_140816e60(self, &local_90, &local_8c, 0, 3) != 0), 0)) {
        v47 = as_f32(local_8c);
        v48 = self->f0x398_f32;
        if (((uint8_t)~v46 & 0x12) != 0 || v47 > v48) {
            v49 = f32_max_x86(as_f32(local_90), v48);
            self->f0x30_f32 = f32_max_x86(v49, self->f0x30_f32);
            self->f0x34_32 = (uint32_t)sub_140817150(self, v49, v47);
        }
    }
    return;
}

int32_t sub_140816e60(struct class_1463cc000 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint128_t v1, v2, v9, v10;
    void *v3, *v4;
    uint32_t v5, v8;
    uint64_t v6;
    struct s_140816e60_32 *v7;
    uint32_t local_40;
    uint32_t local_3c;

    ((uint64_t (*)(FD_ANYARGS))sub_140463870)(a1,   &v1);
    local_3c = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_140463870)(a1,   &v2);
    local_40 = v2;
    v3 = (void *)a1->f0x2a0_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = (void *)a1->f0xf8_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        VCALL(v4, 5)(v4, a1->f0x1a0_64,   &v6);
        v5 = v6;
    }
    v7 = (struct s_140816e60_32 *)VCALL(v3, 37)(v3, v5);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_140e56ee0(v7->f0x40_64, &local_3c, &local_40, a4, a5);
        ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(a1,   &v9);
        *(uint32_u *)a2 = v9;
        ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(a1,   &v10);
        *(uint32_u *)a3 = v10;
    }
    return v8;
}

uint64_t sub_140816f40(void *a1)
{
    return sub_140816f50(((struct class_14667eea0 *)(((char *)(a1)) + 224)));
}

uint64_t sub_140816f50(struct s_140816f50_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x18_64;
    VCALL(v1, 5)(v1, a1->f0xc0_64,   &v2);
    return ((uint128_t (*)(FD_ANYARGS))sub_140816f90)(a1, (uint32_t)v2);
}

uint128_t sub_140816f90(struct s_140816f90_0 *a1)
{
    uint64_t rdx;
    uint128_t xmm2;
    uint128_t v1, v3, v5;
    float v2, v4;

    ((void (*)(FD_ANYARGS))sub_140817020)(a1, rdx, xmm2,   &v1);
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x18_64 + 84) & 1) != 0), 1)) {
        v2 = as_f32((uint32_t)v1) - f32_round_floor(as_f32((uint32_t)v1));
        v3 = insert128(v1, as_u32(v2), 0, 32);
        if (0.0f > v2 || !(1.0f > v2)) {
            v4 = v2 - f32_round_trunc(v2);
            v5 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), insert128(v1, as_u32(v4 + 1.0f), 0, 32), insert128(v1, as_u32(v4), 0, 32));
            v3 = insert128(v5, (uint32_t)-(int32_t)!(as_f32((uint32_t)v5) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v5)), 0, 32) & v5);
        }
    } else {
        v3 = ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    return v3;
}

void sub_140817020(struct s_140817020_0 *a1, uint32_t a2, float a3)
{
    void *v1, *v2, *v4;
    uint128_t v3;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = VCALL(v2, 4)(v2);
    v4 = (void *)a1->f0x18_64;
    VCALL(v4, 11)(v4, a2, insert128(v3, as_u32(as_f32((uint32_t)v3) * a3), 0, 32), a1->f0xc0_64); return;
}

uint64_t class_14667ed10::vf11(uint32_t a2, uint64_t a3, struct s_140014c20_0 *a4)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a4->f0x8_32;
    if (v1 == -1) {
        v2 = (void *)0xffffffff;
    } else {
        v2 = (void *)this->f0x120_64;
        v3 = ((char *)(v2)) + (uint64_t)v1 * 56;
        if (a2 - *(uint32_u *)(((char *)(v3)) + 32) < *(uint32_u *)(((char *)(v3)) + 36)) {
            return sub_1408170c0(((void *)(*(uint64_u *)(((char *)(v3)) + 16))));
        }
    }
    return (uint64_t)v2;
}

uint128_t sub_1408170c0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 7)(a1);
}

uint64_t class_14667f140::vf7(uint32_t a2, uint128_t a3)
{
    void *v1;

    v1 = (void *)(((uint64_t)a2 << 5) + this->f0x10_64);
    return sub_1452a59f0(((struct s_14480db70_32 *)(v1)), a3, a3);
}

uint128_t class_14667eec0::vf11()
{
    struct class_14667f0c0 *v1;

    v1 = (struct class_14667f0c0 *)this->f0x130_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf7__purecall(v1);
}

float class_14667f0c0::vf7(uint32_t a2, uint128_t a3)
{
    float v1;

    v1 = *(float_u *)(this->f0x10_64 + ((uint64_t)a2 << 2));
    return as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a3))))) / v1;
}

float sub_140817150(struct class_1463cc000 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;
    float v2;

    v1 = sub_1408171a0(a1, a2);
    v2 = as_f32((uint32_t)v1) - as_f32((uint32_t)sub_1408171a0(a1, a3));
    return v2;
}

float sub_1408171a0(struct class_1463cc000 *a1, uint128_t a2)
{
    void *v1;
    uint32_t v2, v3;
    uint8_t local_c9;
    uint8_t local_c8[88];

    if (a1->f0x2a0_64 == 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0xf8_64))) == 0) {
        return 0.0f;
    }
    v1 = ((char *)((void *)a1)) + 224;
    sub_1402a3840(((struct class_14667eea0 *)(v1)), a2, 1, 0);
    v2 = 0;
    v3 = 150;
    do {
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0;
        *(uint64_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[48] = 0;
        *(uint64_u *)&local_c8[64] = 0;
        local_c9 = 0;
        *(uint64_u *)&local_c8[80] = 0;
        sub_14061ae30(((struct class_14667eea0 *)(v1)), 0.06666667f, local_c8, &local_c9);
        if (local_c9 != 0 || a1->f0x278_f32 >= 1.0f) break;
        v2 = as_u32(as_f32(v2) + 0.06666667f);
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_1402a3840(((struct class_14667eea0 *)(v1)), a1->f0x38c_32, 1, 0);
    return as_f32(v2);
}

void sub_1408172e0(struct s_1408172e0_0 *a1, struct s_1408172e0_1 *a2, struct s_140817570_2 *a3)
{
    void *v1;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        sub_140817570(a1, ((struct s_1401fc5c0_97 *)(a2)), a3); return;
    }
    if (!(a1->f0xc_f32 > 0.0f)) {
        if ((uint8_t)sub_140817350(v1) == 0) {
            if ((uint8_t)sub_140817460(((void *)(a2->f0xd8_64))) == 0) {
                sub_140817570(a1, ((struct s_1401fc5c0_97 *)(a2)), a3); return;
            }
        }
    }
    sub_1430ce6e0(((struct s_1430ce6e0_0 *)(a1)), a2, a3); return;
}

int8_t sub_140817350(void *a1)
{
    uint32_t v1, v4, v8;
    struct s_140817350_34 *v2;
    void *v3, *v7, *v10;
    bool v5;
    uint64_t v6, v9;
    uint8_t v11;

    if (*(int32_u *)a1 < 0) {
        v1 = *(uint32_u *)(((char *)(a1)) - 4);
        if (__builtin_expect(!!(*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14800a110);
            if (*(uint32_u *)&g_14800a110 == -1) {
                *(uint128_u *)&g_14800a100 = 0;
                atexit(sub_142bc9410);
                sub_1455db934(&g_14800a110);
            }
        }
        v2 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = (void *)v2->f0x48_64;
        v4 = (uint32_t)sub_141301640(v2->f0x40_32, v3, v1);
        v5 = v4 != -1;
        v6 = v5 ? (v5 ? (uint64_t)(v4 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v4 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
        v7 = *(ptr_u *)(v6 + 8);
        v8 = *(uint32_u *)(v6 + 4);
        v9 = (uint64_t)v8 << 2;
        v10 = ((char *)(v7)) + v9;
        if (v8 == 0) {
            return v7 != v10;
        }
        do {
            if (*(uint32_u *)v7 == 0x5141acc4) {
                return v7 != v10;
            }
            v7 = ((char *)(v7)) + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
        v7 = v10;
        v11 = v7 != v10;
    } else {
        v11 = 0;
    }
    return v11;
}

int8_t sub_140817460(void *a1)
{
    uint32_t v1, v4, v8;
    struct s_140817460_34 *v2;
    void *v3, *v7, *v10;
    bool v5;
    uint64_t v6, v9;
    uint8_t v11;

    if (*(int32_u *)a1 < 0) {
        v1 = *(uint32_u *)(((char *)(a1)) - 4);
        if (__builtin_expect(!!(*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14800a110);
            if (*(uint32_u *)&g_14800a110 == -1) {
                *(uint128_u *)&g_14800a100 = 0;
                atexit(sub_142bc9410);
                sub_1455db934(&g_14800a110);
            }
        }
        v2 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = (void *)v2->f0x48_64;
        v4 = (uint32_t)sub_141301640(v2->f0x40_32, v3, v1);
        v5 = v4 != -1;
        v6 = v5 ? (v5 ? (uint64_t)(v4 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v4 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
        v7 = *(ptr_u *)(v6 + 8);
        v8 = *(uint32_u *)(v6 + 4);
        v9 = (uint64_t)v8 << 2;
        v10 = ((char *)(v7)) + v9;
        if (v8 == 0) {
            return v7 != v10;
        }
        do {
            if (*(uint32_u *)v7 == 0xd14b0ee9) {
                return v7 != v10;
            }
            v7 = ((char *)(v7)) + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
        v7 = v10;
        v11 = v7 != v10;
    } else {
        v11 = 0;
    }
    return v11;
}

void sub_140817570(struct s_140817570_0 *a1, struct s_140817570_1 *a2, struct s_140817570_2 *a3)
{
    struct s_140817570_32 *v1;
    struct s_140817570_33 *v2;
    uint128_t v3;
    struct s_140817570_34 *v4;
    int32_t v5, v6;
    uint64_t v7;
    int64_t v8, v9;
    uint8_t local_58[44];

    sub_140817720(((struct s_140817720_0 *)(a1)), ((struct s_1408172e0_1 *)(a2)));
    a3->f0xe0_32 = 1;
    if ((int32_t)a1->f0xc8_32 < 1) {
        return;
    }
    v1 = (struct s_140817570_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    sub_140817f10(a3, 0, v1->f0x4_32, v1->f0x0_32);
    v2 = (struct s_140817570_33 *)v1->f0x58_64;
    if (v2 != NULL) {
        sub_140c35010(a3, 0, ((struct s_140c35010_2 *)(v2)));
    }
    v3 = v1->f0x8_32;
    if (__builtin_expect(!!(a2->f0xf9_8 == 1), 0)) {
        *(uint64_u *)local_58 = *(uint64_u *)(v1->f0x58_64 + 64);
        *(uint64_u *)&local_58[8] = 0xffffffff;
        *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[32] = 0x3f80000000000000;
        *(uint32_u *)&local_58[40] = 0x80bd2df8;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
        v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
        v5 = *(uint32_u *)&local_58[8];
        v6 = v4->f0x1c_32 & 0x7fffffff;
        if (((v5 >= v6) | (v5 < *(int32_u *)&local_58[16])) == 0) {
            v7 = v4->f0x20_64;
            if (((v7 == 0xffffffffffffffe0 - (uint64_t)v4) | (v7 == 1)) == 0) {
                v8 = (int32_t)(v5 + *(uint32_u *)&local_58[12]);
                v9 = v8 / (uint32_t)v6;
                if ((int32_t)v9 != v9) __trap("de");
                v3 = *(uint32_u *)(((char *)((void *)v4)) + 32 + v7 + (uint64_t)(uint32_t)(v8 % (uint32_t)v6) * 80 + 72);
            }
        }
    }
    sub_1408176d0(a3, 0, v3);
    sub_140c7d690(a3, 0, sub_14528f0a0(a3, 0)); return;
}

void sub_1408176d0(void *a1, uint32_t a2, float a3)
{
    void *v1;

    v1 = (void *)sub_14528f110(a1, a2);
    if (v1 != NULL) {
        *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 812) = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)) * a3;
    }
    return;
}

void sub_140817720(struct s_140817720_0 *a1, struct s_140817720_1 *a2)
{
    uint64_t v1;
    uint8_t local_a0[56];
    uint8_t local_68[80];

    sub_140817870(((struct s_140813400_34 *)(local_a0)));
    sub_140817890(((struct s_140817890_0 *)(a1)), ((struct s_140817890_0 *)(local_a0)), ((void *)(a2->f0xd8_64)));
    if (__builtin_expect(!!(a1->f0x78_16 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(a1->f0x70_64 + 88);
    }
    sub_140819a70(((struct s_140819a70_0 *)(local_68)), ((struct s_140819a70_1 *)(a2->f0xd0_64)), ((char *)((void *)a2)) + 192, ((struct s_140819a70_3 *)(local_a0)), v1, ((uint64_t)(a2)), a1->f0x80_32, a2->f0xf8_8);
    sub_1408177c0(((struct s_1401d36d0_35 *)(a1)), a2, ((struct s_140818010_2 *)(local_68)));
    return;
}

void sub_1408177c0(struct s_1408177c0_0 *a1, struct s_1408177c0_1 *a2, struct s_140818010_2 *a3)
{
    int32_t v1;
    uint8_t local_e0[68];
    uint8_t local_98[56];
    uint8_t local_60[56];

    sub_140817870(((struct s_140813400_34 *)(local_60)));
    sub_140817890(((struct s_140817890_0 *)(a1)), ((struct s_140817890_0 *)(local_60)), ((void *)(a2->f0xd8_64)));
    sub_140817870(((struct s_140813400_34 *)(local_98)));
    sub_140817a20(((struct s_140817a20_0 *)(a1)), ((struct s_140817890_0 *)(local_98)));
    sub_140817c70(((struct s_140817c70_0 *)(((char *)((void *)a1)) + 112)), ((struct s_1400df830_33 *)(local_e0)), a2, a3, ((uint64_t)(local_60)), ((uint64_t)(local_98)));
    v1 = *(uint32_u *)&local_e0[64];
    a1->f0xc8_32 = v1;
    if (v1 != 0) {
        memcpy(((char *)((void *)a1)) + 136, local_e0, (int64_t)v1 << 3);
    }
    return;
}

uint128_t sub_140817870(struct s_140817870_0 *a1)
{
    *(v256_u *)a1 = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xff7fffffff7fffff;
    a1->f0x30_64 = 0xff7fffffff7fffff;
    return u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
}

void sub_140817890(struct s_140817890_0 *a1, struct s_140817890_1 *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    a2->f0x10_32 = 0x3f800000;
    a2->f0x4_32 = 0x3f800000;
    if (a3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140817b60(a3) != 0), 0)) {
            a2->f0x14_32 = 0x3dcccccd;
        }
    }
    v1 = a1->f0x0_f32;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        a2->f0x0_f32 = v1;
    }
    v2 = a1->f0x4_f32;
    if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
        a2->f0x4_f32 = v2;
    }
    v3 = a1->f0x8_f32;
    if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
        a2->f0x8_f32 = v3;
    }
    v4 = a1->f0xc_f32;
    if (__builtin_expect(!!(v4 >= 0.0f), 0)) {
        a2->f0xc_f32 = v4;
    }
    v5 = a1->f0x10_f32;
    if (__builtin_expect(!!(v5 >= 0.0f), 0)) {
        a2->f0x10_f32 = v5;
    }
    v6 = a1->f0x14_f32;
    if (__builtin_expect(!!(v6 >= 0.0f), 0)) {
        a2->f0x14_f32 = v6;
    }
    v7 = a1->f0x18_f32;
    if (__builtin_expect(!!(v7 >= 0.0f), 0)) {
        a2->f0x18_f32 = v7;
    }
    v8 = a1->f0x1c_f32;
    if (__builtin_expect(!!(v8 >= 0.0f), 0)) {
        a2->f0x1c_f32 = v8;
    }
    v9 = a1->f0x20_f32;
    if (__builtin_expect(!!(v9 >= 0.0f), 0)) {
        a2->f0x20_f32 = v9;
    }
    v10 = a1->f0x24_f32;
    if (__builtin_expect(!!(v10 >= 0.0f), 0)) {
        a2->f0x24_f32 = v10;
    }
    v11 = a1->f0x28_f32;
    if (__builtin_expect(!!(v11 >= 0.0f), 0)) {
        a2->f0x28_f32 = v11;
    }
    v12 = a1->f0x2c_f32;
    if (__builtin_expect(!!(v12 >= 0.0f), 0)) {
        a2->f0x2c_f32 = v12;
    }
    v13 = a1->f0x30_f32;
    if (__builtin_expect(!!(v13 >= 0.0f), 0)) {
        a2->f0x30_f32 = v13;
    }
    return;
}

void sub_140817a20(struct s_140817a20_0 *a1, struct s_140817a20_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x38_f32;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        a2->f0x0_f32 = v1;
    }
    v2 = a1->f0x3c_f32;
    if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
        a2->f0x4_f32 = v2;
    }
    v3 = a1->f0x40_f32;
    if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
        a2->f0x8_f32 = v3;
    }
    v4 = a1->f0x44_f32;
    if (__builtin_expect(!!(v4 >= 0.0f), 0)) {
        a2->f0xc_f32 = v4;
    }
    v5 = a1->f0x48_f32;
    if (__builtin_expect(!!(v5 >= 0.0f), 0)) {
        a2->f0x10_f32 = v5;
    }
    v6 = a1->f0x4c_f32;
    if (__builtin_expect(!!(v6 >= 0.0f), 0)) {
        a2->f0x14_f32 = v6;
    }
    v7 = a1->f0x50_f32;
    if (__builtin_expect(!!(v7 >= 0.0f), 0)) {
        a2->f0x18_f32 = v7;
    }
    v8 = a1->f0x54_f32;
    if (__builtin_expect(!!(v8 >= 0.0f), 0)) {
        a2->f0x1c_f32 = v8;
    }
    v9 = a1->f0x58_f32;
    if (__builtin_expect(!!(v9 >= 0.0f), 0)) {
        a2->f0x20_f32 = v9;
    }
    v10 = a1->f0x5c_f32;
    if (__builtin_expect(!!(v10 >= 0.0f), 0)) {
        a2->f0x24_f32 = v10;
    }
    v11 = a1->f0x60_f32;
    if (__builtin_expect(!!(v11 >= 0.0f), 0)) {
        a2->f0x28_f32 = v11;
    }
    v12 = a1->f0x64_f32;
    if (__builtin_expect(!!(v12 >= 0.0f), 0)) {
        a2->f0x2c_f32 = v12;
    }
    v13 = a1->f0x68_f32;
    if (__builtin_expect(!!(v13 >= 0.0f), 0)) {
        a2->f0x30_f32 = v13;
    }
    return;
}

int8_t sub_140817b60(void *a1)
{
    uint32_t v1, v4, v8;
    struct s_140817b60_34 *v2;
    void *v3, *v7, *v10;
    bool v5;
    uint64_t v6, v9;
    uint8_t v11;

    if (*(int32_u *)a1 < 0) {
        v1 = *(uint32_u *)(((char *)(a1)) - 4);
        if (__builtin_expect(!!(*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14800a110);
            if (*(uint32_u *)&g_14800a110 == -1) {
                *(uint128_u *)&g_14800a100 = 0;
                atexit(sub_142bc9410);
                sub_1455db934(&g_14800a110);
            }
        }
        v2 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = (void *)v2->f0x48_64;
        v4 = (uint32_t)sub_141301640(v2->f0x40_32, v3, v1);
        v5 = v4 != -1;
        v6 = v5 ? (v5 ? (uint64_t)(v4 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v4 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
        v7 = *(ptr_u *)(v6 + 8);
        v8 = *(uint32_u *)(v6 + 4);
        v9 = (uint64_t)v8 << 2;
        v10 = ((char *)(v7)) + v9;
        if (v8 == 0) {
            return v7 != v10;
        }
        do {
            if (*(uint32_u *)v7 == 0x26d32af5) {
                return v7 != v10;
            }
            v7 = ((char *)(v7)) + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
        v7 = v10;
        v11 = v7 != v10;
    } else {
        v11 = 0;
    }
    return v11;
}

void sub_140817c70(struct s_140817c70_0 *a1, struct s_140817c70_1 *a2, struct s_140818010_1 *a3, struct s_140818010_2 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v14, *v20;
    uint64_t v2, v7, v8, v9, v10, v11, v12, v13, v16, v19, v21, v27, v28;
    int32_t v3, v5;
    bool v4;
    struct s_140817c70_32 *v15;
    v256_t v17, v18, v22, v24;
    uint128_t v23, v25, v26;
    struct s_140817c70_33 *v29;
    uint32_t v30;

    v1 = (void *)a5;
    v2 = a6;
    a2->f0x40_32 = 8;
    sub_140817ef0(a2);
    if (a1->f0x8_16 == 0) {
        return;
    }
    v3 = a2->f0x40_32;
    v4 = v3 < 1;
    if (!v4) {
        memset(a2, 0, (uint64_t)(uint32_t)v3 << 3);
    }
    v5 = v3 - 1;
    v6 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)v5 << 3) - 24;
    v7 = (uint64_t)(uint32_t)v5 + 3;
    v8 = 0;
    do {
        v9 = v8 * 96;
        sub_140818010(((struct s_140818010_0 *)(a1->f0x0_64 + v9)), a3, a4, v1, v2);
        if (v4) goto continue_b10;
        v10 = a1->f0x0_64 + v9;
        v11 = 0;
        v12 = 0;
        v13 = v7;
        do {
            v14 = ((char *)((void *)a2)) + (v11 << 3);
            v15 = ((struct s_140817c70_32 *)(*(ptr_u *)v14));
            if (v15 != NULL) {
                if (__builtin_expect(!!(!(v15->f0x50_f32 > *(float_u *)(v10 + 80))), 1)) {
                    if (v15->f0x58_64 != *(uint64_u *)(v10 + 88)) goto continue_b9;
                    if ((int32_t)v12 > 0) break;
                    v12 = (uint32_t)v12 + 1;
                    goto continue_b9;
                }
                if (v3 > 8) {
                    memmove(((char *)((void *)a2)) + 56, ((char *)((void *)a2)) + 64, (uint64_t)(uint32_t)(v3 - 8) << 3);
                }
                if (__builtin_expect(!!(v5 > (int32_t)v11), 1)) {
                    v16 = v13 & 0xfffffffffffffffc;
                    v17 = zext256_64(~v11 + (uint32_t)v5);
                    v18 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v19 = 0;
                    v20 = v6;
                    for (;;) {
                        v21 = v19 + 4;
                        v22 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18), *(v256_u *)&g_145fc7000);
                        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
                        v24 = v_sext32to64x4(v_shuffle32x4(v23, v23, 3, 2, 1, 0));
                        __unknown("unlifted vpmaskmovq mem=read",   v20,   trunc128_256(v24),   extract128_256(v24, 128),   &v25,   &v26);
                        __unknown("unlifted vpmaskmovq mem=rw",   v20,   trunc128_256(v24),   v26,   extract128_256(v24, 128),   v25);
                        v20 = ((char *)(v20)) - 32;
                        if (v16 == v21) break;
                        v19 = v21;
                    }
                }
            }
            *(uint64_u *)v14 = v10;
            if ((int32_t)(v11 + 1) >= v3) break;
            v27 = (uint32_t)v11;
            for (;;) {
                v28 = (uint64_t)a2 + (v27 << 3) + 8;
                v29 = ((struct s_140121f20_32 *)(*(ptr_u *)v28));
                if (!(v29 != NULL && v29->f0x58_64 == *(uint64_u *)(v10 + 88))) {
                    v30 = v12;
                } else {
                    v30 = v12 + 1;
                    if ((int32_t)v12 >= 1) {
                        *(uint64_u *)v28 = 0;
                    }
                }
                if (v3 > (int32_t)(v27 + 2)) {
                    v27 = v27 + 1;
                    v12 = v30;
                } else {
                    break;
                }
            }
            break;
        continue_b9:
            v11 = v11 + 1;
            v13 = v13 - 1;
        } while ((uint32_t)v3 != v11);
    continue_b10:
        v8 = v8 + 1;
    } while (v8 < a1->f0x8_16);
    return;
}

void sub_140817ef0(struct s_140817ef0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x40_32;
    if (v1 < 1) {
        return;
    }
    memset(a1, 0, (int64_t)v1 << 3); return;
}

void sub_140817f10(struct s_140817f10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_140817f10_32 *v2;
    int32_t v3, v5, v7, v8, v11, v13, v14, v15, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint32_t local_1c;

    v1 = a2;
    local_1c = a4;
    a1->f0x328_32 = a3;
    *(uint32_u *)(((char *)((void *)a1)) + (v1 << 2) + 800) = a4;
    if (a3 == 0) {
        return;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)a3 & 0x7f;
    v7 = a3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != a3) goto continue_140817f9e;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                sub_140c35010(a1, v1, ((struct s_140c35010_2 *)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), &local_1c)))); return;
            continue_140817f9e:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_140818010(struct s_140818010_0 *a1, struct s_140818010_1 *a2, struct s_140818010_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v152, v160, v189, v191;
    float v2, v3, v4, v17, v95, v192, v238, v239, v241, v243, v245, v251, v252, v254, v256, v258, v266,
        v290, v292, v293, v295, v297, v299, v308, v310, v311, v313, v315, v317, v319, v320, v322, v324,
        v326, v332, v335, v336, v338, v340, v342, v352;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v153, v154, v155, v156, v157, v158, v159, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v180, v181, v182, v183, v184, v185,
        v186, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v240, v242, v244,
        v246, v247, v248, v249, v250, v253, v255, v257, v260, v261, v262, v263, v264, v265, v267, v268,
        v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284,
        v285, v286, v287, v288, v289, v291, v294, v296, v298, v300, v301, v302, v303, v305, v312, v314,
        v316, v318, v321, v323, v325, v327, v328, v329, v330, v331, v333, v334, v337, v339, v341, v343,
        v344, v345, v346, v347, v348, v349, v350, v351;
    uint8_t v8, v190, v304;
    void *v179;
    uint32_t v187, v188, v306, v309;
    bool v205, v259, v307;
    uint32_t local_32c;
    uint128_t local_328;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[48];

    a1->f0x50_32 = 0;
    v1 = a2->f0xa0_64;
    if (v1 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(((char *)((void *)a2)) + 80, a1)   == 0) {
            a1->f0x50_32 = 0x7f7fffff;
            return;
        }
    }
    v2 = a2->f0xe8_f32;
    v3 = a1->f0x4c_f32;
    if (__builtin_expect(!!(v2 >= 0.0f && v2 > v3), 1)) {
        a1->f0x50_32 = 0x7f7fffff;
        return;
    }
    v4 = a2->f0xec_f32;
    if (__builtin_expect(!!(v4 >= 0.0f && v3 > v4), 1)) {
        a1->f0x50_32 = 0x7f7fffff;
        return;
    }
    sub_144fde390(((struct s_140380920_0 *)(a2)), local_178, 0);
    v5 = *(uint128_t *)local_178;
    v6 = *(uint32_u *)&local_178[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = a2->f0xf8_8;
    v9 = v_fadd32x4(v5, v5);
    v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v7));
    v15 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v10, v9));
    v16 = a3->f0x10_32;
    v17 = a3->f0x10_f32 * 0.63661975f;
    v18 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    local_248 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    local_268 = u128(0x200000002, 0x200000002);
    v25 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_258 = u128(0x100000001, 0x100000001);
    v26 = v20 & u128(0x100000001, 0x100000001);
    v27 = v_select32x4(v_eq32x4(v26, 0), v24, v25);
    v28 = v_select32x4(v_sub32x4(0, v26), v24, v25);
    v29 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = *(uint128_t *)&local_178[32];
    v32 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v18, v14, 0, 5, 2, 3), 4, 5, 2, 3), v31);
    v33 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v18, 0, 5, 2, 3), 4, 5, 2, 3), v31);
    v34 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v31);
    v35 = v_fmul32x4(v29, u128(0x3f800000, 0x0));
    v36 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v29, u128(0x8000000080000000, 0x8000000080000000));
    v37 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
    v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
    v39 = v_fmuladd32x4(v38, 0, v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v30, 4, 1, 2, 3));
    v40 = v_fmuladd32x4(v38, u128(0x3f800000, 0x0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, v35, 0, 0, 5, 4), v35, 2, 0, 6, 4), v30, 0, 1, 6, 3));
    v41 = v_fmuladd32x4(v38, 0, v_shuffle32x4(v_shuffle32x4(v36, v35, 2, 2, 4, 4), v30, 0, 5, 2, 3));
    v42 = (uint32_t)v39;
    v43 = v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v32)));
    v44 = (uint32_t)v41;
    v45 = v_fmuladd32x4(v34, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v32)));
    v46 = (uint32_t)v40;
    v47 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
    v48 = v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v32)));
    v49 = rcpps(v47);
    v50 = (uint32_t)v48;
    v51 = v_fmuladd32x4(v_fmuladd32x4(v47, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49));
    v52 = (uint32_t)v45;
    v53 = v_fmuladd32x4(v_fneg32x4(v43), v43, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = rsqrtps(v53);
    v55 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_2d8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v56 = v_fcmp_ugt32x4(v_fadd32x4(v55, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v55, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v57 = v_select32x4(v56, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v45, v43, 1, 3), v43, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v51, v_shuffle32x4(v52, v52, 0, 0, 0, 0)));
    v58 = v_select32x4(v56, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53), v48, 1, 3), v_shuffle64x2(v48, v43, 1, 2), 2, 0, 6, 4), v_fmul32x4(v51, v_shuffle32x4(v50, v50, 0, 0, 0, 0)));
    v59 = rcpps(v58);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v57);
    v61 = rcpps(v60);
    v62 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v63 = v_select32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v61, v_fneg32x4(v61)), v60);
    local_198 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmul32x4(v64, v64);
    v66 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v62 & ((v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v63)));
    v67 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v68 = a1->f0x2c_32;
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v71 = v_fadd32x4(v70, v70);
    v72 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    v73 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    v74 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v75 = a3->f0x0_32;
    v76 = v_fmuladd32x4(v73, v71, v_fmul32x4(v69, v74));
    v77 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v78 = v_fmuladd32x4(v_fneg32x4(v69), v77, v_fmul32x4(v72, v71));
    v79 = a1->f0x10_32;
    v80 = v_fmuladd32x4(v_fneg32x4(v77), v73, v_fneg32x4(v_fmuladd32x4(v72, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v81 = *(uint128_t *)&local_178[16];
    v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v83 = v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v81);
    v84 = a3->f0x4_32;
    v85 = (uint32_t)v76;
    v86 = (uint32_t)v80;
    v87 = (uint32_t)v78;
    v88 = a1->f0x14_32;
    v89 = a3->f0x8_32;
    v90 = a1->f0x18_32;
    v91 = v_fmuladd32x4(v34, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v32)));
    v92 = v_fmuladd32x4(v34, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v32)));
    local_2f8 = v_fmuladd32x4(v34, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v83)));
    v93 = v56 & v_select32x4(v_fcmp_oeq32x4(v58, v67), v_select32x4(v_fcmp_olt32x4(0, v57), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v58, v67), v_fadd32x4(v66, v_select32x4(v_fcmp_olt32x4(v57, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v66));
    local_218 = v93;
    *(uint128_t *)local_288 = v_shuffle32x4(v93, v93, 2, 3, 4, 5);
    v94 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    local_2c8 = v_fmuladd32x4(v34, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v32)));
    local_328 = v_fmuladd32x4(v34, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v83)));
    local_308 = v94;
    local_298 = a3->f0x30_32;
    if (__builtin_expect(!!(v8 == 1), 0)) {
        v95 = as_f32((uint32_t)local_298);
        v96 = (uint128_t)as_u32(v95 * 0.63661975f);
        v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
        v98 = v_ftosi_rtz32x4(v_fadd32x4(v97, (v97 & u128(0x8000000080000000, 0x8000000080000000)) | local_248));
        v99 = v_sitof32x4(v98);
        v100 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v99, v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0)));
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v103 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
        v104 = v98 & local_258;
        v105 = v_select32x4(v_eq32x4(v104, 0), v103, v102);
        v106 = v_select32x4(v_sub32x4(0, v104), v103, v102);
        v107 = local_268;
        v108 = local_2c8;
        v109 = v_select32x4(v_eq32x4(v98 & v107, 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000));
        v110 = v_select32x4(v_eq32x4(v_sub32x4(v98, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v107, 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000));
        v111 = v_shuffle32x4(v92, v_shuffle32x4(v91, v108, 0, 5, 2, 3), 4, 5, 2, 3);
        v112 = v_shuffle32x4(v_shuffle32x4(v91, v108, 4, 5, 2, 3), v92, 0, 5, 2, 3);
        v113 = v_shuffle32x4(v112, v112, 1, 2, 4, 4);
        v114 = v_fadd32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 6), v_shuffle32x4(v111, v111, 1, 2, 4, 5));
        v115 = v_fadd32x4(v114, v_shuffle32x4(v111, v111, 0, 1, 6, 4));
        v116 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v111, v114), v115, 0, 1, 2, 7));
        v117 = rsqrtps(v116);
        v118 = v_shuffle32x4(v_shuffle32x4(v108, v92, 4, 5, 2, 3), v91, 2, 0, 5, 4);
        v119 = v_fadd32x4(v118, v113);
        v120 = v_fsub32x4(v118, v113);
        v121 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v122 = v_shuffle32x4(v119, v120, 4, 1, 2, 3);
        v123 = v_shuffle32x4(v119, v120, 0, 5, 2, 3);
        v124 = (uint32_t)v121;
        v125 = (uint32_t)v91;
        v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
        v127 = v_shuffle32x4(v92, v92, 2, 2, 6, 6);
        local_2e8 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v122, v122, 0, 2, 5, 4), v116, 4, 1, 2, 3));
        v128 = v_shuffle32x4(v108, v108, 1, 1, 5, 5);
        v129 = v_select32x4(v_fcmp_olt32x4(v126, v127) & v_fcmp_olt32x4(v128, v127), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v119, v120, 1, 0, 6, 6), v116, 0, 1, 6, 3), v_shuffle32x4(v121, v121, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v126, v128), v_fmul32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v123, v123, 1, 2), v116, 0, 5, 2, 3)), local_2e8));
        v130 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_2a8 = v_shuffle32x4(v_shuffle32x4(v110, 0, 0, 5, 6, 7), v109, 0, 4, 1, 5);
        local_2e8 = v130;
        v131 = local_2a8;
        v132 = (uint32_t)v_fcmp_olt32x4(0, v115);
        v133 = v_shuffle32x4(v_shuffle32x4(0, v130, 4, 1, 2, 3), v110, 0, 4, 1, 5);
        *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v120, v116, 0, 1, 2, 7), v_shuffle32x4(v121, v121, 3, 3, 7, 7)), v129);
        v134 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v135 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v134), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v134, v134);
        v136 = v_shuffle32x4(v110, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 0, 6, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 6), v_shuffle32x4(v136, v136, 1, 2, 4, 5));
        v138 = v_fadd32x4(v137, v_shuffle32x4(v136, v136, 0, 1, 6, 4));
        local_2b8 = v138;
        v139 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v136, v137), v138, 0, 1, 2, 7));
        v140 = rsqrtps(v139);
        v141 = v_shuffle32x4(0, local_2e8, 0, 1, 4, 4);
        v142 = v_shuffle32x4(v_shuffle32x4(v133, 0, 4, 5, 2, 3), v131, 2, 0, 5, 4);
        v143 = v_fadd32x4(v142, v141);
        v144 = v_fsub32x4(v142, v141);
        v145 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v146 = v_shuffle32x4(v143, v144, 4, 1, 2, 3);
        v147 = (uint32_t)v145;
        v148 = v_fmuladd32x4(v133, v133, v_fmuladd32x4(v131, v131, u128(0x3f8000003f800000, 0x0)));
        v149 = local_328;
        v150 = (uint32_t)v_fcmp_olt32x4(v110, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v151 = v_fround_rtz32x4(v_fmul32x4(v135, v149));
        v152 = v_truncsats32to16x4(v_ftosi_rtz32x4(v151));
        v153 = v_fcmp_olt32x4(0, local_2b8);
        *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v149, v_fmuladd32x4(v_fneg32x4(v151), u128(0x4200000042000000, 0x4200000042000000), v149), 4, 5, 2, 3), ((uint128_t)v152 << 64) | v152, 0, 1, 2, 4);
        v154 = (uint32_t)v153;
        v155 = v_fmuladd32x4(v92, v92, v_fmuladd32x4(v91, v91, v_fmul32x4(v108, v108)));
        v156 = rsqrtps(v155);
        v157 = local_308;
        *(uint128_t *)&local_118[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v155) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v155);
        v158 = *(uint128_t *)(a2->f0xd0_64 + 112);
        *(uint128_t *)local_148 = v_select32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v145, v145, 3, 3, 7, 7), v_shuffle32x4(v144, v139, 0, 1, 2, 7)), v_select32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v143, v144, 1, 0, 6, 6), v139, 0, 1, 6, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v146, v146, 0, 2, 5, 4), v139, 4, 1, 2, 3), v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
        v159 = v_fround_rtz32x4(v_fmul32x4(v135, v157));
        v160 = v_truncsats32to16x4(v_ftosi_rtz32x4(v159));
        *(uint128_t *)&local_148[16] = v_shuffle32x4(v_shuffle32x4(v157, v_fmuladd32x4(v_fneg32x4(v159), u128(0x4200000042000000, 0x4200000042000000), v157), 4, 5, 2, 3), ((uint128_t)v160 << 64) | v160, 0, 1, 2, 4);
        v161 = rsqrtps(v148);
        *(uint128_t *)&local_148[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v148) & v_fmul32x4(v148, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v148, v_fmul32x4(v161, v161)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161));
        local_188 = v158;
        sub_1430ce860(local_178, ((struct s_14007c4d0_32 *)(local_148)), &local_188, local_118);
        v162 = *(uint128_t *)local_178;
        v163 = *(uint32_u *)&local_178[12];
        v164 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
        v165 = *(uint128_t *)&local_178[32];
        v166 = *(uint128_t *)&local_178[16];
        v167 = v_fadd32x4(v162, v162);
        v168 = v_shuffle32x4(v162, v162, 1, 2, 4, 7);
        v169 = v_shuffle32x4(v162, v162, 2, 0, 5, 7);
        v170 = v_shuffle32x4(v167, v167, 1, 2, 4, 7);
        v171 = v_shuffle32x4(v167, v167, 2, 0, 5, 7);
        v172 = v_fmuladd32x4(v169, v167, v_fmul32x4(v170, v164));
        v173 = v_fmuladd32x4(v_fneg32x4(v164), v171, v_fmul32x4(v168, v167));
        v174 = v_fmuladd32x4(v_fneg32x4(v171), v169, v_fneg32x4(v_fmuladd32x4(v168, v170, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        local_2c8 = v_fmul32x4(v_shuffle32x4(v172, v_shuffle32x4(v173, v174, 0, 5, 2, 3), 4, 5, 2, 3), v165);
        v175 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_328 = v_fmuladd32x4(v_shuffle64x2(v175, v175, 1, 3), 0x4200000042000000, v166);
        v91 = v_fmul32x4(v_shuffle32x4(v173, v_shuffle32x4(v174, v172, 0, 5, 2, 3), 4, 5, 2, 3), v165);
        v92 = v_fmul32x4(v_shuffle32x4(v174, v_shuffle32x4(v172, v173, 0, 5, 2, 3), 4, 5, 2, 3), v165);
    }
    v176 = *(uint128_t *)(((char *)((void *)a2)) + 224);
    v177 = local_2c8;
    v178 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
    v179 = (void *)a5;
    local_2e8 = v178;
    local_1f8 = v176;
    v180 = (uint32_t)v177;
    v181 = v_fsub32x4(local_328, local_2f8);
    local_2a8 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
    v182 = (uint32_t)v92;
    local_2b8 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
    local_278 = v181;
    v183 = v_fmul32x4(v181, v181);
    local_1a8 = v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v177, v91, 1, 3), v91, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000));
    v184 = v_shuffle32x4(v92, v91, 4, 5, 2, 3);
    v185 = v_fmuladd32x4(v_fneg32x4(v91), v91, u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_208 = v183;
    local_228 = v_shuffle32x4(v183, 0, 0, 1, 2, 7);
    local_1b8 = v_shuffle32x4(v184, v184, 2, 0, 4, 4);
    v186 = v178 & local_2d8;
    local_1e8 = rcpps(v178 ^ u128(0x8000000080000000, 0x8000000080000000));
    v187 = a1->f0x40_32;
    local_1c8 = v_fcmp_ugt32x4(v_fadd32x4(v186, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v186, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v188 = a1->f0x8_32;
    local_314 = v187;
    local_32c = v188;
    local_238 = a1->f0x30_32;
    local_30c = a1->f0x4c_32;
    local_310 = a1->f0x48_32;
    local_1d8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v185);
    v189 = 0;
    v190 = 0;
    for (;;) {
        v191 = v189 << 2;
        v192 = *(float_u *)(((char *)(a4)) + v191);
        if (__builtin_expect(!!(v192 > 0.0f), 0)) {
            if (__builtin_expect(!!((uint32_t)v189 > 12), 1)) {
                v193 = 0x7f7fffff;
            } else {
                switch ((uint64_t)(uint32_t)v189) {
                case 0:
                    if ((a2->f0xe4_8 & 1) != 0) {
                        v194 = local_208;
                        goto L_b21;
                    }
                    v195 = local_228;
                    goto L_b20;
                case 1:
                    v196 = local_308;
                    v197 = v_fsub32x4(local_2f8, v196);
                    v198 = v_fsub32x4(local_328, v196);
                    v199 = v_fmul32x4(v197, v197);
                    v200 = v_fmul32x4(v198, v198);
                    if ((a2->f0xe4_8 & 1) == 0) {
                        v201 = v_shuffle32x4(v200, 0, 0, 1, 2, 7);
                        v202 = v_shuffle32x4(v199, 0, 0, 1, 2, 7);
                        v200 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                        v199 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                    }
                    v203 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                    v204 = insert128(v203, as_u32(as_f32((uint32_t)v203) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7)))), 0, 32);
                    v193 = v204 & local_2d8;
                    break;
                case 2:
                    v205 = (a2->f0xe4_8 & 1) != 0;
                    if (v205) {
                        v206 = local_328;
                    } else {
                        v206 = local_308;
                    }
                    if (v205) {
                        v207 = local_328;
                    } else {
                        v207 = local_2f8;
                    }
                    v208 = v_shuffle32x4(v206, local_308, 4, 5, 2, 7);
                    v209 = v_shuffle32x4(v207, local_2f8, 4, 5, 2, 7);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v209, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v208) & v_fcmp_ole32x4(v208, v_fadd32x4(v209, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                        v210 = v_fsub32x4(v208, v209);
                        v211 = local_328;
                        v212 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
                        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                        v215 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v211, v209), v210), 0, 0, 1, 2, 7);
                        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                        v217 = rcpps(v214);
                        v218 = v_fsub32x4(v_fmuladd32x4(v210, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v214) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v214, v217, u128(0xbf800000bf800000, 0xbf800000bf800000))), v217, v217), v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v209), v211);
                        v195 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
                        goto L_b20;
                    }
                    v193 = 0;
                    break;
                case 3:
                    v219 = local_278;
                    v220 = v_shuffle64x2(v219, v219, 1, 0);
                    v193 = v220 & local_2d8;
                    break;
                case 4:
                    v221 = local_1e8;
                    v222 = local_1c8;
                    v223 = v_fmuladd32x4(v_fmuladd32x4(v221, local_2e8, u128(0x3f8000003f800000, 0x3f8000003f800000)), v221, v221);
                    v224 = rsqrtps(v185);
                    v225 = local_1b8;
                    v226 = v_select32x4(v222, local_1a8, v_fmul32x4(v223, local_2a8));
                    v227 = v_select32x4(v222, v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v185, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v185, v_fmul32x4(v224, v224)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224)) & local_1d8, v225, 2, 0, 4, 4), v225, 2, 0, 6, 4), v_fmul32x4(v223, local_2b8));
                    v228 = rcpps(v227);
                    v229 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v227, v228, u128(0xbf800000bf800000, 0xbf800000bf800000))), v228, v228), v226);
                    v230 = rcpps(v229);
                    v231 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v229 & local_2d8);
                    v232 = v_select32x4(v231, v_fmuladd32x4(v_fmuladd32x4(v229, v230, u128(0xbf800000bf800000, 0xbf800000bf800000)), v230, v_fneg32x4(v230)), v229);
                    v233 = v_fmul32x4(v232, v232);
                    v234 = v_fmul32x4(v233, v233);
                    v235 = v227 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v236 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v234, v234), v232), v_fmuladd32x4(v233, v_fmuladd32x4(v233, v_fmuladd32x4(v233, v_fmuladd32x4(v233, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v233, v232), v_fmuladd32x4(v233, v_fmuladd32x4(v233, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v231 & ((v229 & u128(0x8000000080000000, 0x8000000080000000)) | local_198), v232)));
                    v237 = v_fsub32x4(v222 & v_select32x4(v_fcmp_oeq32x4(v227, v235), v_select32x4(v_fcmp_olt32x4(0, v226), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v227, v235), v_fadd32x4(v236, v_select32x4(v_fcmp_olt32x4(v226, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v236)), local_218);
                    v238 = as_f32((uint32_t)v_shuffle64x2(v237, v237, 1, 2));
                    v239 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v238), 0x40490fdb, 0xc0490fdb));
                    v240 = fmodf(v239 + v238, 6.2831855f);
                    v241 = as_f32((uint32_t)v240) - v239;
                    v242 = v_select32x4(insert128(v240, (uint32_t)-(int32_t)(v241 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v240, as_u32(v241), 0, 32));
                    v243 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v242)), 0x40490fdb, 0xc0490fdb));
                    v244 = fmodf(as_f32((uint32_t)v242) + v243, 6.2831855f);
                    v245 = as_f32((uint32_t)v244) - v243;
                    v246 = v_select32x4(insert128(v244, (uint32_t)-(int32_t)(v245 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v244, as_u32(v245), 0, 32));
                    v247 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v242) + 3.1415927f), v242, v246);
                    v248 = insert128(v242, (uint32_t)-(int32_t)(as_f32((uint32_t)v242) <= 3.1415927f), 0, 32);
                    v249 = v_select32x4(v248, v247, v246);
                    v250 = v249 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v193 = insert128(v250, as_u32(f32_max_x86(as_f32((uint32_t)v250), as_f32((uint32_t)v249))), 0, 32);
                    break;
                case 5:
                    v251 = as_f32((uint32_t)local_238) - a3->f0x34_f32;
                    v252 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v251), 0x40490fdb, 0xc0490fdb));
                    v253 = fmodf(v252 + v251, 6.2831855f);
                    v254 = as_f32((uint32_t)v253) - v252;
                    v255 = v_select32x4(insert128(v253, (uint32_t)-(int32_t)(v254 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v253, as_u32(v254), 0, 32));
                    v256 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v255)), 0x40490fdb, 0xc0490fdb));
                    v257 = fmodf(v256 + as_f32((uint32_t)v255), 6.2831855f);
                    v258 = as_f32((uint32_t)v257) - v256;
                    v259 = (a2->f0xf4_8 & 1) == 0;
                    v260 = v_select32x4(insert128(v257, (uint32_t)-(int32_t)(v258 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v257, as_u32(v258), 0, 32));
                    v261 = v_select32x4(insert128(v255, (uint32_t)-(int32_t)(as_f32((uint32_t)v255) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v255)), v255, v260), v260);
                    v262 = insert128(v261, as_u32(as_f32((uint32_t)v261) * -2.0f), 0, 32);
                    v263 = v261 ^ u128(0x8000000080000000, 0x8000000080000000);
                    if (v259) {
                        v193 = insert128(v263, as_u32(f32_max_x86(as_f32((uint32_t)v263), as_f32((uint32_t)v261))), 0, 32);
                    } else {
                        v193 = v261;
                    }
                    if (!v259) {
                        v193 = v_select32x4(insert128(v261, (uint32_t)-(int32_t)(as_f32((uint32_t)v261) < as_f32((uint32_t)v263)), 0, 32), v262, v193);
                    }
                    break;
                case 6:
                    v264 = local_228;
                    v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                    v266 = as_f32((uint32_t)local_1f8);
                    v267 = (uint128_t)as_u32(v266 * v266);
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v193 = 0;
                    } else {
                        v268 = local_218;
                        v269 = v_shuffle32x4(v268, v268, 2, 2, 2, 2);
                        v270 = v_fmul32x4(v269, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v271 = v_ftosi_rtz32x4(v_fadd32x4(v270, (v270 & u128(0x8000000080000000, 0x8000000080000000)) | local_248));
                        v272 = v_sitof32x4(v271);
                        v273 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v272, v_fmuladd32x4(v272, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v269));
                        v274 = v_fmul32x4(v273, v273);
                        v275 = v_fmuladd32x4(v274, v_fmuladd32x4(v274, v_fmuladd32x4(v274, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v276 = v_fmuladd32x4(v_fmul32x4(v274, v273), v_fmuladd32x4(v274, v_fmuladd32x4(v274, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v273);
                        v277 = v271 & local_258;
                        v278 = v_select32x4(v_eq32x4(v277, 0), v276, v275);
                        v279 = v_select32x4(v_sub32x4(0, v277), v276, v275);
                        v280 = local_268;
                        v281 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v271 & v280, 0), v278 ^ u128(0x8000000080000000, 0x8000000080000000), v278), v_select32x4(v_eq32x4(v_sub32x4(v271, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v280, 0), v279, v279 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, -1, -1), local_278), 0, 0, 1, 2, 7);
                        v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                        v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v283, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v193 = v283 ^ u128(0x8000000080000000, 0x8000000080000000);
                        } else {
                            v193 = 0;
                        }
                    }
                    break;
                case 7:
                    if ((a2->f0xf6_8 & 1) != 0) {
                        v284 = local_2f8;
                    } else {
                        v284 = local_328;
                    }
                    v285 = v_fsub32x4(local_308, v284);
                    v286 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
                    v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                    if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7)))) {
                        v285 = local_2c8;
                    }
                    v288 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
                    v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7))) > 1.1920929e-7f)), 0)) {
                        v290 = 0.0f;
                    } else {
                        v291 = sub_144f7b090(v285, v_shuffle32x4(v285, v285, 1, 1, 3, 3));
                        v292 = as_f32((uint32_t)v291) - *(float_u *)local_288;
                        v293 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v292), 0x40490fdb, 0xc0490fdb));
                        v294 = fmodf(v293 + v292, 6.2831855f);
                        v295 = as_f32((uint32_t)v294) - v293;
                        v296 = v_select32x4(insert128(v294, (uint32_t)-(int32_t)(v295 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v294, as_u32(v295), 0, 32));
                        v297 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v296)), 0x40490fdb, 0xc0490fdb));
                        v298 = fmodf(as_f32((uint32_t)v296) + v297, 6.2831855f);
                        v299 = as_f32((uint32_t)v298) - v297;
                        v300 = v_select32x4(insert128(v298, (uint32_t)-(int32_t)(v299 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v298, as_u32(v299), 0, 32));
                        v290 = as_f32((uint32_t)v_select32x4(insert128(v296, (uint32_t)-(int32_t)(as_f32((uint32_t)v296) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v296) + 3.1415927f), v296, v300), v300));
                    }
                    v301 = local_238;
                    v302 = a3->f0x3c_32;
                    v303 = a3->f0x38_32;
                    v304 = (uint32_t)v_fcmp_ole32x4(0, v301) & (uint32_t)v_fcmp_olt32x4(v301, 0x40490fdb);
                    if ((((v290 > 0.0f) ^ v304) & 1) != 0) {
                        v305 = 0x3f800000;
                    } else {
                        v305 = 0;
                    }
                    v193 = insert128(v305, as_u32(as_f32((uint32_t)v305) + 0.5f), 0, 32);
                    if (((uint8_t)(((uint32_t)v_fcmp_ugt32x4(0xc0490fdb, v303) | (uint32_t)v_fcmp_ugt32x4(v303, 0xbfc90fdb)) & ((uint32_t)v_fcmp_ugt32x4(0, v303) | (uint32_t)v_fcmp_ugt32x4(v303, 0x40490fdb))) & 1) != 0) {
                        v306 = v193;
                    } else {
                        v306 = v305;
                    }
                    if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3dcccccd, v302) | (uint32_t)v_fcmp_ugt32x4(v302, 0x4042a975)) & 1) == 0) {
                        v193 = v306;
                    }
                    v307 = (v304 & 1) != 0;
                    if (!v307) {
                        v193 = v305;
                    }
                    v308 = as_f32((uint32_t)v193) + 0.5f;
                    if (((uint8_t)(((uint32_t)v_fcmp_ole32x4(0xc0490fdb, v302) & (uint32_t)v_fcmp_ole32x4(v302, 0xbfc90fdb)) | ((uint32_t)v_fcmp_ole32x4(0, v302) & (uint32_t)v_fcmp_ole32x4(v302, 0x40490fdb))) & 1) != 0) {
                        v309 = v193;
                    } else {
                        v309 = as_u32(v308);
                    }
                    if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0x3dcccccd, v303) & (uint32_t)v_fcmp_ole32x4(v303, 0x4042a975)) & 1) == 0) {
                        v309 = as_u32(v308);
                    }
                    if (!v307) {
                        v193 = v309;
                    }
                    break;
                case 8:
                    v310 = as_f32((uint32_t)local_298) - *(float_u *)local_288;
                    v311 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v310), 0x40490fdb, 0xc0490fdb));
                    v312 = fmodf(v311 + v310, 6.2831855f);
                    v313 = as_f32((uint32_t)v312) - v311;
                    v314 = v_select32x4(insert128(v312, (uint32_t)-(int32_t)(v313 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v312, as_u32(v313), 0, 32));
                    v315 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v314)), 0x40490fdb, 0xc0490fdb));
                    v316 = fmodf(v315 + as_f32((uint32_t)v314), 6.2831855f);
                    v317 = as_f32((uint32_t)v316) - v315;
                    v318 = v_select32x4(insert128(v316, (uint32_t)-(int32_t)(v317 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v316, as_u32(v317), 0, 32));
                    v319 = as_f32(local_310) - as_f32((uint32_t)v_select32x4(insert128(v314, (uint32_t)-(int32_t)(as_f32((uint32_t)v314) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v314)), v314, v318), v318));
                    v320 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v319), 0x40490fdb, 0xc0490fdb));
                    v321 = fmodf(v320 + v319, 6.2831855f);
                    v322 = as_f32((uint32_t)v321) - v320;
                    v323 = v_select32x4(insert128(v321, (uint32_t)-(int32_t)(v322 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v321, as_u32(v322), 0, 32));
                    v324 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v323)), 0x40490fdb, 0xc0490fdb));
                    v325 = fmodf(v324 + as_f32((uint32_t)v323), 6.2831855f);
                    v326 = as_f32((uint32_t)v325) - v324;
                    v327 = v_select32x4(insert128(v325, (uint32_t)-(int32_t)(v326 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v325, as_u32(v326), 0, 32));
                    v328 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v323)), v323, v327);
                    v329 = insert128(v323, (uint32_t)-(int32_t)(as_f32((uint32_t)v323) <= 3.1415927f), 0, 32);
                    v330 = v_select32x4(v329, v328, v327);
                    v331 = v330 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v193 = insert128(v331, as_u32(f32_max_x86(as_f32((uint32_t)v331), as_f32((uint32_t)v330))), 0, 32);
                    break;
                case 9:
                    v332 = as_f32(local_30c);
                    v333 = (uint128_t)as_u32(f32_fma(-v332, v332, a3->f0x44_f32));
                    v334 = v333 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v193 = insert128(v334, as_u32(f32_max_x86(as_f32((uint32_t)v334), as_f32((uint32_t)v333))), 0, 32);
                    break;
                case 10:
                    v335 = as_f32(local_314) - a3->f0x40_f32;
                    v336 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v335), 0x40490fdb, 0xc0490fdb));
                    v337 = fmodf(v336 + v335, 6.2831855f);
                    v338 = as_f32((uint32_t)v337) - v336;
                    v339 = v_select32x4(insert128(v337, (uint32_t)-(int32_t)(v338 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v337, as_u32(v338), 0, 32));
                    v340 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v339)), 0x40490fdb, 0xc0490fdb));
                    v341 = fmodf(v340 + as_f32((uint32_t)v339), 6.2831855f);
                    v342 = as_f32((uint32_t)v341) - v340;
                    v343 = v_select32x4(insert128(v341, (uint32_t)-(int32_t)(v342 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v341, as_u32(v342), 0, 32));
                    v193 = v_select32x4(insert128(v339, (uint32_t)-(int32_t)(as_f32((uint32_t)v339) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v339)), v339, v343), v343);
                    if (0.0f > as_f32((uint32_t)v193)) {
                        v193 = insert128(v193, as_u32(as_f32((uint32_t)v193) * -2.0f), 0, 32);
                    }
                    break;
                case 11:
                    v344 = local_308;
                    v345 = v_fsub32x4(local_2f8, v344);
                    v346 = v_fsub32x4(local_328, v344);
                    v347 = v_fmul32x4(v345, v345);
                    v348 = v_fmul32x4(v346, v346);
                    if ((a2->f0xe4_8 & 1) == 0) {
                        v349 = v_shuffle32x4(v347, 0, 0, 1, 2, 7);
                        v350 = v_shuffle32x4(v348, 0, 0, 1, 2, 7);
                        v347 = v_fadd32x4(v_shuffle32x4(v349, v349, 0, 2, 4, 6), v_shuffle32x4(v349, v349, 1, 3, 5, 7));
                        v348 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
                    }
                    v351 = v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
                    v193 = insert128(v351, as_u32(f32_max_x86(as_f32((uint32_t)v351) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7))), 0.0f)), 0, 32);
                    break;
                case 12:
                    if ((a2->f0xf7_8 & 1) != 0) {
                        v193 = insert128(0x3f800000, as_u32(1.0f - as_f32(local_32c)), 0, 32);
                    } else {
                        v193 = local_32c;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        L_b22:
            v352 = *(float_u *)(((char *)(v179)) + v191);
            if (v352 > 0.0f) {
                if (as_f32((uint32_t)v193) > v352) {
                    a1->f0x50_32 = 0x7f7fffff;
                    return;
                }
                v193 = insert128(v193, as_u32(as_f32((uint32_t)v193) / v352), 0, 32);
            }
            if (f32_lessgreater(as_f32((uint32_t)v193), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v193), 3.4028235e38f)) {
                a1->f0x50_f32 = f32_fma(v192, as_f32((uint32_t)v193), a1->f0x50_f32);
                if (v189 != 13) {
                    v189 = v189 + 1;
                    v190 = 1;
                    continue;
                }
                return;
            }
        }
        if (v189 != 13) {
            v189 = v189 + 1;
            continue;
        }
        if ((v190 & 1) != 0) {
            return;
        }
        a1->f0x50_32 = 0x7f7fffff;
        return;
    L_b20:
        v194 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    L_b21:
        v193 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        goto L_b22;
    }
}

int8_t sub_140819990(void *a1, struct s_140819990_1 *a2)
{
    return sub_1408199a0(((struct s_1407b3290_0 *)(*(uint64_u *)a1)), a2->f0x4_32, a2->f0x0_32);
}

int8_t sub_1408199a0(struct s_1408199a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;
    uint8_t v15;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return 0 & (uint8_t)(uint64_t)a1;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_140819a08;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0 & (uint8_t)(uint64_t)a1;
                }
                a1->f0x38_32 = a2;
                v14 = sub_143619d20(((struct s_143619d20_0 *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24))), a3);
                v15 = 1;
                a1 = (struct s_1408199a0_0 *)(uint64_t)(uint32_t)v14;
                return v15 & (uint8_t)(uint64_t)a1;
            continue_140819a08:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

void sub_140819a70(struct s_140819a70_0 *a1, struct s_140819a70_1 *a2, void *a3, struct s_140819a70_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104;
    struct s_144fde660_0 *v7;
    uint64_t v75;
    struct class_14655f2f0 *v80;
    uint32_t v81;
    v256_t v82;
    uint8_t local_1d8[128];
    uint8_t local_158[48];
    uint8_t local_128[48];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = a2->f0x58_32;
    v3 = a2->f0x40_32;
    v4 = a2->f0x44_32;
    v5 = a2->f0x48_32;
    v6 = a2->f0x50_32;
    v7 = (struct s_144fde660_0 *)a6;
    *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v8 = a2->f0x64_32;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = a2->f0x54_32;
    *(uint128_t *)&local_1d8[96] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v11 = a2->f0x60_32;
    *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v12 = a2->f0x68_32;
    *(uint128_t *)&local_1d8[112] = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    sub_144fde390(v7, local_128, 0);
    v13 = *(uint128_t *)local_128;
    v14 = *(uint32_u *)&local_128[12];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_fadd32x4(v13, v13);
    v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v20 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v15));
    v21 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v22 = v_fmuladd32x4(v_fneg32x4(v15), v21, v_fmul32x4(v17, v16));
    v23 = v_fmuladd32x4(v_fneg32x4(v21), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v24 = *(uint128_t *)&local_128[16];
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = *(uint128_t *)&local_128[32];
    v27 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v20, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    v28 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    v29 = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v20, v22, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    v30 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v36 = v_fmuladd32x4(v_fneg32x4(v33), v32, v_fmul32x4(v31, v30));
    v37 = v_fmuladd32x4(v_fneg32x4(v35), v30, v_fmul32x4(v33, v34));
    v38 = v_fmuladd32x4(v_fneg32x4(v31), v34, v_fmul32x4(v35, v32));
    v39 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v25, v25, 1, 3), v_fneg32x4(v24)));
    v40 = v_shuffle32x4(v_fmul32x4(v36, v29), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rcpps(v42);
    v44 = v_shuffle32x4(v37, v36, 0, 4, 1, 5);
    v45 = (uint32_t)v39;
    v46 = v_fcmp_une32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43);
    v47 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
    v48 = v_fmul32x4(v_shuffle32x4(v44, v47, 0, 4, 1, 5), v46);
    v49 = v_fmul32x4(v_shuffle32x4(v44, v47, 2, 6, 3, 7), v46);
    v50 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v37, v36, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v46);
    v51 = v_fmuladd32x4(v50, *(uint128_u *)&local_1d8[112], v_fmuladd32x4(v49, *(uint128_u *)&local_1d8[96], v_fmul32x4(v48, *(uint128_u *)&local_1d8[64])));
    v52 = v_fmuladd32x4(v50, *(uint128_u *)&local_1d8[80], v_fmuladd32x4(v49, *(uint128_u *)&local_1d8[48], v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v48)));
    v53 = v_fmuladd32x4(v50, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v48)));
    v54 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
    v55 = rcpps(v54);
    v56 = (uint32_t)v51;
    v57 = v_fmuladd32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55));
    v58 = (uint32_t)v52;
    v59 = v_fmuladd32x4(v_fneg32x4(v53), v53, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = rsqrtps(v59);
    v61 = v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v62 = v_fcmp_ugt32x4(v_fadd32x4(v61, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v61));
    v63 = v_select32x4(v62, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59), v51, 1, 3), v_shuffle64x2(v51, v53, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v57));
    v64 = v_select32x4(v62, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v52, v53, 1, 3), v53, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
    v65 = rcpps(v63);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v64);
    v67 = rcpps(v66);
    v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmul32x4(v70, v70);
    v72 = *(uint32_u *)&g_14abbef4c;
    v73 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v68 & ((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v69)));
    v74 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)a3, v_fmuladd32x4(v50, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v48))));
    a1->f0x10_32 = (uint32_t)((v62 & v_select32x4(v_fcmp_oeq32x4(v63, v74), v_select32x4(v_fcmp_olt32x4(0, v64), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v63, v74), v_fadd32x4(v73, v_select32x4(v_fcmp_olt32x4(v64, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v73))) >> 64);
    if (a2->f0x30_8 == 3) {
        v75 = ((uint64_t)(((char *)(sub_144fa1050(a2->f0x9c_32))) + 8));
        ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)v75,   &v76);
        a1->f0x34_32 = v76;
        a1->f0x40_32 = (uint32_t)sub_14081a630(*(uint64_u *)v75);
        if ((uint8_t)sub_14081a340(*(uint64_u *)v75, 0x3ec3bb37, ((char *)((void *)a1)) + 56) == 0) {
            a1->f0x38_32 = 0;
        }
        if ((uint8_t)sub_14081a340(*(uint64_u *)v75, 0xafce3373, ((char *)((void *)a1)) + 60) == 0) {
            a1->f0x3c_32 = 0;
        }
    }
    if (__builtin_expect(!!(a4->f0x24_f32 > 0.0f), 0)) {
        v77 = *(uint128_t *)a3;
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        a1->f0x44_32 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    }
    v80 = (struct class_14655f2f0 *)a5;
    if (__builtin_expect(!!((v_fcmp_olt32x4(0, v_shuffle32x4((uint128_t)a4->f0x4_64, *(uint128_u *)(((char *)((void *)a4)) + 28), 1, 0, 4, 5)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        if (!(a4->f0x2c_f32 > 0.0f)) {
            if ((a8 & (v80 != NULL)) != 0) goto L_b11;
            return;
        }
    }
    if (v80 == NULL) {
        return;
    }
L_b11:
    v81 = a7;
    sub_144fde390(v7, local_158, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[12] = 0x3f800000;
    if (v81 == 2) {
        v82 = *(v256_u *)local_158;
        *(v256_u *)&local_1d8[16] = *(v256_u *)&local_158[16];
        *(v256_u *)local_1d8 = v82;
    } else {
        sub_1453b2c90(((struct s_144b62530_1 *)(local_128)), local_158);
        sub_14081b300(v80, ((struct s_140380920_0 *)(local_128)), v81, ((void *)(__noarg)), ((uint64_t)(local_1d8)));
    }
    v83 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_1d8);
    v84 = v_fmul32x4(v83, v83);
    v85 = v_shuffle32x4(v83, v83, 3, 3, 7, 7);
    v86 = v_fmuladd32x4(v83, v85, v_fmul32x4(v_shuffle32x4(v83, v83, 1, 0, 4, 4), v_shuffle32x4(v83, v83, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v87 = (uint32_t)v83;
    v88 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v86, v86)));
    v89 = rsqrtps(v88);
    v90 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v86, v86, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v91 = v_shuffle32x4(0, v90, 4, 1, 2, 3);
    v92 = v_select32x4(v91, v85, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v84, v_shuffle32x4(v84, v84, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88), 0, 5, 2, 3));
    v93 = v_select32x4(v91, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v86);
    v94 = rcpps(v92);
    v95 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94), v93);
    v96 = rcpps(v95);
    v97 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v98 = v_select32x4(v97, v_fmuladd32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000)), v96, v_fneg32x4(v96)), v95);
    v99 = v_fmul32x4(v98, v98);
    v100 = v_fmul32x4(v99, v99);
    v101 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v100, v100), v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v99, v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v97 & ((v95 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v98)));
    v102 = v92 ^ u128(0x8000000080000000, 0x8000000080000000);
    v103 = *(uint128_t *)&local_1d8[16];
    v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v103);
    a1->f0x30_32 = (uint32_t)(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v92, v102), v_select32x4(v_fcmp_olt32x4(0, v93), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v92, v102), v_fadd32x4(v101, v_select32x4(v_fcmp_olt32x4(v93, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v101)), ~v90 & u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 64);
    return;
}

int8_t sub_14081a340(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v5;
    uint8_t v2;
    struct s_14081a340_32 *v3;
    struct s_14081a340_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25;
    uint128_t local_88;

    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)sub_145310cd0(a1))));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 != 255) {
        v3 = ((struct s_14081a340_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            v4 = (struct s_14081a340_33 *)v3->f0xb0_64;
            v5 = sub_1401cfec0(((void *)(v3->f0xa8_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0x2bac5820, a2, ((uint64_t)(&local_88)));
            if ((uint8_t)v5 != 0) {
                v6 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
                v7 = v_fmul32x4(v6, v6);
                v8 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
                v9 = v_fmuladd32x4(v6, v8, v_fmul32x4(v_shuffle32x4(v6, v6, 1, 0, 4, 4), v_shuffle32x4(v6, v6, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v10 = (uint32_t)v6;
                v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v9, v9)));
                v12 = rsqrtps(v11);
                v13 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v9, v9, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v14 = v_shuffle32x4(0, v13, 4, 1, 2, 3);
                v15 = v_select32x4(v14, v8, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v7, v_shuffle32x4(v7, v7, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), 0, 5, 2, 3));
                v16 = v_select32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9);
                v17 = rcpps(v15);
                v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v16);
                v20 = rcpps(v19);
                v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
                v23 = v_fmul32x4(v22, v22);
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
                *(uint32_u *)a3 = (uint32_t)(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v18), v_select32x4(v_fcmp_olt32x4(0, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v18), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), ~v13 & u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 64);
                return 1;
            }
        }
    }
    return 0;
}

uint128_t sub_14081a630(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    struct s_14081a630_32 *v4;
    struct s_14081a630_33 *v5;
    uint128_t local_78;

    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)sub_145310cd0(a1))));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 == 255) {
        v3 = 0;
    } else {
        v4 = ((struct s_14081a630_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_14081a630_33 *)v4->f0xb0_64;
            if (__builtin_expect(!!((uint8_t)sub_1401cfec0(((void *)(v4->f0xa8_64)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0xa71f45c5, 0, ((uint64_t)(&local_78))) != 0), 0)) {
                v6 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_78);
                v7 = v_fmul32x4(v6, v6);
                v8 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
                v9 = v_fmuladd32x4(v6, v8, v_fmul32x4(v_shuffle32x4(v6, v6, 1, 0, 4, 4), v_shuffle32x4(v6, v6, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v10 = (uint32_t)v6;
                v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v9, v9)));
                v12 = rsqrtps(v11);
                v13 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v9, v9, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v14 = v_shuffle32x4(0, v13, 4, 1, 2, 3);
                v15 = v_select32x4(v14, v8, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v7, v_shuffle32x4(v7, v7, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), 0, 5, 2, 3));
                v16 = v_select32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9);
                v17 = rcpps(v15);
                v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v16);
                v20 = rcpps(v19);
                v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
                v23 = v_fmul32x4(v22, v22);
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
                v26 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v18), v_select32x4(v_fcmp_olt32x4(0, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v18), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), ~v13 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v3 = v_shuffle64x2(v26, v26, 1, 2);
            } else {
                v3 = 0;
            }
        }
    }
    return v3;
}

void sub_14081a920(struct s_14081abe0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31;
    uint64_t v30;
    uint8_t local_128[48];
    uint8_t local_f8[64];

    if ((uint8_t)a3 != 0) {
        v1 = ((char *)(a2)) + 320;
        sub_144fbdf60(a1, local_f8);
        v2 = *(uint128_t *)local_f8;
        v3 = *(uint128_t *)&local_f8[16];
        v4 = *(uint128_t *)&local_f8[32];
        v5 = *(uint32_u *)&local_f8[40];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint128_t *)&local_f8[48];
        v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
        v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
        v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v16 = v_fadd32x4(v15, v10);
        v17 = v_fsub32x4(v15, v10);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
        v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v21 = (uint32_t)v18;
        v22 = v_fmuladd32x4(v2, v2, v_fmuladd32x4(v3, v3, v_fmul32x4(v4, v4)));
        v23 = *(uint32_u *)local_f8;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint32_u *)&local_f8[20];
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v12);
        *(uint128_t *)local_128 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v6) & v_fcmp_olt32x4(v26, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v7));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = rsqrtps(v22);
        *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
        *(uint128_t *)&local_128[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v22);
        sub_140c7d900(((struct s_140380920_0 *)(v1)), local_128);
    }
    sub_14081abe0(a1, a3);
    return;
}

uint64_t sub_14081abe0(struct s_14081abe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v9, v10;
    void *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v8;
    struct s_14081abe0_33 *v7;
    uint128_t v11;
    struct s_14081abe0_37 *v12;
    struct s_14081abe0_38 *v13;
    struct s_14081abe0_42 *v14;
    struct s_14081abe0_45 *v15;
    struct s_144ef3fe0_0 *v16;
    uint32_t local_64;
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint128_t local_48;

    v1 = a1->f0x64_32;
    v2 = (void *)sub_14036d3f0(v1);
    if ((uint8_t)(uint64_t)v2 == (uint8_t)a2) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x7e_8;
    a1->f0x97_8 = (a1->f0x97_8 & 0xfe) | (uint8_t)a2;
    v2 = (void *)sub_144fbe030(v3);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    a1->f0x64_32 = (v1 & 0xffffdfff) | ((uint32_t)(uint8_t)a2 << 13);
    local_64 = 0;
    v4 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    v5 = a2;
    v6 = VCALL(v2, 30)(v2, v4, a1, v5, &local_64);
    v7 = (struct s_14081abe0_33 *)a1->f0x40_64;
    if ((uint8_t)a2 == 0) {
        v8 = sub_145bd7ec0(((struct s_145bd7ec0_0 *)(v7)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v8 = (uint32_t)v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        if ((uint8_t)v8 == 0) {
            v9 = 0;
            v10 = 0xffffffff;
        } else {
            __unknown("unlifted vcvtph2ps",   v7->f0xea_16,   &v11);
            if (0.0f > as_f32((uint32_t)v11)) {
                v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (0.005f > as_f32((uint32_t)v11)) {
                v9 = 0;
                v10 = 0xffffffff;
            } else {
                v9 = 1;
                v10 = 0xfffffffe;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_60 = v9;
            if (v12->f0x8_8 == 0) {
                sub_1455db994();
                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_60[4] = 0;
                if (v13->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_60[4] = 0;
            }
        } else {
            *(uint32_u *)local_60 = v9;
            *(uint32_u *)&local_60[4] = 0;
        }
        *(uint32_u *)&local_60[8] = v10;
        sub_141360120(v7, 11, ((struct s_1401ba120_1 *)(local_60)), 0);
        if ((uint8_t)v6 != 0) {
            sub_14121aa40(a1);
            sub_14121a990(a1);
        }
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint64_u *)local_54 = 0x20000000200001;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint64_u *)local_54 = 0x20000000200001;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint64_u *)local_54 = 0x20000000200001;
                    } else {
                        sub_1455db994();
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_54 = 0x200001;
                        if (v14->f0x8_8 == 0) {
                            sub_1455db994();
                            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint32_u *)&local_54[4] = 0x200000;
                            if (v15->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            *(uint32_u *)&local_54[4] = 0x200000;
                        }
                    }
                }
            }
        } else {
            *(uint64_u *)local_54 = 0x20000000200001;
        }
        *(uint32_u *)&local_54[8] = 0;
        sub_141360120(v7, 11, ((struct s_1401ba120_1 *)(local_54)), 0);
    }
    v16 = (struct s_144ef3fe0_0 *)sub_145310cd0(a1->f0x8_64);
    if (v16 != NULL && *(uint8_t *)(a1->f0x40_64 + 40) != 0) {
        local_48 = 0;
        sub_1402a6520(v16, ((struct s_14007c4d0_32 *)(&local_48)), 0);
        sub_142c17960(((struct class_146303640 *)(a1->f0x40_64)), &local_48, (uint8_t)a2);
        ((void * (*)(FD_ANYARGS))sub_145310cd0)(a1->f0x8_64,   &v16);
    }
    v2 = (void *)VCALL(v2, 31)(v2, v16, a1, v5);
    return (uint64_t)v2;
}

void sub_14081afb0(uint64_t a1, uint64_t a2)
{
    sub_145b69660(a1, a2);
    if ((uint8_t)sub_14038d7c0() == 0) {
        sub_1458a64b0();
        *(uint64_u *)&g_1471273d0 = sub_144f97130(1);
        *(uint8_t *)&g_1474f6b04 = 1;
        sub_142258de0(); return;
    }
    return;
}

void sub_14081aff0(struct s_14081aff0_0 *a1, void *a2, struct s_14081b050_1 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint16_t v1;
    void *v2;

    v1 = a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a1->f0x380_32 != *(uint32_u *)&g_14abbef44), 0)) {
        sub_14081b050(a2, a3, a4, v1, ((uint64_t)(v2)));
    } else {
        if (v2 != NULL) {
            *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a1)) + 752);
        }
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 736);
    }
    return;
}

void sub_14081b050(void *a1, struct s_14081b050_1 *a2, uint32_t a3, uint16_t a4, uint64_t a5)
{
    uint32_t v1, v4;
    void *v2;
    struct s_144e409c0_0 *v3;
    uint128_t v5, v6, v7, v8;
    uint128_t local_58;
    uint8_t local_48[12];

    if (__builtin_expect(!!((!((a4 >> 8) & 1) & ((uint8_t)a3 >> 5)) != 1), 1)) {
        v1 = a2->f0x9c_32;
        v2 = (void *)a5;
        if (__builtin_expect(!!(((uint8_t)((a3 >> 10) & 1) | (uint8_t)sub_144dd11b0(v1)) == 0), 0)) {
            v3 = (struct s_144e409c0_0 *)sub_1450bb780(v1);
            if (v3 != NULL) {
                if (v2 != NULL) {
                    sub_144fae500(v3, &local_58);
                    *(uint128_t *)v2 = local_58;
                }
                sub_144e409c0(v3, a1); return;
            }
        }
        if (v2 == NULL) {
            v4 = v1;
        } else {
            sub_1452df890(v1, &local_58);
            *(uint128_t *)v2 = local_58;
            v4 = a2->f0x9c_32;
        }
        sub_145404590(v4, local_48);
        v5 = *(uint32_u *)local_48;
        v6 = *(uint32_u *)&local_48[4];
        v7 = *(uint32_u *)&local_48[8];
        v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64))));
    } else {
        v8 = 0;
    }
    *(uint128_t *)a1 = v8;
    return;
}
