#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140090ca0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/script/script_140194de0.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d180.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf850.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f820.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fbe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/text/text_141be8ed0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7a10.h"
#include "americas/src/sub_story/game/network/network_14215888c.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d630.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/peds/peds_143030550.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/camera/camera_14305fc00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431abb30.h"
#include "americas/src/sub_story/game/system/system_143b13150.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/renderer/renderer_14404e660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144e741d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"
#include "americas/src/sub_story/game/text/text_1458d08a0.h"
#include "americas/src/sub_story/game/camera/camera_145a0cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b4a3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3be20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3500.h"

void sub_1430db360(struct s_141a2fbe0_0 *a1, struct s_140792c10_1 *a2, struct s_1454c4680_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1430db360_32 *v2;
    int32_t v3;
    v256_t v4, v5, v11, v12;
    uint128_t v6, v7, v8, v9, v13, v14;
    uint64_t v10, v15;
    uint32_t local_124;
    uint8_t local_120[20];
    uint8_t local_108[64];
    uint8_t local_c8[9];
    uint8_t local_b8[64];
    uint8_t local_78[24];
    uint64_t local_54;

    v1 = a5;
    sub_141a2fbe0(a1);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    local_124 = v1;
    *(uint32_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)&local_120[8] = 0;
    *(uint32_u *)&local_120[16] = 0;
    *(uint8_t *)local_120 = 1;
    local_54 = 0xffffffff3f800000;
    *(uint64_u *)&local_b8[16] = 0x3f800000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[40] = 0;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[56] = 0x3f800000;
    *(uint128_t *)local_78 = 0;
    sub_141d006d0(((struct s_1411b4a70_33 *)(local_120)), ((struct s_140086830_43 *)(local_c8)), &local_124, ((struct s_14001b020_1 *)(&local_54)));
    if (*(uint8_t *)&local_c8[8] == 0) {
        v2 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_c8));
        v2->f0x0_f32 = f32_min_x86(v2->f0x0_f32, 1.0f);
        v3 = v2->f0x4_32;
        v2->f0x4_32 = v3 > -1 ? v3 : -1;
    }
    if (as_f32((uint32_t)sub_14305fc00(((struct s_14435fe40_1 *)(local_120)), ((struct class_1462e6510 *)(a2)), ((struct s_14305fc00_2 *)(local_b8)), 0.0)) >= 0.0f) {
        v4 = *(v256_u *)&local_b8[32];
        v5 = *(v256_u *)&local_b8[16];
        v6 = trunc128_256(v4);
        v7 = extract128_256(v4, 128);
        v8 = trunc128_256(v5);
        v9 = extract128_256(v5, 128);
        v10 = (uint64_t)local_78;
    } else {
        v11 = *(v256_u *)(((char *)((void *)a2)) + 64);
        v12 = *(v256_u *)(((char *)((void *)a2)) + 80);
        v6 = trunc128_256(v12);
        v7 = extract128_256(v12, 128);
        v8 = trunc128_256(v11);
        v9 = extract128_256(v11, 128);
        v10 = (uint64_t)a2 + 112;
    }
    *(v256_u *)&local_108[16] = concat256_128(v7, v6);
    *(v256_u *)local_108 = concat256_128(v9, v8);
    v13 = *(uint128_t *)v10;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    sub_1430db560(a1, local_108, a2, a3, a4);
    if (*(uint16_u *)&local_120[18] != 0) {
        v15 = *(uint64_u *)&local_120[8];
        if (v15 != 0) {
            sub_144d9c130(v15); return;
        }
    }
    return;
}

void sub_1430db560(struct s_1430db560_0 *a1, void *a2, struct s_140792c10_1 *a3, struct s_1454c4680_0 *a4, uint32_t a5)
{
    uint32_t v1;
    v256_t v2;
    struct s_1415164b0_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44;

    v1 = a5;
    sub_141a2fbe0(a1);
    v2 = *(v256_u *)a2;
    *(v256_u *)&a1->f0x30_32 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)&a1->f0x10_32 = v2;
    sub_140792c10(a1, a3);
    a1->f0x50_32 = v1;
    if (a4 == NULL) {
        return;
    }
    v3 = (struct s_1415164b0_0 *)sub_140debe80(a4);
    if ((void *)v3 != a4 && v3 != NULL && (void *)v3 != a3) {
        if ((uint8_t)sub_1415164b0(v3, 0, 0) == 0) {
            if ((uint8_t)sub_1430d55a0(v3) != 0) {
                sub_145302dc0(((char *)((void *)a1)) + 8, v3);
                v4 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                v5 = *(uint128_t *)(((char *)((void *)v3)) + 80);
                v6 = *(uint128_t *)(((char *)((void *)v3)) + 64);
                v7 = *(uint128_t *)(((char *)((void *)v3)) + 96);
                v8 = a1->f0x48_32;
                v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
                v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
                v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v4);
                v15 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v17 = v_fmuladd32x4(v_fneg32x4(v10), v16, v_fmul32x4(v9, v15));
                v18 = v_fmuladd32x4(v_fneg32x4(v15), v12, v_fmul32x4(v11, v16));
                v19 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fmul32x4(v12, v10));
                v20 = a1->f0x38_32;
                v21 = v_shuffle32x4(v_fmul32x4(v17, v7), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = rcpps(v23);
                v25 = v_shuffle32x4(v19, v17, 0, 4, 1, 5);
                v26 = a1->f0x18_32;
                v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
                v28 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
                v29 = (uint32_t)v14;
                v30 = v_shuffle32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v31 = v_shuffle32x4(v25, v28, 0, 4, 1, 5);
                v32 = v_shuffle32x4(v25, v28, 2, 6, 3, 7);
                v33 = v_fmul32x4(v27, v31);
                v34 = v_fmul32x4(v27, v32);
                v35 = a1->f0x10_32;
                v36 = v_fmul32x4(v27, v30);
                v37 = a1->f0x14_32;
                v38 = a1->f0x28_32;
                v39 = a1->f0x20_32;
                v40 = a1->f0x24_32;
                v41 = a1->f0x30_32;
                v42 = a1->f0x34_32;
                v43 = a1->f0x40_32;
                v44 = a1->f0x44_32;
                *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v36, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33)));
                *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33)));
                *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v36, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v33)));
                *(uint128_t *)&a1->f0x40_32 = v_fmuladd32x4(v36, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v33, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v31)))), v27))))));
            }
        }
    }
    return;
}

uint64_t sub_1430db7c0(struct s_1430db7c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v22;
    v256_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v26,
        v28, v29, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43;
    uint8_t v21, v23;
    void *v24, *v27, *v30, *v37;
    uint8_t local_98[64];

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        v2 = *(v256_u *)&a1->f0x10_32;
        v3 = *(v256_u *)&a1->f0x30_32;
        *(v256_u *)(((char *)(a2)) + 32) = v3;
        *(v256_u *)a2 = v2;
        v4 = trunc128_256(v3);
    } else {
        v5 = *(uint128_t *)(v1 + 96);
        v6 = *(uint128_t *)(v1 + 112);
        v7 = *(uint128_t *)(v1 + 64);
        v4 = *(uint128_t *)(v1 + 80);
        v8 = a1->f0x14_32;
        v9 = a1->f0x18_32;
        v10 = a1->f0x28_32;
        v11 = a1->f0x38_32;
        v12 = a1->f0x48_32;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = a1->f0x10_32;
        v15 = a1->f0x20_32;
        v16 = a1->f0x24_32;
        v17 = a1->f0x30_32;
        v18 = a1->f0x34_32;
        v19 = a1->f0x40_32;
        v20 = a1->f0x44_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7)));
        *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v7)));
        *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v5, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v7)));
        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v5, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v6))));
    }
    v21 = a1->f0x50_32 == -1;
    v22 = (v1 & 0xffffffffffffff00) | v21;
    v23 = ((uint8_t)a3 ^ 1) | v21;
    if (__builtin_expect(!!(v23 == 0), 1)) {
        v24 = (void *)a1->f0x0_64;
        if (v24 != NULL) {
            v22 = VCALL(v24, 81)(v24, v4, v23);
            if ((uint8_t)v22 != 0) {
                *(v256_u *)local_98 = v256(0, 0, 0, 0);
                *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_98 = 0x3f800000;
                *(uint32_u *)&local_98[20] = 0x3f800000;
                *(uint32_u *)&local_98[40] = 0x3f800000;
                v22 = VCALL(v24, 27)(v24, a1->f0x50_32, local_98);
                v25 = *(uint128_t *)a2;
                v26 = *(uint32_u *)local_98;
                v27 = ((char *)(a2)) + 16;
                v28 = *(uint128_t *)v27;
                v29 = *(uint32_u *)&local_98[4];
                v30 = ((char *)(a2)) + 32;
                v31 = *(uint128_t *)v30;
                v32 = *(uint32_u *)&local_98[8];
                v33 = *(uint32_u *)&local_98[36];
                v34 = *(uint32_u *)&local_98[40];
                v35 = *(uint32_u *)&local_98[48];
                v36 = *(uint32_u *)&local_98[24];
                v37 = ((char *)(a2)) + 48;
                v38 = v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v37);
                v39 = *(uint32_u *)&local_98[16];
                v40 = *(uint32_u *)&local_98[20];
                v41 = *(uint32_u *)&local_98[32];
                v42 = *(uint32_u *)&local_98[56];
                v43 = *(uint32_u *)&local_98[52];
                *(uint128_t *)a2 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
                *(uint128_t *)v27 = v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
                *(uint128_t *)v30 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
                *(uint128_t *)v37 = v_fmuladd32x4(v31, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v38));
            }
        }
    }
    return v22;
}

void sub_1430dba10(struct s_1430db7c0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    v256_t v1;
    uint128_t v2, v3, v4;
    uint8_t local_68[64];

    if (a3 == NULL) {
        return;
    }
    v1 = *(v256_u *)(((char *)(a3)) + 64);
    *(v256_u *)&local_68[16] = *(v256_u *)(((char *)(a3)) + 80);
    *(v256_u *)local_68 = v1;
    v2 = *(uint128_t *)(((char *)(a3)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)&local_68[48] = v4;
    if (a4 != -1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3, v4)   != 0) {
            VCALL(a3, 29)(a3, a4, local_68);
        }
    }
    sub_1430dbac0(a1, a2, local_68);
    return;
}

void sub_1430dbac0(struct s_1430db7c0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t local_98[64];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)(a2)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)(a2)) + 48;
    *(uint128_t *)v3 = 0;
    sub_1430db7c0(a1, local_98, ((uint64_t)a3 & 0xffffffffffffff00) | 1);
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)(((char *)(a3)) + 16);
    v6 = *(uint128_t *)(((char *)(a3)) + 32);
    v7 = v_fsub32x4(*(uint128_t *)&local_98[48], *(uint128_u *)(((char *)(a3)) + 48));
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v10, v_fmul32x4(v8, v9));
    v15 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v13, v10));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v9, v_fmul32x4(v12, v11));
    v17 = v_shuffle32x4(v_fmul32x4(v14, v6), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rcpps(v19);
    v21 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v22 = *(uint32_u *)&local_98[8];
    v23 = v_shuffle32x4(v16, v14, 0, 4, 1, 5);
    v24 = *(uint32_u *)&local_98[24];
    v25 = *(uint32_u *)&local_98[4];
    v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20) & v_fcmp_une32x4(v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = *(uint32_u *)&local_98[40];
    v28 = v_fmul32x4(v26, v_shuffle32x4(v23, v21, 0, 4, 1, 5));
    v29 = v_fmul32x4(v26, v_shuffle32x4(v23, v21, 2, 6, 3, 7));
    v30 = v_fmul32x4(v26, v_shuffle32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v31 = *(uint32_u *)local_98;
    v32 = *(uint32_u *)&local_98[16];
    v33 = *(uint32_u *)&local_98[20];
    v34 = *(uint32_u *)&local_98[32];
    v35 = *(uint32_u *)&local_98[36];
    *(uint128_t *)a2 = v_fmuladd32x4(v30, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    *(uint128_t *)v1 = v_fmuladd32x4(v30, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    v36 = (uint32_t)v7;
    *(uint128_t *)v2 = v_fmuladd32x4(v30, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    *(uint128_t *)v3 = v_fmuladd32x4(v30, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    return;
}

void sub_1430dbca0(struct s_1430dbca0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x94_32 = a2;
    a1->f0x98_32 = a3;
    return;
}

int32_t sub_1430dbcb0(struct s_1430dbcb0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    a1->f0x9c_32 = a2;
    v1 = *(uint32_u *)a3;
    a1->f0xa0_32 = v1;
    return v1;
}

void sub_1430dbcc0(struct s_1430dbcc0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_28[8];

    v1 = (void *)a1->f0x0_64;
    a1->f0x94_32 = 0xffffffff;
    if (((v1 == NULL) | (a2 == 0)) != 0) {
        v2 = 0xffffffff;
        a1->f0x98_32 = v2;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        v2 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_28)), a2);
        if (*(uint8_t *)local_28 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_28[4];
        }
    }
    a1->f0x98_32 = v2;
    return;
}

void sub_1430dbd50(struct s_1430dbd50_0 *a1, struct s_1430dbd50_1 *a2)
{
    uint64_t v1, v3, v4, v11;
    v256_t v2, v5, v6, v7;
    int32_t v8;
    struct s_1430dbd50_32 *v9;
    struct s_1430dbd50_33 *v10;
    struct s_1430dc070_1 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;

    sub_141a2f870(((struct s_14151d2b0_0 *)(a1)));
    sub_14546b690(a1, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
    a1->f0x1d_64 = a2->f0x1d_64;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)));
    v1 = a2->f0x78_64;
    a1->f0x40_64 = a2->f0x40_64;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 80);
    v3 = a2->f0x70_64;
    a1->f0x78_64 = v1;
    a1->f0x70_64 = v3;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v2;
    sub_14546b690(((char *)((void *)a1)) + 136, ((struct s_1400016d0_33 *)(a2->f0x88_64)));
    a1->f0x90_32 = a2->f0x90_32;
    v4 = a2->f0x80_64;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = v_shuffle64x2((uint128_t)v4, (uint128_t)a2->f0x94_64, 0, 2);
    a1->f0xa8_32 = a2->f0x9c_32;
    a1->f0xac_32 = a2->f0xa0_32;
    a1->f0xb0_32 = a2->f0xa4_32;
    v5 = *(v256_u *)(((char *)((void *)a2)) + 176);
    *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)(((char *)((void *)a2)) + 208);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v5;
    v6 = *(v256_u *)(((char *)((void *)a2)) + 272);
    *(v256_u *)(((char *)((void *)a1)) + 256) = *(v256_u *)(((char *)((void *)a2)) + 240);
    *(v256_u *)(((char *)((void *)a1)) + 288) = v6;
    a1->f0x140_32 = a2->f0x130_32;
    a1->f0x144_32 = a2->f0x134_32;
    a1->f0x148_32 = a2->f0x138_32;
    *(uint128_u *)(((char *)((void *)a1)) + 332) = *(uint128_u *)(((char *)((void *)a2)) + 316);
    v7 = *(v256_u *)(((char *)((void *)a2)) + 368);
    *(v256_u *)(((char *)((void *)a1)) + 352) = *(v256_u *)(((char *)((void *)a2)) + 336);
    *(v256_u *)(((char *)((void *)a1)) + 384) = v7;
    *(uint128_u *)&a1->f0x2c8_64 = *(uint128_t *)(((char *)((void *)a2)) + 400);
    a1->f0x2d8_64 = a2->f0x1a0_64;
    a1->f0x2e0_32 = a2->f0x1a8_32;
    *(v256_u *)(((char *)((void *)a1)) + 1048) = *(v256_u *)(((char *)((void *)a2)) + 432);
    v8 = a2->f0x1d0_32;
    a1->f0x438_32 = v8 > -1 ? v8 : 500;
    a1->f0x440_32 = a2->f0x1d4_32;
    a1->f0x250_32 = (uint32_t)sub_1430dc060(v4);
    v9 = (struct s_1430dbd50_32 *)a1->f0x0_64;
    if (v9 != NULL) {
        if ((v9->f0xed_8 & 1) != 0 && v9->f0x30_8 == 4) {
            sub_142fe9ac0(v9);
            v9 = (struct s_1430dbd50_32 *)a1->f0x0_64;
        }
        v10 = (struct s_1430dbd50_33 *)sub_1450ed6c0(v9->f0x9c_32);
        if (v10 != NULL && v10->f0x14c_8 != 0) {
            a1->f0x324_32 = (int16_t)v10->f0x148_16;
            sub_14546b690(((char *)((void *)a1)) + 128, ((struct s_1400016d0_33 *)(v10->f0x10_64)));
        }
    }
    if (__builtin_expect(!!(a1->f0x9c_32 == 1), 0)) {
        v11 = sub_145ed3500(a1);
        v12 = (struct s_1430dc070_1 *)a1->f0x2c8_64;
        if (__builtin_expect(!!((uint8_t)v11 != 0), 1)) {
            if ((uint8_t)sub_1430dc070(a1, v12) == 0) {
                a1->f0x9c_32 = 0;
                goto L_b8;
            }
            v12 = (struct s_1430dc070_1 *)a1->f0x2c8_64;
        }
        if ((uint8_t)sub_1430dc4e0(a1, v12) == 0) {
            if ((uint8_t)sub_1430dc4e0(a1, ((struct s_1430dc070_1 *)(a1->f0x2d0_64))) == 0) {
                if ((uint8_t)sub_1430dc4e0(a1, ((struct s_1430dc070_1 *)(a1->f0x2d8_64))) == 0) {
                    if ((uint8_t)sub_1430dc070(a1, ((struct s_1430dc070_1 *)(a1->f0x2c8_64))) == 0) {
                        a1->f0x9c_32 = 0;
                    }
                }
            }
        }
    }
L_b8:
    if (__builtin_expect(!!((uint8_t)sub_1430dca40(a1) == 0), 0)) {
        sub_141be9570(((struct s_14151d2b0_0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    v13 = (struct s_1450cb0e0_0 *)a2->f0x88_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a2)) + 136);
    }
    a2->f0x88_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)a2->f0x0_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, a2);
    }
    a2->f0x0_64 = 0;
    return;
}

uint64_t sub_1430dc060(uint32_t a1)
{
    return ((uint64_t)(a1 != 2) << 1) + 2;
}

int32_t sub_1430dc070(void *a1, struct s_1430dc070_1 *a2)
{
    uint128_t v1, v2, v3, v4, v8, v9, v17, v18, v19, v20, v28, v29, v30, v31;
    uint32_t v5, v24;
    uint64_t v6, v7, v13, v26;
    struct s_1430dc070_32 *v10;
    int32_t v11, v12, v22, v23, v25, v32, v33;
    int64_t v14, v15;
    void *v16, *v27;
    struct s_1430dc070_33 *v21;
    uint8_t local_f8[44];

    if (a2 == NULL) {
        v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v2 = v1;
        v3 = v1;
        v4 = v1;
        v5 = 0;
        v6 = v1;
        v7 = v1;
        v8 = v1;
        v9 = v1;
    } else {
        *(uint64_u *)local_f8 = a2->f0x40_64;
        *(uint64_u *)&local_f8[8] = 0xffffffff;
        *(uint64_u *)&local_f8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_f8[24] = 0;
        *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
        *(uint32_u *)&local_f8[40] = 0x5b76264c;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_f8)));
        v10 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
        v11 = *(uint32_u *)&local_f8[8];
        v12 = v10->f0x1c_32 & 0x7fffffff;
        if (((v11 >= v12) | (v11 < *(int32_u *)&local_f8[16])) != 0) {
            v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            v2 = v1;
            v3 = v1;
            v4 = v1;
            v5 = 0;
            v6 = v1;
            v7 = v1;
            v8 = v1;
            v9 = v1;
        } else {
            v13 = v10->f0x20_64;
            if (__builtin_expect(!!(((v13 == 0xffffffffffffffe0 - (uint64_t)v10) | (v13 == 1)) != 0), 0)) {
                v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v2 = v1;
                v3 = v1;
                v4 = v1;
                v5 = 0;
                v6 = v1;
                v7 = v1;
                v8 = v1;
                v9 = v1;
            } else {
                v14 = (int32_t)(v11 + *(uint32_u *)&local_f8[12]);
                v15 = v14 / (uint32_t)v12;
                if ((int32_t)v15 != v15) __trap("de");
                v16 = ((char *)((void *)v10)) + 32 + v13 + (uint64_t)(uint32_t)(v14 % (uint32_t)v12) * 80;
                v17 = *(uint32_u *)(((char *)(v16)) + 72);
                v8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v18 = *(uint32_u *)(((char *)(v16)) + 76);
                v9 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                if ((uint8_t)sub_140e57270(((struct s_1400525e0_35 *)(v16))) == 0) {
                    v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    v4 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    v19 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    v20 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_140e571b0(((struct s_1400525e0_35 *)(v16))) != 0), 1)) {
                        v3 = v8;
                        v1 = v9;
                    } else {
                        v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                        v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    }
                    if ((uint8_t)sub_140e571e0(((struct s_1400525e0_35 *)(v16))) != 0) {
                        v4 = v8;
                        v2 = v9;
                    } else {
                        v4 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                        v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    }
                    if ((uint8_t)sub_140e57210(((struct s_1400525e0_35 *)(v16))) == 0) {
                        v19 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                        v20 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    } else {
                        v19 = v8;
                        v20 = v9;
                    }
                }
                if ((uint8_t)sub_140e57240(((struct s_1400525e0_35 *)(v16))) == 0) {
                    v8 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    v9 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                }
                sub_14549f490(((struct s_14549f490_0 *)(local_f8)));
                v21 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
                v22 = *(uint32_u *)&local_f8[8];
                v23 = v21->f0x1c_32 & 0x7fffffff;
                v5 = ((uint64_t)local_f8 & 0xffffffffffffff00) | 1;
                if (((v22 >= v23) | (v22 < *(int32_u *)&local_f8[16])) != 0) {
                    v6 = v20;
                    v7 = v19;
                } else {
                    v24 = v22;
                    v25 = v23;
                    for (;;) {
                        v26 = v21->f0x20_64;
                        if (v26 == 1 || v26 == 0xffffffffffffffe0 - (uint64_t)v21) {
                            v6 = v20;
                            v7 = v19;
                            break;
                        }
                        v27 = ((char *)((void *)v21)) + 32 + v26 + (uint64_t)(uint32_t)((int32_t)(v24 + *(uint32_u *)&local_f8[12]) % v25) * 80;
                        v28 = *(uint32_u *)(((char *)(v27)) + 72);
                        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                        v30 = *(uint32_u *)(((char *)(v27)) + 76);
                        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                        if ((uint8_t)sub_140e57270(((struct s_1400525e0_35 *)(v27))) != 0) {
                            if ((uint8_t)sub_140e571b0(((struct s_1400525e0_35 *)(v27))) != 0) {
                                if (__builtin_expect(!!((v_fcmp_uge32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v1, 0)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v1, v31)) == 0), 0)) {
                                    v3 = v29;
                                    v1 = v31;
                                }
                            }
                            if ((uint8_t)sub_140e571e0(((struct s_1400525e0_35 *)(v27))) != 0) {
                                if (__builtin_expect(!!((v_fcmp_uge32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v2, 0)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v2, v31)) == 0), 0)) {
                                    v4 = v29;
                                    v2 = v31;
                                }
                            }
                            if (__builtin_expect(!!((uint8_t)sub_140e57210(((struct s_1400525e0_35 *)(v27))) != 0), 1)) {
                                if ((v_fcmp_uge32x4(v19, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v20, 0)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v20, v31)) == 0) {
                                    v19 = v29;
                                    v20 = v31;
                                }
                            }
                        }
                        if ((uint8_t)sub_140e57240(((struct s_1400525e0_35 *)(v27))) != 0) {
                            if ((v_fcmp_uge32x4(v8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v9, 0)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v9, v31)) == 0) {
                                v8 = v29;
                                v9 = v31;
                            }
                        }
                        sub_14549f490(((struct s_14549f490_0 *)(local_f8)));
                        v32 = *(uint32_u *)&local_f8[8];
                        if (v32 < *(int32_u *)&local_f8[16]) {
                            v6 = v20;
                            v7 = v19;
                            break;
                        }
                        v21 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
                        v33 = v21->f0x1c_32 & 0x7fffffff;
                        if (v32 >= v33) {
                            v6 = v20;
                            v7 = v19;
                            break;
                        }
                        v24 = v32;
                        v25 = v33;
                    }
                }
            }
        }
    }
    *(uint128_t *)(((char *)(a1)) + 768) = v_shuffle32x4(insert128(v_shuffle32x4(v3, v4, 0, 4, 1, 5), v7, 64, 64), v8, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a1)) + 784) = v_shuffle32x4(insert128(v_shuffle32x4(v1, v2, 0, 4, 1, 5), v6, 64, 64), v9, 0, 1, 2, 4);
    return v5;
}

