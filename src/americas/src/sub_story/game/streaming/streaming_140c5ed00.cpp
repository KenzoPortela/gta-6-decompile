#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140058dc0.h"
#include "americas/src/sub_story/game/audio/audio_140058e00.h"
#include "americas/src/sub_story/game/audio/audio_140058e40.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/task/ai_140153c00.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/text/text_140341650.h"
#include "americas/src/sub_story/game/stats/stats_140350330.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/network/network_1404d36f0.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140550e70.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_140873750.h"
#include "americas/src/sub_story/game/task/ai_140873760.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/scene/scene_140a7e7e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/audio/audio_140ae28c0.h"
#include "americas/src/sub_story/game/script/script_140ae3110.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83170.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f8e0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69510.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/stats/stats_140dc3f60.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_141bfe490.h"
#include "americas/src/sub_story/game/system/system_141f7b8b0.h"
#include "americas/src/sub_story/game/peds/peds_141f8eba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8bc0.h"
#include "americas/src/sub_story/game/network/network_14221fcc0.h"
#include "americas/src/sub_story/game/network/network_14221fd10.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/physics/physics_1437e2e60.h"
#include "americas/src/sub_story/game/peds/peds_1437e5450.h"
#include "americas/src/sub_story/game/physics/physics_1438e2040.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6f740.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e92110.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/network/network_1451c37d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/peds/peds_1452a3b80.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/streaming/streaming_145305f30.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/audio/audio_1453cc700.h"
#include "americas/src/sub_story/game/camera/camera_1454a4ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a5030.h"
#include "americas/src/sub_story/game/script/script_1454a5aa0.h"
#include "americas/src/sub_story/game/script/script_1454a5c20.h"
#include "americas/src/sub_story/game/script/script_1454a6040.h"
#include "americas/src/sub_story/game/physics/physics_1455bc840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1456c9290.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

int32_t sub_140c5ed00(struct s_140c5ed00_0 *a1)
{
    struct s_140c5ed00_32 *v1;
    uint32_t v2, v4, v5, v6, v20;
    struct s_140c5ed00_33 *v3;
    void *v7, *v8;
    uint128_t v9, v12, v14, v15, v16, v21, v23, v24, v25, v26, v27;
    struct s_144f92d60_0 *v10;
    uint64_t v11;
    float v13, v17, v18, v19, v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140c5ed00_32 *)sub_144e929d0(a1->f0xc_32);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 6) {
        return 0;
    }
    v2 = a1->f0x128_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL && (*(uint8_t *)(((char *)(v7)) + v4 * v3->f0x8_32 + 83) & 1) != 0) {
                    return 0;
                }
            }
        }
    }
    v8 = ((char *)((void *)a1)) + 64;
    v9 = *(uint128_t *)v8;
    sub_144f93c50(&local_78);
    v10 = ((struct s_140025f40_2 *)(*(ptr_u *)&g_14926abd0));
    v11 = sub_140550e70(v1->f0x22c_32, v1->f0x264_32);
    v12 = sub_140c5eee0((uint8_t)v11, v1);
    v13 = as_f32((uint32_t)v12) * *(float_u *)&g_14926aba8;
    v14 = v_fsub32x4(local_78, v9);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)sub_144f92d80(((struct s_1400044d0_16 *)(v10)))) * v13;
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (v17 * v17 > v18) {
        return 0;
    }
    local_88 = v9;
    if (__builtin_expect(!!((uint8_t)sub_144f92da0(&local_88) == 0), 1)) {
        v19 = as_f32((uint32_t)sub_144f93ca0(v12, v1));
        v20 = ((uint64_t)&local_78 & 0xffffffffffffff00) | 1;
        if (v18 > v19 * v19) {
            return v20;
        }
        ((void (*)(FD_ANYARGS))sub_144f93e60)(  &v21);
        v22 = as_f32((uint32_t)v21) * as_f32((uint32_t)sub_144f92d60(v10)) * v13;
        if (!(v22 * v22 > v18)) {
            return v20;
        }
        v23 = v1->f0x20_32;
        v24 = v1->f0x24_32;
        v25 = v1->f0x28_32;
        v26 = v1->f0x2c_32;
        v27 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 32), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)v8)));
        local_98 = v_shuffle32x4(v27, v27, 1, 2, 6, 7);
        if ((uint8_t)sub_144e3bf50(v27, &local_98, v26) == 0) {
            return v20;
        }
    }
    return 0;
}

float sub_140c5eee0(uint8_t a1, struct s_140c5ef10_1 *a2)
{
    uint128_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 != 1), 0)) {
        v1 = sub_140c5ef10(a1, a2);
        v2 = as_u32(as_f32((uint32_t)v1) / *(float_u *)(*(uint64_u *)&g_14926abd0 + 40));
    } else {
        v2 = 0x3f800000;
    }
    return as_f32(v2);
}

float sub_140c5ef10(uint8_t a1, struct s_140c5ef10_1 *a2)
{
    void *v1;
    uint128_t v2;

    v1 = *(ptr_u *)&g_14926abd0;
    if (__builtin_expect(!!(a1 == 1), 0)) {
        return *(float_u *)(((char *)(v1)) + 40);
    }
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)(((char *)((void *)a2)) + 48));
    return f32_min_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6))), *(float_u *)(((char *)(v1)) + ((int64_t)(int32_t)a2->f0x1c8_32 << 2) + 264));
}

int8_t sub_140c5ef50(void)
{
    sub_144fab4b0(1);
    ((void (*)(FD_ANYARGS))sub_1454a4ec0)(1);
    sub_144da28d0(1);
    return 1;
}

void sub_140c5ef80(void)
{
    struct s_140c5ef80_35 *v1;
    struct s_140c5ef80_36 *v2;
    struct s_140c5ef80_37 *v3;
    struct s_140c5ef80_38 *v4;
    struct s_140c5ef80_39 *v5;
    struct s_140c5ef80_40 *v6;
    struct s_140c5ef80_41 *v7;
    struct s_140c5ef80_42 *v8;
    struct s_140c5ef80_43 *v9;
    uint8_t local_10[6];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_140c5ef80_36 *)sub_140c5f110();
    if (v2 != NULL) {
        v3 = (struct s_140c5ef80_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v2->f0x16_16;
            *(uint32_u *)local_10 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, ((struct s_140037f30_1 *)(local_10)), 259);
        }
    }
    v4 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_14849b9d0 + ((uint64_t)*(uint32_u *)&g_14849bb7c << 3))));
    if (v4 != NULL) {
        v5 = (struct s_140c5ef80_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v4->f0x16_16;
            *(uint32_u *)local_10 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v5, ((struct s_140037f30_1 *)(local_10)), 259);
        }
    }
    v6 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14849baa8));
    if (v6 != NULL) {
        v7 = (struct s_140c5ef80_41 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v6->f0x1c_16;
            *(uint32_u *)local_10 = v6->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v7, ((struct s_140037f30_1 *)(local_10)), 259);
        }
    }
    v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b9f8));
    if (v8 != NULL) {
        v9 = (struct s_140c5ef80_43 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v8->f0x16_16;
            *(uint32_u *)local_10 = v8->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v9, ((struct s_140037f30_1 *)(local_10)), 261);
        }
    }
    return;
}

void *sub_140c5f110(void)
{
    return *(ptr_u *)&g_14849b9f0;
}

void sub_140c5f120(void)
{
    uint64_t rsi;
    struct s_140873760_0 *v1;
    int32_t v2, v7, v14;
    uint64_t v3, v9, v10, v12, v20;
    struct s_140c5f120_32 *v4;
    uint32_t v5, v8, v17, v18, v19;
    bool v6;
    struct s_140c5f120_33 *v11;
    struct s_140c5f120_34 *v13;
    struct s_140c5f120_35 *v15;
    struct s_140c5f120_36 *v16;
    uint8_t local_288[64];
    uint8_t local_244[516];

    v1 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
    *(uint32_u *)&local_244[512] = 0;
    sub_140873760(v1, ((struct s_140198c50_33 *)(local_244)));
    v2 = *(uint32_u *)&local_244[512];
    *(uint64_u *)&local_288[48] = v2;
    if (v2 < 1) {
        return;
    }
    *(ptr_u *)&local_288[40] = v1;
    v3 = 0;
    do {
        v4 = (struct s_140c5f120_32 *)sub_144f0eb80(*(uint32_u *)(local_288 + (v3 << 2) + 68), 0);
        if (v4 == NULL) goto continue_b15;
        v5 = v4->f0xc8_32;
        *(uint64_u *)&local_288[56] = v3;
        v6 = v5 < 0x40000;
        v7 = v6 ? v5 & 0x1ff : (uint32_t)rsi;
        v8 = v6 ? v5 >> 9 : *(uint32_u *)&local_288[36];
        *(uint32_u *)&local_288[36] = v8;
        v9 = v8 << 9;
        if (v7 < 1) {
            v10 = 0xffffffff;
        } else {
            v10 = (uint32_t)((uint32_t)v7 + v9 - 1);
        }
        v11 = (struct s_140c5f120_33 *)sub_144f0ebb0(v1, v10);
        v12 = v9 + (uint32_t)v7;
        v13 = (struct s_140c5f120_34 *)sub_144f0ebb0(v1, v7 > 510 ? 0xffffffff : (uint32_t)(v12 + 1));
        v14 = *(uint32_u *)&local_288[36];
        v15 = (struct s_140c5f120_35 *)sub_144f0ebb0(v1, v14 < 1 ? 0xffffffff : (uint32_t)(v12 - 512));
        v16 = (struct s_140c5f120_36 *)sub_144f0ebb0(v1, v14 > 510 ? 0xffffffff : (uint32_t)(v12 + 512));
        if (v11 != NULL) {
            v17 = (uint32_t)sub_140873750((uint16_t)v11->f0xc8_32, *(uint32_u *)(v11->f0xe0_64 + 20));
            if (__builtin_expect(!!(*(uint32_u *)(v4->f0xe0_64 + 28) != v17), 0)) {
                sub_1454a5030(v4, v11);
                *(uint32_u *)(v4->f0xe0_64 + 28) = v17;
            }
        }
        if (v13 != NULL) {
            v18 = (uint32_t)sub_140873750((uint16_t)v13->f0xc8_32, *(uint32_u *)(v13->f0xe0_64 + 20));
            if (__builtin_expect(!!(*(uint32_u *)(v4->f0xe0_64 + 32) != v18), 0)) {
                sub_1454a5030(v4, v13);
                *(uint32_u *)(v4->f0xe0_64 + 32) = v18;
            }
        }
        if (v15 != NULL) {
            v19 = (uint32_t)sub_140873750((uint16_t)v15->f0xc8_32, *(uint32_u *)(v15->f0xe0_64 + 20));
            if (*(uint32_u *)(v4->f0xe0_64 + 36) != v19) {
                sub_1454a5030(v4, v15);
                *(uint32_u *)(v4->f0xe0_64 + 36) = v19;
            }
        }
        v3 = *(uint64_u *)&local_288[56];
        if (v16 == NULL) {
            rsi = (uint32_t)v7;
            v1 = ((struct class_1461fd2b0 *)(*(ptr_u *)&local_288[40]));
        } else {
            v20 = sub_140873750((uint16_t)v16->f0xc8_32, *(uint32_u *)(v16->f0xe0_64 + 20));
            v1 = ((struct class_1461fd2b0 *)(*(ptr_u *)&local_288[40]));
            if (*(uint32_u *)(v4->f0xe0_64 + 40) == (uint32_t)v20) {
                rsi = (uint32_t)v7;
            } else {
                sub_1454a5030(v4, v16);
                *(uint32_u *)(v4->f0xe0_64 + 40) = v20;
                rsi = (uint32_t)v7;
            }
        }
    continue_b15:
        v3 = v3 + 1;
    } while (*(uint64_u *)&local_288[48] != v3);
    return;
}

__regs_t sub_140c5f390(struct s_140c5f390_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint128_t v3, v5, v10, v13;
    uint64_t v4, v7;
    float v6, v8, v9, v11, v12, v14, v15, v16, v17;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = *(uint128_t *)a1;
    v4 = a5;
    v5 = v_fmul32x4(v_fadd32x4(v3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = a1->f0x4_f32;
    v7 = *(int32_u *)(g_14674f0f8 + (v4 << 2)) + (uint64_t)g_14674f0f8;
    switch (v4) {
    case 0:
        a4 = ((char *)(a4)) + 4;
        v8 = *(float_u *)a4;
        v9 = v8 - v6;
        v10 = (uint128_t)as_u32(v8 - as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)));
        a2 = ((char *)(a2)) + 4;
        *(float_u *)v1 = v9;
        v11 = as_f32((uint32_t)v10) * 0.25f;
        *(float_u *)v2 = *(float_u *)a4 - *(float_u *)a2;
        return __regs(  f32_to_i32_trunc(v11),   insert128(v10, as_u32(v11), 0, 32));
    case 1:
        a3 = ((char *)(a3)) + 4;
        v12 = *(float_u *)a3;
        v13 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
        v14 = v6 - v12;
        a2 = ((char *)(a2)) + 4;
        v10 = insert128(v13, as_u32(as_f32((uint32_t)v13) - v12), 0, 32);
        break;
    case 2:
        v15 = *(float_u *)a3;
        v14 = as_f32((uint32_t)v3) - v15;
        v10 = insert128(v5, as_u32(as_f32((uint32_t)v5) - v15), 0, 32);
        break;
    case 3:
        v16 = *(float_u *)a4;
        v17 = v16 - as_f32((uint32_t)v3);
        v10 = (uint128_t)as_u32(v16 - as_f32((uint32_t)v5));
        *(float_u *)v1 = v17;
        v11 = as_f32((uint32_t)v10) * 0.25f;
        *(float_u *)v2 = *(float_u *)a4 - *(float_u *)a2;
        return __regs(  f32_to_i32_trunc(v11),   insert128(v10, as_u32(v11), 0, 32));
    default:
        __indirect_jump(__undef64(),   v2,   g_14674f0f8,   a2,   a3,   a4,   v1,   v7);
    }
    *(float_u *)v1 = v14;
    a4 = a2;
    a2 = a3;
    v11 = as_f32((uint32_t)v10) * 0.25f;
    *(float_u *)v2 = *(float_u *)a4 - *(float_u *)a2;
    return __regs(  f32_to_i32_trunc(v11),   insert128(v10, as_u32(v11), 0, 32));
}