int32_t sub_1430dc4e0(struct s_1430dc4e0_0 *a1, struct s_1430dc4e0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v8, v9, v15, v16, v41, v42, v43, v44;
    uint64_t v5, v6, v7, v17, v24, v30, v37, v39, v40, v45;
    int32_t v10, v11, v13, v14, v31, v32, v33, v38, v46, v47;
    struct s_1430dc4e0_32 *v12;
    uint16_t v18;
    struct s_1430dc4e0_34 *v19;
    uint32_t v20, v26;
    int64_t v21, v22, v23, v27, v28, v29, v35, v36;
    struct s_1430dc4e0_33 *v25;
    struct s_144d9e2f0_0 *v34;
    uint32_t local_10c;
    uint8_t local_108[44];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v2 = v1;
        v3 = v1;
        v4 = v1;
        v5 = 0;
        v6 = v1;
        v7 = v1;
        v8 = v1;
        v9 = v1;
    } else {
        *(uint64_u *)local_108 = a2->f0x40_64;
        *(uint64_u *)&local_108[8] = 0xffffffff;
        *(uint64_u *)&local_108[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0x3f80000000000000;
        *(uint32_u *)&local_108[40] = 0x763e6614;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_108)));
        v10 = *(uint32_u *)&local_108[16];
        v11 = *(uint32_u *)&local_108[8];
        if (__builtin_expect(!!(v11 < v10), 0)) {
            v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            v2 = v1;
            v3 = v1;
            v4 = v1;
            v5 = 0;
            v6 = v1;
            v7 = v1;
            v8 = v1;
            v9 = v1;
        } else {
            v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
            if (__builtin_expect(!!(v11 >= (int32_t)(v12->f0x1c_32 & 0x7fffffff)), 0)) {
                v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v4 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v5 = 0;
                v6 = 0xbf800000bf800000;
                v7 = 0xbf800000bf800000;
                v8 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v9 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            } else {
                v13 = v11;
                v14 = v10;
                v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v4 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v15 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v16 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v5 = 0;
                v8 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v9 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                for (;;) {
                    v17 = v12->f0x20_64;
                    if (v17 == 1) {
                        v6 = v16;
                        v7 = v15;
                        break;
                    }
                    if (v17 == 0xffffffffffffffe0 - (uint64_t)v12) {
                        v6 = v16;
                        v7 = v15;
                        break;
                    }
                    v18 = a1->f0x90_32;
                    if ((v18 >> 11) & 1) {
                        v19 = (struct s_1430dc4e0_34 *)sub_1430ddf80(a2);
                        v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                        v14 = *(uint32_u *)&local_108[16];
                        v20 = *(uint32_u *)&local_108[8];
                        if (v19 == NULL) {
                            v13 = v20;
                            goto L_b15;
                        }
                        v21 = (int32_t)(*(uint32_u *)&local_108[12] + v20);
                        v22 = v12->f0x1c_32 & 0x7fffffff;
                        v23 = v21 / v22;
                        if ((int32_t)v23 != v23) __trap("de");
                        v24 = v12->f0x20_64;
                        if (!(*(float_u *)((v24 != 1 ? v24 + (uint64_t)v12 + 32 : 0) + (uint64_t)(uint32_t)(v21 % v22) * 80 + 72) >= v19->f0x48_f32)) {
                            v13 = v20;
                            goto L_b15;
                        }
                    } else {
                        if (!((v18 >> 12) & 1)) goto L_b15;
                        v25 = (struct s_1430dc4e0_33 *)sub_1430ddf80(a2);
                        v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                        v14 = *(uint32_u *)&local_108[16];
                        v26 = *(uint32_u *)&local_108[8];
                        if (v25 == NULL) {
                            v13 = v26;
                            goto L_b15;
                        }
                        v27 = (int32_t)(*(uint32_u *)&local_108[12] + v26);
                        v28 = v12->f0x1c_32 & 0x7fffffff;
                        v29 = v27 / v28;
                        if ((int32_t)v29 != v29) __trap("de");
                        v30 = v12->f0x20_64;
                        if (!(v25->f0x48_f32 > *(float_u *)((v30 != 1 ? v30 + (uint64_t)v12 + 32 : 0) + (uint64_t)(uint32_t)(v27 % v28) * 80 + 72))) {
                            v13 = v26;
                            goto L_b15;
                        }
                    }
                    sub_14549f490(((struct s_14549f490_0 *)(local_108)));
                    v31 = *(uint32_u *)&local_108[16];
                    v32 = *(uint32_u *)&local_108[8];
                    if (v32 < v31) {
                        v6 = v16;
                        v7 = v15;
                        break;
                    }
                    v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                    if (v32 < (int32_t)(v12->f0x1c_32 & 0x7fffffff)) {
                        v13 = v32;
                        v14 = v31;
                        continue;
                    }
                    v6 = v16;
                    v7 = v15;
                    break;
                L_b15:
                    v33 = v12->f0x1c_32 & 0x7fffffff;
                    if (v13 < v14) {
                        v34 = NULL;
                    } else if (v13 >= v33) {
                        v34 = NULL;
                    } else {
                        v35 = (int32_t)(*(uint32_u *)&local_108[12] + v13);
                        v36 = v35 / (uint32_t)v33;
                        if ((int32_t)v36 != v36) __trap("de");
                        v37 = v12->f0x20_64;
                        v34 = (struct s_144d9e2f0_0 *)((uint64_t)(uint32_t)(v35 % (uint32_t)v33) * 80 + (v37 != 1 ? v37 + (uint64_t)v12 + 32 : 0));
                    }
                    if (a1->f0x2e0_32 == 0) {
                        v38 = v33;
                    } else {
                        sub_1431abb30(v34, &local_10c);
                        if (local_10c != a1->f0x2e0_32) goto L_b22;
                        v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                        v13 = *(uint32_u *)&local_108[8];
                        v38 = v12->f0x1c_32 & 0x7fffffff;
                    }
                    v39 = v12->f0x20_64;
                    v40 = (v39 != 1 ? v39 + (uint64_t)v12 + 32 : 0) + (uint64_t)(uint32_t)((int32_t)(v13 + *(uint32_u *)&local_108[12]) % v38) * 80;
                    v41 = *(uint32_u *)(v40 + 72);
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v43 = *(uint32_u *)(v40 + 76);
                    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                    if ((uint8_t)sub_145d3bd60(v34) != 0) {
                        if ((uint8_t)sub_145d3bd90(v34) != 0) {
                            if ((v_fcmp_uge32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v1, 0)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v1, v44)) == 0) {
                                v3 = v42;
                                v1 = v44;
                            }
                        }
                        if ((uint8_t)sub_145d3bdc0(v34) != 0) {
                            if ((v_fcmp_uge32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v2, 0)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v2, v44)) == 0) {
                                v4 = v42;
                                v2 = v44;
                            }
                        }
                        if ((uint8_t)sub_145d3bdf0(v34) != 0) {
                            if ((v_fcmp_uge32x4(v15, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v16, 0)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v16, v44)) == 0) {
                                v15 = v42;
                                v16 = v44;
                            }
                        }
                    }
                    v45 = sub_145d3be20(v34);
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v45 != 0) {
                        if ((v_fcmp_uge32x4(v8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v9, 0)) == 0) {
                            v8 = v42;
                            v9 = v44;
                        } else if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v9, v44)) == 0) {
                            v8 = v42;
                            v9 = v44;
                        }
                    }
                L_b22:
                    sub_14549f490(((struct s_14549f490_0 *)(local_108)));
                    v46 = *(uint32_u *)&local_108[16];
                    v47 = *(uint32_u *)&local_108[8];
                    if (v47 < v46) {
                        v6 = v16;
                        v7 = v15;
                        break;
                    }
                    v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                    if (v47 >= (int32_t)(v12->f0x1c_32 & 0x7fffffff)) {
                        v6 = v16;
                        v7 = v15;
                        break;
                    }
                    v13 = v47;
                    v14 = v46;
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 768) = v_shuffle32x4(insert128(v_shuffle32x4(v3, v4, 0, 4, 1, 5), v7, 64, 64), v8, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 784) = v_shuffle32x4(insert128(v_shuffle32x4(v1, v2, 0, 4, 1, 5), v6, 64, 64), v9, 0, 1, 2, 4);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_1430dca40(struct s_1430dca40_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    bool v3;

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16))) == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144fa4640(a1->f0x38_32)));
    if (v1 == 0 && (a1->f0x20_32 & 0x7f) != 4) {
        return 0;
    }
    v2 = a1->f0x98_32;
    if (v2 == 0) {
        return 0;
    }
    if (v2 == 2) {
        if (v1 == 0) {
            return 0;
        }
        v3 = a1->f0x2c8_64 == 0;
        if ((v3 || a1->f0x2d0_64 == 0) && (v3 || (a1->f0x91_8 & 2) == 0) && (a1->f0x2d8_64 == 0 || a1->f0x324_32 == -1)) {
            return 0;
        }
    }
    v4 = a1->f0x9c_32;
    if (__builtin_expect(!!(v4 == 1), 1)) {
        if (a1->f0x2c8_64 == 0 && a1->f0x2d0_64 == 0 && a1->f0x2d8_64 == 0) {
            return 0;
        }
    } else if (v4 == 0 && (int32_t)a1->f0x438_32 <= -1) {
        return 0;
    }
    return (a1->f0xa0_32 == -1) | (a1->f0xa8_32 == 0);
}

void sub_1430dcb30(void *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_1430dcb30_32 *v2;
    void *v7, *v8;
    v256_t v9;
    uint8_t local_48[64];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = (void *)v2->f0x0_64;
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
                v9 = *(v256_u *)(((char *)(v8)) + 192);
                *(v256_u *)&local_48[32] = *(v256_u *)(((char *)(v8)) + 224);
                *(v256_u *)local_48 = v9;
                sub_1430dcbb0(((struct s_14151d2b0_0 *)(v8)), ((struct s_14029a420_1 *)(local_48)), ((uint64_t)v6 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return;
}

void sub_1430dcbb0(struct s_1430dcbb0_0 *a1, struct s_1430dcbb0_1 *a2, uint32_t a3)
{
    struct s_1430dcbb0_33 *v1;
    uint32_t v2, v12, v15, v24, v49, v51, v54, v87, v157, v159, v162, v163, v164, v224, v225, v227, v228;
    uint8_t v3, v5, v13, v55;
    struct s_1430dcbb0_34 *v4;
    struct s_140f7b380_0 *v6;
    uint16_t v7;
    struct s_1413144c0_0 *v8;
    struct s_141314580_1 *v9;
    struct s_14120a4f0_1 *v10;
    void *v11, *v230;
    struct s_141314240_0 *v14;
    uint64_t v16, v17, v50, v52, v85, v118, v160, v161, v226;
    bool v18, v158;
    uint128_t v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222;
    struct s_1430dcbb0_42 *v53;
    struct s_1430dcbb0_45 *v86;
    struct s_1453ecc10_0 *v88;
    struct s_1430dcbb0_40 *v223;
    struct s_141899670_1 *v229;
    struct s_14404e660_0 *v231;
    uint8_t local_1d0[16];
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_19c;
    uint8_t local_198[107];
    uint128_t local_128;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1430dcbb0_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f662d0(v1) != 0) {
        return;
    }
    v2 = a1->f0xac_32;
    if (((v2 - 1) & v2) != 0) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16))) == 0) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_1430dcbb0_34 *)sub_144fa4640(a1->f0x38_32);
        v5 = v4 != NULL;
        if (__builtin_expect(!!((((uint8_t)a3 ^ 1) & v5) != 1), 0)) {
            v3 = v5;
        } else {
            v4->f0xee_8 = v4->f0xee_8 | 4;
            v3 = 1;
        }
    }
    sub_141a2fc80(a1);
    v6 = (struct s_140f7b380_0 *)a1->f0x258_64;
    if (v6 != NULL) {
        sub_140f7b380(v6, 1);
    }
    v7 = a1->f0x90_32;
    if ((v7 >> 10) & 1) {
        sub_141318fa0(((struct s_1400016d0_33 *)(sub_144de6230(v1->f0x9c_32))), v1, 0, 0, 0, 0);
    } else {
        if (((uint8_t)v7 & 0x20) != 0) {
            if (((v3 ^ 1) | ((v1->f0xed_8 & 1) == 0)) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144fa4d10(v1) == 0), 1)) {
                    v8 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
                    v9 = (struct s_141314580_1 *)sub_14546d520(v1);
                    v10 = (struct s_14120a4f0_1 *)sub_1413144c0(v8, v1, v9, v4);
                    v11 = (void *)sub_143039a60(v10, a1->f0xa8_32);
                    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_198[40] = 0;
                    *(uint32_u *)&local_198[64] = 0;
                    *(ptr_u *)local_198 = (void *)&g_1462f9ce8;
                    *(uint128_u *)&local_198[48] = 0;
                    *(uint128_u *)&local_198[72] = 0;
                    *(uint8_t *)&local_198[88] = 255;
                    sub_14120a4f0(((struct s_14038f2e0_39 *)(local_198)), v10, v11);
                    v12 = *(uint32_u *)&local_198[64];
                    v13 = *(uint8_t *)&local_198[88];
                    v14 = (struct s_141314240_0 *)sub_1408fe800(v12, v13);
                    if (__builtin_expect(!!(v14 == NULL), 1)) {
                        v15 = a1->f0xa8_32;
                        if (v15 != 0) {
                            v16 = a1->f0x88_64;
                            v17 = sub_1418cf850(v1->f0x30_8, v4, 0);
                            v18 = (int8_t)a1->f0x90_8 > -1;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v20 = *(uint128_t *)&a2->f0x10_32;
                            v19 = *(uint128_t *)a2;
                            v21 = *(uint128_t *)&a2->f0x20_32;
                            v22 = a2->f0x28_32;
                            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                            v24 = a1->f0xa4_32;
                            v25 = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
                            v27 = v_fadd32x4(v26, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
                            v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v25, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v29 = rsqrtps(v28);
                            v30 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v19, 2, 0, 5, 4);
                            v31 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v21, 0, 5, 2, 3);
                            v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
                            v33 = v_fadd32x4(v30, v32);
                            v34 = v_fsub32x4(v30, v32);
                            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v36 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
                            v37 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
                            v38 = (uint32_t)v35;
                            v39 = a2->f0x0_32;
                            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                            v41 = a2->f0x14_32;
                            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                            v43 = (uint32_t)v_fcmp_olt32x4(0, v27);
                            v44 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v23) & v_fcmp_olt32x4(v42, v23), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v42), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v37, v37, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v28, 4, 1, 2, 3)))));
                            v45 = v_fmul32x4(v44, v44);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = rsqrtps(v47);
                            local_c8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), u128(0x3f80000000000000, 0x0));
                            local_d8 = *(uint128_t *)&a2->f0x30_32;
                            sub_143030550(v4, v1, ((void *)(v16)), &local_d8, ((uint64_t)(&local_c8)), v15, (uint32_t)v17, v18, v24);
                            goto L_b44;
                        }
                    } else if ((uint8_t)sub_141314240(v14) != 0) {
                        v49 = a1->f0x98_32;
                        local_1a8 = a1->f0x88_64;
                        v50 = sub_141564050(v1);
                        if (v50 == 0) goto L_b44;
                        local_1b4 = v49;
                        v51 = a1->f0x90_32;
                        local_1b0 = v50;
                        if (((uint8_t)((v51 & 0x40) >> 6) | (v49 == 1)) == 0) {
                            v52 = ((uint64_t)(sub_1408fe800(v12, v13)));
                            v53 = (struct s_1430dcbb0_42 *)local_1b0;
                            v54 = local_1b4;
                            if (v52 != 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                local_19c = a1->f0xb0_32;
                                sub_141675010(v53, v4, *(uint32_u *)v52, 0, 0, 0, 0, ((uint64_t)(&local_19c)), 1, 0);
                                sub_1457eecc0(v53, 1, (uint8_t)((uint32_t)a1->f0x90_16 >> 15));
                            }
                        } else {
                            v55 = (uint8_t)~(uint8_t)v51 >> 7;
                            if ((uint8_t)a3 == 0) {
                                *(uint128_t *)local_118 = *(uint128_t *)&a2->f0x30_32;
                                v57 = *(uint128_t *)&a2->f0x10_32;
                                v56 = *(uint128_t *)a2;
                                v58 = *(uint128_t *)&a2->f0x20_32;
                                v59 = a2->f0x28_32;
                                v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                                v61 = v_shuffle32x4(v58, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3);
                                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 6), v_shuffle32x4(v61, v61, 1, 2, 4, 5));
                                v63 = v_fadd32x4(v62, v_shuffle32x4(v61, v61, 0, 1, 6, 4));
                                v64 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v61, v62), v63, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v65 = rsqrtps(v64);
                                v66 = v_shuffle32x4(v_shuffle32x4(v57, v58, 4, 5, 2, 3), v56, 2, 0, 5, 4);
                                v67 = v_shuffle32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v58, 0, 5, 2, 3);
                                v68 = v_shuffle32x4(v67, v67, 1, 2, 4, 4);
                                v69 = v_fadd32x4(v66, v68);
                                v70 = v_fsub32x4(v66, v68);
                                v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v72 = v_shuffle32x4(v69, v70, 4, 1, 2, 3);
                                v73 = v_shuffle32x4(v69, v70, 0, 5, 2, 3);
                                v74 = (uint32_t)v71;
                                v75 = a2->f0x0_32;
                                v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                                v77 = a2->f0x14_32;
                                v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                                v79 = (uint32_t)v_fcmp_olt32x4(0, v63);
                                v80 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v_shuffle32x4(v70, v64, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v76, v60) & v_fcmp_olt32x4(v78, v60), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v69, v70, 1, 0, 6, 6), v64, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v76, v78), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v73, v73, 1, 2), v64, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 2, 5, 4), v64, 4, 1, 2, 3)))));
                                v81 = v_fmul32x4(v80, v80);
                                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                v84 = rsqrtps(v83);
                                local_128 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v83), v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84)), u128(0x3f80000000000000, 0x0));
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(ptr_u *)&local_1d0[8] = &local_128;
                                *(ptr_u *)local_1d0 = local_118;
                            } else {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(uint128_u *)local_1d0 = 0;
                            }
                            v53 = (struct s_1430dcbb0_42 *)local_1b0;
                            sub_14303c8d0(((struct s_14303c8d0_0 *)(local_198)), v4, v1, v53, 0, local_1a8, v55, *(uint64_u *)local_1d0, *(uint64_u *)&local_1d0[8]);
                            v54 = local_1b4;
                        }
                        if ((a1->f0x90_8 & 0x40) == 0) {
                            if (v54 != 1) goto L_b44;
                            v85 = v53->f0x7f0_64;
                            if ((v85 >> 23) & 1) goto L_b44;
                            v53->f0x7f0_64 = v85 | 0x800000;
                            goto L_b44;
                        }
                        v86 = (struct s_1430dcbb0_45 *)sub_1450da490(v1->f0x9c_32);
                        if (__builtin_expect(!!(v86 == NULL), 0)) {
                            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 33, 1, 1, 1, 1, 5);
                            v86 = (struct s_1430dcbb0_45 *)sub_1450da490(v1->f0x9c_32);
                            if (v86 == NULL) goto L_b44;
                        }
                        v87 = v86->f0x10_32;
                        if ((v87 >> 10) & 1) goto L_b44;
                        v86->f0x10_32 = v87 | 0x400;
                        if ((v86->f0x28_64 | v86->f0x18_64) == 0) goto L_b44;
                        ((fn_t)v86->f0x30_64)(((char *)((void *)v86)) + 24, 10);
                        goto L_b44;
                    }
                }
            }
        }
        sub_14031ebd0(((struct class_1462e6510 *)(v1)), 0);
        v88 = (struct s_1453ecc10_0 *)sub_144faf160(v1->f0x9c_32);
        if (v88 != NULL) {
            sub_1453ecc10(v88);
        }
        if (((v3 ^ 1) | (a1->f0xa8_32 == 0)) != 0) {
            if (v3 != 0) {
                *(uint32_u *)&local_198[100] = 0;
                *(uint8_t *)&local_198[106] = 0;
                *(ptr_u *)local_198 = v4;
                *(uint64_u *)&local_198[8] = 0xffffffff00000000;
                *(uint128_t *)&local_198[64] = 0;
                *(uint64_u *)&local_198[80] = 0;
                *(uint64_u *)&local_198[88] = 0x3f80000000000000;
                *(uint16_u *)&local_198[104] = 0;
                *(uint32_u *)&local_198[16] = (uint32_t)sub_1458d08a0(a1);
                *(uint32_u *)&local_198[20] = a1->f0xa4_32;
                *(uint128_t *)&local_198[32] = *(uint128_t *)&a2->f0x30_32;
                v89 = *(uint128_t *)a2;
                v90 = *(uint128_t *)&a2->f0x10_32;
                v91 = *(uint128_t *)&a2->f0x20_32;
                v92 = a2->f0x28_32;
                v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                v94 = v_shuffle32x4(v91, v_shuffle32x4(v89, v90, 0, 5, 2, 3), 4, 5, 2, 3);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 6), v_shuffle32x4(v94, v94, 1, 2, 4, 5));
                v96 = v_fadd32x4(v95, v_shuffle32x4(v94, v94, 0, 1, 6, 4));
                v97 = (uint32_t)v_fcmp_olt32x4(0, v96);
                v98 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v94, v95), v96, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v99 = rsqrtps(v98);
                v100 = v_shuffle32x4(v_shuffle32x4(v90, v91, 4, 5, 2, 3), v89, 2, 0, 5, 4);
                v101 = v_shuffle32x4(v_shuffle32x4(v89, v90, 4, 5, 2, 3), v91, 0, 5, 2, 3);
                v102 = v_shuffle32x4(v101, v101, 1, 2, 4, 4);
                v103 = v_fadd32x4(v100, v102);
                v104 = v_fsub32x4(v100, v102);
                v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v106 = v_shuffle32x4(v103, v104, 4, 1, 2, 3);
                v107 = v_shuffle32x4(v103, v104, 0, 5, 2, 3);
                v108 = (uint32_t)v105;
                v109 = a2->f0x0_32;
                v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                v111 = a2->f0x14_32;
                v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                v113 = v_select32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v_shuffle32x4(v104, v98, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v112, v93) & v_fcmp_olt32x4(v110, v93), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v103, v104, 1, 0, 6, 6), v98, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v110, v112), v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v107, v107, 1, 2), v98, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 2, 5, 4), v98, 4, 1, 2, 3), v_shuffle32x4(v108, v108, 0, 0, 0, 0)))));
                v114 = v_fmul32x4(v113, v113);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = rsqrtps(v116);
                *(uint128_t *)&local_198[48] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v116), v_fmul32x4(v113, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117)), u128(0x3f80000000000000, 0x0));
                *(uint32_u *)&local_198[96] = 8;
                v118 = (uint64_t)local_198;
            } else {
                sub_1430ddd70(((struct s_14018d460_33 *)(a1)), ((struct s_140118050_0 *)(local_118)));
                v119 = *(uint128_t *)local_118;
                v120 = a2->f0x0_32;
                v121 = *(uint128_t *)&local_118[16];
                v122 = a2->f0x4_32;
                v123 = *(uint128_t *)&local_118[32];
                v124 = a2->f0x8_32;
                v125 = a2->f0x18_32;
                v126 = a2->f0x28_32;
                v127 = a2->f0x38_32;
                v128 = a2->f0x10_32;
                v129 = v_fmuladd32x4(v123, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v121, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v119, v_shuffle32x4(v120, v120, 0, 0, 0, 0))));
                v130 = a2->f0x14_32;
                v131 = a2->f0x20_32;
                v132 = v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmuladd32x4(v121, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v119, v_shuffle32x4(v128, v128, 0, 0, 0, 0))));
                v133 = a2->f0x24_32;
                v134 = a2->f0x30_32;
                v135 = v_fmuladd32x4(v119, v_shuffle32x4(v134, v134, 0, 0, 0, 0), *(uint128_u *)&local_118[48]);
                v136 = v_fmuladd32x4(v123, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v121, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v119, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
                v137 = a2->f0x34_32;
                *(uint8_t *)&local_198[106] = 1;
                *(uint64_u *)local_198 = 0;
                *(uint64_u *)&local_198[8] = 0xffffffff00000000;
                *(uint64_u *)&local_198[16] = 0xffffffffffffffff;
                v138 = v_shuffle32x4(v_shuffle32x4(v129, v132, 4, 5, 2, 3), v136, 0, 5, 2, 3);
                v139 = v_shuffle32x4(v138, v138, 1, 2, 4, 4);
                *(uint128_t *)&local_198[64] = 0;
                *(uint64_u *)&local_198[80] = 0;
                *(uint64_u *)&local_198[88] = 0x3f80000000000000;
                *(uint16_u *)&local_198[104] = 0;
                *(uint64_u *)&local_198[96] = 0;
                v140 = v_shuffle32x4(v136, v_shuffle32x4(v129, v132, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_198[32] = v_fmuladd32x4(v123, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v121, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v135));
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 6), v_shuffle32x4(v140, v140, 1, 2, 4, 5));
                v142 = v_fadd32x4(v141, v_shuffle32x4(v140, v140, 0, 1, 6, 4));
                v143 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v140, v141), v142, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v144 = rsqrtps(v143);
                v145 = v_shuffle32x4(v132, v132, 1, 1, 5, 5);
                v146 = v_shuffle32x4(v136, v136, 2, 2, 6, 6);
                v147 = v_shuffle32x4(v_shuffle32x4(v132, v136, 4, 5, 2, 3), v129, 2, 0, 5, 4);
                v148 = (uint32_t)v129;
                v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                v150 = v_fadd32x4(v139, v147);
                v151 = v_fsub32x4(v147, v139);
                v152 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144));
                v153 = v_shuffle32x4(v150, v151, 4, 1, 2, 3);
                v154 = v_shuffle32x4(v150, v151, 0, 5, 2, 3);
                v155 = (uint32_t)v152;
                v156 = (uint32_t)v_fcmp_olt32x4(0, v142);
                *(uint128_t *)&local_198[48] = v_select32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v152, v152, 3, 3, 7, 7), v_shuffle32x4(v151, v143, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v149, v146) & v_fcmp_olt32x4(v145, v146), v_fmul32x4(v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v150, v151, 1, 0, 6, 6), v143, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v149, v145), v_fmul32x4(v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v154, v154, 1, 2), v143, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v153, v153, 0, 2, 5, 4), v143, 4, 1, 2, 3), v_shuffle32x4(v155, v155, 0, 0, 0, 0)))));
                if ((uint8_t)a3 != 0) {
                    *(uint32_u *)&local_198[96] = 1;
                }
                v118 = (uint64_t)local_198;
            }
            sub_1412854e0(((uint64_t)(v1)), ((void *)(v118)));
            goto L_b50;
        }
        v157 = a1->f0xac_32;
        *(uint16_u *)&local_198[84] = 1;
        *(uint8_t *)&local_198[86] = 0;
        v158 = v157 == 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v159 = -v157 & v157;
        v160 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v161 = *(uint64_u *)v160;
        if (v161 == 0) {
            *(uint32_u *)&local_198[88] = 0;
        }
        v162 = clz32(v159);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v161 = *(uint64_u *)v160;
        }
        v163 = 31 - v162;
        if (v161 == 0) {
            *(uint32_u *)&local_198[92] = 0;
        }
        *(uint32_u *)local_198 = 8;
        v164 = -(int32_t)v158 | v163;
        *(uint128_t *)&local_198[64] = *(uint128_t *)&a2->f0x30_32;
        v165 = *(uint128_t *)a2;
        *(uint32_u *)&local_198[80] = a1->f0xa4_32;
        v166 = *(uint128_t *)&a2->f0x10_32;
        v167 = *(uint128_t *)&a2->f0x20_32;
        v168 = a2->f0x28_32;
        v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
        v170 = v_shuffle32x4(v167, v_shuffle32x4(v165, v166, 0, 5, 2, 3), 4, 5, 2, 3);
        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 6), v_shuffle32x4(v170, v170, 1, 2, 4, 5));
        v172 = v_fadd32x4(v171, v_shuffle32x4(v170, v170, 0, 1, 6, 4));
        v173 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v170, v171), v172, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v174 = rsqrtps(v173);
        v175 = v_shuffle32x4(v_shuffle32x4(v166, v167, 4, 5, 2, 3), v165, 2, 0, 5, 4);
        v176 = v_shuffle32x4(v_shuffle32x4(v165, v166, 4, 5, 2, 3), v167, 0, 5, 2, 3);
        v177 = v_shuffle32x4(v176, v176, 1, 2, 4, 4);
        v178 = v_fadd32x4(v175, v177);
        v179 = v_fsub32x4(v175, v177);
        v180 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v181 = v_shuffle32x4(v178, v179, 4, 1, 2, 3);
        v182 = v_shuffle32x4(v178, v179, 0, 5, 2, 3);
        v183 = (uint32_t)v180;
        v184 = a2->f0x0_32;
        v185 = v_shuffle32x4(v184, v184, 0, 0, 0, 0);
        v186 = a2->f0x14_32;
        v187 = v_shuffle32x4(v186, v186, 0, 0, 0, 0);
        v188 = (uint32_t)v_fcmp_olt32x4(0, v172);
        v189 = v_select32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v180, v180, 3, 3, 7, 7), v_shuffle32x4(v179, v173, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v185, v169) & v_fcmp_olt32x4(v187, v169), v_fmul32x4(v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v178, v179, 1, 0, 6, 6), v173, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v185, v187), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v182, v182, 1, 2), v173, 0, 5, 2, 3), v_shuffle32x4(v180, v180, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v181, v181, 0, 2, 5, 4), v173, 4, 1, 2, 3)))));
        v190 = v_fmul32x4(v189, v189);
        v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
        v193 = rsqrtps(v192);
        *(uint128_t *)&local_198[48] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v192), v_fmul32x4(v189, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193)), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)&local_198[32] = *(uint128_t *)(((char *)((void *)a1)) + 304);
        v194 = *(uint128_t *)&a1->f0x100_32;
        v195 = *(uint128_t *)(((char *)((void *)a1)) + 272);
        v196 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        v197 = v_shuffle32x4(v196, v_shuffle32x4(v194, v195, 0, 5, 2, 3), 4, 5, 2, 3);
        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 2, 0, 5, 6), v_shuffle32x4(v197, v197, 1, 2, 4, 5));
        v199 = a1->f0x128_32;
        v200 = v_shuffle32x4(v199, v199, 0, 0, 0, 0);
        v201 = v_fadd32x4(v198, v_shuffle32x4(v197, v197, 0, 1, 6, 4));
        v202 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v197, v198), v201, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v203 = (uint32_t)v_fcmp_olt32x4(0, v201);
        v204 = rsqrtps(v202);
        v205 = v_shuffle32x4(v_shuffle32x4(v195, v196, 4, 5, 2, 3), v194, 2, 0, 5, 4);
        v206 = v_shuffle32x4(v_shuffle32x4(v194, v195, 4, 5, 2, 3), v196, 0, 5, 2, 3);
        v207 = v_shuffle32x4(v206, v206, 1, 2, 4, 4);
        v208 = v_fadd32x4(v205, v207);
        v209 = v_fsub32x4(v205, v207);
        v210 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v211 = v_shuffle32x4(v208, v209, 4, 1, 2, 3);
        v212 = v_shuffle32x4(v208, v209, 0, 5, 2, 3);
        v213 = (uint32_t)v210;
        v214 = a1->f0x100_32;
        v215 = v_shuffle32x4(v214, v214, 0, 0, 0, 0);
        v216 = a1->f0x114_32;
        v217 = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
        v218 = v_select32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v210, v210, 3, 3, 7, 7), v_shuffle32x4(v209, v202, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v215, v200) & v_fcmp_olt32x4(v217, v200), v_fmul32x4(v_shuffle32x4(v210, v210, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v208, v209, 1, 0, 6, 6), v202, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v215, v217), v_fmul32x4(v_shuffle32x4(v210, v210, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v212, v212, 1, 2), v202, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v211, v211, 0, 2, 5, 4), v202, 4, 1, 2, 3), v_shuffle32x4(v213, v213, 0, 0, 0, 0)))));
        v219 = v_fmul32x4(v218, v218);
        v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
        v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
        v222 = rsqrtps(v221);
        *(uint128_t *)&local_198[16] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v221), v_fmul32x4(v218, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222)), u128(0x3f80000000000000, 0x0));
        v223 = (struct s_1430dcbb0_40 *)sub_140890620(v4->f0x9c_32);
        v224 = a1->f0xa8_32;
        if (v223 == NULL) {
            v225 = v224;
        } else {
            v226 = ((uint64_t)(sub_140081ac0(((struct s_14156c390_33 *)(v223->f0x30_64)), ((void *)(v223->f0x40_64)), v224)));
            if (*(uint32_u *)(v226 + 60) == 0 || (*(uint32_u *)(v226 + ((uint64_t)(v164 >> 5) << 2) + 60) >> (v164 & 0x1f)) & 1) {
                v225 = v224;
            } else {
                *(uint64_u *)local_118 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v227 = v224;
                } else {
                    sub_1455db994();
                    v227 = a1->f0xa8_32;
                }
                v228 = *(uint32_u *)&local_118[8];
                *(uint32_u *)&local_118[12] = 0x1ffff;
                *(uint32_u *)&local_118[8] = *(uint64_u *)v160 == 0 ? 128 : v228 | 0x80;
                sub_14133e5b0(v223, v227, v164, ((uint64_t)(local_118)));
                v225 = a1->f0xa8_32;
            }
        }
        sub_1419fefb0(((struct class_1462e68f0 *)(v1)), v4, v225, v164, ((uint64_t)(local_198)));
    L_b44:
        a1->f0x94_8 = a1->f0x94_8 | 4;
    L_b50:
        a1->f0x94_8 = a1->f0x94_8 | 2;
        VCALL(v1, 61)(v1, 0, 0, 0);
        VCALL(v1, 104)(v1);
        v229 = (struct s_141899670_1 *)v1->f0x80_64;
        if (v229 != NULL) {
            v230 = (void *)sub_144e3bfa0(v229);
            v231 = (struct s_14404e660_0 *)sub_144e8f430(v230, *(uint32_u *)&g_14999ee54);
            if (v231 != NULL) {
                sub_14404e660(v231, v229);
            }
        }
    }
    return;
}