int8_t sub_140c5f450(uint64_t a1, struct s_1402b5780_2 *a2)
{
    struct s_140c5f480_0 *v1;

    v1 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    sub_140c5f480(v1);
    sub_140c69590(v1, a2, 2);
    return 1;
}

void sub_140c5f480(struct class_1465a8b10 *a1)
{
    uint32_t v1, v2, v8, v10, v12;
    bool v3, v9, v14, v18;
    int32_t v4, v5, v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    a1->f0xfb4_8 = 1;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = *(uint32_u *)(a1->f0x1060_64 + 116);
                sub_14052a790(((struct s_14014fd80_0 *)(*(uint64_u *)(a1->f0xf90_64 + 32))), (uint32_t)(v4 < 2 ? 1 : v4), 1);
                v5 = *(uint32_u *)(a1->f0x1060_64 + 92);
                sub_14052a790(((struct s_14014fd80_0 *)(*(uint64_u *)(a1->f0xf90_64 + 24))), (uint32_t)(v5 < 2 ? 1 : v5), 1);
                v6 = *(uint32_u *)(a1->f0x1060_64 + 68);
                sub_14052a790(((struct s_14014fd80_0 *)(*(uint64_u *)(a1->f0xf90_64 + 16))), (uint32_t)(v6 > 1 ? v6 : 1), 1);
                sub_143f2d110(a1); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v7 = v1;
            v8 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 256);
            v9 = v1 == v8;
            if (v1 != v8) {
                v1 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = a1->f0x30_64;
                v12 = v10;
                for (;;) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = a1->f0x30_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b17;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = a1->f0x30_64;
            do {
                local_38 = v16;
                for (; v16 <= 4294967295; v16 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 48, 1, &local_38) != 0) goto L_b17;
                }
                v17 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_38 != (uint64_t)v16);
        L_b17:
            v1 = v7;
        }
    }
}

float sub_140c5f5e0(struct s_140c5f5e0_0 *a1, struct s_140c5f5e0_1 *a2)
{
    uint32_t v1;
    struct s_140c5f5e0_32 *v2;
    bool v3, v6;
    uint8_t v4;
    uint64_t v5;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140c5f5e0_32 *)sub_144d9f7c0(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_144f14c70(v2->f0x14_32, 2);
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) == 0 || (a1->f0x22c_8 & 0x10) != 0), 1)) {
        if (__builtin_expect(!!(v4 != 0), 0)) {
            return 0.25f;
        }
        return as_f32(a1->f0xa48_32);
    }
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        if (v4 != 0) {
            return 0.25f;
        }
        return as_f32(a1->f0xa48_32);
    }
    if (__builtin_expect(!!(!v3), 0)) {
        if ((uint8_t)sub_140c5f6e0(((struct s_140c5f6e0_0 *)(v2))) != 0) {
            v5 = v2->f0x8_64;
            if ((uint8_t)sub_145380a20(v5, v2->f0x14_32) != 0) {
                return a1->f0xa60_f32 * a2->f0xf8_f32;
            }
            if ((uint8_t)sub_14526a040(v5) != 0) {
                return a1->f0xa60_f32 * a2->f0xf8_f32;
            }
        }
    }
    v6 = (int8_t)a1->f0xb79_8 > -1;
    if ((v6 | v4) == 0) {
        return a1->f0xa60_f32;
    }
    if (__builtin_expect(!!(v4 != 0), 1)) {
        return 0.25f;
    }
    if (v6) {
        return as_f32(a1->f0xa48_32);
    }
    return 0.25f;
}

int32_t sub_140c5f6e0(struct s_140c5f6e0_0 *a1)
{
    uint64_t v1;
    struct s_140c5f6e0_32 *v2;

    v1 = sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)a1)) + 8144)));
    v2 = (struct s_140c5f6e0_32 *)a1->f0x2680_64;
    if (((v2 != NULL) & (uint8_t)v1) != 1) {
        return 0;
    }
    return sub_1450bd860(((void *)(v2->f0x70_64)), v2->f0xf7_8, 1);
}

int8_t class_1464ffa70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1401331f0_1 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    uint32_t local_14;

    v1 = (struct s_1401331f0_1 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1401331f0(&local_14, v1);
    v2 = this->f0x18_32;
    v3 = local_14;
    if (v2 != 0) {
        return v3 == v2;
    }
    v4 = sub_140c5f790(v3);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = *(uint32_u *)v4;
        if (__builtin_expect(!!(v5 == this->f0x14_32), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_140c5f790(uint32_t a1)
{
    uint32_t v1, v2, v5, v9;
    uint64_t v3, v4, v8;
    uint8_t v6;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a9e8ae0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14a9e8ae8;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + (v4 << 4));
    if (__builtin_expect(!!(((v5 == a1) | (v5 == 0)) != 0), 0)) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint32_u *)(v3 + v8);
            v6 = v9 != 0;
        } while (v9 != 0 && v9 != a1);
    }
    if (v6 != 0) {
        return *(uint64_u *)(v3 + (v4 << 4) + 8);
    }
    return 0;
}

int8_t sub_140c5f820(void)
{
    sub_1454a5aa0();
    return 1;
}

int32_t sub_140c5f830(struct s_140c5f830_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v7, v13;
    void *v2, *v5, *v8;
    struct s_140c5f830_32 *v4, *v10, *v11, *v12;
    uint8_t v6, v9, v14;
    uint64_t local_38;

    if (a1->f0x8_64 != 0) {
        v1 = 0;
        v2 = ((char *)((void *)a1)) + 72;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = (struct s_140c5f830_32 *)a1->f0x8_64;
            if (*(uint32_u *)(((char *)((void *)v4)) + (v1 << 2) + 8) == 0) goto continue_b12;
            v5 = ((char *)((void *)v4)) + 8;
            v6 = (*(uint64_u *)(((char *)(v2)) - 40) != 0) & ((*(uint64_u *)(((char *)(v2)) - 48) != 0) & (uint8_t)v3);
            v7 = (v3 & 0xffffffffffffff00) | v6;
            v8 = ((char *)((void *)v4)) + 40;
            if ((v4->f0x4_8 & 1) != 0) {
                sub_140c5fab0(&local_38, v4->f0x9c_32, ((struct s_140058dc0_0 *)(v4->f0xa0_64)), v5, ((uint64_t)(v8)), 0xf4f6bfcc, 255, (uint32_t)v1);
                if (local_38 != 0) {
                    v9 = *(uint64_u *)(((char *)(v2)) - 24) != 0;
                    v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v9);
                }
            } else {
                sub_140c5fab0(&local_38, v4->f0x9c_32, ((struct s_140058dc0_0 *)(v4->f0xa0_64)), v5, ((uint64_t)(v8)), 0xd2b598e5, 0, (uint32_t)v1);
                if (local_38 != 0) {
                    v7 = (v3 & 0xffffffffffffff00) | (v6 & (*(uint64_u *)(((char *)(v2)) - 24) != 0));
                }
                v10 = (struct s_140c5f830_32 *)a1->f0x8_64;
                if (v10 != NULL) {
                    sub_140c5fab0(&local_38, v10->f0x9c_32, ((struct s_140058dc0_0 *)(v10->f0xa0_64)), ((char *)((void *)v10)) + 8, ((uint64_t)(((char *)((void *)v10)) + 40)), 0xd2b598e5, 1, (uint32_t)v1);
                    if (local_38 != 0) {
                        v7 = (v7 & 0xffffffffffffff00) | (((uint8_t)v7 != 0) & (*(uint64_u *)(((char *)(v2)) - 16) != 0));
                    }
                    v11 = (struct s_140c5f830_32 *)a1->f0x8_64;
                    if (v11 != NULL) {
                        sub_140c5fab0(&local_38, v11->f0x9c_32, ((struct s_140058dc0_0 *)(v11->f0xa0_64)), ((char *)((void *)v11)) + 8, ((uint64_t)(((char *)((void *)v11)) + 40)), 0xd2b598e5, 2, (uint32_t)v1);
                        if (local_38 != 0) {
                            v7 = (v7 & 0xffffffffffffff00) | (((uint8_t)v7 != 0) & (*(uint64_u *)(((char *)(v2)) - 8) != 0));
                        }
                        v12 = (struct s_140c5f830_32 *)a1->f0x8_64;
                        if (v12 != NULL) {
                            sub_140c5fab0(&local_38, v12->f0x9c_32, ((struct s_140058dc0_0 *)(v12->f0xa0_64)), ((char *)((void *)v12)) + 8, ((uint64_t)(((char *)((void *)v12)) + 40)), 0xd2b598e5, 3, (uint32_t)v1);
                            if (local_38 != 0) {
                                v13 = (v7 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v7 != 0);
                                v14 = *(uint64_u *)v2 != 0;
                                v7 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & v14);
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_1453cc700(((struct s_1453cc700_0 *)(a1->f0x8_64)), (uint32_t)v1) != 0) {
                v3 = (v7 & 0xffffffffffffff00) | (((uint8_t)v7 != 0) & (*(uint64_u *)(((char *)(v2)) - 32) != 0));
            } else {
                v3 = v7;
            }
        continue_b12:
            if (v1 == 7) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v1 = v1 + 1;
            v2 = ((char *)(v2)) + 56;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_140c5fab0(void *a1, uint32_t a2, struct s_140c5fab0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v7, v8, v9, v18, v20, v22, v23, v26, v28, v29, v30, v31, v32, v34, v35, v36;
    uint8_t v4;
    uint64_t v5, v10, v11, v15, v33;
    struct s_140c5fab0_2 *v6;
    void *v12, *v19, *v24, *v27;
    bool v13;
    struct s_140c5fab0_32 *v14;
    struct s_140058e00_0 *v16;
    struct s_140c5fab0_33 *v17;
    uint128_t v21, v25;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    local_60 = (uint64_t)a4;
    v4 = (uint8_t)sub_144db6ef0(v1);
    sub_140058dc0(((struct s_140058dc0_0 *)(local_58)), v3, 0, v2, v4);
    if (a2 == 0) {
        v5 = 0;
        v6 = a3;
        v7 = v3;
        v8 = v2;
        v9 = v1;
    } else {
        v5 = a2;
        local_68 = (uint64_t)a1;
        v10 = v5;
        v6 = a3;
        do {
            v11 = v10 >> 1;
            v12 = ((char *)((void *)v6)) + ((v11 + (v10 & 0xfffffffffffffffe)) << 3);
            v13 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e92110)(v12, local_58, 0)   == 0;
            v10 = v13 ? v11 : ~v11 + v10;
            v6 = (struct s_140c5fab0_2 *)(v13 ? (uint64_t)v6 : (uint64_t)v12 + 24);
        } while ((int64_t)v10 > 0);
        v7 = a6;
        v8 = a7;
        v9 = a8;
        a1 = (void *)local_68;
    }
    if ((uint64_t)v6 == (uint64_t)a3 + v5 * 24 || v6->f0x0_32 != v7 || v6->f0x10_8 != v8 || v6->f0x11_8 != v4) {
        if (v9 <= 7) {
            v14 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148d47538));
            v15 = (uint64_t)v9 << 2;
            v16 = (struct s_140058e00_0 *)sub_140058e40(v14->f0x10_32, ((void *)(v14->f0x18_64)), *(uint32_u *)(local_60 + v15));
            if (v16 != NULL) {
                sub_140058e00(v16, a1, v7, *(uint32_u *)(a5 + v15), v8);
                return;
            }
        }
        v17 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_148d47520));
        v18 = v17->f0x30_32;
        if (__builtin_expect(!!(v18 == 0), 0)) {
            v19 = (void *)v17->f0x38_64;
        } else {
            v20 = v18 - 1;
            v19 = (void *)v17->f0x38_64;
            v21 = (uint8_t)v7 & 0x7f;
            v22 = v7 >> 7;
            for (;;) {
                v23 = v22 & v20;
                v24 = ((char *)(v19)) + (uint64_t)v23 * 272;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    v27 = ((char *)(v24)) + 16;
                    v28 = (uint16_t)v26;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(((char *)(v27)) + (v29 << 4)) != v7) goto continue_140c5fc50;
                        v30 = v29 | (v23 << 4);
                        if (__builtin_expect(!!(v30 == -1), 1)) {
                            v31 = v18 << 4;
                            v32 = v31;
                            v33 = *(uint64_u *)(((char *)(v19)) + (uint64_t)(v32 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                            *(uint64_u *)a1 = v33;
                            return;
                        }
                        v34 = v18 << 4;
                        if (v30 == v34) {
                            v32 = v30;
                            v33 = *(uint64_u *)(((char *)(v19)) + (uint64_t)(v32 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                            *(uint64_u *)a1 = v33;
                            return;
                        }
                        v32 = v30;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) {
                                v33 = *(uint64_u *)(((char *)(v19)) + (uint64_t)(v32 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                                *(uint64_u *)a1 = v33;
                                return;
                            }
                            v35 = v32 + 1;
                            v32 = v35;
                        } while (v34 != v32);
                        v31 = v34;
                        v32 = v31;
                        v33 = *(uint64_u *)(((char *)(v19)) + (uint64_t)(v32 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                        *(uint64_u *)a1 = v33;
                        return;
                    continue_140c5fc50:
                        v36 = (v28 - 1) & v28;
                        v28 = v36;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                v22 = v23 + 1;
            }
        }
        v31 = v18 << 4;
        v32 = v31;
        v33 = *(uint64_u *)(((char *)(v19)) + (uint64_t)(v32 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
        *(uint64_u *)a1 = v33;
        return;
    }
    v33 = v6->f0x8_64;
    *(uint64_u *)a1 = v33;
    return;
}

uint64_t sub_140c5fce0(void *a1)
{
    return VCALL(a1, 12)(a1);
}

uint64_t class_1463437d0::vf12(struct s_140c5fcf0_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v11, v12, v13;
    void *v2, *v7;
    uint64_t v5, v9, v10;
    uint32_t local_3c;
    uint8_t local_38[16];

    ((struct class_1463438f0 *)((struct class_1463438f0 *)this))->vf12(a2);
    v1 = a2->f0x0_32;
    if (v1 == 1) {
        v2 = (void *)a2->f0x20_64;
        v3 = *(uint32_u *)(((char *)(v2)) + 4);
        if (__builtin_expect(!!(v3 == 9), 1)) {
            v4 = *(uint32_u *)&g_14abbef40;
            this->f0x6c_32 = v4;
            v5 = v4;
        } else {
            if (__builtin_expect(!!(v3 == 8), 0)) {
                this->f0xac_8 = 1;
                local_3c = 0x6bc4afe8;
                v6 = *(uint32_u *)&g_149fefaf8;
                if (v6 != 0) {
                    v7 = *(ptr_u *)&g_149fefb00;
                    v8 = v6 - 1;
                    v9 = v8 & 0x6bc4afe8;
                    for (;;) {
                        v10 = v9 << 3;
                        v11 = *(uint32_u *)(((char *)(v7)) + v10);
                        if (v11 == 0) break;
                        if (v11 != 0x6bc4afe8) goto continue_140c5fdaa;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                        v12 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                        if ((int32_t)v12 < 0 || !((*(uint32_u *)(((char *)(v2)) + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1)) break;
                        this->f0xb0_8 = 0;
                        break;
                    continue_140c5fdaa:
                        v9 = (uint32_t)((v10 + 8) >> 3) & v8;
                    }
                }
            }
            v5 = a2->f0x10_64;
            if (v5 != 0 && *(uint32_u *)(v5 + 4) == 9) {
                v13 = *(uint32_u *)&g_14abbef40;
                this->f0x70_32 = v13;
                v5 = v13;
            }
        }
    } else if (v1 != 2 && v1 != 4) {
        v5 = v1;
    } else {
        v5 = a2->f0x20_64;
        this->f0xac_8 = *(uint32_u *)(v5 + 4) == 8;
    }
    return v5;
}

void class_1463438f0::vf12(void *a2)
{
    if (*(uint32_u *)a2 != 1) {
        return;
    }
    this->vt->vf14(this, 0);
    if (__builtin_expect(!!((uint8_t)sub_1404e94b0(this, __noarg, __noarg, __noarg) != 0), 0)) {
        this->f0x2e_8 = 1;
        this->f0x58_32 = 0;
    } else if (this->f0x2e_8 == 1) {
        this->f0x2e_8 = 0;
    }
    return;
}

uint64_t sub_140c5fe40(struct s_140c5fe40_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_140c5fe40_33 *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 41) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = ((struct s_140ae31d0_32 *)(*(ptr_u *)&g_14abbeee8));
        v4 = v3->f0x290_64;
        if (v4 != 0) {
            return v4 + v2 * v3->f0x298_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 328);
    return VCALL(v5, 1)(v5, a1, v1, 0);
}

uint64_t sub_140c5feb0(void *a1, uint64_t a2, uint32_t a3, struct class_1463037c0 *a4)
{
    struct s_140c5feb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140c5feb0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 41) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 656) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab250));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_1463037c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1463037c0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab250));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 41) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140c5ffe0(struct s_140c5ffe0_0 *a1, uint64_t a2, struct s_140c5ffe0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1463037c0 *)((struct class_1463037c0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140c60030(struct s_140c60030_0 *a1, uint64_t a2)
{
    struct s_140c60030_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c60030_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 141) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1120)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab250));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_1463037c0::vf1()
{
    uint64_t v1, v4, v8, v9;
    uint32_t v2;
    struct s_140c60080_32 *v3;
    float v5, v6, v7;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    this->f0x1980_64 = v1;
    sub_141fb8b90(this);
    sub_140d5cda0(this);
    sub_141fb8bc0(this);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140c60080_32 *)sub_144dd7540(v2);
    if (v3 == NULL || (v3->f0x11_8 & 8) == 0 || v3->f0x8e8_64 == 0) {
        v4 = sub_144e238f0(v2);
        if ((uint8_t)v4 != 0) {
            v5 = 0.5f;
            this->f0x19b0_f32 = v5;
            return v4;
        }
        v6 = 1.8311106e-5f;
        v7 = 0.4f;
    } else {
        v6 = 7.629627e-6f;
        v7 = 0.5f;
    }
    v8 = *(uint64_u *)&g_146df5b88;
    v4 = v8 >> 32;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + v4;
    *(uint64_u *)&g_146df5b88 = v9;
    v5 = f32_fma(v6, (float)(int32_t)((uint32_t)v9 & 0x7fff), v7);
    this->f0x19b0_f32 = v5;
    return v4;
}