void sub_1430ddd70(struct s_1430ddd70_0 *a1, struct s_1430ddd70_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v2 = *(uint128_t *)&a1->f0x50_32;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = a1->f0x78_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a1->f0x50_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a1->f0x64_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a2)) + 48);
    v27 = v_fadd32x4(v26, v26);
    v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
    v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v30, v27, v_fmul32x4(v31, v28));
    v34 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v29, v27));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a2 = v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v1 = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    return;
}

void *sub_1430ddf80(struct s_1430ddf80_0 *a1)
{
    struct s_1430ddf80_32 *v1;
    uint32_t v2, v3, v6, v7, v8, v12, v13, v17, v18, v23, v24, v25, v29, v30, v31, v32, v35, v36, v41;
    int32_t v4, v33, v34, v43;
    uint64_t v5, v10, v14, v19, v20, v22, v27, v40, v46;
    struct s_1430ddf80_33 *v9;
    bool v11;
    struct s_1430ddf80_34 *v15;
    float v16;
    void *v21;
    struct s_1430ddf80_35 *v26;
    uint8_t v28;
    struct s_1430ddf80_37 *v37;
    int64_t v38, v39, v44, v45;
    struct s_1430ddf80_38 *v42;
    uint8_t local_78[52];

    v1 = (struct s_1430ddf80_32 *)a1->f0x40_64;
    *(ptr_u *)local_78 = v1;
    *(uint32_u *)&local_78[16] = 0xffffffff;
    *(uint64_u *)&local_78[32] = 0x3f80000000000000;
    *(uint64_u *)&local_78[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_78[48] = 0xe90cdaad;
    v2 = v1->f0x1c_32;
    *(uint64_u *)&local_78[8] = 0xffffffff;
    *(uint32_u *)&local_78[28] = 0;
    *(uint64_u *)&local_78[20] = 0xffffffff;
    v3 = v2 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0xffffffff;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = v4 > 30 ? 0 : (uint32_t)1 << ((uint8_t)v5 & 0x1f);
            if ((v8 & v6) == 0) {
                v9 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_78));
                v10 = v9->f0x20_64;
                v11 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_78)), ((struct s_1400525e0_35 *)(v5 * 80 + (v10 != 1 ? v10 + (uint64_t)v9 + 32 : 0)))) != 0;
                if (v11) {
                    v12 = v8;
                } else {
                    v12 = 0;
                }
                if (!v11) {
                    v6 = v6 | v8;
                    v7 = v7 | v12;
                    goto continue_b9;
                }
            } else if ((v8 & v7) == 0) goto continue_b9;
            v13 = v5;
            break;
        continue_b9:
            v14 = v5 + 1;
            if (v14 == v3) {
                v13 = v3;
                break;
            }
            v4 = v5;
            v5 = v14;
        }
        v15 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
        v16 = *(float_u *)&local_78[32];
        v17 = v15->f0x1c_32;
        *(uint32_u *)&local_78[16] = v13;
        v18 = v17 & 0x7fffffff;
        if (!(v16 > 0.0f)) {
            v19 = 0;
        } else {
            if (v18 == 0) {
                return NULL;
            }
            v20 = v15->f0x20_64;
            v21 = (void *)((v20 == 1 ? 0 : v20 + (uint64_t)v15 + 32) + 72);
            v19 = 0;
            while (!(*(float_u *)v21 >= v16)) {
                v19 = v19 + 1;
                if (v18 == v19) {
                    v19 = 0;
                    break;
                }
                v21 = ((char *)(v21)) + 80;
            }
        }
        *(uint32_u *)&local_78[12] = v19;
        *(uint32_u *)&local_78[8] = 0xffffffff;
        *(uint32_u *)&local_78[28] = 0;
        *(uint64_u *)&local_78[20] = 0xffffffff;
        if (v18 == 0) {
            return NULL;
        }
        v22 = 0;
        v23 = 0;
        v24 = 0;
        for (;;) {
            v25 = (int32_t)(v22 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v22 & 0x1f);
            if ((v25 & v23) == 0) {
                v26 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_78));
                v23 = v23 | v25;
                v27 = v26->f0x20_64;
                v28 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_78)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v19 + v22) % v18) * 80 + (v27 != 1 ? v27 + (uint64_t)v26 + 32 : 0))));
                v24 = v24 | (v28 == 0 ? 0 : v25);
                if (v28 != 0) break;
            } else if ((v25 & v24) != 0) break;
            v29 = (uint32_t)v22 + 1;
            if (v18 == v29) {
                v22 = v18;
                break;
            }
            v22 = v29;
        }
        v30 = *(uint32_u *)(*(uint64_u *)local_78 + 28);
        *(uint32_u *)&local_78[24] = v23;
        *(uint32_u *)&local_78[28] = v24;
        *(uint32_u *)&local_78[16] = v22;
        v31 = v30 & 0x7fffffff;
        if (v31 >= (uint32_t)v22) {
            v32 = v31 - 1;
            *(uint32_u *)&local_78[8] = v32;
            if (v31 <= (uint32_t)v22) {
                v33 = v32;
            } else {
                v34 = v31;
                v33 = v32;
                for (;;) {
                    v35 = *(uint32_u *)&local_78[24];
                    v36 = v34 > 32 ? 0 : (uint32_t)1 << ((uint8_t)v33 & 0x1f);
                    if ((v35 & v36) == 0) {
                        *(uint32_u *)&local_78[24] = v35 | v36;
                        v37 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_78));
                        v38 = (int32_t)(v33 + *(uint32_u *)&local_78[12]);
                        v39 = v38 / v31;
                        if ((int32_t)v39 != v39) __trap("de");
                        v40 = v37->f0x20_64;
                        if ((uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_78)), ((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v38 % v31) * 80 + (v40 != 1 ? v40 + (uint64_t)v37 + 32 : 0)))) != 0) {
                            v22 = *(uint32_u *)&local_78[16];
                            v33 = *(uint32_u *)&local_78[8];
                            goto L_b40;
                        }
                        v33 = *(uint32_u *)&local_78[8];
                        v22 = *(uint32_u *)&local_78[16];
                    } else if ((*(uint32_u *)&local_78[28] & v36) != 0) goto L_b40;
                    v41 = v33 - 1;
                    *(uint32_u *)&local_78[8] = v41;
                    if (v33 > (int32_t)v22) {
                        v34 = v33;
                        v33 = v41;
                    } else {
                        break;
                    }
                }
                v33 = v41;
            }
        } else {
            v33 = v31;
        }
    L_b40:
        if (v33 < (int32_t)v22) {
            return NULL;
        }
        v42 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
        v43 = v42->f0x1c_32 & 0x7fffffff;
        if (v33 >= v43) {
            return NULL;
        }
        v44 = (int32_t)(v33 + *(uint32_u *)&local_78[12]);
        v45 = v44 / (uint32_t)v43;
        if ((int32_t)v45 != v45) __trap("de");
        v46 = v42->f0x20_64;
        return (void *)((uint64_t)(uint32_t)(v44 % (uint32_t)v43) * 80 + (v46 != 1 ? v46 + (uint64_t)v42 + 32 : 0));
    }
    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
    *(uint32_u *)&local_78[12] = 0;
    *(uint32_u *)&local_78[8] = 0xffffffff;
    *(uint64_u *)&local_78[24] = 0;
    return NULL;
}

void sub_1430de2b0(void)
{
    struct s_1430de2b0_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4;
    uint32_t v5, v6;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
    if (v1 == NULL) {
        *(uint64_u *)&g_147f0aa30 = 0;
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 >= 1) {
        v3 = (uint32_t)(v2 + 1);
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = (uint32_t)(v3 - 2) & 0x1ffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
                sub_141a2f870(((struct s_14151d2b0_0 *)(((char *)(v4)) + v5 * v1->f0x8_32)));
            }
            v6 = (uint32_t)v3 - 1;
            v3 = v6;
        } while (v6 > 1);
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
        if (v1 == NULL) {
            *(uint64_u *)&g_147f0aa30 = 0;
            return;
        }
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_147f0aa30 = 0;
    return;
}

int8_t sub_1430de340(void)
{
    sub_145b4a3e0();
    return 1;
}

int8_t sub_1430de350(struct s_1430de350_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 16;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        if (sub_144fa4640(a1->f0x38_32) != 0) {
            return 0;
        }
    }
    v2 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v1)))));
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if ((a1->f0x20_32 & 0x7f) == 4) {
        return 1;
    }
    return 0;
}

void sub_1430de3a0(struct s_1458d08a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_24[4];

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   != 0) {
        v2 = sub_1458d08a0(a1);
        if ((uint32_t)v2 == -1) {
            v1 = 0;
        } else {
            *(uint32_u *)a2 = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   == 0) {
                return;
            }
            v1 = *(uint32_u *)(((char *)(sub_144da1090(((void *)(VCALL(a3, 21)(a3))), (uint32_t)v2, local_24))) + 28);
        }
    } else {
        v1 = 0;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1430de420(struct s_1430de420_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v6;
    uint16_t v3;
    float v4;
    struct s_1430de420_32 *v5;
    uint32_t local_3c;
    uint8_t local_38[32];

    if ((uint8_t)sub_14151d2b0(a1) == 0) {
        return;
    }
    v1 = a1->f0x254_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a1->f0x250_32;
    }
    if (v2 == 1) {
        sub_141be8ed0(a1, a2);
    }
    v3 = a1->f0x94_16;
    if (((uint8_t)v3 & 2) != 0) {
        return;
    }
    v4 = a1->f0x320_f32;
    if (!(v4 >= 0.0f)) {
        return;
    }
    if (a1->f0x2e8_f32 >= v4) {
        if ((a1->f0x91_8 & 0x40) == 0) {
            a1->f0x94_16 = v3 | 0x200;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_147f0aa30));
            v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            local_3c = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            *(ptr_u *)local_38 = &local_3c;
            *(ptr_u *)&local_38[8] = (void *)sub_1430dcb30;
            *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_38)));
        }
        sub_141ff7a10(a1);
    }
    return;
}