struct class_1463037c0 *class_1463037c0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1463037c0_vtbl *)((void *)&g_1463037c0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    sub_140438820(((char *)((void *)this)) + 48);
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 64)));
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 672)));
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 1280)));
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 1888)));
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 2496)));
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 3104)));
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 3712)));
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 4320)));
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 4928)));
    sub_140c60330(((struct s_140c60330_0 *)(((char *)((void *)this)) + 5536)));
    this->f0x1800_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)this)) + 6152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 6164) = v256(0, 0, 0, 0);
    this->f0x1834_32 = 0x2710;
    *(uint128_u *)(((char *)((void *)this)) + 6204) = 0;
    this->f0x184c_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 6224) = 0;
    this->f0x1860_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 6264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 6248) = v256(0, 0, 0, 0);
    this->f0x1890_32 = 1;
    this->f0x18a4_32 = 8;
    this->f0x18c8_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)this)) + 6312) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    sub_140c603a0(((struct s_1406bd930_0 *)(((char *)((void *)this)) + 6352)));
    this->f0x19b0_64 = 0x3f800000;
    this->f0x19b8_32 = 0;
    sub_140ba7a00(((struct s_14005d3e0_1 *)(((char *)((void *)this)) + 6588)));
    this->f0x19c8_64 = 0;
    this->f0x19d0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x19d4_8 = 0;
    }
    this->f0x19d5_8 = 255;
    this->f0x19d6_8 = (this->f0x19d6_8 & 0x10) + 1;
    this->f0x19d7_8 = 8;
    return this;
}

struct s_140c60330_0 *sub_140c60330(struct s_140c60330_0 *a1)
{
    sub_1452a2590(((struct s_1452a2590_0 *)(a1)));
    sub_1452a2ef0(((struct s_1452a2ef0_0 *)(((char *)((void *)a1)) + 416)));
    *(v256_u *)(((char *)((void *)a1)) + 480) = v256(0, 0, 0, 0);
    sub_1452a3b80(((struct s_1452a3b80_0 *)(((char *)((void *)a1)) + 512)));
    *(uint64_u *)(((char *)((void *)a1)) + 576) = 8;
    *(uint64_u *)(((char *)((void *)a1)) + 584) = 0xffffffff00000000;
    a1->f0x250_32 = 0;
    a1->f0x254_16 = 4;
    a1->f0x256_8 = 32;
    return a1;
}

struct s_140c603a0_0 *sub_140c603a0(struct s_140c603a0_0 *a1)
{
    sub_1452a2690(((struct s_1451621c0_0 *)(a1)));
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 112)));
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 3;
    *(uint64_u *)(((char *)((void *)a1)) + 188) = 0xc0490fdb3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 196) = 0xc0490fdb40490fdb;
    a1->f0xcc_32 = 0x40490fdb;
    a1->f0xd0_8 = (a1->f0xd0_8 & 0xe0) | 0x10;
    return a1;
}

struct s_140c60400_16 *class_14650f240::class_146543760__vf8_off1()
{
    void *v1, *v4;
    uint8_t v2, v8, v9;
    struct s_140c608b0_0 *v3;
    uint32_t v5;
    struct s_140c60400_16 *v6;
    struct s_140c60400_32 *v7;
    struct s_140c60400_33 *v10;
    uint64_t v11;

    this->vf8();
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = *(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v2 != 30) {
            v3 = ((struct s_140c608b0_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 160)));
            if (v3 != NULL) {
                sub_140c608b0(v3);
            }
        }
    }
    v4 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v5 = *(uint32_u *)(((char *)(v4)) + 156);
    v6 = (struct s_140c60400_16 *)sub_144e34680(v5);
    if (v6 == NULL) {
        return v6;
    }
    v7 = (struct s_140c60400_32 *)sub_1404a90c0(v5);
    v8 = v7->f0x51_8;
    v9 = v8 ^ 1;
    if (__builtin_expect(!!(v8 != 1), 0)) {
        if (v9 != 0) {
            return ((struct s_140c60400_16 *)(sub_1437e5450(v6, 0, 0)));
        }
        return ((struct s_140c60400_16 *)(sub_140c604e0(((struct s_140275110_33 *)(v6->f0x10_64)))));
    }
    if ((uint8_t)sub_140c60500(((struct s_1400016d0_33 *)(v4))) == 0) {
        v10 = (struct s_140c60400_33 *)v6->f0x10_64;
        if (v10 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140c60510(v10->f0xc_32, ((void *)(v10->f0x10_64))) != 0), 0)) {
                v11 = sub_140c609d0(v10);
                v9 = (uint8_t)v11 ^ 1;
            }
        }
    }
    if (v9 != 0) {
        return ((struct s_140c60400_16 *)(sub_1437e5450(v6, 0, 0)));
    }
    return ((struct s_140c60400_16 *)(sub_140c604e0(((struct s_140275110_33 *)(v6->f0x10_64)))));
}

int32_t sub_140c604e0(struct s_140c60680_0 *a1)
{
    return sub_140c60680(a1);
}

void class_14650f240::vf8()
{
    struct s_143183ca0_0 *v1;

    v1 = (struct s_143183ca0_0 *)this->f0x70_64;
    if (v1 != NULL) {
        sub_143183c90(v1); return;
    }
    return;
}

int32_t sub_140c60500(struct s_140c60560_1 *a1)
{
    return sub_140c60560(((struct s_140c60560_0 *)(*(uint64_u *)&g_1499aad30)), a1);
}

int8_t sub_140c60510(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_140c60510_32 *v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = 1;
        v3 = 1;
        for (;;) {
            v4 = ((struct s_140c60510_32 *)(*(ptr_u *)(((char *)(a2)) + (v2 << 3) - 8)));
            if (v4 != NULL && v4->f0x96_8 == 6) {
                return v3 & 1;
            }
            v3 = v2 < v1;
            if (v2 == v1) {
                return v3 & 1;
            }
            v2 = v2 + 1;
        }
    }
    return 0 & 1;
}

int32_t sub_140c60560(struct s_140c60560_0 *a1, struct s_140c60560_1 *a2)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x3458_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3458_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_1451c37d0(a2->f0x9c_32, ((char *)((void *)a1)) + 0x3290) > -1);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3458)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x3458_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x3460_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x3460_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x3460_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x3460_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x3460_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3460, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x3460_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

int32_t sub_140c60680(struct s_140c60680_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v3, v24, v25;
    uint64_t v4, v5, v6, v7, v11, v12, v16, v20, v22, v23;
    struct s_140c60680_33 *v8;
    struct s_140c60680_34 *v9;
    void *v10, *v13, *v14, *v26;
    struct s_140c60680_35 *v15;
    struct s_140c60680_37 *v17;
    struct s_140c60680_38 *v18;
    struct s_140c60680_39 *v19;
    uint8_t v21;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];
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
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        *(uint64_u *)&local_60[8] = 0;
        *(uint64_u *)&local_50[8] = 0;
        *(uint32_u *)local_60 = 0;
        *(uint32_u *)local_50 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)&local_68 - v4;
        v6 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
        *(uint64_u *)&local_60[8] = v5;
        *(uint32_u *)local_60 = v1;
        __chkstk();
        v7 = v5 - v6;
        *(uint64_u *)&local_50[8] = v7;
        *(uint32_u *)local_50 = v1;
        local_68 = v7;
        v8 = ((struct class_1463e5de0 *)(*(ptr_u *)(a1->f0x80_64 + 32)));
        v9 = (struct s_140c60680_34 *)sub_144e4c850(v8->f0x58_32, v8->f0x84_8);
        v10 = (void *)a1->f0x10_64;
        v11 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v12 = v11 << 3;
            v13 = ((char *)(v10)) + v12;
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) goto continue_b19;
            if ((*(uint8_t *)(((char *)(v14)) + 152) & 4) != 0) goto continue_b19;
            if (*(uint8_t *)(((char *)(v14)) + 150) != 1) goto continue_b19;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v14)) + 110) & 1) != 0 || *(uint8_t *)(((char *)(v14)) + 109) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v14)) + 108) & 0xf) - 3) > 1), 0)) {
                if (__builtin_expect(!!((*(uint8_t *)(((char *)(v14)) + 78) & 1) != 0 || *(uint8_t *)(((char *)(v14)) + 77) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v14)) + 76) & 0xf) - 3) > 1), 1)) {
                    if ((*(uint8_t *)(((char *)(v14)) + 46) & 1) != 0 || *(uint8_t *)(((char *)(v14)) + 45) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v14)) + 44) & 0xf) - 3) > 1) goto continue_b19;
                    v15 = ((struct s_140003730_35 *)(((char *)(v14)) + 16));
                } else {
                    v15 = ((struct s_140003730_35 *)(((char *)(v14)) + 48));
                }
            } else {
                v15 = ((struct s_140003730_35 *)(((char *)(v14)) + 80));
            }
            v16 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v15->f0x18_32);
            if (v9 == NULL) goto continue_b19;
            v17 = ((struct s_140c60680_37 *)(*(ptr_u *)(*(uint64_u *)v16 + 24)));
            v18 = (struct s_140c60680_38 *)v17->f0x18_64;
            if (v18 == NULL) goto continue_b19;
            v19 = ((struct s_140c60680_39 *)(*(ptr_u *)v13));
            v20 = v2;
            v21 = v19->f0x98_8;
            if (v2 != 0) {
                v22 = v20 << 3;
                v23 = 0;
                do {
                    if (*(uint64_u *)(v5 + v23) == (uint64_t)v17) goto continue_b19;
                    v23 = v23 + 8;
                } while (v22 != v23);
            }
            if ((v21 & 1) != 0) {
                v24 = 0;
            } else {
                v19->f0x78_32 = v18->f0x64_32;
                v10 = (void *)a1->f0x10_64;
                v25 = *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + v12) + 112);
                if (v25 != 0) {
                    v24 = v25;
                } else {
                    v24 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v9->f0x18_64 + 24) + 40) + 28);
                }
            }
            v26 = (void *)local_68;
            *(ptr_u *)(v5 + (v20 << 3)) = v17;
            *(uint32_u *)(((char *)(v26)) + ((uint64_t)v3 << 2)) = v24;
            v2 = v2 + 1;
            v3 = v3 + 1;
        continue_b19:
            v11 = v11 + 1;
        } while (v11 < a1->f0xc_32);
    }
    *(uint32_u *)&local_60[4] = v2;
    *(uint32_u *)&local_50[4] = v3;
    return sub_1437e4db0(a1, ((struct s_140072420_39 *)(local_60)), ((struct s_140001140_32 *)(local_50)));
}

uint64_t sub_140c608b0(struct s_140c608b0_0 *a1)
{
    uint64_t v1, v9;
    void *v2;
    struct s_140c608b0_33 *v3, *v6, *v8;
    uint32_t v4, v7;
    struct s_14521d3d0_0 *v5;
    uint64_t local_28;

    v1 = ((uint64_t)(sub_1401379f0(16)));
    if (v1 != 0) {
        *(uint128_u *)v1 = 0;
    }
    v2 = (void *)a1->f0x1b8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((struct s_140034e90_1 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
            if (v4 == 1) {
                sub_144e3f350(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
            }
        }
        sub_140018ce0(v2);
    }
    a1->f0x1b8_64 = v1;
    v5 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        sub_140433170(&local_28);
    } else {
        sub_14521d3d0(v5, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(((void *)(a1->f0x8_64))) + 136))), 0, 0, 1);
        sub_1400f2130(&local_28, v5);
        v1 = a1->f0x1b8_64;
    }
    v6 = ((struct s_140034e90_1 *)(*(ptr_u *)v1));
    *(uint64_u *)v1 = local_28;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = atomic_add32((uint64_t)&v6->f0x30_32, 0xffffffff);
        if (v7 == 1) {
            sub_144e3f350(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
        }
    }
    v8 = ((struct s_140034e90_1 *)(*(ptr_u *)a1->f0x1b8_64));
    v9 = *(uint64_u *)(sub_144db7870(((void *)(a1->f0x8_64))) + 168);
    v8->f0x10_64 = v9;
    return v9;
}

int8_t sub_140c609d0(struct s_140c609d0_0 *a1)
{
    struct s_140c609d0_32 *v1;
    uint64_t v2, v3, v4, v12, v14;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    int32_t v13, v18;
    struct s_140c609d0_33 *v15;
    struct s_1437e46b0_2 *v16;
    void *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35;
    uint8_t local_38[16];

    v1 = (struct s_140c609d0_32 *)a1->f0x80_64;
    VCALL(v1, 21)(v1);
    v2 = sub_144d9fa40(*(uint32_u *)(a1->f0x80_64 + 156));
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v4 = v2 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return 0;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(uint64_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (__builtin_expect(!!(v12 == 0), 0)) {
        return 0;
    }
    v13 = a1->f0xc_32;
    *(uint128_t *)local_38 = 0;
    if (v13 == 0) {
        return 1;
    }
    v14 = 0;
    do {
        v15 = ((struct s_140c609d0_33 *)(*(ptr_u *)(a1->f0x10_64 + (v14 << 3))));
        if (v15 == NULL) goto continue_b27;
        if ((v15->f0x98_8 & 4) != 0 || v15->f0x96_8 != 6) goto continue_b27;
        if ((v15->f0x2e_8 & 1) != 0 || v15->f0x2d_8 < 240 || (v15->f0x2c_8 & 0xf) != 4) {
            if ((v15->f0x4e_8 & 1) != 0 || v15->f0x4d_8 < 240 || (v15->f0x4c_8 & 0xf) != 4) {
                if ((v15->f0x6e_8 & 1) != 0 || v15->f0x6d_8 < 240 || (v15->f0x6c_8 & 0xf) != 4) goto continue_b27;
                v16 = ((struct s_140592830_32 *)(((char *)((void *)v15)) + 80));
            } else {
                v16 = ((struct s_140592830_32 *)(((char *)((void *)v15)) + 48));
            }
        } else {
            v16 = ((struct s_140592830_32 *)(((char *)((void *)v15)) + 16));
        }
        sub_1437e46b0(v12, ((struct s_1437e46b0_1 *)(v15)), v16, ((struct s_140003fc0_0 *)(local_38)));
    continue_b27:
        v14 = v14 + 1;
    } while (v13 != v14);
    v17 = *(ptr_u *)&local_38[8];
    v18 = *(uint32_u *)local_38;
    if (v18 == 0) {
        v2 = v18;
    } else {
        v2 = (uint64_t)v18 * 272;
        v19 = NULL;
        do {
            v20 = ((char *)(v17)) + (uint64_t)v19;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v20)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v20)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v20)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v20)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v20)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v20)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v20)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v20)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v20)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v20)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v20)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v20)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v20)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v20)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v20)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v19 = ((char *)(v19)) + 272;
        } while (v2 != (uint64_t)v19);
    }
    if (v17 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17,   &v2);
    }
    return 1;
}

int32_t class_14626b050::vf86(struct s_1400016d0_33 *a2)
{
    struct s_140c60c20_32 *v1;
    uint32_t v2, v4, v9, v10, v11, v13, v15, v18;
    struct s_140c60c20_33 *v3;
    uint64_t v5, v6, v16, v19;
    uint8_t v7, v14, v17, v20;
    struct s_140c60c20_34 *v8;
    void *v12;

    v1 = (struct s_140c60c20_32 *)this->vf58();
    if (__builtin_expect(!!((void *)v1 == a2), 0)) {
        v2 = 197;
    } else {
        v3 = (struct s_140c60c20_33 *)sub_140c60ea0(((struct s_140be7c60_0 *)(((char *)(sub_144fdf400(a2->f0x9c_32))) + 880)));
        if (__builtin_expect(!!(v3 != NULL && v3->f0x10_32 == 165 && v3->f0x90_32 == this->f0x90_32), 0)) {
            if (__builtin_expect(!!((uint64_t)v1 == VCALL(v3, 58)(v3)), 0)) {
                return 277;
            }
        }
        v4 = this->f0xf0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = __clobbered_r9;
            v7 = 0;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v6 = __clobbered_r9;
                v7 = 0;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v5 << 2));
                v10 = (v9 >> 17) & 0x3ff;
                if (v10 != v4 >> 22) {
                    v6 = v10;
                    v7 = 0;
                } else {
                    v11 = v8->f0x30_32;
                    if ((v9 & v11) != v11) {
                        v6 = v10;
                        v7 = 0;
                    } else {
                        v12 = (void *)v8->f0x0_64;
                        if (v12 == NULL) {
                            v6 = v10;
                            v7 = 0;
                        } else {
                            v6 = v10;
                            v7 = *(uint8_t *)(((char *)(v12)) + (uint32_t)v5 * v8->f0x8_32 + 48) == 2;
                        }
                    }
                }
            }
        }
        if (v1 == NULL) {
            v13 = a2->f0x9c_32;
            v14 = 0;
        } else {
            v15 = v1->f0x9c_32;
            v16 = sub_144ef6280(v15);
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v13 = a2->f0x9c_32;
                v17 = 1;
            } else {
                if ((*(uint8_t *)(v16 + 51) & 1) != 0) {
                    v17 = 0;
                } else {
                    v17 = (*(uint8_t *)(v16 + 191) & 1) == 0;
                }
                v18 = a2->f0x9c_32;
                v19 = ((uint64_t)(sub_144ef6110(v18)));
                if (__builtin_expect(!!(((v19 == 0) | v17) == 0), 0)) {
                    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v19))))) + 17) & 0x20) == 0), 0)) {
                        return 519;
                    }
                    v13 = v18;
                    v17 = 0;
                } else {
                    v13 = v18;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140c60f00(v13, v15) != 0), 0)) {
                v14 = 1;
            } else {
                v14 = (uint8_t)sub_144fe0120(a2, v1, 1, (v6 & 0xffffffffffffff00) | 1, 1, 1);
                v13 = a2->f0x9c_32;
            }
            if ((v17 | ((uint8_t)sub_144e725b0(v13) ^ 1)) != 1) {
                return 524;
            }
            if ((v7 & v14) != 0) {
                return 353;
            }
        }
        v20 = *(uint8_t *)(sub_144e59150(v13) + 43);
        if ((uint8_t)sub_144e23920(v13) != 0 || (((v20 & 2) >> 1) & v20) != 0) {
            return 354;
        }
        if (v14 != 0) {
            if ((uint8_t)sub_144e238f0(v13) != 0) {
                return 61;
            }
        }
        if ((uint8_t)sub_140c60ed0(v13) != 0) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        v2 = 183;
    }
    return v2;
}

void *sub_140c60ea0(struct s_140c60ea0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x80_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x50_64;
        if (v1 == NULL) {
            v1 = (void *)a1->f0x40_64;
            if (v1 == NULL) {
                v1 = (void *)a1->f0x70_64;
            }
        }
    }
    return v1;
}

int8_t sub_140c60ed0(uint32_t a1)
{
    struct s_140c60ed0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140c60ed0_32 *)sub_144f03110(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x60_32 - *(uint32_u *)&g_14abbef40;
        if (v2 <= 0x2710) {
            return 0;
        }
        v1 = (struct s_140c60ed0_32 *)(uint64_t)v2;
    }
    return 1;
}

int8_t sub_140c60f00(uint32_t a1, uint32_t a2)
{
    struct s_144f02e30_0 *v1;
    struct s_144f02e30_0 *v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(a2);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) == 0), 0)) {
        v3 = sub_144f02e30(v1, 0);
        v4 = sub_144f02e30(v2, 0);
        v5 = (v3 == v4) & (v3 != 0);
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_140c60f60(void)
{
    sub_140c60f70(); return;
}

void sub_140c60f70(void)
{
    uint32_t v1, v3, v4;
    int32_t v2;
    struct s_140c60f70_32 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14763b238)));
    v1 = *(uint32_u *)&g_14a952ba8;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b238))); return;
    }
    v2 = v1;
    v3 = *(uint32_u *)&g_14abbef40;
    do {
        v4 = v2 - 1;
        v5 = ((struct s_14008e140_35 *)(*(ptr_u *)(g_14a9523a0 + ((int64_t)v2 << 3))));
        *(uint32_u *)&g_14a952ba8 = v4;
        if (v3 - v5->f0xf8_32 > 3000) {
            v2 = v4;
        } else {
            sub_1454a5c20(((struct s_144f67cd0_0 *)(v5)));
            v3 = *(uint32_u *)&g_14abbef40;
            v2 = *(uint32_u *)&g_14a952ba8;
        }
    } while (v2 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b238))); return;
}