void sub_1430de530(struct s_1430de530_0 *a1, float a2)
{
    struct s_1430de530_32 *v1;
    void *v2, *v5, *v7, *v10, *v123, *v148;
    struct s_1430de530_33 *v3;
    uint32_t v4, v8, v9, v89, v114, v121, v127, v130, v131, v134, v135, v137, v141, v144, v145, v150,
        v151, v152, v156, v157, v159, v165, v166, v167, v170;
    uint128_t v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v117, v118, v119, v120, v124;
    float v11, v116, v143;
    struct s_1405f0b70_0 *v12;
    v256_t v91;
    bool v113, v140, v155;
    uint64_t v115, v125, v132, v133, v136, v139, v146, v147, v149, v154, v160, v161;
    struct s_1430de530_34 *v122;
    struct s_1430de530_35 *v126;
    struct s_1430de530_38 *v128;
    struct s_1430de530_39 *v129;
    struct s_1430de530_40 *v138;
    struct s_1430de530_41 *v142;
    struct s_1430de530_42 *v153;
    struct s_1430de530_43 *v158;
    int64_t v162, v163;
    struct s_1430de530_36 *v164;
    uint8_t v168;
    struct s_1430de530_37 *v169;
    uint32_t local_27c;
    uint8_t local_278[144];
    uint8_t local_1e8[96];
    uint8_t local_188[64];
    uint128_t local_148;
    uint8_t local_138[64];
    uint128_t local_f8;

    if (__builtin_expect(!!(a1->f0x98_32 == 0), 1)) {
        return;
    }
    v1 = (struct s_1430de530_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 16;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        return;
    }
    v3 = (struct s_1430de530_33 *)sub_144fa4640(a1->f0x38_32);
    sub_1430de3a0(a1, &local_27c, v3);
    v4 = local_27c;
    if (((v4 != 0) & (v3 != NULL)) == 1) {
        local_f8 = 0;
        sub_1400ff690(((struct s_1400ff690_0 *)(local_278)), v3, v4, &local_f8);
        *(uint128_t *)v2 = *(uint128_t *)local_278;
        a1->f0x1d_64 = *(uint64_u *)&local_278[13];
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400028d0_0 *)(&local_278[24])));
        a1->f0x40_64 = *(uint64_u *)&local_278[48];
    }
    v5 = ((char *)((void *)a1)) + 496;
    sub_1430db360(((struct s_141a2f820_0 *)(v5)), v1, v3, a1->f0xa4_32, a1->f0x140_32);
    sub_1430db7c0(((struct s_141a2f820_0 *)(v5)), ((char *)((void *)a1)) + 608, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if (0.0f > a1->f0x2e4_f32) {
        a1->f0x2e4_f32 = a2;
    }
    a1->f0x43c_32 = *(uint32_u *)&g_14abbef40;
    v6 = a1->f0x2e4_32;
    v7 = ((char *)((void *)a1)) + 768;
    *(uint128_t *)v7 = v_fmax_x86_32x4(*(uint128_t *)v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    if ((uint8_t)sub_1430e1000(a1) == 0) {
        v8 = v4;
    } else {
        v9 = a1->f0x324_32;
        if (v9 == -1) {
            v8 = v4;
        } else {
            v10 = (void *)a1->f0x80_64;
            if (v10 == NULL) {
                v8 = v4;
            } else {
                VCALL(v10, 27)(v10, v9, ((char *)((void *)a1)) + 912);
                v11 = as_f32((uint32_t)sub_1430e2ed0(a1));
                if (!(v11 >= 0.0f)) {
                    v8 = v4;
                } else {
                    v12 = (struct s_1405f0b70_0 *)VCALL(v10, 82)(v10, 0.0);
                    if (v12 == NULL) {
                        v8 = v4;
                    } else {
                        *(uint32_u *)local_1e8 = 0;
                        if ((uint8_t)sub_1405f0b70(v12, a1->f0x324_32, local_1e8) == 0) {
                            v8 = v4;
                        } else if ((uint8_t)sub_1430e2f90(local_278, v10, *(uint32_u *)local_1e8, ((struct class_14655f2f0 *)(a1->f0x2d8_64)), v11) == 0) {
                            v8 = v4;
                        } else {
                            v13 = *(uint32_u *)&local_278[24];
                            v14 = *(uint128_t *)(((char *)(v10)) + 64);
                            v15 = *(uint128_t *)(((char *)(v10)) + 80);
                            v16 = *(uint128_t *)(((char *)(v10)) + 96);
                            v17 = *(uint128_t *)(((char *)(v10)) + 112);
                            v18 = *(uint32_u *)local_278;
                            v19 = *(uint32_u *)&local_278[4];
                            v20 = *(uint32_u *)&local_278[8];
                            v21 = *(uint32_u *)&local_278[16];
                            v22 = *(uint32_u *)&local_278[20];
                            v23 = *(uint32_u *)&local_278[56];
                            *(uint128_t *)&local_1e8[32] = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                            v24 = *(uint32_u *)&local_278[32];
                            *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                            v25 = *(uint32_u *)&local_278[36];
                            *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                            v26 = *(uint32_u *)&local_278[40];
                            *(uint128_t *)&local_1e8[64] = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                            v27 = *(uint32_u *)&local_278[48];
                            *(uint128_t *)&local_1e8[80] = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                            v28 = *(uint32_u *)&local_278[52];
                            *(uint128_t *)&local_278[128] = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                            *(v256_u *)local_138 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_138 = 0x3f800000;
                            *(uint32_u *)&local_138[20] = 0x3f800000;
                            *(uint32_u *)&local_138[40] = 0x3f800000;
                            sub_1430db7c0(((struct s_141a2f820_0 *)(v5)), local_138, 0);
                            v29 = *(uint128_t *)&local_138[16];
                            v30 = *(uint128_t *)local_138;
                            v31 = *(uint128_t *)&local_138[32];
                            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                            v34 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                            v35 = v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v14)));
                            v36 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                            v37 = v_fmuladd32x4(v16, *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14)));
                            v38 = v_fmuladd32x4(v16, *(uint128_u *)&local_1e8[64], v_fmuladd32x4(v15, *(uint128_u *)&local_1e8[48], v_fmul32x4(v14, *(uint128_u *)&local_1e8[16])));
                            v39 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                            v40 = v_fsub32x4(v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v15, *(uint128_u *)&local_278[128], v_fmuladd32x4(v14, *(uint128_u *)&local_1e8[80], v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v17)))), *(uint128_u *)&local_138[48]);
                            v41 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                            v42 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                            v43 = v_fmuladd32x4(v_fneg32x4(v34), v42, v_fmul32x4(v41, v33));
                            v44 = v_fmuladd32x4(v_fneg32x4(v36), v33, v_fmul32x4(v39, v34));
                            v45 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fmul32x4(v36, v42));
                            v46 = v_shuffle32x4(v_fmul32x4(v43, v31), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = rcpps(v48);
                            v50 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
                            v51 = v_shuffle32x4(v44, v43, 0, 4, 1, 5);
                            v52 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49) & v_fcmp_une32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48);
                            v53 = v_fmul32x4(v52, v_shuffle32x4(v51, v50, 0, 4, 1, 5));
                            v54 = v_fmul32x4(v_shuffle32x4(v51, v50, 2, 6, 3, 7), v52);
                            v55 = v_fmul32x4(v52, v_shuffle32x4(v_shuffle32x4(v44, v43, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                            v56 = (uint32_t)v35;
                            v57 = (uint32_t)v37;
                            v58 = v_fmuladd32x4(v55, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                            v59 = (uint32_t)v38;
                            v60 = v_fmuladd32x4(v55, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v53)));
                            v61 = (uint32_t)v40;
                            v62 = v_fmuladd32x4(v55, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v53)));
                            v63 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
                            v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                            v65 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                            v66 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                            v67 = v_fmuladd32x4(v55, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v53)));
                            v68 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
                            v69 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
                            v70 = v_fmuladd32x4(v_fneg32x4(v64), v69, v_fmul32x4(v68, v63));
                            v71 = v_fmuladd32x4(v_fneg32x4(v68), v66, v_fmul32x4(v65, v69));
                            v72 = v_fmuladd32x4(v_fneg32x4(v65), v63, v_fmul32x4(v64, v66));
                            v73 = v_shuffle32x4(v_fmul32x4(v70, v62), 0, 0, 1, 2, 7);
                            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            v76 = rcpps(v75);
                            v77 = v_shuffle32x4(v72, v70, 0, 4, 1, 5);
                            v78 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76);
                            v79 = v_shuffle32x4(v71, 0, 0, 4, 1, 5);
                            v80 = v_shuffle32x4(v_shuffle32x4(v72, v70, 2, 6, 3, 7), v_shuffle32x4(v71, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v81 = v_shuffle32x4(v77, v79, 0, 4, 1, 5);
                            v82 = (uint32_t)v67;
                            v83 = v_shuffle32x4(v77, v79, 2, 6, 3, 7);
                            v84 = v_fmul32x4(v81, v78);
                            v85 = v_fmul32x4(v83, v78);
                            v86 = v_fmul32x4(v80, v78);
                            v87 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v83, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v82, v82, 0, 0, 0, 0))))), v78);
                            if (__builtin_expect(!!(v3 == NULL || (a1->f0x91_8 & 4) != 0), 0)) {
                                sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_148);
                                v88 = local_148;
                            } else {
                                v89 = (uint32_t)sub_1458d08a0(a1);
                                if (v89 != -1) {
                                    VCALL(v3, 29)(v3, v89, local_188);
                                    v90 = *(uint128_t *)&local_188[48];
                                } else {
                                    v91 = *(v256_u *)(((char *)((void *)v3)) + 64);
                                    *(v256_u *)&local_188[16] = *(v256_u *)(((char *)((void *)v3)) + 80);
                                    *(v256_u *)local_188 = v91;
                                    v92 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                                    v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v90 = v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v92);
                                }
                                v94 = *(uint128_t *)local_188;
                                v95 = a1->f0xc0_32;
                                v96 = *(uint128_t *)&local_188[16];
                                v97 = a1->f0xc4_32;
                                v98 = *(uint128_t *)&local_188[32];
                                v99 = a1->f0xc8_32;
                                v100 = a1->f0xd8_32;
                                v101 = a1->f0xe8_32;
                                v102 = a1->f0xd0_32;
                                v103 = a1->f0xd4_32;
                                v104 = a1->f0xe0_32;
                                v105 = a1->f0xe4_32;
                                v106 = a1->f0xf0_32;
                                v107 = a1->f0xf4_32;
                                v108 = a1->f0xf8_32;
                                v35 = v_fmuladd32x4(v98, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v94, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
                                v37 = v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v94, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
                                v38 = v_fmuladd32x4(v98, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v94, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
                                v88 = v_fmuladd32x4(v98, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v94, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v90)));
                            }
                            v109 = (uint32_t)v84;
                            v110 = (uint32_t)v85;
                            v111 = (uint32_t)v86;
                            v112 = (uint32_t)v87;
                            *(uint128_t *)local_188 = v_fmuladd32x4(v38, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v109, v109, 0, 0, 0, 0))));
                            *(uint128_t *)&local_188[16] = v_fmuladd32x4(v38, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
                            *(uint128_t *)&local_188[32] = v_fmuladd32x4(v38, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v111, v111, 0, 0, 0, 0))));
                            *(uint128_t *)&local_188[48] = v_fmuladd32x4(v38, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmuladd32x4(v35, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v88)));
                            sub_1430db560(((struct s_141a2f820_0 *)(((char *)((void *)a1)) + 816)), local_188, v1, v3, a1->f0xa4_32);
                            v8 = local_27c;
                        }
                    }
                }
            }
        }
    }
    v113 = v8 == 0;
    if ((int32_t)v8 < 0) {
        if (v8 == 0x81d2d8be) {
            a1->f0x94_8 = a1->f0x94_8 | 0x40;
        } else if (v8 == 0x83c1537c) {
            a1->f0x94_8 = a1->f0x94_8 | 0x40;
        }
    } else {
        if (v113) goto L_b36;
        if (v8 == 0x7d177861) {
            a1->f0x94_8 = a1->f0x94_8 | 0x40;
        } else if (v8 == 0x3331f5d7) {
            a1->f0x94_8 = a1->f0x94_8 | 0x40;
        }
    }
    v114 = a1->f0x98_32;
    if (v114 != 1) {
        v115 = v114;
    } else {
        if ((a1->f0x91_8 & 1) != 0) {
            if (a1->f0x2d0_64 != 0) {
                v116 = as_f32((uint32_t)sub_1430e2ed0(a1));
                if (v116 >= 0.0f) {
                    v117 = *(uint128_t *)(((char *)((void *)a1)) + 400);
                    v118 = *(uint128_t *)(((char *)((void *)a1)) + 384);
                    v119 = *(uint128_t *)(((char *)((void *)a1)) + 368);
                    v120 = *(uint128_t *)(((char *)((void *)a1)) + 352);
                    if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0, v_fadd32x4(v117, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v118, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v118, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(v_fadd32x4(v117, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0)) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v119, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v119, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v120, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_fcmp_ole32x4(v_fadd32x4(v120, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000), 31)) & 7) == 0) {
                        sub_1430e2f90(((char *)((void *)a1)) + 416, v3, v8, ((struct class_14655f2f0 *)(a1->f0x2d0_64)), v116);
                    }
                }
            }
        }
    L_b36:
        v121 = a1->f0x98_32;
        if (v121 != 1) {
            v115 = v121;
        } else if ((a1->f0x91_8 & 0x20) == 0) {
            v115 = 1;
        } else if (v1->f0x30_8 != 4) {
            v115 = 1;
        } else {
            v122 = (struct s_1430de530_34 *)sub_144eea0c0(v1->f0x9c_32);
            if (v122 != NULL) {
                v123 = ((char *)((void *)v122)) + 3248;
                if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v123))) == 0) {
                    v115 = 1;
                } else {
                    v124 = v122->f0xe64_32;
                    *(uint64_u *)local_278 = 0;
                    *(uint64_u *)&local_278[16] = 0x3f800000;
                    *(uint64_u *)&local_278[24] = 0;
                    *(uint64_u *)&local_278[40] = 0;
                    *(uint64_u *)&local_278[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_278[48] = 0;
                    *(uint64_u *)&local_278[56] = 0x3f800000;
                    *(v256_u *)&local_278[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_278[96] = v256(0, 0, 0, 0);
                    sub_142c0bc60(((uint64_t)(v123)), v124, ((struct s_142c0bc60_2 *)(local_278)), 0);
                    a1->f0x410_32 = *(uint32_u *)&local_278[4];
                    if (v3 != NULL && v3->f0x30_8 == 3) {
                        a1->f0x414_32 = (uint32_t)sub_142f5ecd0(v3, v1, ((uint64_t)(local_138)), ((uint64_t)(local_188)), ((uint64_t)(local_1e8)));
                    }
                    *(uint32_u *)&local_278[116] = 0;
                    v125 = *(uint64_u *)&local_278[120];
                    if (v125 != 0) {
                        sub_144d9c130(v125);
                    }
                    v115 = a1->f0x98_32;
                }
            } else {
                v115 = 1;
            }
        }
    }
    if ((uint8_t)sub_1408a62e0(v115) != 0) {
        v126 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_147f0aa30));
        v127 = (uint32_t)(((uint64_t)a1 - v126->f0x0_64) / v126->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_138 = (*(uint32_u *)(v126->f0x28_64 + ((uint64_t)v127 << 2)) & 0xfffe0000) | v127;
        *(ptr_u *)local_278 = local_138;
        *(ptr_u *)&local_278[8] = (void *)sub_1430e3360;
        *(ptr_u *)&local_278[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_278[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_278)));
    }
    if ((uint8_t)sub_145ed3500(((struct s_14151d180_0 *)(a1))) != 0) {
        sub_1430e33b0(a1);
    }
    if ((uint8_t)sub_1407f5c70(a1->f0x98_32) == 0) {
        v128 = (struct s_1430de530_38 *)a1->f0x2c8_64;
        if (v128 == NULL) {
            return;
        }
        v129 = (struct s_1430de530_39 *)v128->f0x40_64;
        *(uint64_u *)&local_278[32] = 0x3f80000000000000;
        *(ptr_u *)local_278 = v129;
        *(uint64_u *)&local_278[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_278[48] = 0xd6ad822d;
        v130 = v129->f0x1c_32;
        *(uint64_u *)&local_278[24] = 0;
        *(uint64_u *)&local_278[8] = 0xffffffff;
        *(uint64_u *)&local_278[16] = 0xffffffffffffffff;
        v131 = v130 & 0x7fffffff;
        if (__builtin_expect(!!(v131 == 0), 1)) {
            return;
        }
        *(uint64_u *)&local_278[128] = v131;
        v132 = ((uint64_t)v131 << 4) + ((uint64_t)v131 << 6);
        v133 = 0;
        v134 = 0;
        v135 = 0;
        v136 = 0;
        for (;;) {
            v137 = (int32_t)(v133 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v133 & 0x1f);
            if ((v137 & v134) == 0) {
                v138 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_278));
                v139 = v138->f0x20_64;
                v140 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_278)), ((struct s_1400525e0_35 *)((v139 != 1 ? v139 + (uint64_t)v138 + 32 : 0) + v136))) != 0;
                if (v140) {
                    v141 = v137;
                } else {
                    v141 = 0;
                }
                if (v140) break;
                v134 = v134 | v137;
                v135 = v135 | v141;
            } else if ((v137 & v135) != 0) break;
            v136 = v136 + 80;
            if (v132 == v136) {
                v133 = *(uint64_u *)&local_278[128];
                break;
            }
            v133 = v133 + 1;
        }
        v142 = ((struct s_140014650_34 *)(*(ptr_u *)local_278));
        v143 = *(float_u *)&local_278[32];
        v144 = v142->f0x1c_32;
        *(uint32_u *)&local_278[16] = v133;
        v145 = v144 & 0x7fffffff;
        if (__builtin_expect(!!(!(v143 > 0.0f)), 0)) {
            v146 = 0;
        } else {
            if (v145 == 0) {
                return;
            }
            v147 = v142->f0x20_64;
            v148 = (void *)((v147 == 1 ? 0 : v147 + (uint64_t)v142 + 32) + 72);
            v146 = 0;
            while (!(*(float_u *)v148 >= v143)) {
                v146 = v146 + 1;
                if (v145 == v146) {
                    v146 = 0;
                    break;
                }
                v148 = ((char *)(v148)) + 80;
            }
        }
        *(uint32_u *)&local_278[12] = v146;
        *(uint32_u *)&local_278[8] = 0xffffffff;
        *(uint32_u *)&local_278[28] = 0;
        *(uint64_u *)&local_278[20] = 0xffffffff;
        if (v145 == 0) {
            return;
        }
        v149 = 0;
        v150 = 0;
        v151 = 0;
        for (;;) {
            v152 = (int32_t)(v149 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v149 & 0x1f);
            if (__builtin_expect(!!((v152 & v150) == 0), 1)) {
                v153 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_278));
                v154 = v153->f0x20_64;
                v155 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_278)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v146 + v149) % v145) * 80 + (v154 != 1 ? v154 + (uint64_t)v153 + 32 : 0)))) != 0;
                v156 = v155 ? v152 : 0;
                if (v155) break;
                v150 = v150 | v152;
                v151 = v151 | v156;
            } else if ((v152 & v151) != 0) break;
            v157 = (uint32_t)v149 + 1;
            if (v145 == v157) {
                v149 = v145;
                break;
            }
            v149 = v157;
        }
        v158 = ((struct s_140014650_34 *)(*(ptr_u *)local_278));
        v159 = v158->f0x1c_32 & 0x7fffffff;
        if ((uint32_t)v149 < v159) {
            v160 = v158->f0x20_64;
            v161 = (uint64_t)&v158->f0x20_64 + v160;
            if (((v161 == 0) | (v160 == 1)) == 0) {
                v162 = (int32_t)((uint32_t)v149 + *(uint32_u *)&local_278[12]);
                v163 = v162 / v159;
                if ((int32_t)v163 != v163) __trap("de");
                a1->f0x320_32 = *(uint32_u *)(v161 + (uint64_t)(uint32_t)(v162 % v159) * 80 + 72);
            }
        }
    } else {
        a1->f0x95_8 = a1->f0x95_8 | 2;
        v164 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_147f0aa30));
        v165 = (uint32_t)(((uint64_t)a1 - v164->f0x0_64) / v164->f0x8_32) & 0x1ffff;
        v166 = (*(uint32_u *)(v164->f0x28_64 + ((uint64_t)v165 << 2)) & 0xfffe0000) | v165;
        if (v3 == NULL) {
            v167 = 0x1ffff;
        } else {
            v168 = v3->f0x30_8;
            v169 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v168 << 3))));
            v170 = (uint32_t)(((uint64_t)v3 - v169->f0x0_64) / v169->f0x8_32) & 0x1ffff;
            v167 = (((uint32_t)v168 & 0x1f) << 17) | v170 | ((*(uint32_u *)(v169->f0x28_64 + ((uint64_t)v170 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)local_138 = v166;
        *(uint32_u *)&local_138[4] = v167;
        *(ptr_u *)local_278 = local_138;
        *(ptr_u *)&local_278[8] = (void *)sub_1430e3fa0;
        *(ptr_u *)&local_278[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_278[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_278)));
    }
    return;
}

void sub_1430df380(struct s_1430df380_0 *a1, struct s_1430df380_1 *a2)
{
    struct s_1430df380_32 *v1;
    struct s_1430df380_33 *v2;
    struct s_1430df380_34 *v3;
    uint8_t v4, v169, v174;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v82, v85, v87, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v157, v158, v159, v160, v161, v162, v165;
    v256_t v21, v69, v77, v83, v84, v166;
    bool v22;
    void *v76, *v78, *v79;
    float v80, v88, v144, v155, v156, v163, v164;
    struct s_143b13ef0_0 *v81;
    uint64_t v86, v101, v143;
    uint32_t v167, v168, v171, v172, v173, v176;
    struct s_1430df380_35 *v170;
    struct s_1430df380_36 *v175;
    uint8_t local_478[32];
    uint8_t local_458[64];
    uint8_t local_418[64];
    uint8_t local_3d8[128];
    uint8_t local_358[64];
    uint8_t local_318[64];
    uint8_t local_2d8[64];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[128];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_1430df380_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1430df380_33 *)sub_1450ed6c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16))) != 0) {
        v3 = (struct s_1430df380_34 *)sub_144fa4640(a1->f0x38_32);
        if (v3 != NULL) {
            if (__builtin_expect(!!(v2->f0x10_64 != (uint64_t)v3), 1)) {
                return;
            }
            v4 = 0;
            goto L_b9;
        }
    }
    if (v2->f0x14c_8 == 0 || v2->f0x10_64 != 0) {
        return;
    }
    v4 = 1;
    v3 = NULL;