int32_t sub_140c60ff0(struct s_140c60ff0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t r11;
    struct s_140c60ff0_32 *v1, *v3;
    struct s_140c60ff0_33 *v2, *v4;
    bool v5, v26, v34, v35, v54, v56, v97;
    float v6, v7, v76, v83, v106, v107, v121;
    uint32_t v8, v18, v24, v32, v40, v47, v70, v71, v75, v101, v119, v123;
    struct s_140c60ff0_34 *v9;
    uint8_t v10, v30, v33, v46, v49, v50, v52, v55, v66, v68, v79, v84, v110, v113, v117;
    struct s_140c60ff0_35 *v11;
    uint128_t v12, v13, v14, v22, v77, v78, v102, v103, v104, v105, v118;
    uint64_t v15, v16, v17, v19, v25, v27, v29, v31, v37, v38, v39, v42, v43, v45, v48, v57, v59, v64,
        v67, v72, v85, v86, v91, v93, v94, v99, v100, v115, v120;
    struct s_140c60ff0_37 *v20;
    struct s_140c60ff0_38 *v21;
    struct s_140c60ff0_39 *v23;
    struct s_140c60ff0_40 *v28;
    int64_t v36, v41, v44;
    void *v51, *v81, *v87, *v109, *v111, *v116;
    uint16_t v53, v90, v96;
    struct s_140c60ff0_41 *v58;
    struct s_140c60ff0_42 *v60;
    struct s_140c60ff0_43 *v61;
    int32_t v62;
    struct s_1416b2ed0_2 *v63;
    struct s_140c60ff0_44 *v65;
    struct s_140c60ff0_45 *v69;
    struct s_140c60ff0_46 *v73;
    struct s_140c60ff0_47 *v74;
    struct s_140c60ff0_49 *v80;
    struct s_140c60ff0_50 *v82;
    struct s_140c60ff0_52 *v88;
    struct s_140c60ff0_54 *v89;
    struct s_140c60ff0_56 *v92;
    struct s_140c60ff0_58 *v95;
    struct s_140c60ff0_59 *v98;
    struct s_140c60ff0_60 *v108;
    struct s_140c60ff0_61 *v112;
    struct s_140c60ff0_62 *v114;
    struct s_140c60ff0_63 *v122;
    uint64_t local_198;
    uint8_t local_18e;
    uint8_t local_18d;
    uint32_t local_18c;
    uint8_t local_188[4];
    uint8_t local_184[44];
    uint8_t local_158[57];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140c60ff0_32 *)a7;
    v2 = (struct s_140c60ff0_33 *)a6;
    local_198 = a4;
    *(uint64_u *)&local_184[20] = a3;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v3 = v1->f0x30_8 == 3 ? v1 : NULL;
    }
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = v2->f0x30_8 == 3 ? v2 : NULL;
    }
    *(ptr_u *)&local_184[28] = v3;
    local_18e = !((a2 >> 25) & 1);
    v5 = ((uint8_t)a2 & 1) == 0;
    if (v5 || v4 == NULL) {
        v6 = 1.0f;
        v7 = 0.0f;
    } else {
        v8 = v4->f0x9c_32;
        v9 = (struct s_140c60ff0_34 *)sub_144e63d10(v8);
        if (v9 == NULL) {
            v7 = 0.0f;
        } else {
            v10 = v9->f0x224_32;
            if ((v10 & 4) != 0) {
                v7 = 0.2f;
            } else if ((v9->f0x229_8 & 8) != 0) {
                v7 = 0.12f;
            } else if ((v10 & 8) == 0) {
                v7 = 0.0f;
            } else {
                v7 = 0.1f;
            }
        }
        v11 = (struct s_140c60ff0_35 *)sub_144d9f7c0(v8);
        if (v11 == NULL) {
            v1 = (struct s_140c60ff0_32 *)a7;
            v6 = 1.0f;
        } else if ((uint8_t)sub_145380a20(v11->f0x8_64, v11->f0x14_32) != 0) {
            v12 = 0x3fa00000;
            v1 = (struct s_140c60ff0_32 *)a7;
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11->f0x1490_f32), insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.75f), 0, 32), v12));
        } else if ((uint8_t)sub_144e23920(v8) == 0) {
            v13 = 0x3f800000;
            v1 = (struct s_140c60ff0_32 *)a7;
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11->f0x1490_f32), insert128(v13, as_u32(as_f32((uint32_t)v13) * 0.75f), 0, 32), v13));
        } else {
            v14 = 0x3fa00000;
            v1 = (struct s_140c60ff0_32 *)a7;
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11->f0x1490_f32), insert128(v14, as_u32(as_f32((uint32_t)v14) * 0.75f), 0, 32), v14));
        }
    }
    if (a1->f0x1c_16 != 0) {
        *(ptr_u *)&local_184[36] = v4;
        local_18c = 0;
        v15 = 0;
        for (;;) {
            v16 = v15 << 6;
            v17 = a1->f0x0_64 + v16;
            v18 = *(uint32_u *)(v17 + 32);
            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
            if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) goto continue_b163;
            v20 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v19));
            if (v20 == NULL) goto continue_b163;
            if ((v20->f0x154_8 & 1) == 0) {
                v21 = NULL;
            } else {
                v21 = (struct s_140c60ff0_38 *)v20->f0x48_64;
            }
            v22 = *(uint128_t *)v17;
            v23 = ((struct s_140c60ff0_39 *)(*(ptr_u *)&g_14a9b33c0));
            v24 = *(uint32_u *)(v17 + 28);
            v25 = (((uint64_t)(uint32_t)(v22 >> 96) << 32) | v24) & v23->f0x10_64;
            v26 = v25 >= v23->f0x18_32;
            if (v26) {
                v27 = 0;
            } else {
                v27 = v25;
            }
            v28 = (struct s_140c60ff0_40 *)v23->f0x20_64;
            v29 = v23->f0x1c_32;
            v30 = 1;
            if ((v24 & 0x88000000) == 0) {
                if (v26) {
                    if ((v28->f0x88_8 & 2) == 0) {
                        v31 = 0;
                        v30 = (*(uint8_t *)(((char *)((void *)v28)) + v31 * v29 + 136) & 4) >> 2;
                    }
                } else if ((*(uint8_t *)(((char *)((void *)v28)) + v25 * v29 + 136) & 2) == 0) {
                    v30 = (*(uint8_t *)(((char *)((void *)v28)) + v25 * v29 + 136) & 4) >> 2;
                }
            }
            local_18d = v30;
            v32 = (v24 >> 26) & 1;
            v33 = (uint8_t)v32 | *(uint8_t *)(((char *)((void *)v28)) + v27 * v29 + 136);
            v4 = (struct s_140c60ff0_33 *)(((uint64_t)v32 & 0xffffffffffffff00) | v33);
            v34 = v1 == NULL;
            if (__builtin_expect(!!(v34), 1)) {
                local_108 = *(uint128_t *)a9;
                sub_144dece80(((struct s_1401decb0_0 *)(local_184)), &local_108, 0);
                v30 = __clobbered_r11;
            } else {
                *(uint32_u *)local_184 = v1->f0xa0_32;
            }
            v35 = v2 == NULL;
            if (v35) {
                local_118 = *(uint128_t *)a10;
                sub_144dece80(((struct s_1401decb0_0 *)(local_188)), &local_118, 0);
                v30 = __clobbered_r11;
            } else {
                *(uint32_u *)local_188 = v2->f0xa0_32;
            }
            if (v34) {
                v36 = *(uint16_u *)local_184;
                v37 = *(uint16_u *)&local_184[2];
                v38 = sub_144d9d7a0(v36, v37);
                v39 = ((uint64_t)(uint32_t)v38 & 0xffffffffffffff00) | ((uint8_t)v38 ^ 1);
            } else if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
                v40 = v1->f0xa0_32;
                v41 = v40;
                v42 = v40 >> 16;
                v43 = sub_144d9d7a0(v41, v42);
                v39 = ((uint64_t)(uint32_t)v43 & 0xffffffffffffff00) | ((uint8_t)v43 ^ 1);
            } else {
                v39 = 0;
            }
            if (v35) {
                v44 = *(uint16_u *)local_188;
                v45 = *(uint16_u *)&local_188[2];
            } else {
                if ((~v2->f0xa4_32 & 0x7ffe) == 0) {
                    v46 = 0;
                    goto L_b52;
                }
                v47 = v2->f0xa0_32;
                v44 = v47;
                v45 = v47 >> 16;
            }
            v48 = sub_144d9d7a0(v44, v45);
            v49 = (uint8_t)v48 ^ 1;
            if (((uint8_t)v39 & v49) != 0) {
                v50 = 0;
                v51 = (void *)a8;
                goto L_b54;
            }
            v46 = v49;
        L_b52:
            v51 = (void *)a8;
            v52 = (uint8_t)v39 | v46;
            v39 = (v39 & 0xffffffffffffff00) | v52;
            if (__builtin_expect(!!(v52 != 0), 0)) {
                v50 = 1;
            } else {
                v53 = *(uint16_u *)local_184;
                v50 = v53 != *(uint16_u *)local_188;
            }
        L_b54:
            v54 = v21 == NULL;
            if (v54 || (v21->f0x30_8 & 0xfe) != 2) {
                v55 = v50 & v33;
            } else {
                v55 = 0;
            }
            v56 = v51 == NULL;
            if (!v56) {
                if ((v33 & 1) != 0) {
                    *(uint8_t *)(((char *)(v51)) + 100) = 1;
                }
                if ((v55 & 1) != 0) {
                    *(uint8_t *)(((char *)(v51)) + 101) = 1;
                    goto L_b64;
                }
            }
            if (__builtin_expect(!!(((!((a2 >> 18) & 1) | v55 | ~v33) & 1) != 0), 1)) {
            L_b64:
                if (((~v55 | (((uint8_t)a2 & 4) == 0) | v56) & 1) != 0 && ((uint8_t)(((uint32_t)a2 & 2) >> 1) & v33) == 0) {
                    if (((uint8_t)(a2 >> 37) & (v21 != NULL) & v33) != 1) {
                        if (v54) goto L_b124;
                    } else if (v21->f0x30_8 == 2) break;
                    v57 = a8;
                    if (v57 != 0) {
                        if (__builtin_expect(!!(v21->f0x30_8 == 1), 1)) {
                            v58 = ((struct s_140c60ff0_41 *)(*(ptr_u *)&g_14a9b33c0));
                            v59 = *(uint16_u *)(a1->f0x0_64 + v16 + 28);
                            if (v58->f0x188_64 == v59) {
                                *(uint8_t *)(v57 + 104) = 1;
                                goto L_b79;
                            }
                            if (v58->f0x190_64 == v59) {
                                *(uint8_t *)(v57 + 104) = 1;
                                goto L_b79;
                            }
                            if (v58->f0x198_64 == v59) {
                                *(uint8_t *)(v57 + 104) = 1;
                                goto L_b79;
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_140740490(v21) != 0), 0)) {
                            *(uint8_t *)(v57 + 104) = 1;
                        } else {
                            v60 = (struct s_140c60ff0_42 *)v21->f0x20_64;
                            if (v60 != NULL && (v60->f0x52_8 & 1) != 0) {
                                *(uint8_t *)(v57 + 104) = 1;
                            }
                        }
                    }
                L_b79:
                    v61 = ((struct s_140001550_33 *)(*(ptr_u *)&local_184[20]));
                    if ((a2 >> 19) & 1 && v21->f0x30_8 == 3) {
                        v62 = v61->f0x4_32;
                        if (v62 < 1) {
                            v2 = (struct s_140c60ff0_33 *)a6;
                            goto L_b162;
                        }
                        v57 = (uint64_t)(uint32_t)v62 * 176;
                        v63 = ((struct s_1416b2ed0_2 *)(*(ptr_u *)&local_184[20]));
                        v64 = 0;
                        for (;;) {
                            if (*(uint64_u *)(((char *)((void *)v63)) + v64 + 16) == (uint64_t)v21) {
                                if (__builtin_expect(!!((uint8_t)sub_1416b2ed0(v21, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_184[28])), v63, 0) == 0), 0)) {
                                    v30 = __clobbered_r11;
                                    break;
                                }
                                v63 = ((struct s_1416b2ed0_2 *)(*(ptr_u *)&local_184[20]));
                                v30 = __clobbered_r11;
                            }
                            v64 = v64 + 176;
                            if (v57 == v64) {
                                v2 = (struct s_140c60ff0_33 *)a6;
                                goto L_b162;
                            }
                        }
                    }
                    v65 = ((struct s_140001440_32 *)(*(ptr_u *)&local_184[36]));
                    if (__builtin_expect(!!(v65 == NULL), 0)) {
                        v66 = v21->f0x30_8 == 2;
                        v39 = (uint64_t)&v21->f0x30_8;
                    } else {
                        v67 = sub_144dd7510(v65->f0x9c_32);
                        *(ptr_u *)&local_184[4] = ((char *)((void *)v21)) + 48;
                        v68 = v21->f0x30_8;
                        v66 = v68 == 2;
                        if ((a2 >> 30) & 1 && v67 != 0) {
                            if (v68 != 2) {
                                if (__builtin_expect(!!(v68 == 4), 1)) {
                                    v69 = (struct s_140c60ff0_45 *)sub_144de6230(v21->f0x9c_32);
                                    v2 = (struct s_140c60ff0_33 *)a6;
                                    if (v69 != NULL && v69->f0x30_8 == 2) {
                                        v70 = v69->f0x9c_32;
                                        *(uint32_u *)&local_184[16] = v70;
                                        if (__builtin_expect(!!((uint8_t)sub_1452efd70(v70) != 0), 1)) {
                                            if (v67 != ((uint64_t)(sub_144e72cf0(*(uint32_u *)&local_184[16])))) {
                                                v39 = *(uint64_u *)&local_184[4];
                                                goto L_b112;
                                            }
                                            goto L_b162;
                                        }
                                    }
                                }
                                v39 = *(uint64_u *)&local_184[4];
                                goto L_b112;
                            }
                            v71 = v21->f0x9c_32;
                            *(uint32_u *)&local_184[16] = v71;
                            if ((uint8_t)sub_1452efd70(v71) == 0) {
                                v72 = 0;
                            } else {
                                v72 = ((uint64_t)(sub_144e72cf0(*(uint32_u *)&local_184[16])));
                            }
                            if (v72 == v67) {
                                v2 = (struct s_140c60ff0_33 *)a6;
                                goto L_b162;
                            }
                            v39 = *(uint64_u *)&local_184[4];
                        } else {
                            v39 = *(uint64_u *)&local_184[4];
                        }
                    }
                    if (__builtin_expect(!!((a2 >> 11) & 1 && v66 != 0), 1)) {
                        VCALL(v21, 71)(v21, local_158);
                        v73 = (struct s_140c60ff0_46 *)sub_141bfe490(v21, *(uint64_u *)(a1->f0x0_64 + v16 + 32), 0.0);
                        v2 = (struct s_140c60ff0_33 *)a6;
                        v74 = (struct s_140c60ff0_47 *)a8;
                        if (__builtin_expect(!!(v73 == NULL), 0)) {
                            v75 = 0x40000000;
                        } else {
                            v76 = *(float_u *)(v73->f0x8_64 + 8);
                            if (((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v76), 0) & (uint32_t)v_fcmp_olt32x4(0x3f000000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v76)), 0, 32))) & 1) != 0) {
                                v75 = 0x40400000;
                            } else {
                                v75 = 0x40000000;
                            }
                        }
                        v77 = *(uint128_u *)local_158;
                        v78 = *(uint128_u *)&local_158[16];
                        v79 = movemask32x4(v_fcmp_ugt32x4(v_fsub32x4(v_shuffle32x4(v78, v78, 2, 2, 2, 2), v_shuffle32x4(v77, v77, 2, 2, 2, 2)), v_shuffle32x4((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0)));
                        if (v74 != NULL && v79 == 0) {
                            v74->f0x69_8 = 1;
                            goto L_b171;
                        }
                        if (v79 == 0) {
                            v30 = __clobbered_r11;
                            goto L_b162;
                        }
                        v30 = __clobbered_r11;
                    }
                L_b112:
                    if ((a2 >> 43) & 1 && *(uint8_t *)v39 == 4) {
                        v80 = (struct s_140c60ff0_49 *)sub_1401b01d0(v21->f0x9c_32);
                        if (v80 != NULL) {
                            v81 = (void *)v80->f0x10_64;
                            if (v81 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v81, 52))(v81)   != 0) {
                                    v30 = __clobbered_r11;
                                    v2 = (struct s_140c60ff0_33 *)a6;
                                    goto L_b162;
                                }
                                v30 = __clobbered_r11;
                            }
                        }
                    }
                    v2 = (struct s_140c60ff0_33 *)a6;
                    if ((a2 >> 46) & 1 && *(uint8_t *)v39 == 4) {
                        v82 = ((struct s_140c60ff0_50 *)(*(ptr_u *)&local_184[20]));
                        if (v82 == NULL) {
                            v83 = 0.25f;
                        } else {
                            v83 = v82->f0x4240_f32;
                            if (__builtin_expect(!!(!(v83 > 0.0f)), 1)) {
                                v83 = 0.25f;
                            }
                        }
                        if (v83 > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 66))(v21))) {
                            v30 = __clobbered_r11;
                            goto L_b162;
                        }
                        v30 = __clobbered_r11;
                    }
                L_b124:
                    v84 = 1;
                    v85 = *(uint64_u *)(a1->f0x0_64 + v16 + 32);
                    v86 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v85 << 4);
                    if (*(uint16_u *)(v86 + 8) != (uint16_t)(v85 >> 16)) {
                        v87 = (void *)local_198;
                    } else {
                        v88 = ((struct s_140c60ff0_52 *)(*(ptr_u *)v86));
                        if (v88 == NULL) {
                            v87 = (void *)local_198;
                        } else {
                            v89 = ((struct s_140039400_35 *)(*(ptr_u *)(v88->f0x8_64 + 32)));
                            if (v89 == NULL) {
                                v2 = (struct s_140c60ff0_33 *)a6;
                                v87 = (void *)local_198;
                            } else {
                                if (__builtin_expect(!!((uint16_t)(v85 >> 32) != 0xfffe && v89->f0x10_8 == 6), 1)) {
                                    v90 = (uint16_t)sub_1403dc2f0(v88, (uint16_t)(uint32_t)(v85 >> 32));
                                    if (v90 == 0xffff) {
                                        v30 = __clobbered_r11;
                                        v2 = (struct s_140c60ff0_33 *)a6;
                                        v87 = (void *)local_198;
                                        goto L_b153;
                                    }
                                    if (v90 >= v89->f0x9a_16) {
                                        v30 = __clobbered_r11;
                                        v2 = (struct s_140c60ff0_33 *)a6;
                                        v87 = (void *)local_198;
                                        goto L_b153;
                                    }
                                    if (*(uint64_u *)(v89->f0x70_64 + ((uint64_t)v90 << 3)) == 0) {
                                        v30 = __clobbered_r11;
                                        v2 = (struct s_140c60ff0_33 *)a6;
                                        v87 = (void *)local_198;
                                        goto L_b153;
                                    }
                                    v85 = *(uint64_u *)(a1->f0x0_64 + v16 + 32);
                                    v30 = __clobbered_r11;
                                }
                                v2 = (struct s_140c60ff0_33 *)a6;
                                if (__builtin_expect(!!((uint32_t)v85 == 0), 1)) {
                                    v87 = (void *)local_198;
                                } else {
                                    v91 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v85 << 4);
                                    if (*(uint16_u *)(v91 + 8) != (uint16_t)(v85 >> 16)) {
                                        v87 = (void *)local_198;
                                    } else {
                                        v92 = ((struct s_140c60ff0_56 *)(*(ptr_u *)v91));
                                        if (v92 == NULL) {
                                            v87 = (void *)local_198;
                                        } else {
                                            v93 = v92->f0xf8_64;
                                            v94 = v85 >> 32;
                                            if ((uint16_t)(v85 >> 32) != 0xfffe) {
                                                v95 = ((struct s_14012c050_35 *)(*(ptr_u *)(v92->f0x8_64 + 32)));
                                                if (v95->f0x10_8 == 6) {
                                                    if (__builtin_expect(!!(v95->f0x88_64 != 0), 1)) {
                                                        v96 = (uint16_t)sub_1403dc2f0(v92, v94);
                                                        if (v96 == 0xffff) {
                                                            v30 = __clobbered_r11;
                                                            v2 = (struct s_140c60ff0_33 *)a6;
                                                            v87 = (void *)local_198;
                                                            goto L_b153;
                                                        }
                                                        v93 = v93 & *(uint64_u *)(v95->f0x88_64 + ((uint32_t)v96 << 4));
                                                        v30 = __clobbered_r11;
                                                    }
                                                }
                                            }
                                            v87 = (void *)local_198;
                                            v97 = (v93 & 0x80000) == 0;
                                            v84 = v97;
                                            if (v5 || v97) {
                                                v2 = (struct s_140c60ff0_33 *)a6;
                                            } else {
                                                v98 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                                                v2 = (struct s_140c60ff0_33 *)a6;
                                                v99 = a1->f0x0_64 + v16;
                                                v100 = (((uint64_t)*(uint32_u *)(v99 + 12) << 32) | *(uint32_u *)(v99 + 28)) & v98->f0x10_64;
                                                if (__builtin_expect(!!(v100 >= v98->f0x18_32), 0)) {
                                                    v100 = 0;
                                                }
                                                v101 = *(uint32_u *)(v98->f0x20_64 + v98->f0x1c_32 * v100 + 132);
                                                if ((a2 >> 25) & 1) {
                                                    v102 = v101;
                                                } else {
                                                    v103 = v_fsub32x4(v22, *(uint128_u *)a9);
                                                    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                                                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                                                    v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                                                    v107 = as_f32(rsqrtss(as_u32(v106)));
                                                    *(uint64_u *)&local_158[8] = 0x417000003f800000;
                                                    *(uint64_u *)&local_158[16] = 0x3fc000003dcccccd;
                                                    *(uint32_u *)local_158 = v101;
                                                    *(uint64_u *)&local_158[24] = 0x3fa000003f800000;
                                                    *(uint32_u *)&local_158[4] = (uint32_t)-(int32_t)(1.1754944e-38f <= v106) & as_u32(f32_fma(f32_fma(v107 * v107 * v106, -0.5f, 0.5f), v107, v107) * v106);
                                                    v102 = sub_1404d1b30(local_158);
                                                }
                                                v87 = (void *)local_198;
                                                v108 = (struct s_140c60ff0_60 *)a8;
                                                v7 = f32_fma((float)(int32_t)local_18c, 0.01f, f32_fma(v6, as_f32((uint32_t)v102), v7));
                                                if (v108 != NULL) {
                                                    v108->f0x60_f32 = v7;
                                                }
                                                local_18c = local_18c + 1;
                                                if ((a2 >> 33) & 1) goto L_b162;
                                                if (1.0f > v7) goto L_b162;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b153:
                    if (v87 != NULL) {
                        *(uint128_t *)v87 = v22;
                    }
                    v109 = (void *)a5;
                    if (v109 != NULL) {
                        *(uint32_u *)v109 = v15;
                    }
                    if (a8 == 0) break;
                    v110 = local_18d;
                    local_18d = v110 ^ 1;
                    if (v110 != 1) break;
                    if (((uint8_t)(a2 >> 33) & (v84 ^ 1)) == 0) {
                        v111 = (void *)a8;
                        *(uint8_t *)(((char *)(v111)) + 102) = 1;
                        if ((v33 & 1) == 0) {
                            *(uint8_t *)(((char *)(v111)) + 103) = 0;
                            break;
                        }
                        *(uint8_t *)(((char *)(v111)) + 103) = 1;
                        if (!((a2 >> 55) & 1)) break;
                    }
                }
            }
        L_b162:
            r11 = v30;
            v1 = (struct s_140c60ff0_32 *)a7;
        continue_b163:
            v15 = v15 + 1;
            if (v15 >= a1->f0x1c_16) goto L_b171;
        }
        return 0;
    }
    local_18c = 0;
L_b171:
    v112 = ((struct s_140001440_32 *)(*(ptr_u *)&local_184[28]));
    if (v112 == NULL) {
        v113 = 0;
        v114 = (struct s_140c60ff0_62 *)a8;
    } else {
        v115 = sub_144ef6280(v112->f0x9c_32);
        if (v115 == 0) {
            v113 = 0;
            v114 = (struct s_140c60ff0_62 *)a8;
        } else {
            v114 = (struct s_140c60ff0_62 *)a8;
            v4 = (struct s_140c60ff0_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
            if (*(int8_t *)(v115 + 84) < 0) {
                return (uint64_t)v4;
            }
            v113 = *(uint8_t *)(v115 + 224) >> 7;
        }
    }
    v4 = (struct s_140c60ff0_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    if (v113 != 0) {
        return (uint64_t)v4;
    }
    if (((uint32_t)a2 & 1) == 0 || (a2 >> 48) & 1) {
        return (uint64_t)v4;
    }
    if (!(1.0f > v7)) {
        return (uint64_t)v4;
    }
    if ((uint8_t)sub_140350330(v2, a2) != 0) {
        return (uint64_t)v4;
    }
    v116 = (void *)a10;
    v117 = local_18e;
    v118 = *(uint128_t *)v116;
    v119 = local_18c;
    *(uint128_t *)&local_158[16] = v118;
    *(uint128_t *)local_158 = *(uint128_t *)a9;
    *(uint32_u *)&local_158[36] = 0x3f000000;
    *(uint32_u *)&local_158[48] = 0;
    *(float_u *)&local_158[40] = v7;
    *(float_u *)&local_158[44] = v6;
    *(uint32_u *)&local_158[52] = v119;
    *(uint8_t *)&local_158[56] = v117;
    local_f8 = *(uint128_t *)v116;
    *(uint32_u *)&local_158[32] = (uint32_t)sub_141f7b8b0(v2, ((struct s_1400044d0_16 *)(&local_f8)));
    v120 = sub_140084700(a2);
    sub_140637510(((struct s_1400aee10_36 *)(local_158)), (uint8_t)v120);
    v121 = *(float_u *)&local_158[40];
    if (__builtin_expect(!!(v114 != NULL), 0)) {
        v114->f0x60_f32 = v121;
    }
    if ((((uint8_t)v120 ^ 1) | (v2 == NULL)) == 0) {
        v122 = (struct s_140c60ff0_63 *)sub_144ef4370(v2->f0x9c_32);
        if (v122 != NULL) {
            v122->f0x13c_f32 = v121 - v7;
        }
    }
    v123 = (uint32_t)(a2 >> 33) & 1;
    return ((uint64_t)v123 & 0xffffffffffffff00) | ((uint8_t)v123 | !(v121 >= 1.0f));
}

void sub_140c61c60(struct s_140c61c60_0 *a1, struct s_140c61c60_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140c61ca0(v1);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

int8_t sub_140c61ca0(void *a1)
{
    return sub_140c61cb0(a1);
}

int8_t sub_140c61cb0(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if ((*(uint8_t *)(((char *)(a1)) + 3536) & 2) == 0 && (*(uint8_t *)(((char *)(a1)) + 466) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 882) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 1298) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 1714) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 2130) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 2546) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 2962) & 1) == 0) {
        v1 = *(uint8_t *)(((char *)(a1)) + 3378) & 1;
    }
    return v1;
}