L_b9:
    sub_1430db7c0(((struct s_141a2f820_0 *)(((char *)((void *)a1)) + 496)), local_2d8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_1430e2830(a1, v1, ((struct s_140066da0_32 *)(local_418)));
    v5 = *(uint128_t *)local_418;
    v6 = a1->f0xc0_32;
    v7 = *(uint128_t *)&local_418[16];
    v8 = a1->f0xc4_32;
    v9 = *(uint128_t *)&local_418[32];
    v10 = a1->f0xc8_32;
    v11 = a1->f0xe4_32;
    v12 = a1->f0xe8_32;
    v13 = a1->f0xf0_32;
    v14 = a1->f0xd8_32;
    v15 = v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_418[48]);
    v16 = a1->f0xd0_32;
    v17 = a1->f0xd4_32;
    v18 = a1->f0xe0_32;
    v19 = a1->f0xf8_32;
    v20 = a1->f0xf4_32;
    *(uint128_t *)local_418 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    *(uint128_t *)&local_418[16] = v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    *(uint128_t *)&local_418[32] = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    *(uint128_t *)&local_418[48] = v_fmuladd32x4(v9, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15));
    v21 = *(v256_u *)(((char *)((void *)a1)) + 352);
    *(v256_u *)&local_458[32] = *(v256_u *)(((char *)((void *)a1)) + 384);
    *(v256_u *)local_458 = v21;
    v22 = v4 != 0;
    if (!v22) {
        v23 = *(uint128_t *)(((char *)((void *)a1)) + 448);
        v24 = *(uint128_t *)(((char *)((void *)a1)) + 464);
        v25 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        v26 = *(uint128_t *)(((char *)((void *)a1)) + 416);
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0, v_fadd32x4(v24, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v23, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0)) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v25, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v26, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000), 31)) & 7) != 0) {
            v27 = a1->f0x1e0_32;
            v28 = *(uint128_t *)(((char *)((void *)v3)) + 96);
            v29 = (uint32_t)v24;
            v30 = (uint128_t)as_u32(a1->f0x1e0_f32 * 0.63661975f);
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = v_ftosi_rtz32x4(v_fadd32x4((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v31));
            v33 = v_sitof32x4(v32);
            v34 = v_fmuladd32x4(v33, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
            v35 = v_fmul32x4(v34, v34);
            v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
            v38 = v32 & u128(0x100000001, 0x100000001);
            v39 = v_select32x4(v_eq32x4(v38, 0), v37, v36);
            v40 = v_select32x4(v_sub32x4(0, v38), v37, v36);
            v41 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
            v42 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v44 = *(uint128_t *)(((char *)((void *)v3)) + 64);
            v45 = *(uint128_t *)(((char *)((void *)v3)) + 80);
            v46 = v_select32x4(v_eq32x4(v_sub32x4(v32, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
            v47 = v_fmul32x4(v44, v46);
            v48 = v_fmul32x4(v44, v41);
            v49 = v_shuffle32x4(v47, v47, 1, 0, 7, 7);
            v50 = v_fadd32x4(v48, v49);
            v51 = v_fmul32x4(v45, v41);
            v52 = v_fmul32x4(v28, v41);
            v53 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v49, v48), v50, 0, 4, 1, 5), v_shuffle32x4(v44, v50, 2, 1, 5, 7), 2, 1, 4, 6);
            v54 = v_fmul32x4(v45, v46);
            v55 = v_fmul32x4(v28, v46);
            v56 = (uint32_t)v23;
            v57 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
            v58 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
            v59 = v_fadd32x4(v51, v57);
            v60 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v57, v51), v59, 0, 4, 1, 5), v_shuffle32x4(v45, v59, 2, 1, 5, 7), 2, 1, 4, 6);
            v61 = (uint32_t)v26;
            v62 = (uint32_t)v25;
            v63 = v_fadd32x4(v52, v58);
            v64 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v58, v52), v63, 0, 4, 1, 5), v_shuffle32x4(v28, v63, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)local_458 = v_fmuladd32x4(v64, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
            *(uint128_t *)&local_458[16] = v_fmuladd32x4(v64, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
            *(uint128_t *)&local_458[32] = v_fmuladd32x4(v64, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
            *(uint128_t *)&local_458[48] = v_fmuladd32x4(v64, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42))));
        }
    }
    v65 = *(uint128_t *)&local_458[48];
    v66 = *(uint128_t *)&local_458[32];
    v67 = *(uint128_t *)&local_458[16];
    v68 = *(uint128_t *)local_458;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0, v_fadd32x4(v65, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v66, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v66, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(v_fadd32x4(v65, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0)) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v67, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v67, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v68, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_fcmp_ole32x4(v_fadd32x4(v68, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000), 31)) & 7) != 0), 1)) {
        sub_141be9250(a1, local_1f8, a1->f0x2e8_32, 4);
        v69 = *(v256_u *)local_418;
        *(v256_u *)&local_1e8[32] = *(v256_u *)&local_418[32];
        *(v256_u *)local_1e8 = v69;
        v70 = (uint64_t)v_fsub32x4(*(uint128_t *)&local_1e8[48], v65);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v73), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70), 0x3f80000000000000);
        *(uint128_t *)local_3d8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 2, 4, 7), 0x3f800000));
        *(uint128_t *)&local_3d8[16] = v75;
        *(uint64_u *)&local_3d8[32] = 0;
        *(uint64_u *)&local_3d8[40] = 0x3f800000;
        *(uint128_t *)&local_3d8[48] = v65;
        *(uint128_u *)&local_478[8] = 0;
        sub_1430e16b0(local_418, local_458, ((struct s_140103c40_33 *)(local_1e8)), ((struct s_140004550_0 *)(local_1f8)), ((uint64_t)(local_3d8)), __unset(stack_30), *(uint64_u *)&local_478[16], 0);
    }
    v76 = ((char *)((void *)a1)) + 608;
    v77 = *(v256_u *)v76;
    v78 = ((char *)((void *)a1)) + 640;
    v79 = ((char *)((void *)a1)) + 672;
    *(v256_u *)&local_128[32] = *(v256_u *)v78;
    *(v256_u *)local_128 = v77;
    local_208 = *(uint128_t *)a2;
    *(uint128_u *)local_478 = 0;
    sub_1430e16b0(local_318, local_2d8, ((struct s_140103c40_33 *)(local_418)), ((struct s_140004550_0 *)(&local_208)), *(uint64_u *)local_478, __unset(stack_30), ((uint64_t)(local_128)), ((uint64_t)(v79)));
    if ((a1->f0x91_8 & 0x20) != 0) {
        v80 = a1->f0x410_f32;
        if (v80 >= 0.0f && v1->f0x30_8 == 4) {
            v81 = (struct s_143b13ef0_0 *)sub_144eea0c0(v1->f0x9c_32);
            if (v81 != NULL) {
                if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(((char *)((void *)v81)) + 3248))) != 0) {
                    v82 = (uint128_t)as_u32(f32_fma((float)(int64_t)(uint64_t)(uint32_t)sub_1430e28e0(a1->f0x43c_32), 0.001f, v80));
                    *(uint64_u *)local_1e8 = 0;
                    *(uint64_u *)&local_1e8[16] = 0x3f800000;
                    *(uint64_u *)&local_1e8[24] = 0;
                    *(uint64_u *)&local_1e8[40] = 0;
                    *(uint64_u *)&local_1e8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_1e8[48] = 0;
                    *(uint64_u *)&local_1e8[56] = 0x3f800000;
                    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
                    sub_143b15d80(v81, v82, ((struct s_142c0bc60_2 *)(local_1e8)));
                    v83 = *(v256_u *)&local_1e8[16];
                    v84 = *(v256_u *)&local_1e8[32];
                    v85 = *(uint128_t *)&local_1e8[64];
                    *(uint32_u *)&local_1e8[116] = 0;
                    v86 = *(uint64_u *)&local_1e8[120];
                    *(v256_u *)local_358 = v83;
                    *(v256_u *)&local_358[16] = v84;
                    v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_358[48] = v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v85);
                    if (v86 != 0) {
                        sub_144d9c130(v86);
                    }
                    v88 = a1->f0x414_f32;
                    if (v88 >= 0.0f) {
                        v89 = (uint128_t)as_u32(v88);
                    } else {
                        v89 = sub_1430e2900(a1);
                    }
                    v90 = insert128(v89, as_u32(as_f32((uint32_t)v89) + a1->f0x410_f32), 0, 32);
                    *(uint64_u *)local_1e8 = 0;
                    *(uint64_u *)&local_1e8[16] = 0x3f800000;
                    *(uint64_u *)&local_1e8[24] = 0;
                    *(uint64_u *)&local_1e8[40] = 0;
                    *(uint64_u *)&local_1e8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_1e8[48] = 0;
                    *(uint64_u *)&local_1e8[56] = 0x3f800000;
                    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
                    sub_143b15d80(v81, v90, ((struct s_142c0bc60_2 *)(local_1e8)));
                    v91 = *(uint128_t *)&local_1e8[64];
                    v92 = *(uint128_t *)&local_1e8[16];
                    v93 = *(uint128_t *)&local_1e8[32];
                    v94 = *(uint128_t *)&local_1e8[48];
                    v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v96 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v89), f32_min_x86(f32_min_x86(a2->f0x0_f32, a2->f0x4_f32), a2->f0x8_f32), a1->f0x410_f32));
                    *(uint64_u *)local_3d8 = 0;
                    *(uint64_u *)&local_3d8[16] = 0x3f800000;
                    *(uint64_u *)&local_3d8[24] = 0;
                    *(uint64_u *)&local_3d8[40] = 0;
                    *(uint64_u *)&local_3d8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_3d8[48] = 0;
                    *(uint64_u *)&local_3d8[56] = 0x3f800000;
                    *(v256_u *)&local_3d8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_3d8[96] = v256(0, 0, 0, 0);
                    sub_143b15d80(v81, v96, ((struct s_142c0bc60_2 *)(local_3d8)));
                    v97 = *(uint128_t *)&local_3d8[64];
                    v98 = *(uint128_t *)&local_3d8[16];
                    v99 = *(uint128_t *)&local_3d8[32];
                    v100 = *(uint128_t *)&local_3d8[48];
                    *(uint32_u *)&local_3d8[116] = 0;
                    v101 = *(uint64_u *)&local_3d8[120];
                    v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    if (__builtin_expect(!!(v101 != 0), 1)) {
                        sub_144d9c130(v101);
                    }
                    v103 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                    v104 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
                    v105 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
                    v106 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                    v107 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v97), v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v91));
                    v108 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
                    v109 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
                    v110 = v_fmuladd32x4(v_fneg32x4(v106), v105, v_fmul32x4(v104, v103));
                    v111 = v_fmuladd32x4(v_fneg32x4(v109), v104, v_fmul32x4(v108, v106));
                    v112 = v_fmuladd32x4(v_fneg32x4(v103), v108, v_fmul32x4(v109, v105));
                    v113 = v_shuffle32x4(v_fmul32x4(v94, v110), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = rcpps(v115);
                    v117 = v_shuffle32x4(v112, 0, 0, 4, 1, 5);
                    v118 = v_fcmp_une32x4(v115 ^ u128(0x8000000080000000, 0x8000000080000000), v115) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v115, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116);
                    v119 = v_shuffle32x4(v111, v110, 0, 4, 1, 5);
                    v120 = v_fmul32x4(v118, v_shuffle32x4(v119, v117, 0, 4, 1, 5));
                    v121 = v_fmul32x4(v118, v_shuffle32x4(v119, v117, 2, 6, 3, 7));
                    v122 = v_fmul32x4(v118, v_shuffle32x4(v_shuffle32x4(v111, v110, 2, 6, 3, 7), v_shuffle32x4(v112, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                    v123 = (uint32_t)v98;
                    v124 = (uint32_t)v99;
                    v125 = v_fmuladd32x4(v122, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v120, v_shuffle32x4(v123, v123, 0, 0, 0, 0))));
                    v126 = v_fmuladd32x4(v122, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v120, v_shuffle32x4(v124, v124, 0, 0, 0, 0))));
                    v127 = (uint32_t)v100;
                    v128 = v_fmuladd32x4(v122, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v120)));
                    v129 = (uint32_t)v107;
                    v130 = v_fmuladd32x4(v122, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v120, v_shuffle32x4(v129, v129, 0, 0, 0, 0))));
                    v131 = (uint32_t)v125;
                    v132 = *(uint128_t *)&local_418[48];
                    v133 = (uint32_t)v126;
                    v134 = (uint32_t)v128;
                    v135 = (uint32_t)v130;
                    *(uint128_t *)local_3d8 = v_fmuladd32x4(v94, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v92, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
                    *(uint128_t *)&local_3d8[16] = v_fmuladd32x4(v94, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v92, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
                    *(uint128_t *)&local_3d8[32] = v_fmuladd32x4(v94, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v92, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
                    *(uint128_t *)&local_3d8[48] = v_fmuladd32x4(v94, v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_fmuladd32x4(v92, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v132)));
                    if (a2->f0xc_f32 > 0.0f) {
                        v136 = *(uint128_t *)&local_418[32];
                        *(v256_u *)local_3d8 = *(v256_u *)local_418;
                        *(uint128_t *)&local_3d8[32] = v136;
                    }
                    v137 = (uint64_t)v_fsub32x4(v132, *(uint128_u *)&local_2d8[48]);
                    v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                    v141 = rsqrtps(v140);
                    v142 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v140), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v137), 0x3f80000000000000);
                    *(uint128_t *)local_168 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v142, v142, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v142, v142, 1, 2, 4, 7), 0x3f800000));
                    *(uint128_t *)&local_168[16] = v142;
                    *(uint64_u *)&local_168[32] = 0;
                    *(uint64_u *)&local_168[40] = 0x3f800000;
                    *(uint128_t *)&local_168[48] = v132;
                    local_218 = *(uint128_t *)a2;
                    *(uint128_u *)&local_478[8] = 0;
                    sub_1430e16b0(local_318, local_358, ((struct s_140103c40_33 *)(local_3d8)), ((struct s_140004550_0 *)(&local_218)), ((uint64_t)(local_168)), __unset(stack_30), *(uint64_u *)&local_478[16], 0);
                    *(uint32_u *)&local_1e8[116] = 0;
                    v143 = *(uint64_u *)&local_1e8[120];
                    if (v143 != 0) {
                        sub_144d9c130(v143);
                    }
                }
            }
        }
    }
    v144 = a1->f0x440_f32;
    if (v144 > 0.0f) {
        v145 = *(uint32_u *)&g_14abbef4c;
        v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
        v147 = *(uint128_t *)&local_318[48];
        v148 = rcpps(v146);
        v149 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_258 = v147;
        v150 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v149, v149, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v151 = v_fcmp_une32x4(v146, v146 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v148, u128(0xbf800000bf800000, 0xbf800000bf800000))), v148, v148);
        local_268 = v151;
        local_248 = v_fmuladd32x4(v_shuffle64x2(v150, v150, 1, 3), 0x4200000042000000, v149);
        sub_144e741d0(local_3d8, &local_248, &local_258, &local_268);
        v152 = *(uint128_t *)local_3d8;
        v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
        v155 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v155 > 0.0f), 1)) {
            v156 = v144 * v144;
            if (v156 > v155) {
                v157 = *(uint128_t *)a2;
                v158 = *(uint128_t *)v79;
                local_228 = *(uint128_t *)v79;
                *(v256_u *)local_478 = v256(0, 0, 0, 0);
                sub_1430e16b0(local_1e8, local_2d8, ((struct s_140103c40_33 *)(local_418)), ((struct s_140004550_0 *)(&local_228)), *(uint64_u *)local_478, __unset(stack_30), *(uint64_u *)&local_478[16], *(uint64_u *)&local_478[24]);
                v159 = *(uint128_t *)&local_1e8[48];
                local_288 = v147;
                local_278 = v159;
                local_298 = v151;
                sub_144e741d0(local_358, &local_278, &local_288, &local_298);
                v160 = *(uint128_t *)local_358;
                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                v163 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)));
                if (v163 > 0.0f && v156 > v163) {
                    v164 = as_f32(rsqrtss(as_u32(v163)));
                    v165 = (uint128_t)as_u32(v144 * (v164 * -0.5f) * f32_fma(v164, v163 * v164, -3.0f));
                    local_238 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v157, v158), v_shuffle32x4(v165, v165, 0, 0, 0, 0), v158), v157, 0, 1, 2, 7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(v256_u *)local_478 = v256(0, 0, 0, 0);
                    sub_1430e16b0(local_318, local_2d8, ((struct s_140103c40_33 *)(local_418)), ((struct s_140004550_0 *)(&local_238)), *(uint64_u *)local_478, __unset(stack_30), *(uint64_u *)&local_478[16], *(uint64_u *)&local_478[24]);
                }
            }
        }
    }
    sub_1430e29c0(a1, v1, ((struct s_140103c40_33 *)(local_318)));
    v166 = *(v256_u *)local_318;
    *(v256_u *)v78 = *(v256_u *)&local_318[32];
    *(v256_u *)v76 = v166;
    v167 = a1->f0x254_32;
    if (v167 != 0) {
        v168 = v167;
    } else {
        v168 = a1->f0x250_32;
    }
    if (v168 == 4) {
        v169 = v1->f0x30_8;
        v170 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v169 << 3))));
        v171 = (uint32_t)(((uint64_t)v1 - v170->f0x0_64) / v170->f0x8_32) & 0x1ffff;
        v172 = (((uint32_t)v169 & 0x1f) << 17) | v171 | ((*(uint32_u *)(v170->f0x28_64 + ((uint64_t)v171 << 2)) << 5) & 0xffc00000);
        if (v22) {
            v173 = 0x1ffff;
        } else {
            v174 = v3->f0x30_8;
            v175 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v174 << 3))));
            v176 = (uint32_t)(((uint64_t)v3 - v175->f0x0_64) / v175->f0x8_32) & 0x1ffff;
            v173 = (((uint32_t)v174 & 0x1f) << 17) | v176 | ((*(uint32_u *)(v175->f0x28_64 + ((uint64_t)v176 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)local_3d8 = v172;
        *(uint32_u *)&local_3d8[4] = v173;
        *(ptr_u *)local_1e8 = local_3d8;
        *(ptr_u *)&local_1e8[8] = (void *)sub_1430e2db0;
        *(ptr_u *)&local_1e8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1e8)));
    }
    return;
}

void sub_1430e03c0(struct s_1430e03c0_0 *a1, void *a2)
{
    struct s_1430e2610_0 *v1;
    struct s_1430e1040_1 *v2;
    struct class_1463cbb20 *v3, *v80, *v86, *v148;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162;
    float v38;
    struct class_14655f2f0 *v40;
    v256_t v41;
    uint64_t v71, v147, v163;
    uint128_t local_3b8;
    uint8_t local_3a8[128];
    uint8_t local_328[112];
    uint8_t local_2b8[64];
    uint8_t local_278[64];
    uint8_t local_238[64];
    uint128_t local_1f8;
    uint8_t local_1e8[79];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[48];

    v1 = (struct s_1430e2610_0 *)a1->f0x0_64;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16))) == 0) {
        sub_141be9570(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    v2 = (struct s_1430e1040_1 *)sub_144fa4640(a1->f0x38_32);
    if (__builtin_expect(!!(((v1 != NULL) & (v2 != NULL)) == 0), 0)) {
        sub_141be9570(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    if ((a1->f0x2d0_64 | a1->f0x2c8_64) == 0) {
        if ((uint8_t)sub_1430e1000(a1) == 0) {
            sub_141be9570(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
    }
    if ((a1->f0x91_8 & 2) != 0) {
        v3 = (struct class_1463cbb20 *)a1->f0x258_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf3)(v3)   != 0) {
                return;
            }
        }
    }
    v4 = (void *)a1->f0x80_64;
    if (((v4 == NULL) | ((uint8_t)sub_1430e1000(a1) ^ 1)) == 0) {
        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1e8 = 0x3f800000;
        *(uint32_u *)&local_1e8[20] = 0x3f800000;
        *(uint32_u *)&local_1e8[40] = 0x3f800000;
        VCALL(v4, 27)(v4, a1->f0x324_32, local_1e8);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 912);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 928);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 944);
        v8 = v_fsub32x4(*(uint128_t *)&local_1e8[48], *(uint128_u *)(((char *)((void *)a1)) + 960));
        v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v11, v_fmul32x4(v9, v10));
        v16 = v_fmuladd32x4(v_fneg32x4(v9), v14, v_fmul32x4(v13, v11));
        v17 = v_fmuladd32x4(v_fneg32x4(v13), v10, v_fmul32x4(v12, v14));
        v18 = v_shuffle32x4(v_fmul32x4(v15, v7), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rcpps(v20);
        v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v23 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
        v24 = *(uint32_u *)&local_1e8[8];
        v25 = *(uint32_u *)&local_1e8[4];
        v26 = *(uint32_u *)&local_1e8[24];
        v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21) & v_fcmp_une32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v28 = *(uint32_u *)&local_1e8[40];
        v29 = v_fmul32x4(v27, v_shuffle32x4(v23, v22, 0, 4, 1, 5));
        v30 = v_fmul32x4(v27, v_shuffle32x4(v23, v22, 2, 6, 3, 7));
        v31 = v_fmul32x4(v27, v_shuffle32x4(v_shuffle32x4(v17, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v32 = *(uint32_u *)local_1e8;
        v33 = *(uint32_u *)&local_1e8[16];
        v34 = *(uint32_u *)&local_1e8[20];
        v35 = *(uint32_u *)&local_1e8[32];
        v36 = *(uint32_u *)&local_1e8[36];
        *(uint128_t *)(((char *)((void *)a1)) + 976) = v_fmuladd32x4(v31, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a1)) + 992) = v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        v37 = (uint32_t)v8;
        *(uint128_t *)(((char *)((void *)a1)) + 1008) = v_fmuladd32x4(v31, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a1)) + 1024) = v_fmuladd32x4(v31, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    }
    v38 = a1->f0x2e8_f32;
    v39 = ~(uint128_t)(uint32_t)-(int32_t)(v38 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v38)), 0, 32);
    sub_1430db7c0(((struct s_141a2f820_0 *)(((char *)((void *)a1)) + 496)), local_238, 0);
    *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_3a8 = 0x3f800000;
    *(uint32_u *)&local_3a8[20] = 0x3f800000;
    *(uint32_u *)&local_3a8[40] = 0x3f800000;
    v40 = (struct class_14655f2f0 *)a1->f0x2c8_64;
    if (v40 == NULL) {
        if ((uint8_t)sub_1430e1000(a1) != 0) {
            v41 = *(v256_u *)(((char *)((void *)a1)) + 976);
            *(v256_u *)&local_3a8[32] = *(v256_u *)(((char *)((void *)a1)) + 1008);
            *(v256_u *)local_3a8 = v41;
        }
    } else {
        sub_140e569f0(v40, 0.0, v39, local_3a8, 1);
    }
    v42 = *(uint32_u *)local_3a8;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = *(uint128_t *)local_238;
    v45 = *(uint128_t *)&local_238[16];
    v46 = *(uint32_u *)&local_3a8[4];
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = *(uint128_t *)&local_238[32];
    v49 = *(uint32_u *)&local_3a8[8];
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = *(uint32_u *)&local_3a8[16];
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = *(uint32_u *)&local_3a8[32];
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = *(uint32_u *)&local_3a8[20];
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = *(uint32_u *)&local_3a8[36];
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = *(uint32_u *)&local_3a8[24];
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = *(uint32_u *)&local_3a8[40];
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = *(uint128_t *)&local_238[48];
    *(uint128_t *)&local_3a8[112] = v43;
    *(uint128_t *)&local_3a8[96] = v50;
    *(uint128_t *)&local_3a8[80] = v56;
    *(uint128_t *)&local_3a8[64] = v60;
    *(uint128_t *)local_278 = v_fmuladd32x4(v50, v48, v_fmuladd32x4(v47, v45, v_fmul32x4(v44, v43)));
    *(uint128_t *)&local_278[16] = v_fmuladd32x4(v60, v48, v_fmuladd32x4(v56, v45, v_fmul32x4(v44, v52)));
    *(uint128_t *)&local_278[32] = v_fmuladd32x4(v62, v48, v_fmuladd32x4(v58, v45, v_fmul32x4(v54, v44)));
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_198 = 0x3f800000;
    *(uint32_u *)&local_198[20] = 0x3f800000;
    *(uint32_u *)&local_198[40] = 0x3f800000;
    sub_1430e1040(local_198, v2, ((struct class_14655f2f0 *)(a1->f0x2d0_64)), v39);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    sub_1430e14b0(local_118, local_198, ((struct class_14655f2f0 *)(a1->f0x2c8_64)), 0.0);
    v64 = *(uint32_u *)&local_3a8[48];
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = *(uint32_u *)&local_3a8[52];
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = *(uint32_u *)&local_3a8[56];
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = v_fmuladd32x4(v65, *(uint128_u *)local_118, v63);
    *(v256_u *)local_328 = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_328 = 0x3f800000;
    *(uint32_u *)&local_328[20] = 0x3f800000;
    *(uint32_u *)&local_328[40] = 0x3f800000;
    *(uint128_t *)&local_278[48] = v_fmuladd32x4(v69, *(uint128_u *)&local_118[32], v_fmuladd32x4(v67, *(uint128_u *)&local_118[16], v70));
    v71 = sub_1430e1000(a1);
    *(uint128_t *)&local_328[96] = v52;
    *(uint128_t *)&local_328[80] = v67;
    *(uint128_t *)&local_328[64] = v65;
    if ((uint8_t)v71 == 0) {
        sub_1430e14b0(local_328, local_198, ((struct class_14655f2f0 *)(a1->f0x2c8_64)), v39);
        v72 = *(uint128_t *)&local_3a8[112];
        v73 = *(uint128_t *)&local_3a8[96];
        v74 = *(uint128_t *)&local_3a8[80];
        v75 = *(uint128_t *)&local_3a8[64];
    } else {
        sub_1430db7c0(((struct s_141a2f820_0 *)(((char *)((void *)a1)) + 816)), local_1e8, 0);
        v76 = *(uint128_t *)local_1e8;
        v72 = *(uint128_t *)&local_3a8[112];
        v77 = *(uint128_t *)&local_1e8[16];
        v74 = *(uint128_t *)&local_3a8[80];
        v73 = *(uint128_t *)&local_3a8[96];
        v78 = *(uint128_t *)&local_1e8[32];
        v79 = v_fmuladd32x4(v67, v77, v_fmuladd32x4(v65, v76, *(uint128_u *)&local_1e8[48]));
        v75 = *(uint128_t *)&local_3a8[64];
        *(uint128_t *)local_328 = v_fmuladd32x4(v73, v78, v_fmuladd32x4(v47, v77, v_fmul32x4(v76, v72)));
        *(uint128_t *)&local_328[16] = v_fmuladd32x4(v75, v78, v_fmuladd32x4(v74, v77, v_fmul32x4(v76, v52)));
        *(uint128_t *)&local_328[32] = v_fmuladd32x4(v62, v78, v_fmuladd32x4(v58, v77, v_fmul32x4(v54, v76)));
        *(uint128_t *)&local_328[48] = v_fmuladd32x4(v69, v78, v79);
    }
    local_1f8 = *(uint128_t *)a2;
    local_3b8 = 0;
    sub_1430e16b0(local_2b8, local_278, ((struct s_140103c40_33 *)(local_328)), ((struct s_140004550_0 *)(&local_1f8)), ((uint64_t)(local_198)), ((uint64_t)(local_238)), __unset(stack_38), __unset(stack_40));
    v80 = (struct class_1463cbb20 *)a1->f0x258_64;
    if (v80 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v80->vt->vf3)(v80, __noarg, local_328, &local_1f8)   != 0) {
            *(v256_u *)local_158 = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_158 = 0x3f800000;
            *(uint32_u *)&local_158[20] = 0x3f800000;
            *(uint32_u *)&local_158[40] = 0x3f800000;
            sub_141b93fe0(((struct class_14655f2f0 *)(a1->f0x2c8_64)), local_158);
            v81 = *(uint128_t *)local_158;
            v82 = *(uint128_t *)&local_158[16];
            v83 = *(uint128_t *)&local_158[32];
            v84 = v_fmuladd32x4(v83, v73, v_fmuladd32x4(v82, v47, v_fmul32x4(v81, v72)));
            v85 = *(uint128_t *)local_2b8;
            v86 = (struct class_1463cbb20 *)a1->f0x258_64;
            v87 = v_fmuladd32x4(v83, v75, v_fmuladd32x4(v82, v74, v_fmul32x4(v81, *(uint128_u *)&local_328[96])));
            v88 = v_fmuladd32x4(v83, v62, v_fmuladd32x4(v82, v58, v_fmul32x4(v54, v81)));
            v89 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
            v90 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
            v91 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
            v92 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
            v93 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
            v94 = v_fmuladd32x4(v83, v69, v_fmuladd32x4(v82, *(uint128_t *)&local_328[80], v_fmuladd32x4(v81, *(uint128_t *)&local_328[64], *(uint128_u *)&local_158[48])));
            v95 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
            v96 = v_fmuladd32x4(v_fneg32x4(v89), v93, v_fmul32x4(v95, v92));
            v97 = v_fmuladd32x4(v_fneg32x4(v91), v92, v_fmul32x4(v89, v90));
            v98 = *(uint128_t *)&local_2b8[16];
            v99 = v_fmuladd32x4(v_fneg32x4(v95), v90, v_fmul32x4(v91, v93));
            v100 = v_shuffle32x4(v_fmul32x4(v88, v96), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_shuffle32x4(v99, 0, 0, 4, 1, 5);
            v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v104 = rcpps(v103);
            v105 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104);
            v106 = v_shuffle32x4(v97, v96, 0, 4, 1, 5);
            v107 = v_shuffle32x4(v_shuffle32x4(v97, v96, 2, 6, 3, 7), v_shuffle32x4(v99, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v108 = v_shuffle32x4(v106, v102, 0, 4, 1, 5);
            v109 = v_shuffle32x4(v106, v102, 2, 6, 3, 7);
            v110 = (uint32_t)v94;
            v111 = v_fmul32x4(v108, v105);
            v112 = v_fmul32x4(v107, v105);
            v113 = v_fmul32x4(v109, v105);
            v114 = (uint32_t)v111;
            v115 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v109, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v108, v_shuffle32x4(v110, v110, 0, 0, 0, 0))))), v105);
            v116 = *(uint128_t *)&local_2b8[32];
            v117 = v_fmuladd32x4(v116, v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v114, v114, 0, 0, 0, 0))));
            v118 = (uint32_t)v113;
            v119 = (uint32_t)v112;
            v120 = v_fmuladd32x4(v116, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v118, v118, 0, 0, 0, 0))));
            v121 = (uint32_t)v115;
            v122 = v_fmuladd32x4(v116, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
            v123 = v_shuffle32x4(v_shuffle32x4(v117, v120, 4, 5, 2, 3), v122, 0, 5, 2, 3);
            v124 = v_shuffle32x4(v122, v122, 2, 2, 6, 6);
            v125 = v_shuffle32x4(v123, v123, 1, 2, 4, 4);
            v126 = v_fmuladd32x4(v116, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmuladd32x4(v85, v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48])));
            v127 = v_shuffle32x4(v122, v_shuffle32x4(v117, v120, 0, 5, 2, 3), 4, 5, 2, 3);
            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 6), v_shuffle32x4(v127, v127, 1, 2, 4, 5));
            v129 = v_fadd32x4(v128, v_shuffle32x4(v127, v127, 0, 1, 6, 4));
            v130 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v127, v128), v129, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v131 = (uint32_t)v_fcmp_olt32x4(0, v129);
            v132 = rsqrtps(v130);
            v133 = v_shuffle32x4(v_shuffle32x4(v120, v122, 4, 5, 2, 3), v117, 2, 0, 5, 4);
            v134 = v_fadd32x4(v133, v125);
            v135 = v_fsub32x4(v133, v125);
            v136 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v130, v_fmul32x4(v132, v132)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v137 = v_shuffle32x4(v134, v135, 4, 1, 2, 3);
            v138 = v_shuffle32x4(v134, v135, 0, 5, 2, 3);
            v139 = (uint32_t)v136;
            v140 = v_shuffle32x4(v120, v120, 1, 1, 5, 5);
            v141 = (uint32_t)v117;
            v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
            *(uint128_t *)local_1e8 = v_select32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v136, v136, 3, 3, 7, 7), v_shuffle32x4(v135, v130, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v142, v124) & v_fcmp_olt32x4(v140, v124), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v134, v135, 1, 0, 6, 6), v130, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v142, v140), v_fmul32x4(v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v138, v138, 1, 2), v130, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v137, v137, 0, 2, 5, 4), v130, 4, 1, 2, 3)))));
            v143 = v_fmuladd32x4(v122, v122, v_fmuladd32x4(v117, v117, v_fmul32x4(v120, v120)));
            v144 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v145 = rsqrtps(v143);
            v146 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v144, v144), v126));
            v147 = v_truncsats32to16x4(v_ftosi_rtz32x4(v146));
            *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(v126, v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), v126), 4, 5, 2, 3), ((uint128_t)v147 << 64) | v147, 0, 1, 2, 4);
            *(uint128_t *)&local_1e8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v143) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v143);
            *(uint128_t *)&local_1e8[48] = 0;
            *(uint32_u *)&local_1e8[64] = 0x1ffff;
            *(uint64_u *)&local_1e8[68] = 0;
            *(uint16_u *)&local_1e8[76] = 255;
            *(uint8_t *)&local_1e8[78] = 0;
            sub_1453b2ce0(local_1e8);
            sub_1403813a0(((struct s_14008e810_0 *)(v86)), ((struct s_1403823f0_1 *)(local_1e8)));
            sub_140821290(((struct s_14008e810_0 *)(a1->f0x258_64)));
            if ((uint8_t)sub_1430cc110(((struct s_14008e810_0 *)(a1->f0x258_64))) != 0) {
                v148 = (struct class_1463cbb20 *)a1->f0x258_64;
                v149 = *(uint128_t *)(((char *)((void *)v148)) + 704);
                v150 = v148->f0x2cc_32;
                v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
                v152 = *(uint128_t *)(((char *)((void *)v148)) + 736);
                v153 = *(uint128_t *)(((char *)((void *)v148)) + 720);
                v154 = v_fadd32x4(v149, v149);
                v155 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
                v156 = v_shuffle32x4(v149, v149, 2, 0, 5, 7);
                v157 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                v158 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                v159 = v_fmuladd32x4(v156, v154, v_fmul32x4(v157, v151));
                v160 = v_fmuladd32x4(v_fneg32x4(v151), v158, v_fmul32x4(v155, v154));
                v161 = v_fmuladd32x4(v_fneg32x4(v158), v156, v_fneg32x4(v_fmuladd32x4(v155, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_1e8 = v_fmul32x4(v_shuffle32x4(v160, v_shuffle32x4(v161, v159, 0, 5, 2, 3), 4, 5, 2, 3), v152);
                *(uint128_t *)&local_1e8[16] = v_fmul32x4(v_shuffle32x4(v159, v_shuffle32x4(v160, v161, 0, 5, 2, 3), 4, 5, 2, 3), v152);
                *(uint128_t *)&local_1e8[32] = v_fmul32x4(v_shuffle32x4(v161, v_shuffle32x4(v159, v160, 0, 5, 2, 3), 4, 5, 2, 3), v152);
                v162 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v153, v153, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(v_shuffle64x2(v162, v162, 1, 3), 0x4200000042000000, v153);
                v163 = (uint64_t)local_1e8;
                sub_1430e2610(v1, ((void *)(v163)));
                return;
            }
        }
    }
    v163 = (uint64_t)local_2b8;
    sub_1430e2610(v1, ((void *)(v163)));
    return;
}