void sub_140c61d10(void *a1, void *a2)
{
    void *v1;
    uint128_t local_28;

    v1 = ((char *)(a1)) + 48;
    local_28 = *(uint128_t *)v1;
    if ((uint8_t)sub_140c61d50(&local_28) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
    }
    return;
}

uint64_t sub_140c61d50(void *a1)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a1;
    v2 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
}

float class_1463246b0::vf12()
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint32_t v5;
    uint128_t v7;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v6 != NULL) {
                v7 = VCALL(v6, 12)(v6);
                v5 = as_u32(as_f32((uint32_t)v7) + as_f32(v5));
            }
            v4 = v4 + 8;
            if (v3 == v4) {
                return as_f32(v5);
            }
        }
    }
    return 0.0f;
}

float class_1465369b0::vf12()
{
    uint128_t v1, v2;
    float v3, v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), *(uint128_u *)(((char *)((void *)this)) + 32));
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = this->f0x30_f32;
    return f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3)), 2.0f, v5 * 3.1415927f) * v5;
}

struct s_140c61e60_16 *sub_140c61e60(struct s_140c61e60_0 *a1)
{
    uint32_t v1;
    struct s_140c61e60_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 9) << 1)) != 0xffff), 0)) {
        v2 = ((struct s_1401180c0_34 *)(*(ptr_u *)&g_14abbe000));
        if (v2->f0x90_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 72);
    return ((struct s_1401180c0_34 *)(VCALL(v3, 1)(v3, a1, v1, 0)));
}

uint64_t sub_140c61ec0(void *a1, uint64_t a2, uint32_t a3, struct class_146543930 *a4)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13;
    uint32_t v3, v12, v16;
    uint8_t v4, v5, v18, v19;
    struct s_140c61ec0_32 *v6;
    bool v11;
    void *v14;
    struct s_140c61ec0_33 *v15;
    uint16_t v17;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 9) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbe000 + 144) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f7 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * v3 + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
        v5 = *(uint8_t *)(g_14abbf3ea + v1);
        if (v5 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v5) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v5 << 4)) != 0), 0)) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab298));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                a4 = ((struct class_146543930 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, a4);
                }
                ((struct class_146543930 *)(a4))->ctor();
                goto L_b15;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
L_b15:
    v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab298));
    v16 = a3 & 0x1ffff;
    v17 = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)(*(uint32_u *)&g_14abbdfe4 * v16 + 9) << 1)) = v17;
    v18 = *(uint8_t *)(g_14abbf3f7 + v1);
    if (v18 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(*(uint32_u *)v2 * v16 + v18) << 1)) = v17;
    }
    v19 = *(uint8_t *)(g_14abbf3ea + v1);
    if (v19 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v16 * *(uint32_u *)v2 + v19) << 1)) = v17;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140c620f0(struct s_140c620f0_0 *a1, uint64_t a2, struct s_140c620f0_2 *a3)
{
    uint64_t v1, v4, v7, v10;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9;

    a3->f0x8_64 = a2;
    ((struct class_146543930 *)((struct class_146543930 *)a3))->vf1((uint64_t)(&v1));
    v2 = *(uint32_u *)&g_149934934;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149934938;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = *(uint32_u *)&g_149936374;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_149936378;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != v7);
    }
    v8 = a1->f0xc_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x10_64;
        v10 = ((uint64_t)v8 << 4) + (uint64_t)v9;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v9)) + 8))(*(uint64_u *)v9, a3);
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v9 != v10);
    }
    return v1;
}

void sub_140c621a0(struct s_140c621a0_0 *a1, uint64_t a2)
{
    struct s_140c621a0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c621a0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 3) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aa710));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_140c621e0(struct s_140c621e0_0 *a1, uint64_t a2)
{
    struct s_140c621e0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c621e0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 16) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 120)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974930));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_140c62220(struct s_140c62220_0 *a1, uint64_t a2)
{
    struct s_140c62220_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c62220_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 186) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1480)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab298));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146543930::vf1(uint64_t x1)
{
    struct class_146543930 *self = this;
    void *v1, *v7, *v19;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v11, v14, v15, v22, v23, v25, v27;
    struct s_140c62270_32 *v8;
    uint64_t v12, v13;
    int32_t v16, v17;
    uint8_t v18;
    uint16_t v20, v21;
    struct s_140c62270_33 *v24;
    bool v26;