int8_t sub_1430e1000(struct s_1430e1000_0 *a1)
{
    return (a1->f0x2d8_64 != 0) & (a1->f0x2d0_64 == 0) & ((a1->f0x2c8_64 == 0) & (a1->f0x98_32 == 2));
}

void sub_1430e1040(void *a1, struct s_1430e1040_1 *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    struct s_1430e1040_32 *v7;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1);
    if (a2->f0x30_8 == 3) {
        v7 = (struct s_1430e1040_32 *)sub_1451cc460(a2->f0x9c_32);
        if (v7 != NULL) {
            v8 = sub_1400e2fa0(((struct s_1400776a0_33 *)(v7->f0xd0_64)), v7->f0x5f0_32, 0);
            v6 = v_shuffle32x4(v6, insert128(v8, as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2))), 0, 32), 0, 1, 4, 3);
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v9 = 0x3f800000;
        v10 = u128(0x3f800000, 0x0);
        v11 = 0x3f80000000000000;
        v12 = 0;
        v13 = 0x3f800000;
        v14 = 0;
        v15 = 0x3f80000000000000;
        v16 = u128(0x3f800000, 0x0);
    } else {
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_108 = 0x3f800000;
        *(uint32_u *)&local_108[20] = 0x3f800000;
        *(uint32_u *)&local_108[40] = 0x3f800000;
        sub_140e569f0(a3, 0.0, a4, local_108, 1);
        v17 = *(uint128_t *)local_108;
        v18 = *(uint128_t *)&local_108[16];
        v19 = *(uint128_t *)&local_108[32];
        local_158 = v4;
        v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v22 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v26 = v_fmuladd32x4(v_fneg32x4(v23), v22, v_fmul32x4(v20, v21));
        v27 = v_fmuladd32x4(v_fneg32x4(v25), v21, v_fmul32x4(v23, v24));
        v28 = v_fmuladd32x4(v_fneg32x4(v20), v24, v_fmul32x4(v25, v22));
        v29 = *(uint32_u *)&local_108[56];
        v30 = v_shuffle32x4(v_fmul32x4(v26, v19), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rcpps(v32);
        v34 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
        v35 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33);
        v36 = v_shuffle32x4(v27, v26, 0, 4, 1, 5);
        v37 = *(uint32_u *)&local_108[52];
        v38 = v_shuffle32x4(v36, v34, 0, 4, 1, 5);
        v39 = v_shuffle32x4(v36, v34, 2, 6, 3, 7);
        v40 = *(uint32_u *)&local_108[48];
        v41 = v_shuffle32x4(v_shuffle32x4(v27, v26, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_148 = 0x3f800000;
        *(uint32_u *)&local_148[20] = 0x3f800000;
        *(uint32_u *)&local_148[40] = 0x3f800000;
        sub_141b93fe0(a3, local_148);
        v42 = *(uint128_t *)local_148;
        v43 = *(uint128_t *)&local_148[16];
        v44 = *(uint128_t *)&local_148[32];
        v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v46 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v48 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v49 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v51 = v_fmuladd32x4(v_fneg32x4(v48), v47, v_fmul32x4(v45, v46));
        v52 = v_fmuladd32x4(v_fneg32x4(v45), v49, v_fmul32x4(v50, v47));
        v53 = v_fmuladd32x4(v_fneg32x4(v50), v46, v_fmul32x4(v48, v49));
        v54 = *(uint32_u *)&local_148[56];
        v55 = v_shuffle32x4(v_fmul32x4(v51, v44), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rcpps(v57);
        v59 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
        v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58);
        v61 = v_shuffle32x4(v53, v51, 0, 4, 1, 5);
        v62 = *(uint32_u *)&local_148[52];
        v63 = v_shuffle32x4(v_shuffle32x4(v53, v51, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v64 = v_shuffle32x4(v61, v59, 0, 4, 1, 5);
        v65 = v_shuffle32x4(v61, v59, 2, 6, 3, 7);
        v66 = *(uint32_u *)&local_148[48];
        v9 = v_fmul32x4(v38, v35);
        v10 = v_fmul32x4(v41, v35);
        v11 = v_fmul32x4(v39, v35);
        v4 = local_158;
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v39, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v40, v40, 0, 0, 0, 0))))), v35);
        v13 = v_fmul32x4(v64, v60);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v65, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0))))), v60);
        v15 = v_fmul32x4(v65, v60);
        v16 = v_fmul32x4(v63, v60);
    }
    v67 = (uint32_t)v9;
    v68 = (uint32_t)v11;
    v69 = v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
    v70 = (uint32_t)v10;
    v71 = v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
    v72 = (uint32_t)v12;
    v73 = v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    v74 = (uint32_t)v14;
    v75 = (uint32_t)v13;
    v76 = (uint32_t)v15;
    *(uint128_t *)a1 = v_fmuladd32x4(v73, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v69)));
    v77 = (uint32_t)v16;
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v73, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v69)));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v73, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v69, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v73, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v69, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v2, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v6))))));
    return;
}

void sub_1430e14b0(void *a1, void *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    if (a3 != NULL) {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        sub_141b93fe0(a3, local_a8);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)&local_e8[20] = 0x3f800000;
        *(uint32_u *)&local_e8[40] = 0x3f800000;
        sub_140e569f0(a3, 0.0, a4, local_e8, 1);
        v1 = *(uint128_t *)local_a8;
        v2 = *(uint32_u *)local_e8;
        v3 = *(uint128_t *)&local_a8[16];
        v4 = *(uint32_u *)&local_e8[4];
        v5 = *(uint128_t *)&local_a8[32];
        v6 = *(uint32_u *)&local_e8[8];
        v7 = *(uint32_u *)&local_e8[24];
        v8 = *(uint32_u *)&local_e8[40];
        v9 = *(uint32_u *)&local_e8[16];
        v10 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
        v11 = *(uint32_u *)&local_e8[20];
        v12 = *(uint32_u *)&local_e8[32];
        v13 = *(uint32_u *)&local_e8[48];
        v14 = *(uint128_t *)a2;
        v15 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
        v16 = *(uint32_u *)&local_e8[36];
        v17 = *(uint32_u *)&local_e8[52];
        v18 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
        v19 = *(uint32_u *)&local_e8[56];
        v20 = *(uint128_t *)(((char *)(a2)) + 16);
        v21 = (uint32_t)v10;
        v22 = v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
        v23 = *(uint128_t *)(((char *)(a2)) + 32);
        v24 = (uint32_t)v15;
        v25 = (uint32_t)v18;
        v26 = (uint32_t)v22;
        v27 = v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48));
        *(uint128_t *)a1 = v_fmuladd32x4(v23, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14)));
        *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v14)));
        *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v14)));
        *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v23, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v27));
    }
    return;
}