    v1 = ((char *)((void *)self)) + 48;
    sub_140a861c0(v1, 9, 1.0f);
    v2 = atomic_or32((uint64_t)&self->f0x18_32, 64);
    v3 = atomic_or32((uint64_t)&self->f0x1c_32, 256);
    v4 = atomic_or32((uint64_t)&self->f0x18_32, 0x20000);
    v5 = atomic_or32((uint64_t)&self->f0x1c_32, 64);
    v6 = atomic_or32((uint64_t)&self->f0x18_32, 16);
    v7 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    v8 = (struct s_140c62270_32 *)sub_1409f0940(*(uint32_u *)(((char *)(v7)) + 156));
    sub_1451245a0(v1, 2, v8->f0x0_32);
    sub_1451245a0(v1, 1, (uint32_t)(v8->f0x0_64 >> 52) & 0x7ff);
    sub_1451245a0(v1, 0, v8->f0x4_32 & 0xfffff);
    sub_144ec35f0(self, 0, v8->f0x0_64 >> 63);
    sub_144ec35f0(self, 1, v8->f0x8_8 & 1);
    sub_1451245a0(v1, 6, v8->f0x10_32);
    sub_1451245a0(v1, 7, v8->f0x14_32);
    v9 = v8->f0x28_32;
    if (v9 != 0) {
        sub_1451245a0(v1, 23, v9);
    }
    v10 = v8->f0x2c_32;
    if (v10 != 0) {
        sub_1451245a0(v1, 25, v10);
    }
    v11 = v8->f0x1c_32;
    if (v11 != 0) {
        if (v11 != 0x77e9145) {
            v12 = 21;
            v13 = v11;
        } else {
            sub_1451245a0(v1, 21, 0);
            v12 = 23;
            v13 = 2;
        }
        sub_1451245a0(v1, v12, v13);
    }
    sub_144ec35f0(self, 28, (v8->f0x2c_32 == 1) | v8->f0x38_8);
    v14 = v8->f0x20_32;
    if (v14 != 0) {
        sub_1451245a0(v1, 28, v14);
    }
    v15 = v8->f0x24_32;
    if (v15 != 0) {
        sub_1451245a0(v1, 27, v15);
    }
    v16 = v8->f0x30_32;
    if (v16 >= 0) {
        sub_1451245a0(v1, 30, (uint32_t)v16);
    }
    v17 = v8->f0x34_32;
    if (v17 >= 0) {
        sub_1451245a0(v1, 32, (uint32_t)v17);
    }
    v18 = *(uint8_t *)(((char *)(v7)) + 250);
    if (v18 <= 7 && ((uint32_t)141 >> ((uint32_t)v18 & 0x1f)) & 1) {
        v19 = ((char *)(v7)) + 248;
        v20 = *(uint16_u *)v19;
        if ((uint16_t)sub_1451e9ea0(v20, 0) > 3276) {
            v21 = v20;
        } else {
            v22 = atomic_or32((uint64_t)&self->f0x18_32, 2048);
            v21 = *(uint16_u *)v19;
        }
        if ((uint16_t)sub_1451e9ea0(v21, 1) <= 3276) {
            v23 = atomic_or32((uint64_t)&self->f0x18_32, 0x4000);
        }
        v24 = ((struct s_140c62270_33 *)(*(ptr_u *)(((char *)(v7)) + 32)));
        if ((int32_t)v24->f0x1e0_32 >= 2 && (v24->f0x3da_8 & 0x1c) == 0) {
            v25 = atomic_or32((uint64_t)&self->f0x18_32, 0x10000);
        }
    }
    v26 = (*(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 180) & 0x3e) != 20;
    if (v8->f0x0_32 == 0) {
        v27 = 0;
    } else {
        v27 = (uint8_t)sub_144ec33c0(((struct s_1400016d0_33 *)(v7)));
    }
    if ((v27 | v26) != 0) {
        sub_1404cea20(self);
    }
    return (__tailcall_value(uint64_t, (((struct class_14650f550 *)((struct class_14650f550 *)self))->vf1())));
}

struct class_146543930 *class_146543930::ctor()
{
    uint64_t v1, v2;

    ((struct class_14650f550 *)((struct class_14650f550 *)this))->ctor();
    this->vt = ((struct class_146543930_vtbl *)((void *)&g_146543930));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x18_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x20_32 = 0;
    }
    this->f0x28_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x40_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0xd0_32 = 34;
    this->f0x120_32 = 19;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    this->f0xc8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 244) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 212) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    this->f0x36_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x138_64 = 0;
    this->f0x40_64 = 0x3fff00003fff;
    return this;
}

struct class_14650f550 *class_14650f550::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14650f550_vtbl *)((void *)&g_14650f550));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    this->f0x16_8 = 0;
    return this;
}

void sub_140c626c0(uint32_t a1)
{
    sub_1454a6040(a1); return;
}

void sub_140c626d0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147c1cc18;
    v2 = *(uint32_u *)&g_147c1cc10;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 1808;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v1)) + v4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1808;
            if (v3 == v4) break;
        }
    }
    *(uint32_u *)&g_147c1cc14 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_147c1cc18 = 0;
    *(uint32_u *)&g_147c1cc10 = 0;
    return;
}

int32_t class_146208640::vf104(struct s_140c628a0_1 *a2, struct s_140c629e0_0 *a3)
{
    uint64_t v1;
    int16_t v2;
    float v3;
    uint32_t v4, v7, v8;
    uint16_t v5;
    uint128_t v6;
    uint16_t local_4a;
    uint128_t local_48;
    uint128_t local_38;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf98)(this, a2, 0)   == 0) {
        return 0;
    }
    v1 = sub_140193d70(this, a2->f0x0_64, 1);
    if (__builtin_expect(!!((uint16_t)v1 == 0xffff), 0)) {
        v2 = 0xffff;
    } else {
        v1 = (uint32_t)((uint64_t)(uint16_t)v1 * 5) << 4;
        v2 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + v1 + 72);
    }
    v3 = a2->f0x1c_f32;
    if (__builtin_expect(!!(v3 != 3.4028235e38f), 1)) {
        local_4a = v2;
        if ((uint8_t)this->sub_140c62b50(&local_4a, a2->f0x14_32) == 0) {
            return 0;
        }
        v4 = a2->f0x1c_32;
        v5 = ((uint32_t)(local_4a != (uint16_t)v2) << 8) | 0x22;
    } else {
        v4 = 0x7f7fffff;
        v5 = 38;
    }
    v6 = a2->f0x14_32;
    v7 = a2->f0x10_32;
    v8 = a2->f0x18_32;
    local_38 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 48));
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    sub_140c629e0(a3, a2->f0x0_64, v8, a2->f0x8_64, ((uint64_t)(&local_48)), ((uint64_t)(&local_38)), (int32_t)v2, 0, v5, v7, v4);
    return 1;
}

void sub_140c629e0(struct s_140c629e0_0 *a1, uint64_t a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint16_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    uint16_t v3;
    void *v6, *v7;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a11;
    v6 = (void *)a6;
    v7 = (void *)a5;
    a1->f0x30_64 = a2;
    a1->f0x70_32 = as_u32(a3);
    a1->f0x38_64 = a4;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)v7;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)v6;
    a1->f0x1c_32 = v1;
    a1->f0x20_64 = v2;
    a1->f0x7c_16 = v3;
    a1->f0x74_32 = v4;
    a1->f0x78_32 = v5;
    return;
}

int32_t class_146535930::vf98(struct s_140c62a40_1 *a2, void *a3)
{
    uint64_t rbp;
    uint16_t v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    void *v4;
    struct s_1438e2040_1 *v7;

    v1 = (uint16_t)sub_140193d70(((struct class_146208640 *)(this)), a2->f0x0_64, 1);
    if (v1 == 0xffff) {
        v2 = (rbp & 0xffffffffffff0000) | 0xffff;
    } else {
        v2 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v1 * 5) << 4) + 72);
    }
    v3 = v2;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf187)(this, v3)   != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf145)(this, v3)   != 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144e98ae0(((struct s_140007c20_0 *)(this->f0x170_64))) != 0), 1)) {
        v4 = (void *)this->f0x48_64;
        if (((v4 == NULL) | ((this->f0x154_8 & 1) == 0)) != 0 || *(uint8_t *)(((char *)(v4)) + 48) != 2 || *(uint8_t *)(((char *)(v4)) + 250) != 1) {
            return 0;
        }
    }
    v5 = a2->f0x8_32;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
        v7 = NULL;
    } else {
        v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)v6));
    }
    if ((uint8_t)sub_1438e2040(this->f0x155_8, v7) != 0) {
        return ((struct class_146208640 *)((struct class_146208640 *)this))->vf98(a2, a3);
    }
    return 0;
}

int32_t class_146208640::sub_140c62b50(void *a2, float a3)
{
    int16_t v1, v5, v7;
    struct s_140c62b50_33 *v2;
    struct s_140c62b50_34 *v3;
    void *v4, *v10, *v16, *v27, *v31, *v38;
    uint64_t v6, v11, v12, v14, v15, v28, v30, v34, v36, v37, v39, v43, v45, v47;
    uint128_t v8;
    float v9;
    struct s_140c62b50_38 *v13, *v29;
    struct s_140c62b50_36 *v17, *v35, *v46;
    struct s_140c62b50_46 *v18;
    uint8_t v19, v41;
    struct s_140c62b50_47 *v20;
    struct s_140c62b50_48 *v21;
    uint16_t v22, v24, v26, v32, v42;
    struct s_140c62b50_49 *v23;
    struct s_140c62b50_51 *v25;
    struct s_140c62b50_41 *v33;
    uint32_t v40, v44;
    uint64_t local_78;
    uint64_t local_70;

    v2 = (struct s_140c62b50_33 *)this->f0x1a8_64;
    v1 = *(uint16_u *)a2;
    v3 = (struct s_140c62b50_34 *)this->f0x170_64;
    v4 = (void *)v2->f0x20_64;
    v5 = *(uint16_u *)(((char *)(v4)) + (int64_t)v1 * 112 + 104);
    if (v3 == NULL) {
        v6 = v5;
        v7 = v5;
    } else if (v5 == -1 || *(uint16_u *)(v3->f0x180_64 + ((uint64_t)(uint32_t)v5 << 1)) == 0xffff) {
        if (v1 == -1) {
            return 0;
        }
        if (*(uint16_u *)(v3->f0x180_64 + ((uint64_t)(uint32_t)v1 << 1)) == 0xffff) {
            return 0;
        }
        v6 = v1;
        v7 = v1;
    } else {
        v6 = v5;
        v7 = v5;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v4)) + v6 * 112 + 40),   &v8);
    if (v7 >= (int16_t)v2->f0x32_16) {
        v9 = as_f32((uint32_t)v8);
    } else if ((this->f0x1c_8 & 0x18) == 0) {
        v9 = as_f32((uint32_t)v8);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint64_u *)v10 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v11 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v12 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
            v13 = (struct s_140c62b50_38 *)this->f0x38_64;
            if (v13 == NULL) {
                v14 = 0xffffffff;
            } else {
                local_70 = v11;
                local_78 = (uint64_t)v13;
                v15 = v13->f0xa8_64;
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = ((struct s_140064630_40 *)(*(ptr_u *)v16));
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v19 = v18->f0x8_8;
                v14 = 0;
                v20 = ((struct s_140038110_0 *)(((char *)((void *)v17)) + 4848));
                for (;;) {
                    if (v19 == 0) {
                        sub_1455db994();
                        v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v19 = v21->f0x8_8;
                    }
                    v22 = v17->f0x12ea_16;
                    if (v14 >= v22) break;
                    if (v19 == 0) {
                        sub_1455db994();
                        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v19 = v23->f0x8_8;
                    }
                    if (v20->f0x0_64 == v15) {
                        v20->f0x8_16 = v20->f0x8_16 + 1;
                        goto L_b13;
                    }
                    v14 = v14 + 1;
                    v20 = ((struct s_140038110_0 *)(((char *)((void *)v20)) + 16));
                }
                if (v19 == 0) {
                    sub_1455db994();
                    v24 = v17->f0x12ea_16;
                    v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v17->f0x12ea_16 = (uint32_t)v24 + 1;
                    if (v25->f0x8_8 != 0) {
                        v26 = v24;
                    } else {
                        sub_1455db994();
                        v26 = v24;
                    }
                } else {
                    v17->f0x12ea_16 = v22 + 1;
                    v26 = v22;
                }
                v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v26 << 4);
                v27 = (void *)v13->f0xa8_64;
                *(ptr_u *)(v28 + 4848) = v27;
                *(uint16_u *)(v28 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v27)) + 8)));
                v14 = v26;
            }
        } else {
            v14 = 0xffffffff;
        }
    L_b13:
        v29 = (struct s_140c62b50_38 *)this->f0x38_64;
        if (__builtin_expect(!!(v29 == NULL), 0)) {
            v9 = as_f32((uint32_t)v8);
        } else {
            v9 = v29->f0xbc_f32;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint16_u *)v11 == 0), 1)) {
            if (__builtin_expect(!!((int32_t)v14 >= 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v14 << 4);
                v31 = (void *)(v30 + 4856);
                v32 = *(uint16_u *)v31;
                *(uint16_u *)v31 = v32 - 1;
                if (v32 == 1) {
                    v33 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v30 + 4848)));
                    v34 = v33->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v35 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v35->f0x1440_8 = 1;
                        v36 = sub_1400063f0();
                        v35->f0x1438_64 = v36;
                    } else {
                        v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v36 != v34) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v33)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v38 = (void *)*(uint64_t __seg_gs *)0x58;
                v39 = *(uint64_u *)v38 + 4976;
                v40 = (uint32_t)*(uint16_u *)v39 - 1;
                v41 = *(uint8_t *)(*(uint64_u *)(((char *)(v38)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v39 = v40;
                if (__builtin_expect(!!(v41 != 0), 1)) {
                    v42 = v40;
                } else {
                    sub_1455db994();
                    v42 = *(uint16_u *)v39;
                }
            } else {
                v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v44 = (uint32_t)*(uint16_u *)v43 - 1;
                *(uint16_u *)v43 = v44;
                v42 = v44;
            }
            if (v42 == 0) {
                v45 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v46 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v46->f0x1440_8 = 1;
                    v47 = sub_1400063f0();
                    v46->f0x1438_64 = v47;
                } else {
                    v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v47 != v45) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
    }
    if (!(v9 >= 0.0f) || !(a3 >= v9)) {
        return 0;
    }
    *(uint16_u *)a2 = v7;
    return 1;
}

int8_t sub_140c63090(void)
{
    sub_140c630b0(((struct s_140c630b0_0 *)(*(uint64_u *)&g_14983c0e0)));
    return 1;
}