void sub_1430e16b0(void *a1, void *a2, struct s_1430e16b0_2 *a3, struct s_1430e16b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v5, *v7;
    struct s_1430e16b0_32 *v4;
    v256_t v6, v9, v148, v258;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v149, v150, v151, v153, v154,
        v155, v156, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251,
        v252, v253, v254, v255, v256, v257;
    float v146, v147, v152, v157;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = (struct s_1430e16b0_32 *)a8;
    v5 = ((char *)(a2)) + 32;
    v6 = *(v256_u *)v5;
    *(v256_u *)a1 = *(v256_u *)a2;
    v7 = ((char *)(a1)) + 32;
    v8 = *(uint128_t *)a4;
    *(v256_u *)v7 = v6;
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v9 = *(v256_u *)a3;
        *(v256_u *)v7 = *(v256_u *)&a3->f0x20_32;
        *(v256_u *)a1 = v9;
    } else {
        v10 = *(uint128_t *)a2;
        v11 = *(uint128_t *)(((char *)(a2)) + 16);
        v12 = *(uint128_t *)v5;
        v13 = *(uint128_t *)(((char *)(a2)) + 48);
        v14 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v20 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v21 = v_fmuladd32x4(v_fneg32x4(v18), v17, v_fmul32x4(v15, v16));
        v22 = v_fmuladd32x4(v_fneg32x4(v20), v16, v_fmul32x4(v19, v18));
        v23 = v_fmuladd32x4(v_fneg32x4(v15), v19, v_fmul32x4(v20, v17));
        v24 = v_shuffle32x4(v_fmul32x4(v12, v21), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = rcpps(v27);
        v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
        v30 = v_shuffle32x4(v22, v21, 0, 4, 1, 5);
        v31 = v_shuffle32x4(v_shuffle32x4(v22, v21, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v32 = v_shuffle32x4(v30, v26, 2, 6, 3, 7);
        v33 = v_shuffle32x4(v30, v26, 0, 4, 1, 5);
        v34 = v_fmul32x4(v33, v29);
        v35 = v_fmul32x4(v32, v29);
        v36 = v_fmul32x4(v31, v29);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v37 = (uint32_t)v14;
            v38 = (uint32_t)v13;
            v39 = v_fmul32x4(v_fmuladd32x4(v36, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v33, v_shuffle32x4(v38, v38, 0, 0, 0, 0))))), v29)))))), v8);
        } else {
            v40 = *(uint128_t *)(((char *)(v2)) + 48);
            v41 = *(uint128_t *)(((char *)(v2)) + 16);
            v42 = *(uint128_t *)v2;
            v43 = *(uint128_t *)(((char *)(v2)) + 32);
            v44 = v_fsub32x4(v13, v40);
            v45 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
            v46 = v_shuffle32x4(v42, v43, 0, 4, 1, 5);
            v47 = v_shuffle32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v48 = v_shuffle32x4(v46, v45, 0, 4, 1, 5);
            v49 = v_shuffle32x4(v46, v45, 2, 6, 3, 7);
            v50 = (uint32_t)v44;
            v51 = v_fsub32x4(v14, v40);
            v52 = (uint32_t)v51;
            v53 = v_fmuladd32x4(v47, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            v54 = v_fmuladd32x4(v47, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
            if (v1 != NULL) {
                v55 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 48), v40);
                v56 = (uint32_t)v55;
                v57 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v47, v_fmuladd32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v49, v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v48)));
                v58 = v_shuffle32x4(v57, v57, 1, 1, 3, 3);
                v59 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
                if (as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3)) >= 0.0f) {
                    v60 = insert128(v58, as_u32(f32_max_x86(as_f32((uint32_t)v58), as_f32((uint32_t)v59))), 0, 32);
                } else {
                    v60 = insert128(v58, as_u32(f32_min_x86(as_f32((uint32_t)v58), as_f32((uint32_t)v59))), 0, 32);
                }
                v53 = v_shuffle32x4(v53, v60, 0, 4, 2, 3);
            }
            v61 = v_fmuladd32x4(v8, v_fsub32x4(v54, v53), v53);
            v62 = (uint32_t)v61;
            v63 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v43, v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v41, v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v42, v40))), v13);
            v64 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
            v65 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
            v66 = (uint32_t)v63;
            v39 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v64, v65, 2, 6, 3, 7), v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v64, v65, 0, 4, 1, 5))));
        }
        if (__builtin_expect(!!(((v4 == NULL) | (v3 == NULL)) != 0), 0)) {
            v67 = a3->f0x0_32;
            v68 = a3->f0x10_32;
            v69 = a3->f0x20_32;
            v70 = a3->f0x4_32;
            v71 = a3->f0x14_32;
            v72 = a3->f0x24_32;
            v73 = a3->f0x8_32;
            v74 = a3->f0x18_32;
            v75 = a3->f0x28_32;
            v76 = v_fmuladd32x4(v36, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
            v77 = v_fmuladd32x4(v36, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
            v78 = v_fmuladd32x4(v36, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
            v79 = v_shuffle32x4(v78, v_shuffle32x4(v76, v77, 0, 5, 2, 3), 4, 5, 2, 3);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 6), v_shuffle32x4(v79, v79, 1, 2, 4, 5));
            v81 = v_fadd32x4(v80, v_shuffle32x4(v79, v79, 0, 1, 6, 4));
            v82 = v_shuffle32x4(v_shuffle32x4(v76, v77, 4, 5, 2, 3), v78, 0, 5, 2, 3);
            v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 4);
            v84 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v79, v80), v81, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v85 = rsqrtps(v84);
            v86 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
            v87 = v_shuffle32x4(v_shuffle32x4(v77, v78, 4, 5, 2, 3), v76, 2, 0, 5, 4);
            v88 = (uint32_t)v76;
            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
            v90 = v_fadd32x4(v87, v83);
            v91 = v_fsub32x4(v87, v83);
            v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v84, v_fmul32x4(v85, v85)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v93 = v_shuffle32x4(v90, v91, 4, 1, 2, 3);
            v94 = (uint32_t)v92;
            v95 = v_shuffle32x4(v90, v91, 0, 5, 2, 3);
            v96 = v_shuffle32x4(v78, v78, 2, 2, 6, 6);
            v97 = (uint32_t)v_fcmp_olt32x4(0, v81);
            v98 = v_select32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v_shuffle32x4(v91, v84, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v89, v96) & v_fcmp_olt32x4(v86, v96), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v90, v91, 1, 0, 6, 6), v84, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v89, v86), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v95, v95, 1, 2), v84, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 2, 5, 4), v84, 4, 1, 2, 3)))));
            v99 = v_fmul32x4(v98, u128(0x3f80000000000000, 0x0));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
            v103 = v_fmax_x86_32x4(v102, v101);
            v104 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v103), v103, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v105 = rsqrtps(v104);
            v106 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v104);
            v107 = rcpps(v103);
            v108 = v_fmul32x4(v106, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v107, v107));
            v109 = rcpps(v108);
            v110 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v111 = v_select32x4(v110, v_fmuladd32x4(v_fmuladd32x4(v108, v109, u128(0xbf800000bf800000, 0xbf800000bf800000)), v109, v_fneg32x4(v109)), v108);
            v112 = v_fmul32x4(v111, v111);
            v113 = v_fmul32x4(v112, v112);
            v114 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v113, v113), v111), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v112, v111), v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v110 & ((v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v111)));
            v115 = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
            v116 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
            v117 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v101, v102), v_select32x4(v_fcmp_olt32x4(v115, v106), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v114, v_select32x4(v_fcmp_olt32x4(v106, v115), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v114)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116), v116, 0, 4, 1, 5));
            v118 = v_fround_rne32x4(v_fmul32x4(v117, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v119 = v_fmuladd32x4(v118, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v117);
            v120 = v_fmul32x4(v119, v119);
            v121 = v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v122 = rcpps(v106);
            v123 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v118) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v121, v119), v_fmuladd32x4(v_fneg32x4(v119), v121, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122));
            v124 = v_shuffle32x4(v123, v123, 1, 1, 5, 5);
            v125 = (uint32_t)v123;
            v126 = (uint32_t)v39;
            v127 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v101, v102), v124 ^ u128(0x8000000080000000, 0x8000000080000000), v124), v98, v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
            v128 = v_fmul32x4(v127, v127);
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = rsqrtps(v130);
            v132 = v_select32x4(v_fcmp_oeq32x4(v106, v115), u128(0x3f80000000000000, 0x0), v_fmul32x4(v127, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131)));
            v133 = v_fadd32x4(v132, v132);
            v134 = v_shuffle32x4(v132, v132, 3, 3, 7, 7);
            v135 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
            v136 = v_shuffle32x4(v132, v132, 2, 0, 5, 7);
            v137 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
            v138 = v_fmuladd32x4(v136, v133, v_fmul32x4(v137, v134));
            v139 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
            v140 = v_fmuladd32x4(v_fneg32x4(v134), v139, v_fmul32x4(v135, v133));
            v141 = v_fmuladd32x4(v_fneg32x4(v139), v136, v_fneg32x4(v_fmuladd32x4(v135, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v142 = (uint32_t)v140;
            v143 = (uint32_t)v141;
            v144 = (uint32_t)v138;
            *(uint128_t *)a1 = v_fmuladd32x4(v12, v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v10)));
            *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v12, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v10)));
            *(uint128_t *)v7 = v_fmuladd32x4(v12, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v10)));
            *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v12, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v13)));
        } else {
            v145 = (uint32_t)v39;
            *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v12, v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v11, v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v10, v13)));
            v146 = v4->f0xc_f32;
            v147 = 1.0f - v146;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v147) ^ 0x80000000), v147)) {
                v148 = *(v256_u *)a3;
                v149 = trunc128_256(v148);
                v150 = extract128_256(v148, 128);
                v151 = *(uint128_t *)&a3->f0x20_32;
            } else {
                v152 = a4->f0xc_f32 - v146;
                if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v152) ^ 0x80000000), v152))) {
                    v153 = *(uint128_t *)v3;
                    v154 = *(uint128_t *)(((char *)(v3)) + 16);
                    v155 = *(uint128_t *)(((char *)(v3)) + 32);
                    v156 = a3->f0x18_32;
                    v157 = v152 / v147;
                    v158 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
                    v159 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                    v160 = v_shuffle32x4(v153, v153, 2, 0, 5, 7);
                    v161 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                    v162 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
                    v163 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
                    v164 = v_fmuladd32x4(v_fneg32x4(v161), v160, v_fmul32x4(v158, v159));
                    v165 = (uint128_t)as_u32(1.0f - v157);
                    v166 = v_fmuladd32x4(v_fneg32x4(v163), v159, v_fmul32x4(v161, v162));
                    v167 = v_fmuladd32x4(v_fneg32x4(v158), v162, v_fmul32x4(v160, v163));
                    v168 = v_shuffle32x4(v_fmul32x4(v164, v155), 0, 0, 1, 2, 7);
                    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                    v170 = v_shuffle32x4(v167, 0, 0, 4, 1, 5);
                    v171 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                    v172 = rcpps(v171);
                    v173 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v172, v171, u128(0xbf800000bf800000, 0xbf800000bf800000))), v172, v172);
                    v174 = v_shuffle32x4(v166, v164, 0, 4, 1, 5);
                    v175 = a3->f0x4_32;
                    v176 = a3->f0x8_32;
                    v177 = v_fmul32x4(v_shuffle32x4(v174, v170, 0, 4, 1, 5), v173);
                    v178 = v_fmul32x4(v_shuffle32x4(v174, v170, 2, 6, 3, 7), v173);
                    v179 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v166, v164, 2, 6, 3, 7), v_shuffle32x4(v167, 0, 2, 6, 3, 7), 0, 4, 1, 5), v173);
                    v180 = a3->f0x0_32;
                    v181 = a3->f0x10_32;
                    v182 = a3->f0x14_32;
                    v183 = v_fmuladd32x4(v179, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fmuladd32x4(v178, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmul32x4(v177, v_shuffle32x4(v180, v180, 0, 0, 0, 0))));
                    v184 = a3->f0x20_32;
                    v185 = v_fmuladd32x4(v179, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmuladd32x4(v178, v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_fmul32x4(v177, v_shuffle32x4(v181, v181, 0, 0, 0, 0))));
                    v186 = a3->f0x24_32;
                    v187 = a3->f0x28_32;
                    v188 = v_fmuladd32x4(v179, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmuladd32x4(v178, v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fmul32x4(v177, v_shuffle32x4(v184, v184, 0, 0, 0, 0))));
                    v189 = v_shuffle32x4(v188, v_shuffle32x4(v183, v185, 0, 5, 2, 3), 4, 5, 2, 3);
                    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 2, 0, 5, 6), v_shuffle32x4(v189, v189, 1, 2, 4, 5));
                    v191 = v_fadd32x4(v190, v_shuffle32x4(v189, v189, 0, 1, 6, 4));
                    v192 = v_shuffle32x4(v_shuffle32x4(v183, v185, 4, 5, 2, 3), v188, 0, 5, 2, 3);
                    v193 = v_shuffle32x4(v192, v192, 1, 2, 4, 4);
                    v194 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v189, v190), v191, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v195 = rsqrtps(v194);
                    v196 = v_shuffle32x4(v_shuffle32x4(v185, v188, 4, 5, 2, 3), v183, 2, 0, 5, 4);
                    v197 = v_fadd32x4(v193, v196);
                    v198 = v_fsub32x4(v196, v193);
                    v199 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v194, v_fmul32x4(v195, v195)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195));
                    v200 = v_shuffle32x4(v197, v198, 4, 1, 2, 3);
                    v201 = (uint32_t)v199;
                    v202 = v_shuffle32x4(v197, v198, 0, 5, 2, 3);
                    v203 = (uint32_t)v183;
                    v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
                    v205 = v_shuffle32x4(v185, v185, 1, 1, 5, 5);
                    v206 = v_shuffle32x4(v188, v188, 2, 2, 6, 6);
                    v207 = (uint32_t)v_fcmp_olt32x4(0, v191);
                    v208 = v_select32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v199, v199, 3, 3, 7, 7), v_shuffle32x4(v198, v194, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v205, v206) & v_fcmp_olt32x4(v204, v206), v_fmul32x4(v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v197, v198, 1, 0, 6, 6), v194, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v204, v205), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v202, v202, 1, 2), v194, 0, 5, 2, 3), v_shuffle32x4(v199, v199, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v200, v200, 0, 2, 5, 4), v194, 4, 1, 2, 3), v_shuffle32x4(v201, v201, 0, 0, 0, 0)))));
                    v209 = v_fmul32x4(v208, v208);
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                    v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                    v212 = rsqrtps(v211);
                    v213 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v211), v_fmul32x4(v208, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212)), v208);
                    v214 = v_fmul32x4(v213, u128(0x3f80000000000000, 0x0));
                    v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                    v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                    v217 = v216 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v218 = v_fmax_x86_32x4(v217, v216);
                    v219 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v218), v218, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v220 = rsqrtps(v219);
                    v221 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v219) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v220, v220), v219), u128(0x3f0000003f000000, 0x3f0000003f000000)), v220, v220), v219);
                    v222 = rcpps(v218);
                    v223 = v_fmul32x4(v221, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v218, v222, u128(0xbf800000bf800000, 0xbf800000bf800000))), v222, v222));
                    v224 = rcpps(v223);
                    v225 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v223 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v226 = v_select32x4(v225, v_fmuladd32x4(v_fmuladd32x4(v223, v224, u128(0xbf800000bf800000, 0xbf800000bf800000)), v224, v_fneg32x4(v224)), v223);
                    v227 = v_fmul32x4(v226, v226);
                    v228 = v_fmul32x4(v227, v227);
                    v229 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v228, v228), v226), v_fmuladd32x4(v227, v_fmuladd32x4(v227, v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v227, v226), v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v225 & ((v223 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v226)));
                    v230 = v221 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v231 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v216, v217), v_select32x4(v_fcmp_olt32x4(v230, v221), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v218, v218 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v229, v_select32x4(v_fcmp_olt32x4(v221, v230), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v229)), v_shuffle32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v157), (uint128_t)as_u32(v157), 0, 0, 0, 0), 0, 4, 1, 5));
                    v232 = v_fround_rne32x4(v_fmul32x4(v231, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v233 = v_fmuladd32x4(v232, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v231);
                    v234 = v_fmul32x4(v233, v233);
                    v235 = v_fmuladd32x4(v234, v_fmuladd32x4(v234, v_fmuladd32x4(v234, v_fmuladd32x4(v234, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v236 = rcpps(v221);
                    v237 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v232) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v235, v233), v_fmuladd32x4(v_fneg32x4(v233), v235, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v221, v236, u128(0xbf800000bf800000, 0xbf800000bf800000))), v236, v236));
                    v238 = v_shuffle32x4(v237, v237, 1, 1, 5, 5);
                    v239 = (uint32_t)v237;
                    v240 = v_fmuladd32x4(v213, v_select32x4(v_fcmp_olt32x4(v216, v217), v238 ^ u128(0x8000000080000000, 0x8000000080000000), v238), v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v239, v239, 0, 0, 0, 0)));
                    v241 = v_fmul32x4(v240, v240);
                    v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                    v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                    v244 = rsqrtps(v243);
                    v245 = v_select32x4(v_fcmp_oeq32x4(v221, v230), u128(0x3f80000000000000, 0x0), v_fmul32x4(v240, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v244, v244), v243), u128(0x3f0000003f000000, 0x3f0000003f000000)), v244, v244)));
                    v246 = v_fadd32x4(v245, v245);
                    v247 = v_shuffle32x4(v245, v245, 3, 3, 7, 7);
                    v248 = v_shuffle32x4(v245, v245, 1, 2, 4, 7);
                    v249 = v_shuffle32x4(v245, v245, 2, 0, 5, 7);
                    v250 = v_shuffle32x4(v246, v246, 1, 2, 4, 7);
                    v251 = v_fmuladd32x4(v249, v246, v_fmul32x4(v250, v247));
                    v252 = v_shuffle32x4(v246, v246, 2, 0, 5, 7);
                    v253 = v_fmuladd32x4(v_fneg32x4(v247), v252, v_fmul32x4(v248, v246));
                    v254 = v_fmuladd32x4(v_fneg32x4(v252), v249, v_fneg32x4(v_fmuladd32x4(v248, v250, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v255 = (uint32_t)v254;
                    v256 = (uint32_t)v253;
                    v257 = (uint32_t)v251;
                    *(uint128_t *)a1 = v_fmuladd32x4(v155, v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_fmuladd32x4(v154, v_shuffle32x4(v251, v251, 1, 1, 5, 5), v_fmul32x4(v153, v_shuffle32x4(v255, v255, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v155, v_shuffle32x4(v251, v251, 2, 2, 6, 6), v_fmuladd32x4(v154, v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_fmul32x4(v153, v_shuffle32x4(v256, v256, 0, 0, 0, 0))));
                    *(uint128_t *)v7 = v_fmuladd32x4(v155, v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_fmuladd32x4(v154, v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_fmul32x4(v153, v_shuffle32x4(v257, v257, 0, 0, 0, 0))));
                    return;
                }
                v258 = *(v256_u *)v3;
                v149 = trunc128_256(v258);
                v150 = extract128_256(v258, 128);
                v151 = *(uint128_t *)(((char *)(v3)) + 32);
            }
            *(v256_u *)a1 = concat256_128(v150, v149);
            *(uint128_t *)v7 = v151;
        }
    }
    return;
}

void sub_1430e2610(struct s_1430e2610_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_1430e2610_32 *v2;
    struct s_1430e2610_33 *v3;
    uint32_t v4;
    v256_t v5, v6;
    uint8_t local_88[32];
    uint8_t local_68[80];

    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = (struct s_1430e2610_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
                return;
            }
        }
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_68 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = *(v256_u *)a2;
    v6 = *(v256_u *)(((char *)(a2)) + 32);
    *(ptr_u *)local_88 = local_68;
    *(ptr_u *)&local_88[8] = (void *)sub_1430e26f0;
    *(ptr_u *)&local_88[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(v256_u *)&local_68[16] = v5;
    *(v256_u *)&local_68[48] = v6;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    return;
}

void sub_1430e26f0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v14;
    struct s_1430e26f0_32 *v3;
    void *v6, *v7;
    v256_t v8;
    uint128_t v9, v10, v11, v12, v13;
    uint8_t local_48[64];

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                v8 = *(v256_u *)(((char *)(v7)) + 64);
                v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                *(v256_u *)&local_48[32] = *(v256_u *)(((char *)(v7)) + 96);
                *(v256_u *)local_48 = v8;
                *(uint128_t *)local_48 = *(uint128_t *)(((char *)(a1)) + 16);
                v10 = *(uint128_t *)(((char *)(a1)) + 64);
                v11 = *(uint128_t *)(((char *)(a1)) + 32);
                v12 = *(uint128_t *)(((char *)(a1)) + 48);
                v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v10));
                v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
                *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
                *(uint128_t *)&local_48[16] = v_shuffle32x4(v11, *(uint128_u *)&local_48[16], 0, 1, 2, 7);
                *(uint128_t *)&local_48[32] = v_shuffle32x4(v12, *(uint128_u *)&local_48[32], 0, 1, 2, 7);
                VCALL(v7, 46)(v7, local_48, 1, 1, 0);
            }
        }
    }
    return;
}

int8_t sub_1430e2830(struct s_1430e2830_0 *a1, struct s_1430e2830_1 *a2, struct s_142b4d630_0 *a3)
{
    void *v1;
    v256_t v2;
    uint32_t v3;
    uint8_t local_58[64];

    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a3)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a3)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a3)) + 24) = 0;
    v1 = ((char *)((void *)a3)) + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = 0;
    if ((uint8_t)sub_1430de350(a1) != 0) {
        sub_1430ddd70(((struct s_14018d460_33 *)(a1)), ((struct s_140118050_0 *)(local_58)));
        v2 = *(v256_u *)local_58;
        *(v256_u *)v1 = *(v256_u *)&local_58[32];
        *(v256_u *)a3 = v2;
        return 1;
    }
    v3 = a2->f0x9c_32;
    if ((a1->f0x94_8 & 0x40) != 0) {
        return sub_145a0cdd0(v3, a3);
    }
    return sub_142b4d630(a3, v3);
}

int32_t sub_1430e28e0(int32_t a1)
{
    if (a1 < 0) {
        return 0;
    }
    return sub_144dc06d0((uint32_t)a1, *(uint32_u *)&g_14abbef40);
}

float sub_1430e2900(struct s_1430e2900_0 *a1)
{
    uint32_t v1, v7;
    void *v2;
    float v3, v4, v6;
    uint128_t v5;

    v1 = a1->f0x9c_32;
    if (v1 == 1) {
        v2 = (void *)a1->f0x2c8_64;
        if (v2 == NULL) {
            v2 = (void *)a1->f0x2d0_64;
            if (v2 == NULL) {
                v2 = (void *)a1->f0x2d8_64;
                if (v2 == NULL) {
                    return 0.0f;
                }
            }
        }
        v3 = f32_max_x86(a1->f0x314_f32, a1->f0x318_f32);
        v4 = f32_max_x86(f32_max_x86(0.0f, a1->f0x310_f32), v3);
        v5 = VCALL(v2, 4)(v2, v3);
        v6 = a1->f0x2e4_f32;
        v7 = as_u32(f32_fma(v4, as_f32((uint32_t)v5), -(v6 * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)))));
    } else if (v1 != 0) {
        v7 = 0;
    } else {
        v7 = as_u32((float)(int32_t)a1->f0x438_32 * 0.001f);
    }
    return as_f32(v7);
}

void sub_1430e29c0(struct s_1430e2830_0 *a1, struct s_1430e29c0_1 *a2, struct s_1430e29c0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70;
    void *v34, *v35, *v36, *v37;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = a2->f0x9c_32;
    v2 = sub_144efd450(v1);
    if (v2 == 0) {
        return;
    }
    if (*(uint8_t *)(v2 + 332) == 0) {
        return;
    }
    if (sub_144de6230(v1) == 0) {
        v3 = *(uint128_t *)a3;
        v4 = *(uint128_t *)&a3->f0x10_32;
        v5 = *(uint128_t *)&a3->f0x20_32;
        v6 = a3->f0x28_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v9 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_fsub32x4(v14, v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v22 = (uint32_t)v19;
        v23 = a3->f0x0_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = a3->f0x14_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v11);
        v28 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v7) & v_fcmp_olt32x4(v24, v7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
        v34 = (void *)(v2 + 80);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, *(uint128_u *)v34)) & 7) != 0), 0)) {
            *(uint128_t *)v34 = v8;
            v35 = (void *)(v2 + 340);
            *(uint8_t *)v35 = *(uint8_t *)v35 | 2;
        }
        v36 = (void *)(v2 + 96);
        if ((v_fcmp_une32x4(v33, *(uint128_u *)v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)v36 = v33;
            v37 = (void *)(v2 + 340);
            *(uint8_t *)v37 = *(uint8_t *)v37 | 2;
        }
    } else {
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f8 = 0x3f800000;
        *(uint32_u *)&local_f8[20] = 0x3f800000;
        *(uint32_u *)&local_f8[40] = 0x3f800000;
        if ((uint8_t)sub_1430e2830(a1, a2, ((struct s_140066da0_32 *)(local_f8))) != 0) {
            v38 = *(uint128_t *)local_f8;
            v39 = *(uint128_t *)&local_f8[16];
            v40 = *(uint128_t *)&local_f8[32];
            v41 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 48), *(uint128_u *)&local_f8[48]);
            v42 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v43 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
            v44 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
            v45 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v46 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
            v47 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
            v48 = v_fmuladd32x4(v_fneg32x4(v45), v44, v_fmul32x4(v42, v43));
            v49 = v_fmuladd32x4(v_fneg32x4(v42), v47, v_fmul32x4(v46, v44));
            v50 = v_fmuladd32x4(v_fneg32x4(v46), v43, v_fmul32x4(v45, v47));
            v51 = v_shuffle32x4(v_fmul32x4(v48, v40), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = rcpps(v53);
            v55 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
            v56 = v_shuffle32x4(v50, v48, 0, 4, 1, 5);
            v57 = a3->f0x8_32;
            v58 = a3->f0x4_32;
            v59 = a3->f0x18_32;
            v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54) & v_fcmp_une32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
            v61 = a3->f0x28_32;
            v62 = v_fmul32x4(v60, v_shuffle32x4(v56, v55, 0, 4, 1, 5));
            v63 = v_fmul32x4(v60, v_shuffle32x4(v56, v55, 2, 6, 3, 7));
            v64 = v_fmul32x4(v60, v_shuffle32x4(v_shuffle32x4(v50, v48, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v65 = a3->f0x0_32;
            v66 = a3->f0x10_32;
            v67 = a3->f0x14_32;
            v68 = a3->f0x20_32;
            v69 = a3->f0x24_32;
            *(uint128_t *)local_b8 = v_fmuladd32x4(v64, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
            *(uint128_t *)&local_b8[16] = v_fmuladd32x4(v64, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
            v70 = (uint32_t)v41;
            *(uint128_t *)&local_b8[32] = v_fmuladd32x4(v64, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
            *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v64, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
            sub_145d2bf90(a1, a2, ((struct s_14029a420_1 *)(local_b8)));
        }
    }
    return;
}

struct s_1430e2db0_0 *sub_1430e2db0(struct s_1430e2db0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v11, v12;
    uint64_t v2, v8;
    struct s_1430e2db0_32 *v3;
    void *v6, *v9, *v13;
    struct s_1430e2db0_33 *v10;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return a1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return a1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return a1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return a1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return a1;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    v9 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (v8 == 0x1ffff) {
        return ((struct s_140005030_32 *)(sub_144f1b5f0(((struct class_1462e6510 *)(v9)), 0)));
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        return ((struct s_140005030_32 *)(sub_144f1b5f0(((struct class_1462e6510 *)(v9)), 0)));
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
    if (((v11 >> 17) & 0x3ff) == v7 >> 22) {
        v12 = v10->f0x30_32;
        if ((v11 & v12) == v12) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                return ((struct s_140005030_32 *)(sub_1430e2ea0(((struct class_1462e6510 *)(v9)), ((struct s_1401947f0_32 *)(((char *)(v13)) + (uint32_t)v8 * v10->f0x8_32)))));
            }
        }
    }
    return ((struct s_140005030_32 *)(sub_144f1b5f0(((struct class_1462e6510 *)(v9)), 0)));
}

uint64_t sub_1430e2ea0(struct s_140090ca0_0 *a1, struct s_1430e2ea0_1 *a2)
{
    uint64_t v1;

    a2->f0xee_8 = a2->f0xee_8 | 4;
    v1 = sub_144f1b5f0(a1, 0);
    a2->f0xee_8 = a2->f0xee_8 & 0xfb;
    return v1;
}

float sub_1430e2ed0(struct s_1430e2ed0_0 *a1)
{
    uint128_t xmm0;
    void *v1;
    uint32_t v2;
    float v3, v4, v5, v6;

    v1 = (void *)a1->f0x2c8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (void *)a1->f0x2d0_64;
        if (v1 == NULL) {
            v1 = (void *)a1->f0x2d8_64;
            if (v1 == NULL) {
                return -1.0f;
            }
        }
    }
    v2 = a1->f0x9c_32;
    if (v2 == 1) {
        return f32_max_x86(f32_max_x86(f32_max_x86(0.0f, a1->f0x310_f32), f32_max_x86(a1->f0x314_f32, a1->f0x318_f32)), a1->f0x31c_f32);
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        return -1.0f;
    }
    v3 = a1->f0x2e4_f32;
    v4 = (float)(int32_t)a1->f0x438_32 * 0.001f;
    v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1));
    v6 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v5) & insert128(xmm0, as_u32(v4 / v5), 0, 32)));
    return v6 + v3;
}