void sub_140c630b0(struct s_140c630b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v6, v9;
    uint64_t v2, v7, v10, v11, v13, v14;
    struct s_140c630b0_32 *v3;
    uint8_t v4, v5;
    void *v8, *v12;
    uint32_t v15, v16;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a1->f0x8_16;
    a1->f0x58_16 = 0;
    sub_141f8eba0();
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_140c630b0_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            v4 = v3->f0x753_8;
            sub_144f13a20(((struct s_14328ee70_16 *)(v3->f0x770_64)));
            VCALL(v3, 17)(v3);
            if (v4 == 1) {
                if (__builtin_expect(!!(v3->f0x751_8 == 0), 1)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 12))(v3)   != 0) {
                        v5 = (uint8_t)sub_1455bc840(((struct s_1405b87a0_35 *)(v3->f0x770_64)));
                        v3->f0x761_8 = v5;
                        if (v5 == 0) goto continue_b9;
                        sub_14328ee70(v3);
                        v6 = a1->f0x58_16;
                        if (__builtin_expect(!!(v6 == a1->f0x5a_16), 0)) {
                            sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)a1)) + 80)), (uint64_t)v6 + 16, v6);
                            v7 = a1->f0x58_16;
                        } else {
                            v7 = v6;
                        }
                        v8 = (void *)a1->f0x50_64;
                        a1->f0x58_16 = v7 + 1;
                        *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3)) = v3;
                        goto continue_b9;
                    }
                }
            }
            v3->f0x761_8 = 0;
        continue_b9:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v9 = a1->f0x58_16;
    if (v9 != 0) {
        v10 = (uint32_t)(((uint64_t)v9 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v11 = (uint64_t)&local_38 - v10;
        v12 = (void *)a1->f0x50_64;
        v13 = 0;
        do {
            v14 = v13 << 3;
            *(uint64_u *)(v11 + v14) = *(uint64_u *)(*(uint64_u *)(((char *)(v12)) + v14) + 1904) + 56;
            v13 = v13 + 1;
        } while (v9 != v13);
        v15 = atomic_add32((uint64_t)&g_148d7a9b0, (uint32_t)v9);
        v16 = atomic_add32((uint64_t)&g_1493f3650, (uint32_t)v9);
        sub_144da40e0(((void *)(v11)), v9);
    }
    return;
}

int8_t sub_140c63230(struct s_140c63230_0 *a1)
{
    struct s_140c63230_33 *v1;
    uint32_t v2;
    bool v3;
    void *v4;
    uint64_t v5;
    uint8_t local_20[12];

    v1 = (struct s_140c63230_33 *)a1->f0x8_64;
    if (__builtin_expect(!!((v1->f0x2d_8 & 8) == 0), 0)) {
        v2 = v1->f0x28_32;
        sub_145305f30();
        v3 = v2 == (uint32_t)sub_1428cb0d0();
    } else {
        v4 = (void *)sub_140c632e0(a1);
        if (__builtin_expect(!!(*(int32_u *)&g_147a0b208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_147a0b208);
            if (*(uint32_u *)&g_147a0b208 == -1) {
                sub_1456c9290();
                sub_1455db934(&g_147a0b208);
            }
        }
        sub_140c632f0(v4, ((struct s_140004ce0_1 *)(local_20)));
        v5 = sub_140c63300(((void *)(*(uint64_u *)local_20)), *(uint32_u *)&local_20[8]);
        v3 = *(uint32_u *)(a1->f0x8_64 + 40) == (uint32_t)v5;
    }
    return v3;
}

uint64_t sub_140c632e0(struct s_144e6f740_0 *a1)
{
    return sub_144e6f740(a1, 9);
}

void sub_140c632f0(void *a1, struct s_140c632f0_1 *a2)
{
    uint32_t v1;

    v1 = *(uint8_t *)a1;
    a2->f0x0_64 = (uint64_t)a1 + 1;
    a2->f0x8_32 = v1;
    return;
}

int32_t sub_140c63300(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_58[32];
    uint8_t local_38;

    v1 = (a2 + 7) >> 3;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        memset(&local_38, 0, v1);
    } else {
        local_38 = 0;
    }
    if (a2 == 0) {
        return sub_140c63390(((struct s_14010ff10_33 *)(&local_38)), v1);
    }
    v2 = 0;
    do {
        if (*(uint8_t *)(g_147a0b000 + *(uint8_t *)(((char *)(a1)) + v2)) != 255) {
            v3 = (uint64_t)local_58 + ((uint32_t)v2 >> 3) + 32;
            *(uint8_t *)v3 = *(uint8_t *)v3 | (1 << ((uint8_t)v2 & 7));
        }
        v2 = v2 + 1;
    } while (a2 != v2);
    return sub_140c63390(((struct s_14010ff10_33 *)(&local_38)), v1);
}

int32_t sub_140c63390(struct s_140c63390_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v32, v33, v34, v35;
    uint64_t v13, v14, v24, v31;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 > 24) {
        v1 = ((char *)((void *)a1)) + a2;
        v2 = (uint32_t)a2 * 0xcc9e2d51;
        v3 = (uint32_t)sub_140c63740(*(uint32_u *)(((char *)(v1)) - 4) * 0xcc9e2d51, 17) * 0x1b873593;
        v4 = (uint32_t)sub_140c63740(*(uint32_u *)(((char *)(v1)) - 8) * 0xcc9e2d51, 17) * 0x1b873593;
        v5 = (uint32_t)sub_140c63740(*(uint32_u *)(((char *)(v1)) - 16) * 0xcc9e2d51, 17) * 0x1b873593;
        v6 = (uint32_t)sub_140c63740(*(uint32_u *)(((char *)(v1)) - 12) * 0xcc9e2d51, 17) * 0x1b873593;
        v7 = (uint32_t)sub_140c63740(*(uint32_u *)(((char *)(v1)) - 20) * 0xcc9e2d51, 17) * 0x1b873593;
        v8 = ((uint32_t)(sub_140c63740(v3 ^ (uint32_t)a2, 19) * 5) + 0xe6546b64) ^ v5;
        v9 = (uint32_t)(sub_140c63740(v8, 19) * 5) + 0xe6546b64;
        v10 = ((uint32_t)(sub_140c63740(v4 ^ v2, 19) * 5) + 0xe6546b64) ^ v6;
        v11 = (uint32_t)(sub_140c63740(v10, 19) * 5) + 0xe6546b64;
        v12 = (uint32_t)(sub_140c63740(v7 + v2, 19) * 5) + 0xe6546b64;
        v13 = (a2 - 1) / 20;
        do {
            v14 = sub_140c63740(a1->f0x0_32 * 0xcc9e2d51, 17);
            v15 = a1->f0x8_32 * 0xcc9e2d51;
            v16 = (uint32_t)v14 * 0x1b873593;
            v17 = a1->f0x4_32;
            local_44 = v16;
            local_4c = v17;
            v18 = (uint32_t)sub_140c63740(v15, 17) * 0x1b873593 + v11;
            v19 = (uint32_t)sub_140c63740(a1->f0xc_32 * 0xcc9e2d51, 17) * 0x1b873593;
            v20 = a1->f0x10_32;
            local_48 = v20;
            v21 = (uint32_t)(sub_140c63740(v9 ^ v16, 18) * 5) + 0xe6546b64;
            v22 = (uint32_t)sub_140c63740(v12 + v17, 19) * 0xcc9e2d51;
            v23 = (uint32_t)(sub_140c63740(v18, 18) * 5) + 0xe6546b64;
            v24 = sub_140c63740((v19 + v17) ^ v21, 19);
            v25 = v22 + v16;
            v26 = bswap32(v23 ^ v20) * 5;
            v27 = bswap32(((uint32_t)v24 + v20) * 5 + 0xe6546b64);
            a1 = ((struct s_14010ff10_33 *)(((char *)((void *)a1)) + 20));
            v11 = v27;
            v9 = v25;
            v12 = v26;
            v13 = v13 - 1;
        } while (v13 != 0);
        v28 = (uint32_t)sub_140c63740(v27, 11) * 0xcc9e2d51;
        v29 = (uint32_t)sub_140c63740(v28, 17) * 0xcc9e2d51;
        v30 = (uint32_t)sub_140c63740(v26, 11) * 0xcc9e2d51;
        v31 = sub_140c63740(v30, 17);
        v32 = (uint32_t)(sub_140c63740(v29 + v25, 19) * 5) + 0xe6546b64;
        v33 = ((uint32_t)sub_140c63740(v32, 17) + (uint32_t)v31) * 0xcc9e2d51;
        v34 = (uint32_t)(sub_140c63740(v33, 19) * 5) + 0xe6546b64;
        v35 = (uint32_t)sub_140c63740(v34, 17) * 0xcc9e2d51;
        return v35;
    }
    if (a2 > 12) {
        return sub_14221fd10(a1, a2);
    }
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return sub_14221fcc0(a1, a2);
    }
    return sub_140c636a0(a1, a2);
}

int32_t sub_140c636a0(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v5, v7, v8;
    uint32_t v2, v4, v6;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 9;
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v1 = 9;
        do {
            v5 = v3 + 1;
            v6 = v4 * 0xcc9e2d51 + *(int8_t *)(((char *)(a1)) + v3);
            v1 = (uint32_t)v1 ^ v6;
            v3 = v5;
            v4 = v6;
        } while (a2 != v3);
        v2 = v6;
    }
    v7 = sub_140c63700((uint32_t)a2, v1);
    v8 = sub_140c63700(v2, (uint32_t)v7);
    return sub_140c63750((uint32_t)v8);
}

int32_t sub_140c63700(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = ((uint32_t)sub_140c63740(a1 * 0xcc9e2d51, 17) * 0x1b873593) ^ a2;
    v2 = sub_140c63740(v1, 19) * 5 + 0xffffffffe6546b64;
    return v2;
}

int32_t sub_140c63740(uint32_t a1, uint8_t a2)
{
    return ror32(a1, a2 & 0x1f);
}

int32_t sub_140c63750(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    return (v2 >> 16) ^ v2;
}

void sub_140c63780(struct s_140c63780_0 *a1)
{
    struct s_140c637a0_0 *v1;

    v1 = (struct s_140c637a0_0 *)a1->f0x0_64;
    sub_140c637a0(v1, a1->f0x8_32, a1->f0xc_32); return;
}

void sub_140c637a0(struct s_140c637a0_0 *a1, uint32_t a2, int32_t a3)
{
    int32_t v1, v5;
    uint32_t v2, v7, v8, v9, v13, v14;
    struct s_140c637a0_32 *v3;
    struct s_140c637a0_33 *v4;
    uint8_t v6;
    void *v10, *v11, *v12;
    uint8_t local_50[24];

    if (a3 >= 1) {
        v1 = a3 + a2;
        v2 = a2;
        do {
            v3 = ((struct s_140c637a0_32 *)(*(ptr_u *)(a1->f0x78_64 + ((uint64_t)v2 << 3))));
            if ((v3->f0x5c2_8 & 0x20) == 0) goto continue_b5;
            v4 = (struct s_140c637a0_33 *)sub_140c638f0(v3, ((char *)((void *)v3)) + 1528);
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v3->f0x5c4_32 = v3->f0x5c4_32 | 0x1ffff;
                *(uint16_u *)local_50 = v3->f0x430_16;
                *(uint64_u *)&local_50[4] = 0xffffffff00000000;
                *(uint16_u *)&local_50[12] = 256;
                *(uint32_u *)&local_50[14] = 0;
                *(uint16_u *)&local_50[18] = 0;
                *(uint32_u *)&local_50[20] = 0x3fffff;
                sub_14076ac80(((struct s_140307090_0 *)(local_50)), ((struct s_14076ac80_1 *)(v3)));
                sub_140ecece0(((struct s_140ecece0_0 *)(*(uint64_u *)&g_14ab56e30 + 5440)), ((struct s_140ecece0_1 *)(local_50)));
                sub_143b1f950(((struct s_14002cd70_36 *)(a1)), ((struct s_14076ac80_1 *)(v3)));
                v3->f0x5c2_8 = v3->f0x5c2_8 & 0xdf;
            } else {
                v3->f0x5c4_32 = v4->f0x9c_32;
                v3->f0x5c2_8 = v3->f0x5c2_8 | 0x40;
                a1->f0xa0_32 = a1->f0xa0_32 + 1;
            }
        continue_b5:
            v5 = v2 + 1;
            v2 = v5;
        } while ((int32_t)v2 < v1);
    }
    v6 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    if (__builtin_expect(!!(v6 != 1), 1)) {
        return;
    }
    v7 = a1->f0x74_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = v7;
    do {
        v10 = (void *)a1->f0x78_64;
        v11 = ((char *)(v10)) + ((uint64_t)v8 << 3);
        if ((*(uint8_t *)(*(uint64_u *)v11 + 1474) & 0x20) == 0) {
            v8 = v8 - 1;
            v12 = ((char *)(v11)) + 8;
            memmove(v11, v12, ((uint64_t)(((char *)(v10)) + ((uint64_t)v9 << 3) - (uint64_t)v12)));
            v13 = a1->f0x74_32 - 1;
            a1->f0x74_32 = v13;
            v9 = v13;
        }
        v14 = v8 + 1;
        v8 = v14;
    } while (v8 < v9);
    return;
}

struct s_140a7e7e0_1 *sub_140c638f0(struct s_140c638f0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    struct s_140a7e7e0_1 *v3;
    uint8_t local_40[24];

    if (a1->f0x430_16 == 3) {
        if ((uint8_t)sub_140c5ed00(((struct s_140c5ed00_0 *)(((char *)((void *)a1)) + 1072))) == 0) {
            v1 = a1->f0x430_16;
            if (v1 != 5) {
                a1->f0x430_16 = 5;
                *(uint16_u *)local_40 = v1;
                v2 = (void *)(*(uint64_u *)&g_14ab56e30 + 5440);
                *(uint64_u *)&local_40[4] = 0xffffffff00000000;
                *(uint16_u *)&local_40[12] = 256;
                *(uint32_u *)&local_40[14] = 0;
                *(uint16_u *)&local_40[18] = 0;
                *(uint32_u *)&local_40[20] = 0x3fffff;
                sub_140ecece0(((struct s_140ecece0_0 *)(v2)), ((struct s_140ecece0_1 *)(local_40)));
                *(uint16_u *)local_40 = 5;
                *(uint32_u *)&local_40[8] = 1;
                sub_140ecece0(((struct s_140ecece0_0 *)(v2)), ((struct s_140ecece0_1 *)(local_40)));
            }
        }
    }
    v3 = (struct s_140a7e7e0_1 *)sub_140dc3f60(((struct s_140c5ed00_0 *)(((char *)((void *)a1)) + 1072)), 1);
    if (v3 != NULL) {
        sub_140a7e7e0(((struct s_140a7e7e0_0 *)(*(uint64_u *)&g_1499aad30)), v3, ((char *)((void *)a1)) + 1072, *(uint32_u *)a2);
        *(uint32_u *)a2 = 0xffffffff;
    }
    return v3;
}