int8_t sub_1430e2f90(void *a1, void *a2, uint32_t a3, struct class_14655f2f0 *a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v3, *v5, *v22;
    struct s_1430e2f90_32 *v4;
    struct s_1430e2f90_33 *v6;
    uint128_t v7, v8, v12, v17, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43;
    uint32_t v9, v18, v19;
    uint64_t v10;
    float v11;
    uint32_t v13, v14, v15, v20;
    int16_t v16;
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    v1 = ((char *)(a1)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)(a1)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)(a1)) + 48;
    *(uint128_t *)v3 = 0;
    if (((a4 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    v4 = (struct s_1430e2f90_32 *)VCALL(a2, 82)(a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x40_64;
    v6 = (struct s_1430e2f90_33 *)VCALL(a2, 81)(a2);
    if ((uint8_t)(uint64_t)v6 == 0) {
        v7 = u128(0x3f80000000000000, 0x0);
        v8 = 0;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_14006e840)(VCALL(a2, 21)(a2), local_c8, a3,   &v6);
        if (*(uint8_t *)local_c8 == 0) {
            v7 = u128(0x3f80000000000000, 0x0);
            v8 = 0;
        } else {
            v9 = *(uint32_u *)&local_c8[4];
            v6 = (struct s_1430e2f90_33 *)((uint64_t)(((int64_t)v9 << 2) + 19) & 0xfffffffffffffff0);
            __chkstk();
            v10 = (uint64_t)local_e8 - (uint64_t)v6;
            if (v9 < 0) {
                v7 = u128(0x3f80000000000000, 0x0);
                v8 = 0;
            } else {
                v11 = as_f32(a5);
                *(ptr_u *)&local_e8[16] = v4;
                v12 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
                v13 = 0;
                v14 = v9;
                for (;;) {
                    v6 = (struct s_1430e2f90_33 *)(uint64_t)v13;
                    v15 = v13 + 1;
                    *(uint32_u *)(v10 + ((uint64_t)v6 << 2)) = v14;
                    v16 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)v14 << 1));
                    if (v16 > -1) {
                        v13 = v15;
                        v14 = v16;
                    } else {
                        break;
                    }
                }
                if ((int32_t)v13 < 0) {
                    v7 = u128(0x3f80000000000000, 0x0);
                    v8 = 0;
                } else {
                    *(uint64_u *)&local_e8[24] = v10;
                    v17 = 0;
                    v7 = u128(0x3f80000000000000, 0x0);
                    v8 = 0;
                    for (;;) {
                        v18 = v15 - 1;
                        v19 = *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v18 << 2));
                        v6 = (struct s_1430e2f90_33 *)VCALL(a2, 81)(a2, v12, v17);
                        if (v19 == -1 || (uint8_t)(uint64_t)v6 == 0) break;
                        v6 = (struct s_1430e2f90_33 *)sub_144da1090(((void *)(VCALL(a2, 21)(a2))), (uint32_t)v19, local_c8);
                        v20 = v6->f0x1c_32;
                        if (v20 == 0) break;
                        sub_143efb9d0(local_c8, a4, ((uint64_t)(local_c8)), v20);
                        sub_143efb7d0(local_e8, a4, __noarg, v20);
                        v21 = *(uint128_t *)local_c8;
                        v6 = ((struct s_140057c80_38 *)(*(ptr_u *)(*(uint64_u *)&local_e8[16] + 40)));
                        v22 = ((char *)((void *)v6)) + (int64_t)v19 * 80;
                        v23 = v_select32x4(v_eq32x4(v21, u128(0x3f80000000000000, 0x0)), *(uint128_u *)v22, v21);
                        v24 = *(uint128_t *)local_e8;
                        v25 = v_select32x4(v_eq32x4(v24, 0), *(uint128_u *)(((char *)(v22)) + 16), v24);
                        v26 = v_shuffle32x4(v7, v7, 1, 2, 0, 3);
                        v27 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 1, 3));
                        v28 = v_fmuladd32x4(v27, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v26));
                        v29 = v_fadd32x4(v28, v28);
                        v30 = v_shuffle32x4(v7, v7, 3, 3, 3, 3);
                        v31 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v12 = v_fmuladd32x4(v30, v29, v_fadd32x4(v25, v8));
                        v8 = v_fadd32x4(v12, v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v26)));
                        v32 = (uint32_t)v7;
                        v33 = v_shuffle32x4(v31, v23, 0, 5, 2, 7);
                        v34 = v_shuffle32x4(v31, v23, 4, 1, 2, 7);
                        v17 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 1, 1), v_shuffle64x2(v23, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v23, v30)));
                        v7 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 2, 2), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v17);
                        if (v18 <= 0) break;
                        v15 = v18;
                        v10 = *(uint64_u *)&local_e8[24];
                    }
                }
            }
        }
    }
    v35 = v_fadd32x4(v7, v7);
    v36 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
    v38 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v41 = v_fmuladd32x4(v38, v35, v_fmul32x4(v39, v37));
    v42 = v_fmuladd32x4(v_fneg32x4(v37), v40, v_fmul32x4(v36, v35));
    v43 = v_fmuladd32x4(v_fneg32x4(v40), v38, v_fneg32x4(v_fmuladd32x4(v36, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v42, v_shuffle32x4(v43, v41, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v1 = v_shuffle32x4(v41, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v2 = v_shuffle32x4(v43, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v3 = v8;
    return 1;
}

void sub_1430e3360(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1430e3360_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1430e43a0(((struct s_1430e43a0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_1430e33b0(struct s_1430e33b0_0 *a1)
{
    struct s_140c7cc90_1 *v1;
    struct s_1430e33b0_33 *v2, *v12, *v134;
    struct s_1430e33b0_34 *v3;
    uint64_t v4, v5, v6, v7, v10, v20, v62, v65, v130, v133;
    bool v8;
    uint32_t v9, v14, v16, v17, v22, v23, v139;
    void *v11, *v18;
    struct class_14655f2f0 *v13;
    uint8_t v15;
    struct s_1452290f0_2 *v19;
    v256_t v21, v132;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v140;
    struct s_1430e1040_1 *v98;
    struct class_14655f2f0 *v99;
    struct s_1430e33b0_37 *v135, *v142, *v143, *v144;
    struct s_1430e33b0_38 *v136;
    struct s_1430e33b0_39 *v137;
    struct s_1430e33b0_40 *v138;
    float v141, v145;
    uint8_t local_298[64];
    uint8_t local_258[48];
    uint8_t local_228[31];
    uint8_t local_208[48];
    uint8_t local_1d8[31];
    uint8_t local_1b4[12];
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[48];
    uint8_t local_118[64];

    v1 = (struct s_140c7cc90_1 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x2c8_64 == 0) {
        return;
    }
    v2 = (struct s_1430e33b0_33 *)a1->f0x258_64;
    if (v2 == NULL) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((struct s_14008e810_0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v12))->ctor();
                a1->f0x258_64 = (uint64_t)v12;
                goto L_b12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    sub_140f7b380(v2, 1);
    v12 = (struct s_1430e33b0_33 *)a1->f0x258_64;
L_b12:
    if (v12 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = (struct class_14655f2f0 *)a1->f0x2c8_64;
    if (v13 == NULL) {
        v14 = 0x40a001;
        v15 = 0;
    } else {
        *(uint64_u *)local_258 = v13->f0x40_64;
        *(uint64_u *)&local_258[8] = 0xffffffff;
        *(uint64_u *)&local_258[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_258[24] = 0;
        *(uint32_u *)&local_258[40] = 0x5b76264c;
        *(uint64_u *)&local_258[32] = 0x3f80000000000000;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_258)));
        v16 = *(uint32_u *)(*(uint64_u *)local_258 + 28) & 0x7fffffff;
        v17 = *(uint32_u *)&local_258[16];
        v14 = ((uint32_t)(v17 == v16) << 13) | 0x408001;
        v15 = v17 != v16;
    }
    *(uint64_u *)local_258 = 0;
    *(uint64_u *)&local_258[8] = 0x3f80000000000000;
    *(uint128_t *)&local_258[16] = 0;
    *(uint64_u *)&local_258[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_258[40] = 0x3f8000003f800000;
    *(uint128_t *)local_228 = 0;
    *(uint32_u *)&local_228[16] = 0x1ffff;
    *(uint64_u *)&local_228[20] = 0;
    *(uint16_u *)&local_228[28] = 255;
    *(uint8_t *)&local_228[30] = 0;
    if ((a1->f0x91_8 & 2) != 0) {
        v18 = ((char *)((void *)a1)) + 16;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v18))) != 0) {
            v19 = (struct s_1452290f0_2 *)sub_144fa4640(a1->f0x38_32);
            if (v19 != NULL) {
                v20 = a1->f0xa0_32;
                *(uint64_u *)local_298 = 0;
                *(uint64_u *)&local_298[8] = 0x3f80000000000000;
                *(uint128_t *)&local_298[16] = 0;
                *(uint64_u *)&local_298[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_298[40] = 0x3f8000003f800000;
                sub_1452290f0(((struct s_141c96c90_0 *)(local_208)), local_298, v19, v20);
                v21 = *(v256_u *)&local_208[16];
                *(v256_u *)local_258 = *(v256_u *)local_208;
                *(v256_u *)&local_258[16] = v21;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_228)), ((struct s_142b7ddb0_1 *)(local_1d8)));
                v23 = *(uint32_u *)&local_1d8[27];
                v22 = *(uint32_u *)&local_1d8[24];
                goto L_b30;
            }
        }
        sub_1430db7c0(((struct s_141a2f820_0 *)(((char *)((void *)a1)) + 496)), local_298, 0);
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_198 = 0x3f800000;
        *(uint32_u *)&local_198[20] = 0x3f800000;
        *(uint32_u *)&local_198[40] = 0x3f800000;
        v24 = sub_1430e2ed0(a1);
        sub_140e569f0(((struct class_14655f2f0 *)(a1->f0x2c8_64)), 0.0, v24, local_198, 1);
        v25 = *(uint128_t *)local_298;
        v26 = *(uint32_u *)local_198;
        v27 = *(uint128_t *)&local_298[16];
        v28 = *(uint32_u *)&local_198[4];
        v29 = *(uint32_u *)&local_198[16];
        v30 = *(uint128_t *)&local_298[32];
        v31 = *(uint32_u *)&local_198[8];
        v32 = *(uint32_u *)&local_198[32];
        v33 = *(uint32_u *)&local_198[20];
        v34 = v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
        v35 = *(uint32_u *)&local_198[24];
        v36 = *(uint32_u *)&local_198[36];
        v37 = v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v25)));
        v38 = *(uint32_u *)&local_198[40];
        v39 = v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v25)));
        sub_144fa06a0(((struct s_1401013c0_1 *)(v18)), &local_1a8);
        v40 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
        v41 = local_1a8;
        v42 = v_shuffle32x4(v39, v_shuffle32x4(v34, v37, 0, 5, 2, 3), 4, 5, 2, 3);
        v43 = v_shuffle32x4(v_shuffle32x4(v34, v37, 4, 5, 2, 3), v39, 0, 5, 2, 3);
        v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
        v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
        v46 = v_fadd32x4(v45, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
        v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v45), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = rsqrtps(v47);
        v49 = v_shuffle32x4(v_shuffle32x4(v37, v39, 4, 5, 2, 3), v34, 2, 0, 5, 4);
        v50 = v_fadd32x4(v44, v49);
        v51 = v_fsub32x4(v49, v44);
        v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v53 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
        v54 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
        v55 = (uint32_t)v52;
        v56 = (uint32_t)v34;
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_shuffle32x4(v37, v37, 1, 1, 5, 5);
        v59 = (uint32_t)v_fcmp_olt32x4(0, v46);
        *(uint128_t *)local_208 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v58, v40) & v_fcmp_olt32x4(v57, v40), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v58), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v54, v54, 1, 2), v47, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 2, 5, 4), v47, 4, 1, 2, 3), v_shuffle32x4(v55, v55, 0, 0, 0, 0)))));
        v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v61 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60), v41));
        v62 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
        *(uint128_t *)&local_208[16] = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), ((uint128_t)v62 << 64) | v62, 0, 1, 2, 4);
        v63 = v_fmuladd32x4(v39, v39, v_fmuladd32x4(v34, v34, v_fmul32x4(v37, v37)));
        v64 = rsqrtps(v63);
        *(uint128_t *)&local_208[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63);
        *(uint128_t *)local_1d8 = 0;
        v65 = (uint64_t)local_1d8;
    } else {
        sub_1430db7c0(((struct s_141a2f820_0 *)(((char *)((void *)a1)) + 496)), local_298, 0);
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_198 = 0x3f800000;
        *(uint32_u *)&local_198[20] = 0x3f800000;
        *(uint32_u *)&local_198[40] = 0x3f800000;
        sub_141b93fe0(((struct class_14655f2f0 *)(a1->f0x2c8_64)), local_198);
        v66 = *(uint128_t *)local_198;
        v67 = *(uint128_t *)&local_198[16];
        v68 = *(uint128_t *)&local_198[32];
        v69 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v70 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
        v71 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
        v72 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v73 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        v74 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v75 = v_fmuladd32x4(v_fneg32x4(v72), v71, v_fmul32x4(v69, v70));
        v76 = v_fmuladd32x4(v_fneg32x4(v69), v73, v_fmul32x4(v74, v71));
        v77 = v_fmuladd32x4(v_fneg32x4(v74), v70, v_fmul32x4(v73, v72));
        v78 = v_shuffle32x4(v_fmul32x4(v75, v68), 0, 0, 1, 2, 7);
        v79 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
        v80 = *(uint32_u *)&local_198[56];
        v81 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rcpps(v82);
        v84 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83);
        v85 = v_shuffle32x4(v77, v75, 0, 4, 1, 5);
        v86 = *(uint32_u *)&local_198[52];
        v87 = v_shuffle32x4(v85, v79, 0, 4, 1, 5);
        v88 = v_shuffle32x4(v85, v79, 2, 6, 3, 7);
        v89 = *(uint32_u *)&local_198[48];
        v90 = v_shuffle32x4(v_shuffle32x4(v77, v75, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v91 = v_fmul32x4(v87, v84);
        v92 = v_fmul32x4(v88, v84);
        v93 = v_fmul32x4(v90, v84);
        v94 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v88, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v87, v_shuffle32x4(v89, v89, 0, 0, 0, 0))))), v84);
        if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16))) == 0), 0)) {
            v95 = *(uint128_t *)local_298;
            v96 = *(uint128_t *)&local_298[16];
            v97 = *(uint128_t *)&local_298[32];
        } else {
            v98 = (struct s_1430e1040_1 *)sub_144fa4640(a1->f0x38_32);
            if (v98 == NULL) {
                v95 = *(uint128_t *)local_298;
                v96 = *(uint128_t *)&local_298[16];
                v97 = *(uint128_t *)&local_298[32];
            } else {
                v99 = (struct class_14655f2f0 *)a1->f0x2d0_64;
                if (v99 == NULL) {
                    v95 = *(uint128_t *)local_298;
                    v96 = *(uint128_t *)&local_298[16];
                    v97 = *(uint128_t *)&local_298[32];
                } else {
                    *(v256_u *)local_118 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_118 = 0x3f800000;
                    *(uint32_u *)&local_118[20] = 0x3f800000;
                    *(uint32_u *)&local_118[40] = 0x3f800000;
                    sub_1430e1040(local_118, v98, v99, 0.0);
                    *(v256_u *)local_158 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_158[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_158 = 0x3f800000;
                    *(uint32_u *)&local_158[20] = 0x3f800000;
                    *(uint32_u *)&local_158[40] = 0x3f800000;
                    sub_1430e14b0(local_158, local_118, ((struct class_14655f2f0 *)(a1->f0x2c8_64)), 0.0);
                    v95 = *(uint128_t *)local_158;
                    v96 = *(uint128_t *)&local_158[16];
                    v97 = *(uint128_t *)&local_158[32];
                }
            }
        }
        v100 = (uint32_t)v91;
        v101 = (uint32_t)v92;
        v102 = v_fmuladd32x4(v97, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
        v103 = (uint32_t)v93;
        v104 = v_fmuladd32x4(v97, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
        v105 = (uint32_t)v94;
        v106 = v_fmuladd32x4(v97, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
        v107 = v_shuffle32x4(v_shuffle32x4(v102, v104, 4, 5, 2, 3), v106, 0, 5, 2, 3);
        v108 = v_shuffle32x4(v106, v106, 2, 2, 6, 6);
        v109 = v_shuffle32x4(v107, v107, 1, 2, 4, 4);
        v110 = v_fmuladd32x4(v97, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmuladd32x4(v95, v_shuffle32x4(v105, v105, 0, 0, 0, 0), *(uint128_u *)&local_298[48])));
        v111 = v_shuffle32x4(v106, v_shuffle32x4(v102, v104, 0, 5, 2, 3), 4, 5, 2, 3);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 6), v_shuffle32x4(v111, v111, 1, 2, 4, 5));
        v113 = v_fadd32x4(v112, v_shuffle32x4(v111, v111, 0, 1, 6, 4));
        v114 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v111, v112), v113, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v115 = rsqrtps(v114);
        v116 = v_shuffle32x4(v_shuffle32x4(v104, v106, 4, 5, 2, 3), v102, 2, 0, 5, 4);
        v117 = v_fadd32x4(v116, v109);
        v118 = v_fsub32x4(v116, v109);
        v119 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v120 = v_shuffle32x4(v117, v118, 4, 1, 2, 3);
        v121 = v_shuffle32x4(v117, v118, 0, 5, 2, 3);
        v122 = (uint32_t)v119;
        v123 = v_shuffle32x4(v104, v104, 1, 1, 5, 5);
        v124 = (uint32_t)v102;
        v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
        v126 = (uint32_t)v_fcmp_olt32x4(0, v113);
        v127 = v_fmuladd32x4(v106, v106, v_fmuladd32x4(v102, v102, v_fmul32x4(v104, v104)));
        *(uint128_t *)local_208 = v_select32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), v_shuffle32x4(v118, v114, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v123, v108) & v_fcmp_olt32x4(v125, v108), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v117, v118, 1, 0, 6, 6), v114, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v125, v123), v_fmul32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v121, v121, 1, 2), v114, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v120, v120, 0, 2, 5, 4), v114, 4, 1, 2, 3)))));
        v128 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v129 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v128, v128), v110));
        v130 = v_truncsats32to16x4(v_ftosi_rtz32x4(v129));
        v131 = rsqrtps(v127);
        *(uint128_t *)&local_208[16] = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v_fneg32x4(v129), u128(0x4200000042000000, 0x4200000042000000), v110), 4, 5, 2, 3), ((uint128_t)v130 << 64) | v130, 0, 1, 2, 4);
        *(uint128_t *)&local_208[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v127);
        *(uint128_t *)local_1d8 = 0;
        v65 = (uint64_t)local_1d8;
    }
    *(uint32_u *)(v65 + 16) = 0x1ffff;
    *(uint64_u *)(v65 + 20) = 0;
    *(uint16_u *)(v65 + 28) = 255;
    *(uint8_t *)(v65 + 30) = 0;
    sub_1453b2ce0(local_208);
    v132 = *(v256_u *)local_208;
    *(v256_u *)&local_258[16] = *(v256_u *)&local_208[16];
    *(v256_u *)local_258 = v132;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_228)), ((struct s_142b7ddb0_1 *)(v65)));
    v22 = *(uint32_u *)&local_1d8[24];
    v23 = *(uint32_u *)&local_1d8[27];
L_b30:
    *(uint32_u *)&local_228[24] = v22;
    *(uint32_u *)&local_228[27] = v23;
    v133 = a1->f0x2c8_64;
    *(uint32_u *)&local_298[8] = 0;
    *(ptr_u *)local_298 = (void *)&g_1466e1700;
    *(uint64_u *)&local_298[16] = v133;
    v134 = (struct s_1430e33b0_33 *)a1->f0x258_64;
    *(uint32_u *)local_1b4 = v14;
    *(uint64_u *)&local_1b4[4] = 0x20000;
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_208)), ((uint64_t)(local_298)), ((struct s_14001b020_1 *)(local_1b4)));
    sub_140c7cc80(v134, v1, ((struct s_1403823f0_1 *)(local_258)), ((struct s_140c7cc90_3 *)(local_208)), 1);
    v135 = ((struct s_140463520_32 *)(*(ptr_u *)(a1->f0x258_64 + 1920)));
    if (v135 != NULL) {
        v135->f0x40_32 = 0;
        VCALL(v135, 20)(v135);
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16))) != 0) {
        v136 = (struct s_1430e33b0_38 *)sub_144fa4640(a1->f0x38_32);
        if (v136 != NULL) {
            v137 = (struct s_1430e33b0_39 *)sub_14522c450(v136->f0x9c_32);
            if (v137 != NULL) {
                v138 = (struct s_1430e33b0_40 *)v137->f0x10_64;
                if (v138 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v138, 3))(v138)   != 0) {
                        sub_140283c10(((struct s_140283c10_0 *)(v138)), ((struct class_1463cbb20 *)(a1->f0x258_64)));
                    }
                }
            }
        }
    }
    v139 = a1->f0x9c_32;
    if (!(v139 == 1)) {
        if (v139 != 0) goto L_1430e3ef9;
        v141 = (float)(int32_t)a1->f0x438_32 * 0.001f;
    } else {
        if (v15 != 0) goto L_1430e3ef9;
        ((__regs_t (*)(FD_ANYARGS))sub_1430e4350)(a1->f0x148_32, a1->f0x2c8_64,   &v140);
        v141 = as_f32((uint32_t)v140);
    }
    if (v141 >= 0.0f) {
        v142 = ((struct s_140463520_32 *)(*(ptr_u *)(a1->f0x258_64 + 1920)));
        if (v142 != NULL) {
            v142->f0x20_f32 = v141;
            v142->f0x24_f32 = v141;
            v142->f0x28_f32 = v141;
            v142->f0x50_8 = v142->f0x50_8 | 1;
            VCALL(v142, 20)(v142);
            v143 = ((struct s_140463520_32 *)(*(ptr_u *)(a1->f0x258_64 + 1920)));
            if (v143 != NULL) {
                v143->f0x34_f32 = v141;
                v143->f0x50_8 = v143->f0x50_8 | 2;
                VCALL(v143, 20)(v143);
                v144 = ((struct s_140463520_32 *)(*(ptr_u *)(a1->f0x258_64 + 1920)));
                if (v144 != NULL) {
                    v144->f0x50_8 = v144->f0x50_8 | 0x10;
                }
            }
        }
    }
L_1430e3ef9:
    v145 = a1->f0x2e8_f32;
    sub_140c7d320(((struct s_14008e810_0 *)(a1->f0x258_64)), ~(uint128_t)(uint32_t)-(int32_t)(v145 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v145)), 0, 32));
    a1->f0x95_8 = a1->f0x95_8 | 1;
    return;
}

void sub_1430e3fa0(struct s_1430e3fa0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v15, v20, v21;
    struct s_1430e3fa0_32 *v2;
    void *v6, *v7, *v13, *v17, *v19;
    uint64_t v9, v14, v16;
    struct s_1430e3fa0_33 *v10;
    struct s_1430e3fa0_34 *v18;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    v256_t v55;
    uint8_t local_188[32];
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if ((*(uint8_t *)(((char *)(v7)) + 148) & 8) != 0) {
        return;
    }
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_168 = 0x3f800000;
    *(uint32_u *)&local_168[20] = 0x3f800000;
    *(uint32_u *)&local_168[40] = 0x3f800000;
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12 && v10->f0x0_64 != 0) {
                    v13 = ((char *)(v7)) + 496;
                    v14 = sub_1458d08a0(((struct s_14151d2b0_0 *)(v7)));
                    v15 = a1->f0x4_32;
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 == 0x1ffff) {
                        v17 = NULL;
                        sub_1430dba10(((struct s_141a2f820_0 *)(v13)), local_168, v17, (uint32_t)v14);
                        goto L_b12;
                    }
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v18 == NULL) {
                        v19 = NULL;
                    } else {
                        v20 = v18->f0x30_32;
                        v21 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                        v19 = (void *)((((v15 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
                    }
                    sub_1430dba10(((struct s_141a2f820_0 *)(v13)), local_168, v19, (uint32_t)v14);
                    goto L_b12;
                }
            }
        }
    }
    sub_1430db7c0(((struct s_141a2f820_0 *)(((char *)(v7)) + 496)), local_98, 0);
    sub_1430ddd70(((struct s_14018d460_33 *)(v7)), ((struct s_140118050_0 *)(local_d8)));
    v22 = *(uint128_t *)local_d8;
    v23 = *(uint128_t *)&local_d8[16];
    v24 = *(uint128_t *)&local_d8[32];
    v25 = v_fsub32x4(*(uint128_t *)&local_98[48], *(uint128_u *)&local_d8[48]);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v_fneg32x4(v29), v28, v_fmul32x4(v26, v27));
    v33 = v_fmuladd32x4(v_fneg32x4(v26), v31, v_fmul32x4(v30, v28));
    v34 = v_fmuladd32x4(v_fneg32x4(v30), v27, v_fmul32x4(v29, v31));
    v35 = v_shuffle32x4(v_fmul32x4(v32, v24), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rcpps(v37);
    v39 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
    v40 = v_shuffle32x4(v34, v32, 0, 4, 1, 5);
    v41 = *(uint32_u *)&local_98[8];
    v42 = *(uint32_u *)&local_98[4];
    v43 = *(uint32_u *)&local_98[24];
    v44 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38) & v_fcmp_une32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = *(uint32_u *)&local_98[40];
    v46 = v_fmul32x4(v44, v_shuffle32x4(v40, v39, 0, 4, 1, 5));
    v47 = v_fmul32x4(v44, v_shuffle32x4(v40, v39, 2, 6, 3, 7));
    v48 = v_fmul32x4(v44, v_shuffle32x4(v_shuffle32x4(v34, v32, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v49 = *(uint32_u *)local_98;
    v50 = *(uint32_u *)&local_98[16];
    v51 = *(uint32_u *)&local_98[20];
    *(uint128_t *)local_168 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v46, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
    v52 = *(uint32_u *)&local_98[32];
    v53 = *(uint32_u *)&local_98[36];
    *(uint128_t *)&local_168[16] = v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
    v54 = (uint32_t)v25;
    *(uint128_t *)&local_168[32] = v_fmuladd32x4(v48, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v46, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
    *(uint128_t *)&local_168[48] = v_fmuladd32x4(v48, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
L_b12:
    local_128 = 0;
    sub_141be9510(((struct s_14151d2b0_0 *)(v7)), ((struct s_14007c4d0_32 *)(&local_128)));
    v55 = *(v256_u *)&local_168[32];
    *(v256_u *)local_118 = *(v256_u *)local_168;
    *(v256_u *)&local_118[32] = v55;
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    sub_1430e16b0(local_118, local_168, ((struct s_140103c40_33 *)(((char *)(v7)) + 192)), ((struct s_140004550_0 *)(&local_128)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    sub_1430dcbb0(((struct s_14151d2b0_0 *)(v7)), ((struct s_14029a420_1 *)(local_118)), 0);
    return;
}

__regs_t sub_1430e4350(uint128_t a1, struct class_14655f2f0 *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3;

    v1 = insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32);
    v2 = v_select32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000), a1);
    if (a2 != NULL) {
        rax = a2->vt->vf4__purecall(a2, v1, u128(0x3f0000003f000000, 0x3f0000003f000000),   &v3);
        v2 = insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v3) * 0.95f)), 0, 32);
    }
    return __regs(  rax,   v2);
}

void sub_1430e43a0(struct s_1430e43a0_0 *a1)
{
    struct s_1430e43a0_32 *v1;
    uint8_t v2, v3;
    struct s_1430e43a0_34 *v4;
    void *v5;
    struct s_1430e43a0_33 *v6;

    if ((a1->f0x94_8 & 0x20) != 0) {
        return;
    }
    v1 = (struct s_1430e43a0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint8_t)sub_144dd11b0(v1->f0x9c_32);
    if (v2 != 0) {
        sub_142f87020(v1, 0);
    }
    v3 = v1->f0x30_8;
    if (!(v3 == 3)) {
        if (v3 != 4) {
            a1->f0x94_8 = a1->f0x94_8 | 0x20;
            return;
        }
        if (v2 == 0 && ((v1->f0x36_8 & 2) != 0 || (v1->f0x31_8 & 0x40) != 0)) {
            a1->f0x94_8 = a1->f0x94_8 | 0x10;
        }
        v5 = (void *)sub_1450bb780(v1->f0x9c_32);
        if (v5 != NULL) {
            VCALL(v5, 59)(v5, 1, 0, 0);
        }
        v6 = (struct s_1430e43a0_33 *)v1->f0x38_64;
        if (v6 != NULL) {
            v6->f0x18_8 = v6->f0x18_8 | 0x40;
        }
    } else {
        v4 = (struct s_1430e43a0_34 *)sub_144e63d10(v1->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v4->f0x237_8 = v4->f0x237_8 | 0x10;
        }
    }
    a1->f0x94_8 = a1->f0x94_8 | 0x20;
    return;
}
