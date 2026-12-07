#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14388e880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/text/text_140343680.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/audio/audio_1404550b0.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/task/ai_140bcfdd0.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/physics/physics_141196c20.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/text/text_14153ded0.h"
#include "americas/src/sub_story/game/scene/scene_1415a2b70.h"
#include "americas/src/sub_story/game/scene/scene_1415a2c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2460.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bc4c0.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/camera/camera_141801c90.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14198c780.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/audio/audio_141a37c20.h"
#include "americas/src/sub_story/game/script/script_141b84030.h"
#include "americas/src/sub_story/game/script/script_141b849c0.h"
#include "americas/src/sub_story/game/camera/camera_141b8db40.h"
#include "americas/src/sub_story/game/scene/scene_141fe3f30.h"
#include "americas/src/sub_story/game/renderer/renderer_142061390.h"
#include "americas/src/sub_story/game/task/ai_142067d20.h"
#include "americas/src/sub_story/game/network/network_142096b70.h"
#include "americas/src/sub_story/game/network/network_142096c20.h"
#include "americas/src/sub_story/game/physics/physics_14210f780.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142504490.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/scene/scene_143091cb0.h"
#include "americas/src/sub_story/game/audio/audio_14322ad30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eadc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eae30.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/weapons/weapons_143866800.h"
#include "americas/src/sub_story/game/camera/camera_143867d30.h"
#include "americas/src/sub_story/game/vfx/vfx_143867e50.h"
#include "americas/src/sub_story/game/camera/camera_143867ed0.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"
#include "americas/src/sub_story/game/camera/camera_143867f90.h"
#include "americas/src/sub_story/game/camera/camera_14388e320.h"
#include "americas/src/sub_story/game/camera/camera_14388e4e0.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/task/ai_143be37c0.h"
#include "americas/src/sub_story/game/peds/peds_143d67840.h"
#include "americas/src/sub_story/game/peds/peds_143d678c0.h"
#include "americas/src/sub_story/game/peds/peds_143d67940.h"
#include "americas/src/sub_story/game/scene/scene_144118ca0.h"
#include "americas/src/sub_story/game/scene/scene_144118d10.h"
#include "americas/src/sub_story/game/scene/scene_144118e20.h"
#include "americas/src/sub_story/game/scene/scene_144119000.h"
#include "americas/src/sub_story/game/vfx/vfx_144769380.h"
#include "americas/src/sub_story/game/renderer/renderer_1447694d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144769590.h"
#include "americas/src/sub_story/game/renderer/renderer_1447695f0.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9b60.h"
#include "americas/src/sub_story/game/weapons/weapons_144fcffe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/physics/physics_1453f1b40.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/control/control_1454b8d70.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458a7a80.h"
#include "americas/src/sub_story/game/network/network_145ef7cf0.h"

int8_t sub_14388e880(struct s_14388e880_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;

    if (a1 != NULL) {
        if (a1->f0x200_8 == 1) {
            v1 = *(uint128_t *)(((char *)((void *)a1)) + 576);
            v2 = *(uint128_t *)(((char *)(a2)) + 16);
            v3 = *(uint128_t *)(((char *)(a2)) + 32);
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            v5 = *(uint128_t *)a2;
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = *(uint128_t *)(((char *)(a2)) + 48);
            v8 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1), v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11);
            v14 = rcpps(v13);
            v15 = v_select32x4(v_fcmp_oeq32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14));
            v16 = v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)a1)) + 544));
            v17 = v_fmul32x4(v15, v4);
            v18 = v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)a1)) + 560));
            v19 = (uint32_t)v17;
            v20 = (uint32_t)v16;
            v21 = (uint32_t)v8;
            *(uint128_t *)a3 = v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v5)));
            v22 = (uint32_t)v18;
            v23 = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v7)));
            v24 = v_shuffle32x4(v23, v7, 0, 1, 2, 7);
            v25 = v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v5))), v25, 0, 1, 2, 4);
            *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v5))), v25, 0, 1, 2, 6);
            v27 = v_fround_rtz32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
            v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            *(uint128_t *)(((char *)(a3)) + 48) = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v7), 0, 1, 2, 7);
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14388eae0(struct s_14388eae0_0 *a1)
{
    struct s_14388eae0_33 *v1;
    uint64_t v2, v3, v5, v12, v13, v26, v30, v31, v34, v38, v39, v47, v48, v49, v53, v54, v62, v63, v64,
        v65, v68, v72, v77, v78, v79, v80, v82, v83, v84, v85, v91, v93, v94, v95, v100, v113, v116, v117,
        v118, v119, v129, v133, v136, v148, v152, v155, v156, v157, v158, v159, v162, v163, v164, v165,
        v175, v179, v182, v187, v195, v199, v201, v203, v204, v205, v206, v208;
    float v4, v220;
    struct s_14388eae0_34 *v6;
    struct s_144fa4da0_0 *v7;
    uint8_t v8, v16, v23, v29, v33, v43, v58, v75, v114, v115, v141, v142, v147, v149, v161, v188, v189,
        v194, v196;
    struct s_14388eae0_37 *v9;
    void *v10, *v14, *v21, *v25, *v28, *v35, *v40, *v41, *v45, *v50, *v55, *v56, *v60, *v96, *v127, *v132,
        *v173, *v178;
    struct s_14388eae0_50 *v11;
    struct s_14388eae0_51 *v15;
    struct s_14388eae0_52 *v17;
    struct s_14388eae0_53 *v18;
    uint16_t v19, v22, v24, v36, v44, v51, v59, v67, v69, v73, v76, v89, v92, v145, v150, v153, v154,
        v192, v197, v200, v202;
    struct s_14388eae0_54 *v20;
    struct s_14388eae0_40 *v27;
    struct s_14388eae0_42 *v32;
    struct s_14388eae0_45 *v37;
    uint32_t v42, v46, v57, v61, v71, v87, v88, v97, v98, v101, v103, v105, v112, v120, v121, v122, v123,
        v125, v126, v134, v143, v144, v166, v167, v168, v169, v171, v172, v180, v190, v191;
    struct s_14388eae0_57 *v52;
    struct s_14388eae0_61 *v66;
    bool v70, v74, v81, v86, v90, v99, v102, v107, v111, v124, v131, v135, v137, v140, v146, v151, v160,
        v170, v177, v181, v183, v186, v193, v198, v207;
    int64_t v104, v106, v108, v109, v110, v128, v130, v138, v139, v174, v176, v184, v185, v211;
    struct s_14388eae0_63 *v209;
    int32_t v210, v212;
    struct s_14388eae0_64 *v213;
    struct s_144fbcfc0_1 *v214;
    uint128_t v215, v216, v217, v218, v219;
    uint8_t local_e0[88];
    uint128_t local_88;

    v1 = (struct s_14388eae0_33 *)a1->f0xd8_64;
    if (v1 == NULL) {
        *(uint64_u *)&local_e0[56] = 0;
        return *(uint64_u *)&local_e0[56];
    }
    if (__builtin_expect(!!(v1->f0x10c_32 == 0), 0)) {
        *(uint64_u *)&local_e0[56] = 0;
        return *(uint64_u *)&local_e0[56];
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_e0[56] = 0;
    *(ptr_u *)&local_e0[40] = a1;
    *(ptr_u *)&local_e0[8] = v1;
    *(uint64_u *)&local_e0[32] = v2 + 4976;
    *(uint64_u *)&local_e0[80] = v2 + 4840;
    *(uint64_u *)&local_e0[64] = v2 + 4842;
    *(uint64_u *)&local_e0[24] = v2 + 5176;
    *(uint64_u *)&local_e0[72] = v2 + 5016;
    v3 = 0;
    v4 = 3.4028235e38f;
    do {
        v5 = v3 << 4;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v1->f0x110_64 + v5)));
        if (__builtin_expect(!!((v6->f0xb0_8 & 0x10) != 0), 1)) {
            v7 = (struct s_144fa4da0_0 *)sub_144e258f0(v6);
            if (((uint64_t)(sub_144fa4da0(v7))) != (uint64_t)v7) goto continue_b130;
        }
        *(uint64_u *)&local_e0[16] = v3;
        if (__builtin_expect(!!((*(uint8_t *)(sub_144e258f0(v6) + 28) & 8) != 0), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v9 = (struct s_14388eae0_37 *)sub_144e258f0(v6);
                if (v8 == 0) {
                    sub_1455db994();
                }
                v1 = ((struct class_146546448 *)(*(ptr_u *)&local_e0[8]));
            } else {
                v9 = (struct s_14388eae0_37 *)sub_144e258f0(v6);
            }
            if (*(uint16_u *)*(uint64_u *)&local_e0[80] == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)*(uint64_u *)&local_e0[32] == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v10 = *(ptr_u *)&local_e0[32];
                *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
                v11 = (struct s_14388eae0_50 *)v9->f0x38_64;
                if (v11 == NULL) {
                    v12 = 0xffffffff;
                } else {
                    *(ptr_u *)&local_e0[48] = v11;
                    v13 = v11->f0xa8_64;
                    v14 = (void *)*(uint64_t __seg_gs *)0x58;
                    v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v16 = v15->f0x8_8;
                    v12 = 0;
                    v17 = (struct s_14388eae0_52 *)(*(uint64_u *)v14 + 4848);
                    for (;;) {
                        if (v16 == 0) {
                            sub_1455db994();
                            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v16 = v18->f0x8_8;
                        }
                        v19 = *(uint16_u *)*(uint64_u *)&local_e0[64];
                        if (v12 >= v19) break;
                        if (v16 == 0) {
                            sub_1455db994();
                            v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v16 = v20->f0x8_8;
                        }
                        if (v17->f0x0_64 == v13) {
                            v17->f0x8_16 = v17->f0x8_16 + 1;
                            a1 = ((struct s_140fd9ad0_0 *)(*(ptr_u *)&local_e0[40]));
                            v1 = ((struct class_146546448 *)(*(ptr_u *)&local_e0[8]));
                            goto L_b12;
                        }
                        v12 = v12 + 1;
                        v17 = ((struct s_140038110_0 *)(((char *)((void *)v17)) + 16));
                    }
                    if (v16 == 0) {
                        sub_1455db994();
                        v21 = *(ptr_u *)&local_e0[64];
                        a1 = ((struct s_140fd9ad0_0 *)(*(ptr_u *)&local_e0[40]));
                        v1 = ((struct class_146546448 *)(*(ptr_u *)&local_e0[8]));
                        v22 = *(uint16_u *)v21;
                        v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v21 = (uint32_t)v22 + 1;
                        if (v23 != 0) {
                            v24 = v22;
                        } else {
                            sub_1455db994();
                            v24 = v22;
                        }
                    } else {
                        a1 = ((struct s_140fd9ad0_0 *)(*(ptr_u *)&local_e0[40]));
                        v1 = ((struct class_146546448 *)(*(ptr_u *)&local_e0[8]));
                        *(uint16_u *)*(uint64_u *)&local_e0[64] = v19 + 1;
                        v24 = v19;
                    }
                    v25 = *(ptr_u *)(*(uint64_u *)&local_e0[48] + 168);
                    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v24 << 4);
                    *(ptr_u *)(v26 + 4848) = v25;
                    *(uint16_u *)(v26 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v25)) + 8)));
                    v12 = v24;
                }
            } else {
                v12 = 0xffffffff;
            }
        L_b12:
            v27 = ((struct s_14388eae0_40 *)(*(ptr_u *)(sub_144e258f0(v6) + 56)));
            if (v27 == NULL) {
                v28 = (void *)*(uint64_t __seg_gs *)0x58;
                v29 = *(uint8_t *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            } else {
                v30 = *(uint64_u *)(v27->f0x88_64 + 128);
                v31 = sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v33 = v32->f0x8_8;
                if (v30 == v31) {
                    if (__builtin_expect(!!(v33 == 0), 1)) {
                        sub_1455db994();
                    }
                    if (__builtin_expect(!!(*(uint16_u *)*(uint64_u *)&local_e0[80] != 0), 0)) {
                        v3 = *(uint64_u *)&local_e0[16];
                        goto continue_b130;
                    }
                    if ((int32_t)v12 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
                        v35 = (void *)(v34 + 4856);
                        v36 = *(uint16_u *)v35;
                        *(uint16_u *)v35 = v36 - 1;
                        if (v36 == 1) {
                            v37 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v34 + 4848)));
                            v38 = v37->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v39 = sub_1400063f0();
                                *(uint64_u *)*(uint64_u *)&local_e0[24] = v39;
                            } else {
                                v39 = *(uint64_u *)*(uint64_u *)&local_e0[24];
                            }
                            if (v39 != v38) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v37)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v40 = *(ptr_u *)&local_e0[64];
                            *(uint16_u *)v40 = *(uint16_u *)v40 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v41 = *(ptr_u *)&local_e0[32];
                        v3 = *(uint64_u *)&local_e0[16];
                        v42 = (uint32_t)*(uint16_u *)v41 - 1;
                        v43 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v41 = v42;
                        if (v43 != 0) {
                            v44 = v42;
                        } else {
                            sub_1455db994();
                            v44 = *(uint16_u *)*(uint64_u *)&local_e0[32];
                        }
                    } else {
                        v45 = *(ptr_u *)&local_e0[32];
                        v3 = *(uint64_u *)&local_e0[16];
                        v46 = (uint32_t)*(uint16_u *)v45 - 1;
                        *(uint16_u *)v45 = v46;
                        v44 = v46;
                    }
                    if (v44 != 0) goto continue_b130;
                    v47 = *(uint64_u *)&g_14a95ded0;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v48 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_e0[24] = v48;
                    } else {
                        v48 = *(uint64_u *)*(uint64_u *)&local_e0[24];
                    }
                    if (v48 == v47) goto continue_b130;
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    goto continue_b130;
                }
                v29 = v33;
            }
            if (v29 == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)*(uint64_u *)&local_e0[80] == 0) {
                if ((int32_t)v12 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
                    v50 = (void *)(v49 + 4856);
                    v51 = *(uint16_u *)v50;
                    *(uint16_u *)v50 = v51 - 1;
                    if (v51 == 1) {
                        v52 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v49 + 4848)));
                        v53 = v52->f0x20_64;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v54 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_e0[24] = v54;
                        } else {
                            v54 = *(uint64_u *)*(uint64_u *)&local_e0[24];
                        }
                        if (v54 != v53) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v52)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v55 = *(ptr_u *)&local_e0[64];
                        *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v56 = *(ptr_u *)&local_e0[32];
                    v57 = (uint32_t)*(uint16_u *)v56 - 1;
                    v58 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v56 = v57;
                    if (v58 != 0) {
                        v59 = v57;
                    } else {
                        sub_1455db994();
                        v59 = *(uint16_u *)*(uint64_u *)&local_e0[32];
                    }
                } else {
                    v60 = *(ptr_u *)&local_e0[32];
                    v61 = (uint32_t)*(uint16_u *)v60 - 1;
                    *(uint16_u *)v60 = v61;
                    v59 = v61;
                }
                if (v59 == 0) {
                    v62 = *(uint64_u *)&g_14a95ded0;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v63 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_e0[24] = v63;
                    } else {
                        v63 = *(uint64_u *)*(uint64_u *)&local_e0[24];
                    }
                    if (v63 != v62) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
        }
        v64 = v6->f0x20_64;
        v65 = VCALL(v6, 81)(v6);
        if (v64 == 0) {
            v3 = *(uint64_u *)&local_e0[16];
        } else {
            v3 = *(uint64_u *)&local_e0[16];
            if ((uint8_t)v65 == 0) goto continue_b130;
            if ((uint64_t)v6 == (a1->f0x8_64 & 0xfffffffffffffff0)) goto continue_b130;
            local_88 = 0;
            v66 = (struct s_14388eae0_61 *)sub_144dc3fe0(v6->f0x9c_32);
            if (__builtin_expect(!!(v66 != NULL), 1)) {
                v67 = v66->f0x1da_16;
                v68 = (uint64_t)v67 & 0xff;
                if (v68 == 255 || !((*(uint64_u *)(*(uint64_u *)&local_e0[72] + ((uint64_t)((uint32_t)v68 >> 6) << 3)) >> ((uint64_t)v67 & 0x3f)) & 1)) {
                    v69 = atomic_cas16((uint64_t)&v66->f0x1da_8, v67, (uint16_t)(((uint32_t)v67 & 0xffffff00) + v68 + 256));
                    v70 = v67 == v69;
                    if (v70) {
                        v71 = v67;
                    } else {
                        v72 = v70 ? (uint64_t)v67 : (uint64_t)v69;
                        for (;;) {
                            v73 = atomic_cas16((uint64_t)&v66->f0x1da_8, (uint16_t)v72, (uint16_t)((uint32_t)v72 + 256));
                            v74 = (uint16_t)v72 == v73;
                            if ((uint16_t)v72 != v73) {
                                v72 = v74 ? v72 : (v72 & 0xffffffffffff0000) | v73;
                            } else {
                                v71 = v72;
                                break;
                            }
                        }
                    }
                    if ((uint16_t)v71 > 255) {
                        if (__builtin_expect(!!((uint8_t)v71 != 255), 0)) {
                            v75 = v71;
                        } else {
                            do {
                                v76 = v66->f0x1da_16;
                            } while ((uint8_t)v76 == 255);
                            v75 = v76;
                        }
                    } else {
                        for (;;) {
                        continue_14388f15f:
                            v77 = *(uint64_u *)&g_14a9b3da8;
                            v75 = v77 >> 32;
                            if ((uint16_t)(v77 >> 32) == 64) continue;
                            v78 = v77 >> 48;
                            v79 = (uint32_t)(v77 + 1) | ((v78 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v78 << 1)) << 48));
                            v80 = atomic_cas64((uint64_t)&g_14a9b3da8, v77, v79);
                            v81 = v77 == v80;
                            if (!v81) {
                                v82 = v81 ? v77 : v80;
                                for (;;) {
                                    v75 = v82 >> 32;
                                    if ((uint16_t)(v82 >> 32) == 64) goto continue_14388f15f;
                                    v83 = v82 >> 48;
                                    v84 = (uint32_t)(v82 + 1) | ((v83 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v83 << 1)) << 48));
                                    v85 = atomic_cas64((uint64_t)&g_14a9b3da8, v82, v84);
                                    v86 = v82 == v85;
                                    if (v82 != v85) {
                                        v82 = v86 ? v82 : v85;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v75 <= 63) break;
                        }
                        v87 = v75;
                        v88 = v71 | 0x100;
                        v89 = atomic_cas16((uint64_t)&v66->f0x1da_8, (uint16_t)v88, (uint16_t)(v87 | 0x100));
                        v90 = (uint16_t)v88 == v89;
                        v91 = v90 ? (uint64_t)v88 : ((uint64_t)v88 & 0xffffffffffff0000) | v89;
                        while (!v90) {
                            v92 = atomic_cas16((uint64_t)&v66->f0x1da_8, (uint16_t)v91, (uint16_t)(((uint32_t)v91 & 0xffffff00) | v87));
                            v90 = (uint16_t)v91 == v92;
                            v91 = v90 ? v91 : (v91 & 0xffffffffffff0000) | v92;
                        }
                    }
                    v93 = v75;
                    *(uint64_u *)&local_e0[48] = v93;
                    v94 = v93 * 24;
                    v95 = v94 + (uint64_t)g_14a9b3708;
                    v96 = ((char *)((void *)g_14a9b3710)) + v94;
                    v97 = *(uint32_u *)v95;
                    for (;;) {
                    continue_b93:
                        if (__builtin_expect(!!((v97 & 0x1ff0000) == 0), 1)) {
                            v98 = atomic_cas32(v95, v97, v97 + 1);
                            v99 = v97 == v98;
                            if (v97 == v98) break;
                            v97 = v99 ? (uint64_t)v97 : (uint64_t)v98;
                        } else {
                            v100 = v97;
                            v101 = atomic_cas32(v95, v97, v97 + 256);
                            v102 = v97 == v101;
                            if (v97 != v101) {
                                v97 = v102 ? v100 : (uint64_t)v101;
                                continue;
                            }
                            v103 = ((uint32_t)*(uint64_u *)v96 >> 7) & 0xffffff;
                            v104 = *(uint64_u *)v96;
                            v105 = v103;
                            while (v105 != 0) {
                                if (v104 < 4294967296) {
                                    pause();
                                    v104 = *(uint64_u *)v96;
                                } else {
                                    v106 = atomic_cas64((uint64_t)v96, (uint64_t)v104, (uint64_t)(v104 + -4294967296));
                                    v107 = v104 == v106;
                                    v108 = v107 ? v104 : v106;
                                    if (v104 == v108) {
                                        v97 = v100;
                                        goto continue_b93;
                                    }
                                    v104 = v108;
                                }
                                v105 = v105 - 1;
                            }
                            v109 = *(uint64_u *)v96;
                            do {
                                *(uint64_u *)local_e0 = v109;
                                for (; v109 <= 4294967295; v109 = *(uint64_u *)local_e0) {
                                    if ((uint8_t)sub_140006180(v96, 1, local_e0) != 0) {
                                        v97 = v100;
                                        goto continue_b93;
                                    }
                                }
                                v110 = atomic_cas64((uint64_t)v96, (uint64_t)v109, (uint64_t)(v109 + -4294967296));
                                v111 = v109 == v110;
                                v109 = v111 ? v109 : v110;
                            } while (*(uint64_u *)local_e0 != (uint64_t)v109);
                            v97 = v100;
                        }
                    }
                    v112 = *(uint64_u *)&local_e0[48];
                    v3 = *(uint64_u *)&local_e0[16];
                    v113 = *(uint64_u *)&local_e0[72] + ((uint64_t)(v112 >> 6) << 3);
                    *(uint64_u *)v113 = *(uint64_u *)v113 | ((uint64_t)1 << ((uint8_t)v112 & 0x3f));
                    v114 = 1;
                } else {
                    v114 = 0;
                }
                if ((uint8_t)sub_144118e20(((struct s_14153b6f0_33 *)(v66)), &local_88, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e0[8] + 272) + v5 + 8)) == 0) {
                    if (__builtin_expect(!!(v114 == 0), 1)) {
                        v1 = ((struct class_146546448 *)(*(ptr_u *)&local_e0[8]));
                        a1 = ((struct s_140fd9ad0_0 *)(*(ptr_u *)&local_e0[40]));
                        goto continue_b130;
                    }
                    v115 = v66->f0x1da_16;
                    v116 = *(uint64_u *)&local_e0[72] + ((uint64_t)((uint32_t)v115 >> 6) << 3);
                    *(uint64_u *)v116 = *(uint64_u *)v116 & rol64(0xfffffffffffffffe, v115 & 0x3f);
                    v117 = (uint8_t)v66->f0x1da_16;
                    v118 = v117 * 24;
                    v119 = v118 + (uint64_t)g_14a9b3708;
                    v120 = atomic_add32(v119, 0xffffffff);
                    v121 = v120 - 1;
                    if ((uint8_t)v121 == 0) {
                        if (__builtin_expect(!!((v121 & 0xff0000) == 0), 0)) {
                            if ((v121 & 0xff00) != 0) {
                                v122 = *(uint32_u *)v119;
                                for (;;) {
                                    v123 = atomic_cas32(v119, v122, v122 & 0xffff00ff);
                                    v124 = v122 == v123;
                                    v125 = v124 ? (uint64_t)v122 : (uint64_t)v123;
                                    if (v122 != v123) {
                                        v122 = v125;
                                    } else {
                                        break;
                                    }
                                }
                                v126 = (v125 >> 8) & 0xff;
                                if (v126 != 0) {
                                    v127 = ((char *)((void *)g_14a9b3710)) + v118;
                                    v128 = *(uint64_u *)v127;
                                    *(uint64_u *)local_e0 = v128;
                                    v129 = (uint64_t)v126 << 32;
                                    for (;;) {
                                        if (v128 < 0) {
                                            if ((uint8_t)sub_1400062d0(v127, v126, local_e0) != 0) break;
                                            v128 = *(uint64_u *)local_e0;
                                        } else {
                                            v130 = atomic_cas64((uint64_t)v127, (uint64_t)v128, v128 + v129);
                                            v131 = v128 == v130;
                                            v128 = v131 ? v128 : v130;
                                            if (*(uint64_u *)local_e0 == (uint64_t)v128) break;
                                            *(uint64_u *)local_e0 = v128;
                                        }
                                    }
                                }
                            }
                        } else {
                            v132 = ((char *)((void *)g_14a9b3718)) + v118;
                            v133 = v121;
                            for (;;) {
                                if (((uint32_t)v133 & 0xff0000) == 0) break;
                                v134 = atomic_cas32(v119, (uint32_t)v133, (uint32_t)(v133 - 0x10000));
                                v135 = (uint32_t)v133 == v134;
                                v136 = v135 ? (uint64_t)(uint32_t)v133 : (uint64_t)v134;
                                v137 = (uint32_t)v133 != v134;
                                if (v137) {
                                    v133 = v136;
                                } else {
                                    v138 = *(uint64_u *)v132;
                                    for (;;) {
                                        *(uint64_u *)local_e0 = v138;
                                        for (;;) {
                                            if (v138 > -1) {
                                                v139 = atomic_cas64((uint64_t)v132, (uint64_t)v138, (uint64_t)(v138 + 4294967296));
                                                v140 = v138 == v139;
                                                v138 = v140 ? v138 : v139;
                                                if (*(uint64_u *)local_e0 == (uint64_t)v138) goto break_b175;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v132, 1, local_e0) != 0) goto break_b175;
                                            v138 = *(uint64_u *)local_e0;
                                        }
                                    }
                                }
                            break_b175:
                                if (!v137) break;
                            }
                        }
                    }
                    v141 = v66->f0x1db_8;
                    v142 = v66->f0x1da_8;
                    v143 = (uint64_t)v141 - 1;
                    v144 = ((uint32_t)v141 << 8) | v142;
                    v145 = atomic_cas16((uint64_t)&v66->f0x1da_8, (uint16_t)v144, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v143 == 0) | v142) | ((uint32_t)(uint8_t)v143 << 8)));
                    v146 = (uint16_t)v144 == v145;
                    v1 = ((struct class_146546448 *)(*(ptr_u *)&local_e0[8]));
                    if (__builtin_expect(!!(v146), 0)) {
                        v147 = v143;
                    } else {
                        v148 = v146 ? (uint64_t)v144 : ((uint64_t)v144 & 0xffffffffffff0000) | v145;
                        for (;;) {
                            v149 = (uint8_t)(v148 >> 8) - 1;
                            v150 = atomic_cas16((uint64_t)&v66->f0x1da_8, (uint16_t)v148, (uint16_t)(((uint8_t)(v148 >> 8) == 1 ? 255 : (uint32_t)v148 & 0xff) | ((uint32_t)v149 << 8)));
                            v151 = (uint16_t)v148 == v150;
                            if (__builtin_expect(!!((uint16_t)v148 != v150), 0)) {
                                v148 = v151 ? v148 : (v148 & 0xffffffffffff0000) | v150;
                            } else {
                                v147 = v149;
                                break;
                            }
                        }
                    }
                    v3 = *(uint64_u *)&local_e0[16];
                    if (v147 != 0) {
                        a1 = ((struct s_140fd9ad0_0 *)(*(ptr_u *)&local_e0[40]));
                        goto continue_b130;
                    }
                    a1 = ((struct s_140fd9ad0_0 *)(*(ptr_u *)&local_e0[40]));
                    v152 = v117 << 32;
                    v153 = *(uint16_u *)&g_14a9b3dac;
                    v154 = *(uint16_u *)&g_14a9b3dae;
                    v155 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v156 = v153;
                        *(uint16_u *)(g_14a9b3d20 + (v117 << 1)) = v153;
                        v157 = (uint32_t)v155;
                        v158 = (v156 << 32) | ((uint64_t)v154 << 48) | v157;
                        v159 = atomic_cas64((uint64_t)&g_14a9b3da8, v158, (v156 << 48) | v152 | v157);
                        v160 = v158 == v159;
                        v155 = v160 ? v158 : v159;
                        v153 = v155 >> 32;
                        v154 = v155 >> 48;
                    } while (v158 != v159);
                    goto continue_b130;
                }
                if (v114 == 0) {
                    v1 = ((struct class_146546448 *)(*(ptr_u *)&local_e0[8]));
                } else {
                    v161 = v66->f0x1da_16;
                    v162 = *(uint64_u *)&local_e0[72] + ((uint64_t)((uint32_t)v161 >> 6) << 3);
                    *(uint64_u *)v162 = *(uint64_u *)v162 & rol64(0xfffffffffffffffe, v161 & 0x3f);
                    v163 = (uint8_t)v66->f0x1da_16;
                    v164 = v163 * 24;
                    v165 = v164 + (uint64_t)g_14a9b3708;
                    v166 = atomic_add32(v165, 0xffffffff);
                    v167 = v166 - 1;
                    if ((uint8_t)v167 == 0) {
                        if ((v167 & 0xff0000) == 0) {
                            if ((v167 & 0xff00) != 0) {
                                v168 = *(uint32_u *)v165;
                                for (;;) {
                                    v169 = atomic_cas32(v165, v168, v168 & 0xffff00ff);
                                    v170 = v168 == v169;
                                    v171 = v170 ? (uint64_t)v168 : (uint64_t)v169;
                                    if (v168 != v169) {
                                        v168 = v171;
                                    } else {
                                        break;
                                    }
                                }
                                v172 = (v171 >> 8) & 0xff;
                                if (v172 != 0) {
                                    v173 = ((char *)((void *)g_14a9b3710)) + v164;
                                    v174 = *(uint64_u *)v173;
                                    v175 = (uint64_t)v172 << 32;
                                    *(uint64_u *)local_e0 = v174;
                                    for (;;) {
                                        if (v174 < 0) {
                                            if ((uint8_t)sub_1400062d0(v173, v172, local_e0) != 0) break;
                                            v174 = *(uint64_u *)local_e0;
                                        } else {
                                            v176 = atomic_cas64((uint64_t)v173, (uint64_t)v174, v174 + v175);
                                            v177 = v174 == v176;
                                            v174 = v177 ? v174 : v176;
                                            if (*(uint64_u *)local_e0 == (uint64_t)v174) break;
                                            *(uint64_u *)local_e0 = v174;
                                        }
                                    }
                                }
                            }
                        } else {
                            v178 = ((char *)((void *)g_14a9b3718)) + v164;
                            *(uint64_u *)&local_e0[48] = v163;
                            v179 = v167;
                            for (;;) {
                                if (((uint32_t)v179 & 0xff0000) == 0) break;
                                v180 = atomic_cas32(v165, (uint32_t)v179, (uint32_t)(v179 - 0x10000));
                                v181 = (uint32_t)v179 == v180;
                                v182 = v181 ? (uint64_t)(uint32_t)v179 : (uint64_t)v180;
                                v183 = (uint32_t)v179 != v180;
                                if (v183) {
                                    v179 = v182;
                                } else {
                                    v184 = *(uint64_u *)v178;
                                    for (;;) {
                                        *(uint64_u *)local_e0 = v184;
                                        for (;;) {
                                            if (__builtin_expect(!!(v184 > -1), 1)) {
                                                v185 = atomic_cas64((uint64_t)v178, (uint64_t)v184, (uint64_t)(v184 + 4294967296));
                                                v186 = v184 == v185;
                                                v184 = v186 ? v184 : v185;
                                                if (*(uint64_u *)local_e0 == (uint64_t)v184) goto break_b161;
                                                break;
                                            }
                                            v187 = sub_1400062d0(v178, 1, local_e0);
                                            v163 = *(uint64_u *)&local_e0[48];
                                            if ((uint8_t)v187 != 0) goto break_b161;
                                            v184 = *(uint64_u *)local_e0;
                                        }
                                    }
                                }
                            break_b161:
                                if (!v183) break;
                            }
                        }
                    }
                    v188 = v66->f0x1db_8;
                    v189 = v66->f0x1da_8;
                    v190 = (uint64_t)v188 - 1;
                    v191 = ((uint32_t)v188 << 8) | v189;
                    v192 = atomic_cas16((uint64_t)&v66->f0x1da_8, (uint16_t)v191, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v190 == 0) | v189) | ((uint32_t)(uint8_t)v190 << 8)));
                    v193 = (uint16_t)v191 == v192;
                    if (__builtin_expect(!!(v193), 0)) {
                        v194 = v190;
                    } else {
                        v195 = v193 ? (uint64_t)v191 : ((uint64_t)v191 & 0xffffffffffff0000) | v192;
                        for (;;) {
                            v196 = (uint8_t)(v195 >> 8) - 1;
                            v197 = atomic_cas16((uint64_t)&v66->f0x1da_8, (uint16_t)v195, (uint16_t)(((uint8_t)(v195 >> 8) == 1 ? 255 : (uint32_t)v195 & 0xff) | ((uint32_t)v196 << 8)));
                            v198 = (uint16_t)v195 == v197;
                            if ((uint16_t)v195 != v197) {
                                v195 = v198 ? v195 : (v195 & 0xffffffffffff0000) | v197;
                            } else {
                                v194 = v196;
                                break;
                            }
                        }
                    }
                    v1 = ((struct class_146546448 *)(*(ptr_u *)&local_e0[8]));
                    if (__builtin_expect(!!(v194 == 0), 1)) {
                        v199 = v163 << 32;
                        v200 = *(uint16_u *)&g_14a9b3dae;
                        v201 = *(uint32_u *)&g_14a9b3da8;
                        v202 = *(uint16_u *)&g_14a9b3dac;
                        do {
                            v203 = (uint32_t)v201;
                            *(uint16_u *)(g_14a9b3d20 + (v163 << 1)) = v202;
                            v204 = v202;
                            v205 = (v204 << 32) | ((uint64_t)v200 << 48) | v203;
                            v206 = atomic_cas64((uint64_t)&g_14a9b3da8, v205, (v204 << 48) | v199 | v203);
                            v207 = v205 == v206;
                            v201 = v207 ? v205 : v206;
                            v200 = v201 >> 48;
                            v202 = v201 >> 32;
                        } while (v205 != v206);
                    }
                }
            }
            a1 = ((struct s_140fd9ad0_0 *)(*(ptr_u *)&local_e0[40]));
            v208 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (v208 != 0) {
                v209 = (struct s_14388eae0_63 *)sub_14515d910(*(uint32_u *)(v208 + 156));
                if (v209 != NULL) {
                    v210 = v209->f0x94_32;
                    if (v210 >= 1) {
                        v211 = 0;
                        v212 = v210;
                        do {
                            v213 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(v209->f0x98_64 + (v211 << 3))));
                            if (v213 == NULL) goto continue_b127;
                            if ((uint8_t)sub_144fbcfc0(v213->f0xa0_32, ((struct s_1400016d0_33 *)(v213->f0x110_64)), 0) == 0) {
                                v214 = NULL;
                            } else {
                                v214 = (struct s_144fbcfc0_1 *)v213->f0x110_64;
                            }
                            if (__builtin_expect(!!((void *)v214 == v6), 1)) {
                                v3 = *(uint64_u *)&local_e0[16];
                                goto continue_b130;
                            }
                            v212 = v209->f0x94_32;
                        continue_b127:
                            v211 = v211 + 1;
                        } while (v211 < v212);
                    }
                }
            }
            v215 = *(uint128_t *)(((char *)((void *)v1)) + 240);
            v216 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v215, v215, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v217 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v216, v216, 1, 3)), 0x4200000042000000, v_fneg32x4(v215)), local_88);
            v218 = v_shuffle32x4(v_fmul32x4(v217, v217), 0, 0, 1, 2, 7);
            v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
            v220 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7)));
            *(uint64_u *)&local_e0[56] = v4 > v220 ? (uint64_t)v6 : *(uint64_u *)&local_e0[56];
            v4 = f32_min_x86(v220, v4);
            v3 = *(uint64_u *)&local_e0[16];
        }
    continue_b130:
        v3 = v3 + 1;
    } while (v3 < v1->f0x10c_32);
    return *(uint64_u *)&local_e0[56];
}

void sub_14388fb00(void *a1, void *a2, void *a3)
{
    void *v1;
    float v2;
    struct s_14388fb00_32 *v3;
    uint64_t v4, v6;
    struct s_14388fb00_34 *v5;
    uint128_t v7, v8, v9, v10, v11;

    v1 = ((char *)(a1)) + 68;
    if (*(uint32_u *)v1 == 0) {
        v2 = 0.0f;
    } else {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = 0;
        do {
            v5 = ((struct s_14003eee0_32 *)(*(ptr_u *)(((char *)(sub_1453c0100(*(uint32_u *)(v3->f0x0_64 + (*(uint32_u *)(((char *)(a1)) + (v4 << 2) + 72) & 0x1ffff) * v3->f0x8_32 + 156)))) + 24)));
            v4 = v4 + 1;
            *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)(v5->f0x18_64 + ((uint32_t)((uint64_t)(uint8_t)(v5->f0x14_32 - 1) * 5) << 4)));
            *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)v5->f0x18_64);
            v6 = *(uint32_u *)v1;
        } while (v4 < v6);
        v2 = (float)(int64_t)v6;
    }
    v7 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v8 = rcpps(v7);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), *(uint128_u *)a2);
    v9 = (uint128_t)as_u32((float)(int64_t)(uint64_t)*(uint32_u *)v1);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rcpps(v10);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), *(uint128_u *)a3);
    return;
}

void sub_14388fbf0(struct s_14388fbf0_0 *a1)
{
    struct s_14388fbf0_32 *v1;
    struct s_14388fbf0_33 *v2;
    uint32_t v3, v5, v9, v10, v11, v17, v21, v23, v24, v42, v44, v46, v55, v57, v70, v71, v149, v150,
        v152, v153, v155, v156, v159, v161, v162, v163, v223, v262, v267, v268, v269, v295, v296, v298,
        v299, v301, v302, v305, v307, v308, v309, v319, v320, v321;
    struct s_14388fbf0_34 *v4;
    void *v6, *v18, *v19, *v20, *v25, *v28, *v30, *v38, *v50, *v54, *v56, *v72, *v76, *v148, *v151, *v157,
        *v160, *v203, *v207, *v217, *v218, *v222, *v224, *v225, *v229, *v261, *v265, *v273, *v297, *v303,
        *v306, *v316, *v317, *v318, *v324;
    uint64_t v7, v8, v15, v16, v27, v29, v31, v37, v43, v47, v48, v49, v51, v62, v64, v73, v78, v165,
        v188, v198, v201, v208, v216, v252, v256, v257, v266, v270, v310, v312, v313, v322, v325, v452;
    int32_t v12;
    uint128_t v13, v14, v58, v59, v65, v66, v74, v75, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v154, v158, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v190, v191, v192, v193, v194, v195, v214, v215, v233, v234, v235, v236, v238, v245, v246,
        v247, v248, v249, v250, v251, v254, v255, v259, v275, v276, v278, v280, v281, v282, v284, v285,
        v286, v287, v288, v290, v291, v292, v293, v300, v304, v314, v315, v323, v327, v328, v329, v330,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362,
        v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378,
        v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394,
        v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410,
        v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426,
        v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442,
        v443, v444, v445, v446, v447, v448, v449, v450, v451, v453, v454, v455, v456, v457, v458, v459,
        v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475,
        v476, v477, v478, v479, v481, v482, v483;
    struct s_14388fbf0_35 *v22;
    struct s_14388fbf0_36 *v26;
    struct s_1402c5990_1 *v32;
    struct s_14388fbf0_37 *v33;
    v256_t v34, v35, v197, v209, v210, v211, v213, v226, v227, v228, v230, v231, v232, v253;
    struct s_1402c5990_1 *v36;
    struct s_14390fb70_0 *v39;
    struct s_14388fbf0_38 *v40;
    struct s_14388fbf0_39 *v41, *v68;
    struct s_144118ca0_0 *v45;
    struct s_14388fbf0_48 *v52;
    struct s_141892950_0 *v53;
    struct s_140266500_0 *v60;
    struct s_14388fbf0_49 *v61;
    struct s_1402c5990_1 *v63;
    uint16_t v67, v202;
    struct s_14388fbf0_50 *v69;
    uint8_t v77, v205, v206, v263, v271;
    bool v164, v311;
    float v189, v221, v244, v274, v279, v283;
    struct s_14388fbf0_63 *v196;
    struct s_14388fbf0_41 *v199;
    struct s_14388fbf0_43 *v200;
    struct s_14388fbf0_44 *v204;
    struct s_144119000_0 *v212;
    struct s_141b849c0_1 *v219;
    struct s_14388fbf0_46 *v220;
    struct s_14388fbf0_53 *v237;
    struct s_1400d0320_1 *v239;
    struct s_14388fbf0_54 *v240;
    struct s_14388fbf0_55 *v241;
    struct s_14388fbf0_56 *v242;
    struct s_144f65500_0 *v243;
    struct s_1438926f0_0 *v258;
    struct s_144e40a00_0 *v260;
    struct s_14388fbf0_52 *v264;
    struct s_141b849c0_1 *v272, *v480;
    struct s_14388fbf0_60 *v277;
    struct s_143d67840_1 *v289;
    struct s_14388fbf0_62 *v294;
    struct s_14388fbf0_64 *v326;
    uint8_t local_1328[16];
    uint64_t local_1310;
    uint8_t local_1308[16];
    uint64_t local_12f0;
    uint8_t local_12e8[16];
    uint64_t local_12d0;
    uint128_t local_12c8;
    uint8_t local_12b8[16];
    uint8_t local_12a8[16];
    uint8_t local_128c[52];
    uint64_t local_1258;
    uint8_t local_124c[20];
    uint8_t local_1238[168];
    uint64_t local_1190;
    uint8_t local_1188[64];
    uint8_t local_1148[64];
    uint8_t local_1108[64];
    uint8_t local_10c8[64];
    uint8_t local_1088[64];
    uint8_t local_1048[48];
    uint128_t local_1018;
    uint128_t local_1008;
    uint8_t local_ff8[80];
    uint8_t local_fa8[64];
    uint8_t local_f68[64];
    uint8_t local_f28[64];
    uint8_t local_ee8[64];
    uint8_t local_ea8[64];
    uint8_t local_e68[96];
    uint8_t local_a40[80];
    uint8_t local_9c8[400];
    uint8_t local_838[572];
    uint8_t local_5f8[40];
    uint8_t local_5d0[8];
    uint8_t local_5c8[48];
    uint8_t local_1d0[120];
    uint8_t local_158[112];

    __chkstk();
    v1 = (struct s_14388fbf0_32 *)a1->f0xd8_64;
    if (__builtin_expect(!!(((v1 != NULL) & (a1->f0x121_8 >> 2)) != 1), 0)) {
        return;
    }
    v2 = (struct s_14388fbf0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2->f0x9c_32;
    v4 = (struct s_14388fbf0_34 *)sub_144db7b80(v3);
    if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
        if (sub_144dc40b0(v3) != 0) {
            sub_143867f10(v3, 0);
            v1 = (struct s_14388fbf0_32 *)a1->f0xd8_64;
        }
    }
    v5 = v1->f0x1c4_32;
    if (v5 == 0) {
        *(uint128_t *)local_1238 = 0;
    } else {
        v6 = (void *)v1->f0x1c8_64;
        *(ptr_u *)&local_1238[160] = v2;
        v7 = (uint64_t)v5 * 656;
        v8 = 0;
        v9 = 0;
        do {
            v10 = v9 + 1;
            v11 = *(uint64_u *)(((char *)(v6)) + v8 + 232) == 0;
            v12 = v10 - v11;
            v8 = v8 + 656;
            v9 = v12;
        } while (v7 != v8);
        local_12d0 = (uint64_t)a1;
        *(uint128_t *)local_1238 = 0;
        *(ptr_u *)&local_1238[152] = local_a40;
        *(ptr_u *)&local_1238[72] = local_9c8;
        *(ptr_u *)&local_1238[144] = local_1d0;
        *(ptr_u *)&local_1238[136] = local_158;
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
        v15 = 0;
        v16 = 72;
        v17 = 0;
        do {
            v18 = (void *)v1->f0x1c8_64;
            v19 = ((char *)(v18)) + v15 * 656;
            v20 = ((char *)(v19)) + 304;
            if (__builtin_expect(!!((*(uint8_t *)v20 & 1) == 0), 0)) {
                v21 = *(uint32_u *)(((char *)(v19)) + 120);
                if (v21 == 0x1ffff) goto continue_b12;
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v23 = v21 & 0x1ffff;
                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if (__builtin_expect(!!((~v24 & v22->f0x30_32) == 0), 0)) {
                    if ((v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                        v25 = (void *)v22->f0x0_64;
                        if (v25 != NULL) {
                            v26 = (struct s_14388fbf0_36 *)local_12d0;
                            *(ptr_u *)local_1328 = v1;
                            v27 = v23 * v22->f0x8_32;
                            v28 = (void *)(v26->f0x8_64 & 0xfffffffffffffff0);
                            v29 = sub_1450bb780(*(uint32_u *)(((char *)(v28)) + 156));
                            if (v29 == 0) {
                                v1 = ((struct class_146546448 *)(*(ptr_u *)local_1328));
                                a1 = (struct s_14388fbf0_0 *)local_12d0;
                                goto continue_b12;
                            }
                            *(uint64_u *)local_f68 = 0x3f800000;
                            *(uint64_u *)&local_f68[8] = 0;
                            *(uint64_u *)&local_f68[24] = 0;
                            *(uint64_u *)&local_f68[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_f68[32] = 0;
                            *(uint64_u *)&local_f68[40] = 0x3f800000;
                            *(uint64_u *)&local_128c[20] = v29;
                            v30 = ((char *)(v25)) + v27;
                            *(uint128_t *)&local_f68[48] = 0;
                            *(ptr_u *)local_12b8 = v28;
                            sub_141b849c0(((struct s_141b849c0_0 *)(v19)), ((struct s_1400016d0_33 *)(v28)), local_f68, 1);
                            *(uint64_u *)local_12e8 = sub_1450bb780(*(uint32_u *)(((char *)(v30)) + 156));
                            v31 = sub_144f48560(((struct s_1400016d0_33 *)(v30)));
                            local_12f0 = (uint64_t)v30;
                            v32 = (struct s_1402c5990_1 *)sub_144e258f0(((struct s_1400016d0_33 *)(v30)));
                            *(uint64_u *)local_1188 = 0x3f800000;
                            *(uint64_u *)&local_1188[8] = 0;
                            *(uint64_u *)&local_1188[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_1188[24] = 0;
                            *(uint64_u *)&local_1188[32] = 0;
                            *(uint64_u *)&local_1188[40] = 0x3f800000;
                            *(uint64_u *)local_ee8 = 0x3f800000;
                            *(uint64_u *)&local_ee8[8] = 0;
                            *(uint64_u *)&local_ee8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_ee8[24] = 0;
                            *(uint64_u *)&local_ee8[32] = 0;
                            *(uint64_u *)&local_ee8[40] = 0x3f800000;
                            *(uint128_t *)&local_1188[48] = 0;
                            *(uint128_t *)&local_ee8[48] = 0;
                            local_1258 = 0xffffffff00000000;
                            local_1190 = 0xffffffff00000000;
                            *(uint32_u *)local_128c = 0;
                            *(uint32_u *)local_124c = 0;
                            if (!(v31 == 0 || *(uint64_u *)local_12e8 == 0 || v32 == NULL)) {
                                v37 = sub_142096b70(((struct s_142096b70_0 *)(v19)), ((struct s_14002e3c0_40 *)(v31)), v32, local_1188, ((uint64_t)(local_128c)), ((uint64_t)(&local_1258)));
                                a1 = (struct s_14388fbf0_0 *)local_12d0;
                                v1 = ((struct class_146546448 *)(*(ptr_u *)local_1328));
                                if ((uint8_t)v37 == 0) goto continue_b12;
                                *(uint64_u *)&local_124c[4] = v31;
                                if ((uint8_t)sub_1415a2b70(((struct s_1415a2b70_0 *)(v19)), ((struct s_14002e3c0_40 *)(v31)), v32, local_ee8, ((uint64_t)(local_124c)), ((uint64_t)(&local_1190))) == 0) goto continue_b12;
                            } else {
                                v33 = (struct s_14388fbf0_37 *)local_12f0;
                                *(uint64_u *)&local_124c[4] = v31;
                                a1 = (struct s_14388fbf0_0 *)local_12d0;
                                v1 = ((struct class_146546448 *)(*(ptr_u *)local_1328));
                                v34 = *(v256_u *)(((char *)((void *)v33)) + 64);
                                v35 = *(v256_u *)(((char *)((void *)v33)) + 96);
                                *(uint32_u *)local_128c = 0;
                                *(v256_u *)&local_1188[32] = v35;
                                *(v256_u *)local_1188 = v34;
                                v36 = (struct s_1402c5990_1 *)v33->f0x38_64;
                                if (v36 == NULL) goto continue_b12;
                                sub_1451986d0(v36, ((struct s_1402c5990_0 *)(&local_1258)));
                            }
                            v38 = ((char *)(v19)) + 232;
                            v39 = (struct s_14390fb70_0 *)local_12f0;
                            *(uint64_u *)local_1328 = *(uint64_u *)v38;
                            v40 = (struct s_14388fbf0_38 *)sub_14390fb70(v39);
                            if ((uint64_t)v40 == *(uint64_u *)local_12b8) {
                                v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                            } else {
                                v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                if ((void *)v41 != v40 && v41 != NULL && v40 != NULL) {
                                    v42 = v41->f0x9c_32;
                                    local_1310 = (uint64_t)v19 + 160;
                                    v43 = ((uint64_t)(sub_144dc3fe0(v42)));
                                    v44 = v40->f0x9c_32;
                                    *(uint64_u *)local_1308 = v43;
                                    v45 = (struct s_144118ca0_0 *)sub_144dc3fe0(v44);
                                    sub_143867d00(((struct s_1400016d0_33 *)(*(uint64_u *)local_1328)));
                                    sub_144118ca0(v45, ((struct class_1465a8e40 *)(*(uint64_u *)local_1308)), ((struct s_141805600_35 *)(local_1310)));
                                    v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)v38));
                                    sub_1438673f0(v41);
                                }
                            }
                            *(uint64_u *)local_10c8 = 0x3f800000;
                            *(uint64_u *)&local_10c8[8] = 0;
                            *(uint64_u *)&local_10c8[24] = 0;
                            *(uint64_u *)&local_10c8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_10c8[32] = 0;
                            *(uint64_u *)&local_10c8[40] = 0x3f800000;
                            *(uint64_u *)local_1108 = 0x3f800000;
                            *(uint64_u *)&local_1108[8] = 0;
                            *(uint64_u *)&local_1108[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_1108[24] = 0;
                            *(uint64_u *)&local_1108[32] = 0;
                            *(uint64_u *)&local_1108[40] = 0x3f800000;
                            *(uint128_t *)&local_10c8[48] = 0;
                            *(uint128_t *)&local_1108[48] = 0;
                            if (v41 != NULL) {
                                v46 = v41->f0x9c_32;
                                *(ptr_u *)local_1328 = v41;
                                v47 = sub_144dd11b0(v46);
                                v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                if ((uint8_t)v47 == 0) {
                                    local_1310 = sub_1450bb780(v46);
                                    v48 = sub_144e258f0(v41);
                                    if (local_1310 == 0) goto continue_b12;
                                    v49 = v41->f0x20_64;
                                    v50 = (void *)v41->f0x0_64;
                                    local_1310 = v48;
                                    *(uint64_u *)local_1308 = v49;
                                    v51 = VTCALL(v50, 81)(v41);
                                    if (local_1310 == 0 || *(uint64_u *)local_1308 == 0 || (uint8_t)v51 == 0) goto continue_b12;
                                    v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                    v53 = (struct s_141892950_0 *)sub_144dc3fe0(v52->f0x9c_32);
                                    v54 = ((char *)(v19)) + 144;
                                    v55 = *(uint32_u *)v54;
                                    v56 = ((char *)(v19)) + 224;
                                    v57 = *(uint32_u *)v56;
                                    *(ptr_u *)local_1308 = v53;
                                    *(uint32_u *)&local_128c[4] = v57;
                                    *(uint32_u *)&local_128c[36] = v55;
                                    if ((uint8_t)sub_141892950(v53, local_10c8, v57, v55) == 0) goto continue_b12;
                                    sub_143892490(v52, *(uint32_u *)v54, *(uint32_u *)v56, local_10c8);
                                    v58 = *(uint128_t *)&local_10c8[48];
                                    v17 = as_u32(as_f32(v17) + 1.0f);
                                    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    *(uint128_t *)local_1238 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58), *(uint128_u *)local_1238);
                                    v60 = (struct s_140266500_0 *)VCALL(v52, 21)(v52);
                                    v61 = ((struct s_1405e8300_33 *)(*(ptr_u *)local_1308));
                                    v62 = sub_144118d10(v61->f0x18_32, ((void *)(v61->f0x20_64)), v60, *(uint32_u *)&local_128c[4], *(uint32_u *)&local_128c[36]);
                                    v63 = (struct s_1402c5990_1 *)local_1310;
                                    *(uint32_u *)&local_128c[4] = v62;
                                    sub_1415a2c20(((struct s_1402c5990_0 *)(local_e68)), v63, (uint32_t)v62);
                                    v64 = *(uint32_u *)&local_128c[4];
                                    local_1310 = *(uint64_u *)local_e68;
                                    VCALL(v52, 28)(v52, v64, local_1108);
                                    v65 = *(uint128_t *)&local_1108[48];
                                    *(uint128_t *)&local_1048[32] = v_sub16x8(v58, v65);
                                    v66 = v_shuffle32x4(v_fsub32x4(v58, v65), *(uint128_u *)&local_1048[32], 0, 1, 2, 7);
                                    v67 = v1->f0xe0_16;
                                    if (v67 == 0) {
                                        v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                        v69 = ((struct s_1415b2460_16 *)(*(ptr_u *)local_1308));
                                        v70 = 0;
                                    } else {
                                        v69 = ((struct s_1415b2460_16 *)(*(ptr_u *)local_1308));
                                        v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                        v71 = v69->f0x10_32;
                                        v72 = (void *)v1->f0xd8_64;
                                        v73 = 0;
                                        while (*(uint32_u *)v72 != v71) {
                                            v73 = v73 + 1;
                                            if (v67 == v73) {
                                                v70 = 0;
                                                goto L_b98;
                                            }
                                            v72 = ((char *)(v72)) + 80;
                                        }
                                        v70 = v73;
                                    }
                                L_b98:
                                    v74 = *(uint128_t *)(((char *)((void *)v68)) + 64);
                                    v75 = *(uint128_t *)(((char *)((void *)v68)) + 80);
                                    v76 = ((char *)(v19)) + 348;
                                    v77 = *(uint8_t *)v76;
                                    v78 = local_1310;
                                    *(uint128_t *)&local_128c[4] = *(uint128_t *)(((char *)((void *)v68)) + 96);
                                    if (v77 == 0) {
                                        v79 = *(uint128_t *)&local_1188[16];
                                        v80 = *(uint128_t *)&local_1188[32];
                                        v81 = *(uint128_t *)&local_1188[48];
                                        *(uint128_t *)&local_1238[96] = v74;
                                        *(uint128_t *)&local_1238[80] = v75;
                                        *(uint128_t *)&local_1238[112] = v66;
                                        v82 = *(uint128_t *)&local_1108[32];
                                        *(uint128_t *)&local_1238[32] = v82;
                                        v83 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v79, v_shuffle32x4(v80, v79, 3, 0, 7, 4), 3, 3, 4, 6));
                                        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        local_12c8 = v_fmul32x4(v83, v79);
                                        *(uint128_t *)local_12a8 = v_fmul32x4(v80, v83);
                                        v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v86 = v_fmul32x4(v83, *(uint128_u *)local_1188);
                                        v87 = *(uint128_t *)&local_1108[16];
                                        v88 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
                                        v89 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
                                        *(uint128_t *)local_1308 = v87;
                                        *(uint128_t *)&local_1238[16] = v86;
                                        v90 = *(uint128_t *)local_1108;
                                        *(uint128_t *)&local_1238[48] = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v85, v85, 1, 3), v_fneg32x4(v65)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v84, v84, 1, 3), v81));
                                        v91 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                                        v92 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                                        v93 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                                        v94 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
                                        v95 = v_fmuladd32x4(v_fneg32x4(v89), v92, v_fmul32x4(v88, v91));
                                        v96 = v_fmuladd32x4(v_fneg32x4(v91), v93, v_fmul32x4(v94, v92));
                                        v97 = v_fmuladd32x4(v_fneg32x4(v94), v88, v_fmul32x4(v93, v89));
                                        v98 = v_shuffle32x4(v_fmul32x4(v95, v82), 0, 0, 1, 2, 7);
                                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                        *(uint64_u *)&local_128c[36] = 0x8000000080000000;
                                        *(uint64_u *)&local_128c[44] = 0x8000000080000000;
                                        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                        v101 = rcpps(v100);
                                        v102 = *(uint128_t *)local_12a8;
                                        v103 = v_shuffle32x4(v96, 0, 0, 4, 1, 5);
                                        v104 = v_shuffle32x4(v97, v95, 0, 4, 1, 5);
                                        v105 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101) & v_fcmp_une32x4(v100 ^ u128(0x8000000080000000, 0x8000000080000000), v100);
                                        v106 = v_fmul32x4(v105, v_shuffle32x4(v_shuffle32x4(v97, v95, 2, 6, 3, 7), v_shuffle32x4(v96, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                                        v107 = *(uint128_t *)&local_1238[16];
                                        v108 = v_fmul32x4(v105, v_shuffle32x4(v104, v103, 0, 4, 1, 5));
                                        v109 = v_fmul32x4(v105, v_shuffle32x4(v104, v103, 2, 6, 3, 7));
                                        v110 = (uint32_t)v107;
                                        v111 = local_12c8;
                                        v112 = (uint32_t)v111;
                                        v113 = (uint32_t)v102;
                                        v114 = *(uint128_t *)&local_1238[48];
                                        v115 = (uint32_t)v114;
                                        local_12c8 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                                        v116 = v_fmul32x4(v108, local_12c8);
                                        *(uint128_t *)local_12a8 = v_shuffle32x4(v114, v114, 1, 1, 5, 5);
                                        v117 = *(uint128_t *)&local_1238[32];
                                        *(uint128_t *)&local_1238[48] = v_fmuladd32x4(v106, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v109, *(uint128_u *)local_12a8, v116));
                                        v118 = *(uint128_t *)local_1308;
                                        v119 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v118, v_shuffle32x4(v117, v118, 3, 0, 7, 4), 3, 3, 4, 6));
                                        v120 = rcpps(v119);
                                        v121 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v120, v120);
                                        v122 = v_fmul32x4(v_fmuladd32x4(v106, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v108))), v121);
                                        v123 = v_fmul32x4(v_fmuladd32x4(v106, v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v108, v_shuffle32x4(v112, v112, 0, 0, 0, 0)))), v121);
                                        v124 = v_fmul32x4(v_fmuladd32x4(v106, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v108, v_shuffle32x4(v110, v110, 0, 0, 0, 0)))), v121);
                                        v125 = v_fmul32x4(v121, *(uint128_u *)&local_1238[48]);
                                        *(uint128_t *)local_1308 = v122;
                                        v126 = v_shuffle32x4(v122, v_shuffle32x4(v124, v123, 0, 5, 2, 3), 4, 5, 2, 3);
                                        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 6), v_shuffle32x4(v126, v126, 1, 2, 4, 5));
                                        v128 = v_fadd32x4(v127, v_shuffle32x4(v126, v126, 0, 1, 6, 4));
                                        *(uint128_t *)(((char *)(v19)) + 352) = v125;
                                        *(uint128_t *)local_12a8 = v128;
                                        v129 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v126, v127), v128, 0, 1, 2, 7));
                                        v130 = rsqrtps(v129);
                                        v131 = *(uint128_t *)local_1308;
                                        v132 = v_shuffle32x4(v_shuffle32x4(v124, v123, 4, 5, 2, 3), v131, 0, 5, 2, 3);
                                        v133 = v_shuffle32x4(v123, v123, 1, 1, 5, 5);
                                        v134 = v_shuffle32x4(v_shuffle32x4(v123, v131, 4, 5, 2, 3), v124, 2, 0, 5, 4);
                                        v135 = v_shuffle32x4(v132, v132, 1, 2, 4, 4);
                                        v136 = (uint32_t)v124;
                                        v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                                        v138 = v_fadd32x4(v135, v134);
                                        v139 = v_fsub32x4(v134, v135);
                                        *(uint128_t *)&local_1238[32] = v138;
                                        v140 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130));
                                        v141 = v_shuffle32x4(v138, v139, 4, 1, 2, 3);
                                        local_12c8 = v_shuffle32x4(v141, v141, 0, 2, 5, 4);
                                        v142 = v_shuffle32x4(v138, v139, 0, 5, 2, 3);
                                        local_12c8 = v_shuffle32x4(v129, local_12c8, 0, 5, 6, 7);
                                        v143 = (uint32_t)v140;
                                        local_12c8 = v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), local_12c8);
                                        *(uint128_t *)&local_1238[16] = v_fmul32x4(v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v142, v142, 1, 2), v129, 0, 5, 2, 3));
                                        local_12c8 = v_select32x4(v_fcmp_olt32x4(v137, v133), *(uint128_u *)&local_1238[16], local_12c8);
                                        v144 = *(uint128_u *)local_1308;
                                        v145 = v_shuffle32x4(v144, v144, 2, 2, 2, 2);
                                        v146 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)local_12a8);
                                        v147 = v_select32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v140, v140, 3, 3, 7, 7), v_shuffle32x4(v139, v129, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v133, v145) & v_fcmp_olt32x4(v137, v145), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_1238[32], v139, 1, 0, 6, 6), v129, 0, 1, 6, 3)), local_12c8));
                                        v148 = ((char *)(v19)) + 368;
                                        *(uint128_t *)v148 = v147;
                                        *(uint128_t *)local_12a8 = v147;
                                        v149 = v69->f0x18_32;
                                        if (v149 == 0) {
                                            v150 = 0xffffffff;
                                            v151 = (void *)v69->f0x20_64;
                                        } else {
                                            v152 = *(uint32_u *)v56;
                                            v153 = v149 - 1;
                                            *(uint32_u *)local_1308 = v70;
                                            v151 = (void *)v69->f0x20_64;
                                            v154 = (uint8_t)v152 & 0x7f;
                                            v155 = v152 >> 7;
                                            for (;;) {
                                                v156 = v155 & v153;
                                                v157 = ((char *)(v151)) + (uint64_t)v156 * 1808;
                                                v158 = *(uint128_t *)v157;
                                                v159 = movemask8x16(v_eq8x16(v158, v_shuffle8x16(v154, v154, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v159 != 0) {
                                                    v160 = ((char *)(v157)) + 16;
                                                    v161 = (uint16_t)v159;
                                                    do {
                                                        v162 = ctz32(v161);
                                                        if (*(uint32_u *)(((char *)(v160)) + (uint64_t)v162 * 112) != v152) goto continue_1438911fc;
                                                        v150 = v162 | (v156 << 4);
                                                        v70 = *(uint32_u *)local_1308;
                                                        v78 = local_1310;
                                                        v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                                        goto L_b130;
                                                    continue_1438911fc:
                                                        v163 = (v161 - 1) & v161;
                                                        v161 = v163;
                                                    } while (v161 != 0);
                                                }
                                                if (__builtin_expect(!!(movemask8x16(v_select8x16(v158, v_neg8x16(v158), v158) & v_ne8x16(v158, 0)) != 0), 1)) {
                                                    v150 = 0xffffffff;
                                                    break;
                                                }
                                                v155 = v156 + 1;
                                            }
                                            v70 = *(uint32_u *)local_1308;
                                            v78 = local_1310;
                                            v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                        }
                                    L_b130:
                                        v164 = v150 == -1;
                                        v165 = v164 ? 0 : (v164 ? 0 : (uint64_t)(v150 & 0xf) * 112 + ((uint64_t)(v150 >> 4) * 1808 + (uint64_t)v151) + 16) + 16;
                                        v166 = *(uint128_t *)(*(uint64_u *)(v165 + 8) + (uint64_t)*(uint32_u *)v54 * 80 + 32);
                                        v167 = v_fmul32x4(v166, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                                        v168 = v_ftosi_rtz32x4(v_fadd32x4(v167, (v167 & *(uint128_u *)&local_128c[36]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                        v169 = v_sitof32x4(v168);
                                        v170 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v169, v_fmuladd32x4(v169, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v166, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                                        v171 = v_fmul32x4(v170, v170);
                                        v172 = v_fmuladd32x4(v_fmul32x4(v171, v170), v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v170);
                                        v173 = v168 & u128(0x100000001, 0x100000001);
                                        v174 = v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v175 = v_select32x4(v_eq32x4(v173, 0), v172, v174);
                                        v176 = v_select32x4(v_sub32x4(0, v173), v172, v174);
                                        v177 = *(uint128_t *)&local_128c[36];
                                        v178 = v_select32x4(v_eq32x4(v168 & u128(0x200000002, 0x200000002), 0), v175, v175 ^ v177);
                                        v179 = v_select32x4(v_eq32x4(v_sub32x4(v168, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v176, v176 ^ v177);
                                        v180 = (uint32_t)v178;
                                        v181 = (uint32_t)v179;
                                        v182 = v_shuffle32x4(v178, v179, 2, 2, 6, 6);
                                        v183 = v_shuffle32x4(v179, v178, 2, 2, 6, 6);
                                        v184 = *(uint128_t *)local_12a8;
                                        v185 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v178, v179, 1, 1, 5, 5), v_shuffle32x4(v181, v181, 0, 0, 0, 0)), v_shuffle32x4(v182, v182, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v179, v178, 1, 1, 5, 5)), v_shuffle32x4(v183, v183, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                                        v186 = v_fmul32x4(v185, v184);
                                        *(uint128_t *)(((char *)(v19)) + 400) = v185;
                                        v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                                        *(uint128_t *)v148 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7)), 0), v184 ^ v177, v184);
                                        *(uint32_u *)(((char *)(v19)) + 416) = 0;
                                        v188 = v1->f0xd8_64 + (uint64_t)v70 * 80;
                                        v1->f0x1f4_32 = *(uint32_u *)(v188 + 16);
                                        v189 = *(float_u *)(((char *)(v19)) + 340);
                                        if (!(v189 > 0.0f)) {
                                            v189 = *(float_u *)(v165 + 80);
                                            if (!(v189 > 0.0f)) {
                                                v189 = *(float_u *)(v188 + 4);
                                            }
                                        }
                                        v66 = *(uint128_t *)&local_1238[112];
                                        v74 = *(uint128_t *)&local_1238[96];
                                        v75 = *(uint128_t *)&local_1238[80];
                                        *(float_u *)(((char *)(v19)) + 336) = v189;
                                        *(uint8_t *)v76 = 1;
                                    }
                                    v190 = *(uint128_t *)&local_128c[4];
                                    v191 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
                                    v192 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v193 = v_fmuladd32x4(v_shuffle64x2(v192, v192, 1, 3), 0x4200000042000000, v66);
                                    v194 = v_shuffle32x4(v74, v190, 0, 4, 1, 5);
                                    v195 = (uint32_t)v193;
                                    *(uint128_t *)(((char *)(v19)) + 384) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v74, v190, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v193, v193, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v194, v191, 2, 6, 3, 7), v_shuffle32x4(v193, v193, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_shuffle32x4(v194, v191, 0, 4, 1, 5))));
                                    if (v10 != v11 && v12 < (int32_t)v1->f0xc0_32) {
                                        v196 = ((struct s_140001440_32 *)(*(ptr_u *)local_12b8));
                                        *(uint32_u *)local_1308 = v70;
                                        sub_143867f10(v196->f0x9c_32, 0);
                                        v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                        v78 = local_1310;
                                        v70 = *(uint32_u *)local_1308;
                                    }
                                    v41 = v68;
                                    goto L_b37;
                                }
                            }
                            *(uint8_t *)(((char *)(v19)) + 348) = 0;
                            v68 = (struct s_14388fbf0_39 *)local_12f0;
                            v197 = *(v256_u *)local_1188;
                            v78 = local_1258;
                            *(v256_u *)&local_10c8[32] = *(v256_u *)&local_1188[32];
                            *(v256_u *)local_10c8 = v197;
                            v70 = 0;
                        L_b37:
                            if (v68->f0x38_64 == 0) goto continue_b12;
                            v198 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v78 << 4);
                            if (*(uint16_u *)(v198 + 8) != (uint16_t)(v78 >> 16)) goto continue_b12;
                            v199 = ((struct s_14388fbf0_41 *)(*(ptr_u *)v198));
                            if (v199 == NULL) goto continue_b12;
                            v200 = ((struct s_140039400_35 *)(*(ptr_u *)(v199->f0x8_64 + 32)));
                            if (v200 == NULL) goto continue_b12;
                            if (v200->f0x10_8 == 6) {
                                v201 = v78 >> 32;
                                if ((uint16_t)(v78 >> 32) != 0xfffe) {
                                    *(uint32_u *)local_1308 = v70;
                                    *(ptr_u *)&local_128c[4] = v68;
                                    *(ptr_u *)local_1328 = v41;
                                    local_1310 = v78;
                                    v202 = (uint16_t)sub_1403dc2f0(v199, v201);
                                    if (v202 == 0xffff || v202 >= v200->f0x9a_16) goto continue_b12;
                                    if (*(uint64_u *)(v200->f0x70_64 + ((uint64_t)v202 << 3)) == 0) goto continue_b12;
                                    v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128c[4]));
                                    v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                    v78 = local_1310;
                                    v70 = *(uint32_u *)local_1308;
                                }
                            }
                            v203 = ((char *)(v19)) + 240;
                            if (*(uint8_t *)v203 == 1) {
                                v204 = (struct s_14388fbf0_44 *)v68->f0x38_64;
                                v205 = v204->f0x156_8;
                                *(uint64_u *)local_12e8 = local_12f0;
                                if (__builtin_expect(!!(v205 != 3), 0)) {
                                    v206 = v204->f0x18_8 & 0x20;
                                    *(uint64_u *)local_12e8 = local_12f0;
                                    if (v206 == 0) {
                                        if (v205 == 1) {
                                            *(ptr_u *)local_12e8 = v68;
                                        } else {
                                            v207 = (void *)v204->f0x0_64;
                                            *(ptr_u *)local_1328 = v41;
                                            v208 = VTCALL(v207, 97)(v204, &g_14ab440c8, v78, v68);
                                            v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1328));
                                            *(uint64_u *)local_12e8 = local_12f0;
                                            if (__builtin_expect(!!((uint8_t)v208 != 0), 0)) {
                                                *(ptr_u *)local_12e8 = v68;
                                            }
                                        }
                                    }
                                }
                                v209 = *(v256_u *)&local_10c8[32];
                                v210 = *(v256_u *)&local_f68[32];
                                *(v256_u *)local_1088 = *(v256_u *)local_10c8;
                                v211 = *(v256_u *)local_f68;
                                *(v256_u *)&local_1088[32] = v209;
                                *(v256_u *)&local_f28[32] = v210;
                                *(v256_u *)local_f28 = v211;
                                if (v41 != NULL) {
                                    v212 = (struct s_144119000_0 *)sub_144dc3fe0(v41->f0x9c_32);
                                    if ((uint8_t)sub_144119000(v212, local_1088, *(uint32_u *)(((char *)(v19)) + 224)) == 0) {
                                        v213 = *(v256_u *)local_10c8;
                                        *(v256_u *)&local_1088[32] = *(v256_u *)&local_10c8[32];
                                        *(v256_u *)local_1088 = v213;
                                    }
                                    sub_14388e320(local_e68, a1);
                                    v214 = *(uint128_t *)local_e68;
                                    v215 = v_fround_rtz32x4(v_fmul32x4(v14, v214));
                                    v216 = v_truncsats32to16x4(v_ftosi_rtz32x4(v215));
                                    *(uint128_t *)&local_f28[48] = v_shuffle32x4(v_shuffle32x4(v214, v_fmuladd32x4(v_fneg32x4(v215), u128(0x4200000042000000, 0x4200000042000000), v214), 4, 5, 2, 3), ((uint128_t)v216 << 64) | v216, 0, 1, 2, 4);
                                }
                                v217 = *(ptr_u *)local_12e8;
                                *(uint64_u *)&local_1148[8] = 0;
                                *(uint64_u *)local_1148 = 0x3f800000;
                                *(uint64_u *)&local_1148[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_1148[24] = 0;
                                *(uint64_u *)&local_1148[32] = 0;
                                *(uint64_u *)&local_1148[40] = 0x3f800000;
                                *(uint128_t *)&local_1148[48] = 0;
                                v218 = ((char *)(v217)) + 64;
                                sub_1404550b0(local_f28, local_1088, v218, local_1148, 0);
                                v219 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_12b8));
                                *(uint64_u *)local_ea8 = 0x3f800000;
                                *(uint64_u *)&local_ea8[8] = 0;
                                *(uint64_u *)&local_ea8[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_ea8[24] = 0;
                                *(uint64_u *)&local_ea8[32] = 0;
                                *(uint64_u *)&local_ea8[40] = 0x3f800000;
                                *(uint128_t *)&local_ea8[48] = 0;
                                sub_141b849c0(((struct s_141b849c0_0 *)(v19)), v219, local_ea8, 0);
                                *(uint64_u *)local_fa8 = 0x3f800000;
                                *(uint64_u *)&local_fa8[8] = 0;
                                *(uint64_u *)&local_fa8[24] = 0;
                                *(uint64_u *)&local_fa8[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_fa8[32] = 0;
                                *(uint64_u *)&local_fa8[40] = 0x3f800000;
                                *(uint128_t *)&local_fa8[48] = 0;
                                sub_1404550b0(local_ea8, local_1088, v218, local_fa8, 0);
                                v220 = ((struct s_1402d07b0_32 *)(*(ptr_u *)(*(uint64_u *)local_12e8 + 32)));
                                v221 = v220->f0x48_f32 - v220->f0x38_f32;
                                *(uint32_u *)&local_9c8[368] = 0;
                                *(uint128_u *)&local_9c8[376] = 0;
                                *(ptr_u *)&local_9c8[392] = local_838;
                                *(uint32_u *)&local_9c8[384] = 6;
                                *(uint64_u *)&local_838[48] = 128;
                                *(uint32_u *)&local_838[568] = 0;
                                *(uint128_t *)local_1328 = (uint128_t)as_u32(v221 * 0.5f);
                                sub_144f63ee0(((struct s_14010a590_0 *)(local_5f8)));
                                if (*(uint8_t *)(*(uint64_u *)local_5f8 + 30) != 3) {
                                    memcpy(local_e68, local_5f8, 1296);
                                    v222 = *(ptr_u *)&local_1238[72];
                                } else {
                                    v223 = *(uint32_u *)&local_5f8[36];
                                    *(v256_u *)local_e68 = *(v256_u *)local_5f8;
                                    *(uint64_u *)&local_e68[32] = 256;
                                    if (v223 != 0) {
                                        if (v223 >= 257) {
                                            *(uint32_u *)&local_e68[32] = v223;
                                        }
                                        memcpy(&local_e68[40], local_5d0, (uint64_t)v223 << 2);
                                        *(uint32_u *)&local_e68[36] = v223;
                                    }
                                    v224 = *(ptr_u *)&local_1238[144];
                                    v225 = *(ptr_u *)&local_1238[136];
                                    v226 = *(v256_u *)v224;
                                    v227 = *(v256_u *)(((char *)(v224)) + 32);
                                    v228 = *(v256_u *)(((char *)(v224)) + 64);
                                    v229 = *(ptr_u *)&local_1238[152];
                                    *(v256_u *)(((char *)(v229)) + 77) = *(v256_u *)(((char *)(v224)) + 77);
                                    *(v256_u *)(((char *)(v229)) + 64) = v228;
                                    *(v256_u *)(((char *)(v229)) + 32) = v227;
                                    *(v256_u *)v229 = v226;
                                    v230 = *(v256_u *)v225;
                                    v231 = *(v256_u *)(((char *)(v225)) + 32);
                                    v232 = *(v256_u *)(((char *)(v225)) + 64);
                                    v222 = *(ptr_u *)&local_1238[72];
                                    *(v256_u *)(((char *)(v222)) + 80) = *(v256_u *)(((char *)(v225)) + 80);
                                    *(v256_u *)(((char *)(v222)) + 64) = v232;
                                    *(v256_u *)(((char *)(v222)) + 32) = v231;
                                    *(v256_u *)v222 = v230;
                                }
                                v233 = *(uint128_t *)&local_1148[48];
                                v234 = *(uint128_t *)&local_fa8[48];
                                *(ptr_u *)local_e68 = v222;
                                v235 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v233, v233, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v236 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v234, v234, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v237 = (struct s_14388fbf0_53 *)sub_144febb80(local_e68);
                                v238 = *(uint32_u *)local_1328;
                                *(uint128_t *)local_5f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v236, v236, 1, 3), v234);
                                *(uint128_t *)&local_5f8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v235, v235, 1, 3), v233);
                                *(uint128_t *)local_ff8 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
                                sub_1453159b0(v237, local_5f8, local_ff8);
                                v239 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_12b8));
                                v237->f0x60_8 = 1;
                                sub_1400d0320(((struct s_140095710_0 *)(local_e68)), v239, 0);
                                v240 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_12e8));
                                sub_1400d0320(((struct s_140095710_0 *)(local_e68)), v240, 0);
                                sub_1400d0320(((struct s_140095710_0 *)(local_e68)), ((struct s_1400016d0_33 *)(local_12f0)), 0);
                                v241 = (struct s_14388fbf0_55 *)sub_1450ed6c0(v240->f0x9c_32);
                                if (v241 != NULL) {
                                    v242 = (struct s_14388fbf0_56 *)v241->f0x18_64;
                                    while (v242 != NULL) {
                                        sub_1400d0320(((struct s_140095710_0 *)(local_e68)), v242, 0);
                                        v242 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_1450ed6c0(v242->f0x9c_32))) + 32)));
                                    }
                                }
                                *(uint64_u *)&local_a40[72] = 0x20020c4;
                                *(ptr_u *)&local_9c8[376] = local_5f8;
                                *(ptr_u *)local_5f8 = local_5c8;
                                *(uint128_u *)&local_5f8[8] = 0;
                                v243 = ((struct class_146208640 *)(*(ptr_u *)local_e68));
                                *(uint64_u *)&local_5f8[24] = 0x1ffffffff;
                                *(uint32_u *)&local_5f8[32] = 0;
                                *(uint8_t *)&local_5f8[36] = 0;
                                *(v256_u *)&local_5c8[16] = v256(0, 0, 0, 0);
                                *(v256_u *)local_5c8 = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_5c8[32] = 0xffffffff00000000;
                                *(uint16_u *)&local_5c8[40] = 0xffff;
                                sub_144f65500(v243, local_5c8, 1, 0);
                                *(ptr_u *)(*(uint64_u *)local_e68 + 16) = local_5f8;
                                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_e68, 0, 1)   != 0) {
                                    v244 = *(float_u *)(*(uint64_u *)local_5f8 + 44);
                                    if (v244 > 0.0f || v1->f0x1e8_8 == 0) {
                                        v245 = *(uint128_t *)&local_1148[48];
                                        v246 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v245, v245, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v247 = *(uint128_t *)&local_fa8[48];
                                        v248 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v247, v247, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v249 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v248, v248, 1, 3), v247);
                                        v250 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v244), (uint128_t)as_u32(v244), 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v246, v246, 1, 3), v245), v249), v249);
                                        v251 = v_fround_rtz32x4(v_fmul32x4(v250, v14));
                                        v252 = v_truncsats32to16x4(v_ftosi_rtz32x4(v251));
                                        *(uint128_t *)&local_1148[48] = v_shuffle32x4(v_shuffle32x4(v250, v_fmuladd32x4(v_fneg32x4(v251), u128(0x4200000042000000, 0x4200000042000000), v250), 4, 5, 2, 3), ((uint128_t)v252 << 64) | v252, 0, 1, 2, 4);
                                    }
                                }
                                v253 = *(v256_u *)local_1148;
                                v254 = *(uint128_u *)&local_1148[32];
                                v255 = *(uint128_u *)&local_1148[48];
                                v256 = *(uint64_u *)local_12e8;
                                *(ptr_u *)local_1048 = local_ff8;
                                *(ptr_u *)&local_1048[16] = (void *)sub_1424eb140;
                                *(ptr_u *)&local_1048[8] = (void *)sub_1438926c0;
                                *(uint64_u *)local_ff8 = v256;
                                *(ptr_u *)&local_1048[24] = (void *)sub_140004380;
                                *(uint128_u *)&local_ff8[48] = v254;
                                *(uint128_u *)&local_ff8[64] = v255;
                                *(v256_u *)&local_ff8[16] = v253;
                                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_1048)));
                                *(uint8_t *)v203 = 0;
                                *(uint8_t *)(((char *)(v19)) + 348) = 0;
                                *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xf5) | 8;
                                sub_144e510e0(((struct class_1463708a0 *)(local_5f8)));
                                *(uint64_u *)&local_838[48] = 128;
                                *(uint32_u *)&local_9c8[388] = 0;
                                v257 = *(uint64_u *)&local_9c8[392];
                                if (__builtin_expect(!!((uint64_t)local_838 != v257 && v257 != 0), 0)) {
                                    sub_144d9c130(v257);
                                }
                                *(uint32_u *)&local_9c8[384] = 6;
                                *(uint64_u *)&local_9c8[392] = 0;
                                sub_144f67c80(((struct s_140095710_0 *)(local_e68)));
                                goto continue_b12;
                            }
                            v258 = ((struct s_140001440_32 *)(*(ptr_u *)local_12b8));
                            local_1310 = v78;
                            *(uint32_u *)local_1308 = v70;
                            *(ptr_u *)local_1328 = v41;
                            sub_1438926f0(v258, v68, ((struct s_1438926f0_2 *)(v1)), ((struct s_1438926f0_3 *)(v19)));
                            v259 = v1->f0xb8_32;
                            v260 = ((struct class_14653e240 *)(*(ptr_u *)&local_128c[20]));
                            *(ptr_u *)&local_128c[4] = v68;
                            sub_143892a40(v260, a1, v259, ((struct s_143892a40_3 *)(v19)), ((uint64_t)(v68)));
                            if (*(uint64_u *)&local_124c[4] == 0 || *(uint64_u *)(local_12f0 + 56) == 0) goto continue_b12;
                            v261 = ((char *)(v19)) + 68;
                            v262 = *(uint32_u *)v261;
                            *(uint64_u *)&local_128c[20] = v262;
                            if (v262 == 0) {
                                v263 = 0;
                            } else {
                                v264 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                                v265 = ((char *)(v18)) + v16;
                                v266 = 0;
                                v263 = 0;
                                do {
                                    v267 = *(uint32_u *)(((char *)(v265)) + (v266 << 2));
                                    if (v267 != 0x1ffff) {
                                        v268 = v267 & 0x1ffff;
                                        v269 = *(uint32_u *)(v264->f0x28_64 + ((uint64_t)v268 << 2));
                                        if ((~v269 & v264->f0x30_32) != 0 || (v269 & 0x7fe0000) != (v267 & 0xfffe0000)) {
                                            v270 = 0;
                                        } else {
                                            v270 = v268 * v264->f0x8_32 + v264->f0x0_64;
                                        }
                                    } else {
                                        v270 = 0;
                                    }
                                    v263 = v263 | (v270 == 0);
                                    v266 = v266 + 1;
                                } while (*(uint64_u *)&local_128c[20] != v266);
                            }
                            v271 = *(uint8_t *)v20;
                            if (*(uint64_u *)&local_128c[4] == local_12f0 || (v263 & 1) != 0) {
                                v272 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_12b8));
                                *(uint32_u *)(((char *)(v19)) + 416) = 0x3f800000;
                                *(uint8_t *)v20 = v271 | 0x20;
                                if ((v271 & 8) != 0) {
                                    sub_143893100(((struct s_1400016d0_33 *)(local_12f0)), v272, ((struct s_141b849c0_0 *)(v19)), local_ee8);
                                } else if (sub_14390fb70(((struct s_1400016d0_33 *)(local_12f0))) == 0) {
                                    sub_143893100(((struct s_1400016d0_33 *)(local_12f0)), v272, ((struct s_141b849c0_0 *)(v19)), local_ee8);
                                } else if (((uint64_t)(sub_14390fb70(((struct s_1400016d0_33 *)(local_12f0))))) == (uint64_t)v272) {
                                    sub_143893100(((struct s_1400016d0_33 *)(local_12f0)), v272, ((struct s_141b849c0_0 *)(v19)), local_ee8);
                                } else {
                                    *(ptr_u *)local_5f8 = v19;
                                    *(ptr_u *)local_e68 = local_5f8;
                                    *(ptr_u *)&local_e68[8] = (void *)sub_1438930f0;
                                    *(ptr_u *)&local_e68[16] = (void *)sub_1401167b0;
                                    *(ptr_u *)&local_e68[24] = (void *)sub_140004380;
                                    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_e68)));
                                    sub_143893100(((struct s_1400016d0_33 *)(local_12f0)), v272, ((struct s_141b849c0_0 *)(v19)), local_ee8);
                                }
                            } else {
                                if ((v271 & 8) == 0) {
                                    v273 = ((char *)(v19)) + 416;
                                    v274 = *(float_u *)v273;
                                    if (__builtin_expect(!!(!(1.0f > v274)), 0)) {
                                        v275 = (uint128_t)as_u32(v274);
                                    } else {
                                        v276 = *(uint128_t *)&local_1188[48];
                                        v277 = ((struct s_140007210_32 *)(*(ptr_u *)local_12e8));
                                        v278 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v276, v276, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        local_1008 = v_fmuladd32x4(v_shuffle64x2(v278, v278, 1, 3), 0x4200000042000000, v276);
                                        sub_1400e2180(v277->f0x8_64, local_e68, &local_1008);
                                        v279 = v1->f0x1f4_f32;
                                        if (__builtin_expect(!!(!(v279 > 0.0f)), 0)) {
                                            v275 = 0x3f800000;
                                        } else {
                                            v280 = *(uint128_t *)local_e68;
                                            v281 = v_shuffle32x4(v_fmul32x4(v280, v280), 0, 0, 1, 2, 7);
                                            v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                                            v283 = f32_fma(f32_max_x86(1.0f / v279, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7))) * 0.25f), *(float_u *)&g_1492e3308, *(float_u *)v273);
                                            v275 = ~(uint128_t)(uint32_t)-(int32_t)(v283 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v283)), 0, 32);
                                        }
                                        *(uint32_u *)v273 = v275;
                                    }
                                    v284 = *(uint128_t *)(((char *)(v19)) + 368);
                                    *(uint128_t *)local_12a8 = v275;
                                    v285 = *(uint128_t *)(((char *)(v19)) + 384);
                                    v286 = *(uint128_t *)(((char *)(v19)) + 352);
                                    v287 = *(uint128_t *)&local_1108[16];
                                    v288 = *(uint128_t *)&local_1108[32];
                                    v289 = ((struct s_14002e3c0_40 *)(*(ptr_u *)&local_124c[4]));
                                    *(uint128_t *)&local_1238[48] = v284;
                                    v290 = *(uint128_t *)(((char *)(v19)) + 400);
                                    *(uint128_t *)&local_1238[16] = v285;
                                    v291 = *(uint128_t *)local_1108;
                                    local_12c8 = v286;
                                    *(uint128_t *)&local_1238[32] = v290;
                                    v292 = *(uint128_t *)&local_1108[48];
                                    *(uint128_t *)&local_128c[20] = v291;
                                    v293 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v292, v292, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    *(uint128_t *)&local_128c[36] = v_fmuladd32x4(v_shuffle64x2(v293, v293, 1, 3), 0x4200000042000000, v292);
                                    sub_143d67840(((struct s_143d67840_0 *)(v19)), v289, local_5f8);
                                    sub_143d678c0(((struct s_143d678c0_0 *)(v19)), v289, local_ff8);
                                    *(uint128_t *)local_f28 = 0;
                                    *(uint128_t *)local_1148 = 0;
                                    sub_14388fb00(v19, local_f28, local_1148);
                                    v294 = (struct s_14388fbf0_62 *)sub_144dc3fe0(*(uint32_u *)(*(uint64_u *)local_1328 + 156));
                                    v295 = v294->f0x18_32;
                                    if (v295 == 0) {
                                        v296 = 0xffffffff;
                                        v297 = (void *)v294->f0x20_64;
                                    } else {
                                        v298 = *(uint32_u *)(((char *)(v19)) + 224);
                                        v297 = (void *)v294->f0x20_64;
                                        v299 = v295 - 1;
                                        v300 = (uint8_t)v298 & 0x7f;
                                        v301 = v298 >> 7;
                                        for (;;) {
                                            v302 = v301 & v299;
                                            v303 = ((char *)(v297)) + (uint64_t)v302 * 1808;
                                            v304 = *(uint128_t *)v303;
                                            v305 = movemask8x16(v_eq8x16(v304, v_shuffle8x16(v300, v300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v305 != 0) {
                                                v306 = ((char *)(v303)) + 16;
                                                v307 = (uint16_t)v305;
                                                do {
                                                    v308 = ctz32(v307);
                                                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v306)) + (uint64_t)v308 * 112) == v298), 0)) {
                                                        v296 = v308 | (v302 << 4);
                                                        goto break_b142;
                                                    }
                                                    v309 = (v307 - 1) & v307;
                                                    v307 = v309;
                                                } while (v307 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v304, v_neg8x16(v304), v304) & v_ne8x16(v304, 0)) != 0) {
                                                v296 = 0xffffffff;
                                                break;
                                            }
                                            v301 = v302 + 1;
                                        }
                                    }
                                break_b142:
                                    v310 = *(uint32_u *)local_1308;
                                    *(uint128_t *)local_12b8 = v288;
                                    *(uint128_t *)local_12e8 = v287;
                                    v311 = v296 == -1;
                                    v312 = v311 ? 0 : (v311 ? 0 : (uint64_t)(v296 & 0xf) * 112 + ((uint64_t)(v296 >> 4) * 1808 + (uint64_t)v297) + 16) + 16;
                                    if (*(uint8_t *)(v312 + 36) != 1) {
                                        v313 = v1->f0xd8_64 + v310 * 80;
                                        v314 = *(uint32_u *)(v313 + 32);
                                        v315 = *(uint64_u *)(v313 + 36);
                                        v316 = (void *)(v313 + 48);
                                        v317 = (void *)(v313 + 52);
                                        v318 = (void *)(v313 + 56);
                                    } else {
                                        v314 = *(uint32_u *)(v312 + 48);
                                        v315 = *(uint64_u *)(v312 + 52);
                                        v316 = (void *)(v312 + 64);
                                        v317 = (void *)(v312 + 68);
                                        v318 = (void *)(v312 + 72);
                                    }
                                    *(uint128_t *)&local_124c[4] = v_shuffle32x4(v_shuffle32x4(insert128(v314, (uint64_t)v315, 64, 64), v315, 0, 2, 5, 7), v314, 0, 1, 2, 4);
                                    v319 = *(uint32_u *)v317;
                                    v320 = *(uint32_u *)v318;
                                    v321 = *(uint32_u *)v261;
                                    *(uint32_u *)&local_1238[80] = *(uint32_u *)v316;
                                    *(uint32_u *)&local_1238[96] = v319;
                                    *(uint32_u *)&local_1238[112] = v320;
                                    if (v321 == 0) {
                                        v322 = 0;
                                        v323 = 0;
                                    } else {
                                        v324 = ((char *)(v18)) + v16;
                                        v325 = 0;
                                        v323 = 0;
                                        do {
                                            v326 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                                            sub_14210f780(((struct s_1402b2330_0 *)(*(uint64_u *)(((char *)(sub_1453c0100(*(uint32_u *)(v326->f0x0_64 + (*(uint32_u *)(((char *)(v324)) + (v325 << 2)) & 0x1ffff) * v326->f0x8_32 + 156)))) + 24))), &local_1018, 0x100003f733333);
                                            v323 = v_fadd32x4(v323, local_1018);
                                            v322 = *(uint32_u *)v261;
                                            v325 = v325 + 1;
                                        } while (v325 < v322);
                                    }
                                    v327 = local_12c8;
                                    v328 = *(uint32_u *)local_12a8;
                                    v329 = v_shuffle32x4(v328, v328, 0, 0, 0, 0);
                                    v330 = *(uint128_t *)&local_1238[48];
                                    *(uint128_t *)local_1328 = v_fmuladd32x4(v329, v_fsub32x4(*(uint128_t *)&local_1238[16], v327), v327);
                                    v331 = v_fmuladd32x4(v329, v_fsub32x4(*(uint128_t *)&local_1238[32], v330), v330);
                                    v332 = v_fmul32x4(v331, v331);
                                    v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
                                    v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
                                    v335 = rsqrtps(v334);
                                    v336 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v335, v335), v334), u128(0x3f0000003f000000, 0x3f0000003f000000)), v335, v335), v331);
                                    v337 = v_fadd32x4(v336, v336);
                                    v338 = v_shuffle32x4(v336, v336, 3, 3, 7, 7);
                                    v339 = v_shuffle32x4(v336, v336, 1, 2, 4, 7);
                                    v340 = v_shuffle32x4(v336, v336, 2, 0, 5, 7);
                                    v341 = v_shuffle32x4(v337, v337, 1, 2, 4, 7);
                                    v342 = v_fmuladd32x4(v340, v337, v_fmul32x4(v341, v338));
                                    v343 = v_shuffle32x4(v337, v337, 2, 0, 5, 7);
                                    v344 = v_fmuladd32x4(v_fneg32x4(v338), v343, v_fmul32x4(v339, v337));
                                    v345 = v_fmuladd32x4(v_fneg32x4(v343), v340, v_fneg32x4(v_fmuladd32x4(v339, v341, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                    v346 = (uint32_t)v344;
                                    v347 = (uint32_t)v345;
                                    v348 = v_fmuladd32x4(v_shuffle32x4(v342, v342, 1, 1, 5, 5), *(uint128_u *)local_12e8, v_fmul32x4(v_shuffle32x4(v347, v347, 0, 0, 0, 0), *(uint128_u *)&local_128c[20]));
                                    *(uint128_t *)local_1308 = v_shuffle32x4(v345, v345, 1, 1, 5, 5);
                                    v349 = *(uint128_t *)&local_128c[20];
                                    v350 = v_fmuladd32x4(v_shuffle32x4(v344, v344, 2, 2, 6, 6), *(uint128_u *)local_12b8, v348);
                                    v351 = v_fmuladd32x4(v_shuffle32x4(v342, v342, 2, 2, 6, 6), *(uint128_u *)local_12b8, v_fmuladd32x4(*(uint128_t *)local_1308, *(uint128_u *)local_12e8, v_fmul32x4(v_shuffle32x4(v346, v346, 0, 0, 0, 0), v349)));
                                    v352 = (uint32_t)v342;
                                    v353 = v_fmuladd32x4(v_shuffle32x4(v344, v344, 1, 1, 5, 5), *(uint128_u *)local_12e8, v_fmul32x4(v_shuffle32x4(v352, v352, 0, 0, 0, 0), v349));
                                    v354 = *(uint128_t *)local_12b8;
                                    v355 = *(uint128_t *)local_1328;
                                    *(uint128_t *)local_12b8 = v350;
                                    *(uint128_t *)local_1308 = v_shuffle32x4(v355, v355, 1, 1, 5, 5);
                                    v356 = *(uint128_t *)local_12e8;
                                    v357 = v_fmuladd32x4(v354, v_shuffle32x4(v345, v345, 2, 2, 6, 6), v353);
                                    v358 = (uint32_t)v355;
                                    *(uint128_t *)local_1328 = v_shuffle32x4(v355, v355, 2, 2, 6, 6);
                                    v359 = v_fmuladd32x4(*(uint128_t *)&local_128c[20], v_shuffle32x4(v358, v358, 0, 0, 0, 0), *(uint128_u *)&local_128c[36]);
                                    v360 = v_shuffle32x4(v350, v357, 0, 4, 1, 5);
                                    *(uint128_t *)&local_128c[36] = v357;
                                    v361 = v_fmuladd32x4(v356, *(uint128_u *)local_1308, v359);
                                    v362 = v_shuffle32x4(v351, 0, 0, 4, 1, 5);
                                    *(uint128_t *)local_1308 = v351;
                                    v363 = v_fmuladd32x4(v354, *(uint128_u *)local_1328, v361);
                                    v364 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)v322);
                                    v365 = v_shuffle32x4(v364, v364, 0, 0, 0, 0);
                                    v366 = rcpps(v365);
                                    *(uint128_t *)&local_128c[20] = v363;
                                    v367 = v_fmuladd32x4(v_fneg32x4(v323), v_fmuladd32x4(v_fmuladd32x4(v366, v365, u128(0xbf800000bf800000, 0xbf800000bf800000)), v366, v_fneg32x4(v366)), v_fneg32x4(v363));
                                    v368 = (uint32_t)v367;
                                    v369 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v350, v357, 2, 6, 3, 7), v_shuffle32x4(v351, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v367, v367, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v360, v362, 2, 6, 3, 7), v_shuffle32x4(v367, v367, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v368, v368, 0, 0, 0, 0), v_shuffle32x4(v360, v362, 0, 4, 1, 5))));
                                    v370 = v_shuffle32x4(v_fmul32x4(v369, v369), 0, 0, 1, 2, 7);
                                    v371 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
                                    v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                                    v373 = rsqrtps(v372);
                                    v374 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v372) & v_fmul32x4(v369, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v373, v373), v372), u128(0x3f0000003f000000, 0x3f0000003f000000)), v373, v373));
                                    v375 = v_fsub32x4(*(uint128_t *)local_5c8, *(uint128_u *)&local_ff8[48]);
                                    v376 = v_shuffle32x4(v_fmul32x4(v375, v375), 0, 0, 1, 2, 7);
                                    v377 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
                                    v378 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
                                    v379 = rsqrtps(v378);
                                    v380 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v378);
                                    v381 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v379, v379), v378), u128(0x3f0000003f000000, 0x3f0000003f000000)), v379, v379), v375);
                                    v382 = v380 & v381;
                                    v383 = v_shuffle32x4(v_fmul32x4(v382, v382), 0, 0, 1, 2, 7);
                                    v384 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
                                    v385 = v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
                                    v386 = rsqrtps(v385);
                                    v387 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v386, v386), v385), u128(0x3f0000003f000000, 0x3f0000003f000000)), v386, v386), v382);
                                    v388 = v_shuffle32x4(v_fmul32x4(v374, v374), 0, 0, 1, 2, 7);
                                    v389 = v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7));
                                    v390 = v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7));
                                    v391 = rsqrtps(v390);
                                    v392 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v391, v391), v390), u128(0x3f0000003f000000, 0x3f0000003f000000)), v391, v391), v374);
                                    v393 = v_shuffle32x4(v_fmul32x4(v392, v387), 0, 0, 1, 2, 7);
                                    v394 = v_fadd32x4(v_shuffle32x4(v393, v393, 0, 2, 4, 6), v_shuffle32x4(v393, v393, 1, 3, 5, 7));
                                    v395 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
                                    *(uint64_u *)local_12e8 = 0x7fffffff7fffffff;
                                    *(uint64_u *)&local_12e8[8] = 0x7fffffff7fffffff;
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v395, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v396 = u128(0x3f80000000000000, 0x0);
                                    } else {
                                        v397 = *(uint128_t *)local_12e8;
                                        v398 = v380 & v397 & v381;
                                        *(uint128_t *)local_1328 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v395) & v397;
                                        v399 = (uint32_t)v398;
                                        v400 = v_shuffle32x4(v399, v399, 0, 0, 0, 0);
                                        v401 = v_shuffle32x4(v398, v398, 1, 1, 5, 5);
                                        v402 = v_shuffle32x4(v398, v398, 2, 2, 6, 6);
                                        v403 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)local_1328, u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v400, v401), v_select32x4(v_fcmp_olt32x4(v400, v402), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v401, v402), 0x3f80000000000000, u128(0x3f800000, 0x0))), v392);
                                        v404 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v387, v387, 2, 0, 5, 7)), v_shuffle32x4(v403, v403, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v403, v403, 2, 0, 5, 7), v_shuffle32x4(v387, v387, 1, 2, 4, 7))), v_fadd32x4(v395, 0x3f800000), 0, 1, 2, 4);
                                        v405 = v_fmul32x4(v404, v404);
                                        v406 = v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7));
                                        v407 = v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7));
                                        v408 = rsqrtps(v407);
                                        v396 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v408, v408), v407), u128(0x3f0000003f000000, 0x3f0000003f000000)), v408, v408), v404);
                                    }
                                    v409 = v_fmul32x4(v396, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                                    v410 = v_fmul32x4(v409, v409);
                                    v411 = v_shuffle32x4(v409, v409, 3, 3, 7, 7);
                                    v412 = v_fmuladd32x4(v409, v411, v_fmul32x4(v_shuffle32x4(v409, v409, 1, 0, 4, 4), v_shuffle32x4(v409, v409, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                                    v413 = (uint32_t)v409;
                                    v414 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v412, v412)));
                                    v415 = rsqrtps(v414);
                                    v416 = *(uint128_t *)local_12e8;
                                    v417 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v416 & v_shuffle32x4(v412, v412, 1, 1, 5, 5));
                                    v418 = v_shuffle32x4(0, v417, 4, 1, 2, 3);
                                    *(uint128_t *)local_12a8 = v417;
                                    v419 = v_select32x4(v418, v411, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v410, v_shuffle32x4(v410, v410, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v415, v415), v414), u128(0x3f0000003f000000, 0x3f0000003f000000)), v415, v415), v414) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v414), 0, 5, 2, 3));
                                    v420 = v_select32x4(v418, v_shuffle32x4(v413, v413, 0, 0, 0, 0), v412);
                                    v421 = rcpps(v419);
                                    *(uint64_u *)local_1328 = 0x8000000080000000;
                                    *(uint64_u *)&local_1328[8] = 0x8000000080000000;
                                    v422 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v419, v421, u128(0xbf800000bf800000, 0xbf800000bf800000))), v421, v421), v420);
                                    v423 = rcpps(v422);
                                    v424 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v416 & v422);
                                    v425 = v_select32x4(v424, v_fmuladd32x4(v_fmuladd32x4(v422, v423, u128(0xbf800000bf800000, 0xbf800000bf800000)), v423, v_fneg32x4(v423)), v422);
                                    v426 = v_fmul32x4(v425, v425);
                                    v427 = v_fmul32x4(v426, v426);
                                    v428 = v419 ^ *(uint128_u *)local_1328;
                                    v429 = *(uint128_t *)&local_124c[4];
                                    v430 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v427, v427), v425), v_fmuladd32x4(v426, v_fmuladd32x4(v426, v_fmuladd32x4(v426, v_fmuladd32x4(v426, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v426, v425), v_fmuladd32x4(v426, v_fmuladd32x4(v426, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v424 & ((v422 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v425)));
                                    v431 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v419, v428), v_select32x4(v_fcmp_olt32x4(0, v420), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v419, v428), v_fadd32x4(v430, v_select32x4(v_fcmp_olt32x4(v420, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v430)), v_select32x4(*(uint128_t *)local_12a8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(v431, insert128(v429, as_u32(as_f32((uint32_t)v429) * 0.017453292f), 0, 32), insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)&local_1238[80]), 0, 32),   &v432);
                                    v433 = insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)&local_1238[96]), 0, 32);
                                    *(uint128_t *)local_12e8 = v_shuffle32x4(v431, v432, 4, 5, 2, 3);
                                    v434 = v_shuffle32x4(v429, v429, 1, 1, 3, 3);
                                    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(v_shuffle32x4(v431, v431, 1, 1, 3, 3), insert128(v434, as_u32(as_f32((uint32_t)v434) * 0.017453292f), 0, 32), v433,   &v435);
                                    v436 = insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)&local_1238[112]), 0, 32);
                                    *(uint128_t *)local_12e8 = v_shuffle32x4(*(uint128_t *)local_12e8, v435, 0, 4, 2, 3);
                                    v437 = v_shuffle64x2(v429, v429, 1, 2);
                                    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(v_shuffle64x2(v431, v431, 1, 2), insert128(v437, as_u32(as_f32((uint32_t)v437) * 0.017453292f), 0, 32), v436,   &v438);
                                    v439 = *(uint128_t *)local_1328;
                                    v440 = v_shuffle32x4(*(uint128_t *)local_12e8, v438, 0, 1, 4, 3);
                                    v441 = v_fmul32x4(v440, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                                    v442 = v_ftosi_rtz32x4(v_fadd32x4(v441, (v439 & v441) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                    v443 = v_sitof32x4(v442);
                                    v444 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v443, v_fmuladd32x4(v443, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v440, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                                    v445 = v_fmul32x4(v444, v444);
                                    v446 = v_fmuladd32x4(v_fmul32x4(v445, v444), v_fmuladd32x4(v445, v_fmuladd32x4(v445, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v444);
                                    v447 = v442 & u128(0x100000001, 0x100000001);
                                    v448 = v_fmuladd32x4(v445, v_fmuladd32x4(v445, v_fmuladd32x4(v445, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v449 = v_select32x4(v_eq32x4(v447, 0), v446, v448);
                                    v450 = v_select32x4(v_sub32x4(0, v447), v446, v448);
                                    v451 = *(uint128_t *)local_1308;
                                    v452 = local_12f0;
                                    *(ptr_u *)local_1088 = local_e68;
                                    *(uint64_u *)local_e68 = v452;
                                    *(uint64_u *)&local_e68[8] = *(uint64_u *)&local_128c[4];
                                    v453 = v_select32x4(v_eq32x4(v442 & u128(0x200000002, 0x200000002), 0), v449, v439 ^ v449);
                                    v454 = *(uint128_t *)local_12b8;
                                    v455 = v_select32x4(v_eq32x4(v_sub32x4(v442, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v450, v439 ^ v450);
                                    v456 = (uint32_t)v453;
                                    v457 = (uint32_t)v455;
                                    *(uint64_u *)&local_e68[16] = local_1310;
                                    *(ptr_u *)&local_1088[8] = (void *)sub_143894110;
                                    v458 = v_shuffle32x4(v453, v455, 2, 2, 6, 6);
                                    v459 = v_shuffle32x4(v455, v453, 2, 2, 6, 6);
                                    *(ptr_u *)&local_1088[16] = (void *)sub_1424f6b80;
                                    *(ptr_u *)&local_1088[24] = (void *)sub_140004380;
                                    v460 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v453, v455, 1, 1, 5, 5), v_shuffle32x4(v457, v457, 0, 0, 0, 0)), v_shuffle32x4(v458, v458, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v456, v456, 0, 0, 0, 0), v_shuffle32x4(v455, v453, 1, 1, 5, 5)), v_shuffle32x4(v459, v459, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                                    v461 = v_fadd32x4(v460, v460);
                                    v462 = v_shuffle32x4(v460, v460, 3, 3, 7, 7);
                                    v463 = v_shuffle32x4(v460, v460, 1, 2, 4, 7);
                                    v464 = v_shuffle32x4(v460, v460, 2, 0, 5, 7);
                                    v465 = v_shuffle32x4(v461, v461, 1, 2, 4, 7);
                                    v466 = v_fmuladd32x4(v464, v461, v_fmul32x4(v465, v462));
                                    v467 = v_shuffle32x4(v461, v461, 2, 0, 5, 7);
                                    v468 = v_fmuladd32x4(v_fneg32x4(v462), v467, v_fmul32x4(v463, v461));
                                    v469 = v_fmuladd32x4(v_fneg32x4(v467), v464, v_fneg32x4(v_fmuladd32x4(v463, v465, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                    v470 = (uint32_t)v469;
                                    v471 = (uint32_t)v468;
                                    v472 = (uint32_t)v466;
                                    v473 = *(uint128_t *)&local_128c[36];
                                    v474 = v_fmuladd32x4(v473, v_shuffle32x4(v469, v469, 2, 2, 6, 6), v_fmuladd32x4(v451, v_shuffle32x4(v468, v468, 1, 1, 5, 5), v_fmul32x4(v454, v_shuffle32x4(v472, v472, 0, 0, 0, 0))));
                                    v475 = *(uint32_u *)&local_ff8[48];
                                    v476 = v_fmuladd32x4(v473, v_shuffle32x4(v468, v468, 2, 2, 6, 6), v_fmuladd32x4(v451, v_shuffle32x4(v466, v466, 1, 1, 5, 5), v_fmul32x4(v454, v_shuffle32x4(v470, v470, 0, 0, 0, 0))));
                                    v477 = v_fmuladd32x4(v473, v_shuffle32x4(v466, v466, 2, 2, 6, 6), v_fmuladd32x4(v451, v_shuffle32x4(v469, v469, 1, 1, 5, 5), v_fmul32x4(v454, v_shuffle32x4(v471, v471, 0, 0, 0, 0))));
                                    v478 = *(uint32_u *)&local_ff8[52];
                                    v479 = *(uint32_u *)&local_ff8[56];
                                    *(uint128_t *)&local_e68[32] = v476;
                                    *(uint128_t *)&local_e68[48] = v477;
                                    *(uint128_t *)&local_e68[64] = v474;
                                    *(uint128_t *)&local_e68[80] = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v474), v_shuffle32x4(v479, v479, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v477, v_shuffle32x4(v478, v478, 0, 0, 0, 0), v_fmul32x4(v476, v_shuffle32x4(v475, v475, 0, 0, 0, 0))))), *(uint128_u *)&local_128c[20]);
                                    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_1088)));
                                    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xf7;
                                    goto continue_b12;
                                }
                                v480 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_12b8));
                                *(uint32_u *)(((char *)(v19)) + 416) = 0x3f800000;
                                *(uint8_t *)v20 = v271 | 0x20;
                                sub_143893100(((struct s_1400016d0_33 *)(local_12f0)), v480, ((struct s_141b849c0_0 *)(v19)), local_ee8);
                            }
                            *(uint8_t *)v20 = *(uint8_t *)v20 & 0xf7;
                            goto continue_b12;
                        }
                    }
                }
                a1 = (struct s_14388fbf0_0 *)local_12d0;
            } else {
                sub_14099e0a0(((struct class_146546448 *)(a1->f0xd8_64)), a1->f0x121_8);
            }
        continue_b12:
            v15 = v15 + 1;
            v16 = v16 + 656;
        } while (v15 < v1->f0x1c4_32);
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_1238[160]));
        if (as_f32(v17) > 0.0f) {
            v481 = v17;
            v482 = v_shuffle32x4(v481, v481, 0, 0, 0, 0);
            v483 = rcpps(v482);
            *(uint128_t *)local_1238 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v483, v482, u128(0xbf800000bf800000, 0xbf800000bf800000))), v483, v483), *(uint128_u *)local_1238);
        }
    }
    sub_143894210(a1, v1, ((struct s_14018d460_32 *)(v2)), ((uint64_t)(local_1238)));
    return;
}

void sub_143892490(struct s_143892490_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_143892490_32 *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v13, v15, v16, v17, v23, v24;
    void *v5, *v11, *v14, *v19, *v22, *v25;
    uint64_t v7, v18, v20;
    uint128_t v8, v12, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    struct s_1400746e0_0 *v21;
    uint8_t local_6c[36];

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_143892490_32 *)sub_144dc3fe0(a1->f0x9c_32);
    if (a3 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x18_32;
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (void *)v1->f0x20_64;
            v6 = v4 - 1;
            v7 = a2;
            v8 = (uint8_t)a3 & 0x7f;
            v9 = a3 >> 7;
            for (;;) {
                v10 = v9 & v6;
                v11 = ((char *)(v5)) + (uint64_t)v10 * 1808;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 112) != a3) goto continue_14389252e;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) {
                            v2 = 0;
                            v3 = 0;
                            goto L_b16;
                        }
                        v18 = (uint64_t)(v16 & 0xf) * 112;
                        v19 = *(ptr_u *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 1808 + v18 + 40);
                        *(uint32_u *)local_6c = 0xffffffff;
                        v20 = v7 * 80;
                        v21 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v7, v18, v14);
                        v22 = ((char *)(v19)) + v20;
                        sub_1400746e0(v21, *(uint32_u *)(((char *)(v22)) + 64), local_6c);
                        v23 = *(uint32_u *)local_6c;
                        if (v23 == -1) {
                            v2 = 0;
                            v3 = 0;
                            goto L_b16;
                        }
                        if ((uint8_t)sub_144fd0040(a1, v23) == 0) {
                            v2 = 0;
                            v3 = 0;
                            goto L_b16;
                        }
                        if ((uint8_t)sub_144fcffe0(a1, v23, 0) == 0) {
                            v2 = 0;
                            v3 = 0;
                            goto L_b16;
                        }
                        v2 = *(uint32_u *)(((char *)(v22)) + 56);
                        v3 = *(uint32_u *)(((char *)(v22)) + 52);
                        goto L_b16;
                    continue_14389252e:
                        v24 = (v15 - 1) & v15;
                        v15 = v24;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v2 = 0;
            v3 = 0;
        }
    }
L_b16:
    v25 = ((char *)(a4)) + 48;
    v26 = *(uint128_t *)v25;
    v27 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 32), v26);
    *(uint128_t *)&local_6c[20] = v26;
    v28 = v_shuffle32x4(v27, *(uint128_u *)&local_6c[20], 0, 1, 2, 7);
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29);
    v31 = v_fround_rtz32x4(v_fmul32x4(v30, v28));
    v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    v33 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v28), 0, 1, 2, 7);
    v34 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v33);
    *(uint128_t *)&local_6c[4] = v33;
    v35 = v_shuffle32x4(v34, *(uint128_u *)&local_6c[4], 0, 1, 2, 7);
    v36 = v_fround_rtz32x4(v_fmul32x4(v35, v30));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    *(uint128_t *)v25 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35), 0, 1, 2, 7);
    return;
}

uint64_t sub_1438926c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    return VCALL(v1, 46)(v1, ((char *)(a1)) + 16, 1, 1, 1);
}

void sub_1438926f0(struct s_1438926f0_0 *a1, struct s_1438926f0_1 *a2, struct s_1438926f0_2 *a3, struct s_1438926f0_3 *a4)
{
    uint32_t v1, v3, v4, v6, v8, v9, v11, v12;
    struct s_1438926f0_32 *v2;
    uint64_t v5, v7;
    struct s_1438926f0_33 *v10;
    void *v13;
    struct s_1438926f0_34 *v14;
    struct s_1438926f0_35 *v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;

    v1 = a4->f0x78_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 == (uint64_t)a2), 1)) {
        return;
    }
    if (a3->f0x122_8 == 0) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_618);
    v6 = a4->f0x44_32;
    if (v6 == 0) {
        *(uint128_t *)(((char *)((void *)a4)) + 640) = local_618;
        return;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = *(uint32_u *)(((char *)((void *)a4)) + (v7 << 2) + 72);
        if (v9 == 0x1ffff) goto continue_b19;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) goto continue_b19;
        if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b19;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b19;
        v14 = (struct s_1438926f0_34 *)sub_1453c0100(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
        if (v14 == NULL) goto continue_b19;
        v15 = (struct s_1438926f0_35 *)v14->f0x18_64;
        if ((uint8_t)sub_14510e7b0(a1->f0x9c_32) == 0) {
            if ((uint8_t)sub_1447694d0(v15->f0x54_32, ((void *)(v15->f0x58_64))) == 0) goto continue_b19;
            v16 = *(uint32_u *)&g_1492e3308;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = rcpps(v17);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 640), local_618));
            local_5f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_5f8, &local_5d8);
            local_608 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_608, &local_5e8);
            v20 = v_fsub32x4(local_5d8, local_5e8);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_shuffle32x4(v_fmul32x4(v19, v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v27))) goto continue_b19;
            if (!(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))) > a3->f0xbc_f32)) goto continue_b19;
        } else {
            sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_5d8)), a2);
            v28 = sub_1402ca230(((struct class_1461bf888 *)(&local_5d8)), 0);
            v29 = sub_144769590(v15->f0x54_32, ((void *)(v15->f0x58_64)));
            if (!(as_f32((uint32_t)v28) > 200.0f) || !(as_f32((uint32_t)v29) > 8000.0f)) {
                v8 = a4->f0x44_32;
                goto continue_b19;
            }
        }
        sub_143894b90(a4);
        local_618 = 0;
        *(uint128_t *)(((char *)((void *)a4)) + 640) = local_618;
        return;
    continue_b19:
        v7 = v7 + 1;
    } while (v7 < v8);
    *(uint128_t *)(((char *)((void *)a4)) + 640) = local_618;
    return;
}

void sub_143892a40(struct s_144e40a00_0 *a1, struct s_143892a40_1 *a2, float a3, struct s_143892a40_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_143892a40_32 *v1;
    uint64_t v2, v41, v45, v65;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v47, v48, v49, v54, v57, v58, v59, v60,
        v66, v67;
    float v18, v19, v20, v21, v37, v38, v39;
    int32_t v40, v44, v46, v52, v53, v61, v64;
    struct s_143892a40_33 *v42;
    void *v43, *v51, *v63;
    struct s_144ec2da0_0 *v50;
    struct s_144ec2da0_0 *v55;
    struct s_145299b70_0 *v56;
    struct s_143892a40_34 *v62;
    uint128_t local_f8;

    v1 = (struct s_143892a40_32 *)a5;
    if (__builtin_expect(!!(v1->f0x30_8 != 2), 1)) {
        return;
    }
    v2 = a2->f0x8_64 & 0xfffffffffffffff0;
    if ((a2->f0x121_8 & 2) != 0 && a2->f0x100_64 != 0) {
        if (a3 > 0.0f) {
            v3 = *(uint128_t *)(v2 + 64);
            v4 = *(uint32_u *)(v2 + 72);
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = v_fmul32x4(v3, v3);
            v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = rsqrtps(v8);
            v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
            v11 = v_fcmp_olt32x4(*(uint128_t *)(v2 + 96), 0);
            v12 = v_select32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
            v13 = rcpps(v12);
            v14 = v_fmul32x4(v5, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
            v15 = rcpps(v14);
            v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
            v18 = as_f32((uint32_t)v17) * as_f32((uint32_t)v17);
            v19 = v18 * v18;
            v20 = f32_fma(f32_fma(v18, f32_fma(v18, f32_fma(v18, f32_fma(v18, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v19 * v19 * as_f32((uint32_t)v17), f32_fma(f32_fma(v18, f32_fma(v18, -0.142089f, 0.19993551f), -0.33333147f), v18 * as_f32((uint32_t)v17), as_f32((uint32_t)v17) + as_f32((uint32_t)v16 & (((uint32_t)v14 & 0x80000000) | 0x3fc90fdb))));
            v21 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), insert128(v17, as_u32(v20 + as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v17, as_u32(v20), 0, 32))));
            if (as_f32(as_u32(v21 - v21) & 0x7fffffff) > a3 * 0.017453292f) {
                sub_143867ed0(v1->f0x9c_32);
            } else {
                v22 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                v23 = v_fmul32x4(v22, v22);
                v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = rsqrtps(v25);
                v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
                v28 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), 0);
                v29 = v1->f0x48_32;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = v_select32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27);
                v32 = rcpps(v31);
                v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v30);
                v34 = rcpps(v33);
                v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v36 = v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33);
                v37 = as_f32((uint32_t)v36) * as_f32((uint32_t)v36);
                v38 = v37 * v37;
                v39 = f32_fma(f32_fma(v37, f32_fma(v37, f32_fma(v37, f32_fma(v37, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), as_f32((uint32_t)v36) * (v38 * v38), f32_fma(f32_fma(v37, f32_fma(v37, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v36) * v37, as_f32((uint32_t)v36) + as_f32((uint32_t)v35 & (((uint32_t)v33 & 0x80000000) | 0x3fc90fdb))));
                if (as_f32((uint32_t)(v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v30)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), insert128(v36, as_u32(v39 + as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v36, as_u32(v39), 0, 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5707964f) {
                    sub_143867ed0(v1->f0x9c_32);
                }
            }
        }
    }
    v40 = v1->f0x9c_32;
    v41 = sub_144eb3750(v40);
    v42 = (struct s_143892a40_33 *)sub_144dc3fe0(v40);
    if (__builtin_expect(!!(v42 != NULL), 0)) {
        v43 = (void *)v42->f0x20_64;
        v44 = (uint32_t)sub_1417bc4c0(v42->f0x18_32, v43, a4->f0xe0_32);
        if (v44 != -1) {
            v45 = (uint64_t)a4->f0x90_32 * 80 + *(uint64_u *)(((char *)(v43)) + (uint64_t)(v44 >> 4) * 1808 + (uint64_t)(v44 & 0xf) * 112 + 40);
            if (v41 == 0) {
                v46 = *(uint32_u *)(v45 + 4);
                if (v46 == 5) {
                    v47 = *(uint128_u *)(((char *)((void *)v1)) + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    if (v46 != 4) {
                        rbp = 0;
                        goto L_b32;
                    }
                    v47 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                }
                v48 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)(v2 + 64)), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                goto L_b32;
            }
            v50 = (struct s_144ec2da0_0 *)sub_144ec2d10(v40);
            if (v50 != NULL) {
                v51 = (void *)(v45 + 4);
                v52 = *(uint32_u *)v51;
                if (v52 != 5) {
                    v53 = v52;
                } else {
                    v54 = sub_144ec2d60(v50);
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if (as_f32((uint32_t)v54) > 0.9f) goto L_b18;
                    v53 = *(uint32_u *)v51;
                }
                if (v53 == 4) {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(-0.9f > as_f32((uint32_t)sub_144ec2d60(v50)));
                    goto L_b18;
                }
            }
            rbp = 0;
            goto L_b18;
        }
    }
    if (v41 == 0) {
        rbp = 0;
    L_b32:
        v55 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)(v2 + 156));
        if (v55 != NULL) {
            v56 = (struct s_145299b70_0 *)sub_144ec2d10(v40);
            if (v56 != NULL) {
                v57 = *(uint128_t *)(v2 + 64);
                sub_144e40a00(a1, &local_f8);
                v58 = v_shuffle32x4(v_fmul32x4(v57, local_f8), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v60 = sub_144ec2f00(v55);
                    if (as_f32((uint32_t)v60) > 0.5f) {
                        sub_145299b70(v56, v60, 0);
                    }
                }
            }
        }
    } else {
        rbp = 0;
    }
L_b18:
    v61 = *(uint32_u *)(v2 + 156);
    v62 = (struct s_143892a40_34 *)sub_144fe37f0(v61);
    if (__builtin_expect(!!(v62 != NULL), 0)) {
        v63 = (void *)v62->f0x38_64;
        v64 = (uint32_t)sub_14519e820(v62->f0x30_32, v63, *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104));
        if (v64 != -1) {
            if (*(uint64_u *)(v62->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v63)) + (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3) + 20) << 3)) != 0) {
                v65 = ((uint64_t)(sub_144dc40b0(v61)));
                if (v65 != 0) {
                    v66 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v65 + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    if ((((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), u128(0x3e8483ef3e8483ef, 0x3e8483ef3e8483ef)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | (uint8_t)rbp) == 0) {
                        return;
                    }
                    sub_143867ed0(v1->f0x9c_32);
                    return;
                }
            }
        }
    }
    if ((uint8_t)rbp != 0) {
        sub_143867ed0(v1->f0x9c_32);
    }
    return;
}

uint64_t sub_1438930f0(void *a1)
{
    return sub_143894b90(((struct s_1438926f0_3 *)(*(uint64_u *)a1)));
}

void sub_143893100(struct s_143893100_0 *a1, struct s_141b849c0_1 *a2, struct s_143893100_2 *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23,
        v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241;
    void *v3, *v20, *v24, *v27;
    uint64_t v22, v43, v98, v99, v100;
    float v101;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[96];
    uint8_t local_128[64];
    uint8_t local_e8[24];

    if (0.1f >= a3->f0x134_f32) {
        if (sub_overflow_s8(0, a3->f0x130_8 & 0x84)) {
            if (__builtin_expect(!!(((uint64_t)(sub_14390fb70(a1))) != (uint64_t)a2 || a3->f0x234_8 == 1), 1)) {
                *(uint64_u *)local_128 = 0x3f800000;
                *(uint64_u *)&local_128[8] = 0;
                *(uint64_u *)&local_128[24] = 0;
                *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                *(uint64_u *)&local_128[32] = 0;
                *(uint64_u *)&local_128[40] = 0x3f800000;
                *(uint128_t *)&local_128[48] = 0;
                sub_141b849c0(a3, a2, local_128, 0);
                v1 = *(uint128_t *)&local_128[48];
                v2 = *(uint128_t *)(((char *)(a4)) + 48);
                v3 = ((char *)((void *)a1)) + 112;
                v4 = *(uint128_t *)v3;
                v5 = *(uint128_t *)local_128;
                v6 = *(uint128_t *)&local_128[16];
                v7 = *(uint128_t *)&local_128[32];
                v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v1);
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = v_shuffle64x2(v10, v10, 1, 2);
                v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) - a3->f0x134_f32), 0, 32);
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v15 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v4);
                v16 = v_shuffle32x4(v10, v13, 0, 1, 4, 3);
                v17 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v2), v15);
                v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
                v19 = v_fround_rtz32x4(v_fmul32x4(v16, v18));
                v20 = ((char *)((void *)a1)) + 64;
                v21 = *(uint128_t *)v20;
                v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
                v23 = ((uint128_t)v22 << 64) | v22;
                v24 = ((char *)((void *)a1)) + 80;
                v25 = *(uint128_t *)v24;
                v26 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), v13, 0, 1, 4, 3), v23, 0, 1, 2, 4);
                v27 = ((char *)((void *)a1)) + 96;
                v28 = *(uint128_t *)v27;
                v29 = v_shuffle32x4(v_fmul32x4(v17, v21), 0, 0, 1, 2, 7);
                v30 = v_shuffle32x4(v_fmul32x4(v17, v25), 0, 0, 1, 2, 7);
                v31 = v_shuffle32x4(v_fmul32x4(v17, v28), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v35 = v_fmuladd32x4(v_fneg32x4(v7), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fneg32x4(v_fmuladd32x4(v6, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_fneg32x4(v26)))));
                v36 = v_shuffle32x4(v35, v23, 0, 1, 2, 4);
                v37 = v_fround_rtz32x4(v_fmul32x4(v36, v18));
                v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                v39 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v26), 0, 1, 2, 7);
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v39);
                v42 = v_fround_rtz32x4(v_fmul32x4(v41, v18));
                v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
                v44 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
                if ((a3->f0x130_8 & 8) != 0 || a3->f0x234_8 != 0) {
                    a3->f0x230_32 = 0xbf800000;
                } else {
                    v45 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v47 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    v48 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v50 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v47);
                    v51 = v_shuffle32x4(v_fmul32x4(v45, v5), 0, 0, 1, 2, 7);
                    v52 = v_shuffle32x4(v_fmul32x4(v48, v5), 0, 0, 1, 2, 7);
                    v53 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    v54 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v46, v46, 1, 3), v44), v50);
                    v55 = v_shuffle32x4(v_fmul32x4(v53, v5), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v52, 0, 2, 4, 6), v_shuffle32x4(v55, v52, 1, 3, 5, 7));
                    v57 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
                    v58 = v_shuffle32x4(v_fmul32x4(v48, v6), 0, 0, 1, 2, 7);
                    local_1d8 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
                    v59 = v_shuffle32x4(v_fmul32x4(v45, v6), 0, 0, 1, 2, 7);
                    v60 = v_shuffle32x4(v_fmul32x4(v53, v6), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v58, 0, 2, 4, 6), v_shuffle32x4(v60, v58, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
                    v63 = v_shuffle32x4(v_fmul32x4(v48, v7), 0, 0, 1, 2, 7);
                    v64 = v_shuffle32x4(v_fmul32x4(v48, v28), 0, 0, 1, 2, 7);
                    v65 = v_shuffle32x4(v_fmul32x4(v53, v28), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
                    local_1e8 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
                    v67 = v_shuffle32x4(v_fmul32x4(v45, v7), 0, 0, 1, 2, 7);
                    v68 = v_shuffle32x4(v_fmul32x4(v53, v7), 0, 0, 1, 2, 7);
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v63, 0, 2, 4, 6), v_shuffle32x4(v68, v63, 1, 3, 5, 7));
                    v70 = v_fadd32x4(v_shuffle32x4(v67, v63, 0, 2, 4, 6), v_shuffle32x4(v67, v63, 1, 3, 5, 7));
                    v71 = v_shuffle32x4(v_fmul32x4(v54, v48), 0, 0, 1, 2, 7);
                    v72 = v_shuffle32x4(v_fmul32x4(v48, v25), 0, 0, 1, 2, 7);
                    local_1f8 = v_fadd32x4(v_shuffle32x4(v70, v69, 0, 2, 4, 6), v_shuffle32x4(v70, v69, 1, 3, 5, 7));
                    v73 = v_shuffle32x4(v_fmul32x4(v54, v45), 0, 0, 1, 2, 7);
                    v74 = v_shuffle32x4(v_fmul32x4(v54, v53), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v71, 0, 2, 4, 6), v_shuffle32x4(v74, v71, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v73, v71, 0, 2, 4, 6), v_shuffle32x4(v73, v71, 1, 3, 5, 7));
                    v77 = v_shuffle32x4(v_fmul32x4(v53, v25), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v72, 0, 2, 4, 6), v_shuffle32x4(v77, v72, 1, 3, 5, 7));
                    v79 = v_fsub32x4(v15, v50);
                    v80 = v_shuffle32x4(v_fmul32x4(v45, v21), 0, 0, 1, 2, 7);
                    v81 = v_shuffle32x4(v_fmul32x4(v48, v21), 0, 0, 1, 2, 7);
                    v82 = v_shuffle32x4(v_fmul32x4(v53, v21), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v80, v81, 0, 2, 4, 6), v_shuffle32x4(v80, v81, 1, 3, 5, 7));
                    v85 = v_shuffle32x4(v_fmul32x4(v45, v25), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v72, 0, 2, 4, 6), v_shuffle32x4(v85, v72, 1, 3, 5, 7));
                    v87 = v_shuffle32x4(v_fmul32x4(v53, v79), 0, 0, 1, 2, 7);
                    v88 = v_shuffle32x4(v_fmul32x4(v45, v28), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v64, 0, 2, 4, 6), v_shuffle32x4(v88, v64, 1, 3, 5, 7));
                    v90 = v_shuffle32x4(v_fmul32x4(v48, v79), 0, 0, 1, 2, 7);
                    v91 = v_fadd32x4(v_shuffle32x4(v87, v90, 0, 2, 4, 6), v_shuffle32x4(v87, v90, 1, 3, 5, 7));
                    *(uint128_t *)(((char *)((void *)a3)) + 432) = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
                    *(uint128_t *)(((char *)((void *)a3)) + 448) = v_fadd32x4(v_shuffle32x4(v86, v78, 0, 2, 4, 6), v_shuffle32x4(v86, v78, 1, 3, 5, 7));
                    v92 = v_shuffle32x4(v_fmul32x4(v45, v79), 0, 0, 1, 2, 7);
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v90, 0, 2, 4, 6), v_shuffle32x4(v92, v90, 1, 3, 5, 7));
                    *(uint128_t *)(((char *)((void *)a3)) + 464) = v_fadd32x4(v_shuffle32x4(v89, v66, 0, 2, 4, 6), v_shuffle32x4(v89, v66, 1, 3, 5, 7));
                    *(uint128_t *)(((char *)((void *)a3)) + 480) = v_fadd32x4(v_shuffle32x4(v93, v91, 0, 2, 4, 6), v_shuffle32x4(v93, v91, 1, 3, 5, 7));
                    *(uint128_t *)(((char *)((void *)a3)) + 496) = local_1d8;
                    *(uint128_t *)(((char *)((void *)a3)) + 512) = local_1e8;
                    *(uint128_t *)(((char *)((void *)a3)) + 528) = local_1f8;
                    *(uint128_t *)(((char *)((void *)a3)) + 544) = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
                    a3->f0x230_32 = 0;
                    v94 = *(uint128_t *)v3;
                    v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v96 = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v94);
                    v97 = v_fround_rtz32x4(v_fmul32x4(v96, v18));
                    v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
                    v5 = *(uint128_t *)v20;
                    v6 = v_shuffle32x4(0, *(uint128_u *)v24, 4, 5, 6, 3);
                    v7 = v_shuffle32x4(0, *(uint128_u *)v27, 4, 5, 6, 3);
                    v44 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v97, u128(0xc2000000c2000000, 0xc2000000c2000000), v96), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
                }
                *(ptr_u *)local_188 = a1;
                *(ptr_u *)&local_188[8] = a2;
                *(ptr_u *)&local_188[16] = a3;
                *(uint128_t *)&local_188[32] = v5;
                *(uint128_t *)&local_188[48] = v6;
                *(uint128_t *)&local_188[64] = v7;
                *(ptr_u *)local_e8 = local_188;
                *(uint128_t *)&local_188[80] = v44;
                *(ptr_u *)&local_e8[16] = (void *)sub_1424f6b80;
                *(ptr_u *)&local_e8[8] = (void *)sub_143894a50;
                v99 = (uint64_t)sub_140004380;
                v100 = (uint64_t)local_e8;
            } else {
                v101 = a3->f0x230_f32;
                if (!(v101 >= 0.0f)) {
                    return;
                }
                if (1.0f > v101) {
                    a3->f0x230_f32 = f32_min_x86(f32_fma(*(float_u *)&g_1492e3308, 5.0f, v101), 1.0f);
                }
                v102 = *(uint128_t *)(((char *)((void *)a3)) + 528);
                v103 = *(uint128_t *)(((char *)((void *)a3)) + 512);
                v104 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = rsqrtps(v106);
                v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v102);
                v109 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
                v110 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
                v111 = v_fmuladd32x4(v_fneg32x4(v110), v_shuffle32x4(v103, v103, 2, 0, 5, 7), v_fmul32x4(v109, v_shuffle32x4(v103, v103, 1, 2, 4, 7)));
                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = rsqrtps(v114);
                v116 = (uint32_t)v108;
                v117 = v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
                v118 = v_fmuladd32x4(v_fneg32x4(v109), v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7), v110));
                v119 = v_shuffle32x4(v117, v117, 2, 2, 6, 6);
                v120 = rcpps(v119);
                v121 = v_fmuladd32x4(v_fmuladd32x4(v119, v120, u128(0xbf800000bf800000, 0xbf800000bf800000)), v120, v_fneg32x4(v120));
                v122 = (uint32_t)v118;
                v123 = v_fmuladd32x4(v_fneg32x4(v117), v117, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v124 = rsqrtps(v123);
                v125 = v119 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                local_1f8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v126 = v_fcmp_ugt32x4(v_fadd32x4(v125, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v125, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v127 = v_select32x4(v126, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v118, v117, 1, 3), v117, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v121));
                v128 = v_select32x4(v126, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v123), v108, 1, 3), v_shuffle64x2(v108, v117, 1, 2), 2, 0, 6, 4), v_fmul32x4(v121, v_shuffle32x4(v116, v116, 0, 0, 0, 0)));
                v129 = rcpps(v128);
                local_1d8 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                v130 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))), v129, v129), v127);
                v131 = rcpps(v130);
                v132 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v133 = v_select32x4(v132, v_fmuladd32x4(v_fmuladd32x4(v130, v131, u128(0xbf800000bf800000, 0xbf800000bf800000)), v131, v_fneg32x4(v131)), v130);
                v134 = v_fmul32x4(v133, v133);
                v135 = v_fmul32x4(v134, v134);
                v136 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v135, v135), v133), v_fmuladd32x4(v134, v_fmuladd32x4(v134, v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v134, v133), v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v132 & ((v130 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v133)));
                v137 = v128 ^ u128(0x8000000080000000, 0x8000000080000000);
                v138 = v_select32x4(v_fcmp_oeq32x4(v128, v137), v_select32x4(v_fcmp_olt32x4(0, v127), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v128, v137), v_fadd32x4(v136, v_select32x4(v_fcmp_olt32x4(v127, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v136));
                v139 = v_shuffle32x4(v_select32x4(v126, v138, (uint128_t)(uint64_t)v_fmul32x4(v119, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v138, 4, 1, 2, 3);
                local_1a8 = u128(0x200000002, 0x200000002);
                local_198 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v140 = v_fmul32x4(v139, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v141 = v_ftosi_rtz32x4(v_fadd32x4(v140, (v140 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v142 = v_sitof32x4(v141);
                v143 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v142, v_fmuladd32x4(v142, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v139)));
                v144 = v_fmul32x4(v143, v143);
                v145 = v_fmuladd32x4(v_fmul32x4(v144, v143), v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v143);
                v146 = v_fmuladd32x4(v144, v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                local_1e8 = u128(0x100000001, 0x100000001);
                v147 = v141 & u128(0x100000001, 0x100000001);
                v148 = v_select32x4(v_eq32x4(v147, 0), v145, v146);
                v149 = v_select32x4(v_sub32x4(0, v147), v145, v146);
                v150 = v_select32x4(v_eq32x4(v141 & u128(0x200000002, 0x200000002), 0), v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000));
                local_1b8 = v150;
                local_1c8 = v_select32x4(v_eq32x4(v_sub32x4(v141, v_eq32x4(v150, v150)) & u128(0x200000002, 0x200000002), 0), v149, v149 ^ u128(0x8000000080000000, 0x8000000080000000));
                v151 = *(uint128_t *)(((char *)((void *)a3)) + 464);
                v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                v155 = rsqrtps(v154);
                v156 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v151);
                v157 = *(uint128_t *)(((char *)((void *)a3)) + 448);
                v158 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
                v159 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
                v160 = v_fmuladd32x4(v_fneg32x4(v159), v_shuffle32x4(v157, v157, 2, 0, 5, 7), v_fmul32x4(v158, v_shuffle32x4(v157, v157, 1, 2, 4, 7)));
                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                v164 = rsqrtps(v163);
                v165 = (uint32_t)v156;
                v166 = v_fmul32x4(v160, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164));
                v167 = v_shuffle32x4(v166, v166, 2, 2, 6, 6);
                v168 = v_fmuladd32x4(v_fneg32x4(v158), v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v166, v166, 2, 0, 5, 7), v159));
                v169 = rcpps(v167);
                v170 = v_fmuladd32x4(v_fmuladd32x4(v167, v169, u128(0xbf800000bf800000, 0xbf800000bf800000)), v169, v_fneg32x4(v169));
                v171 = (uint32_t)v168;
                v172 = v_fmuladd32x4(v_fneg32x4(v166), v166, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v173 = rsqrtps(v172);
                v174 = local_1f8;
                v175 = v174 & v167;
                v176 = v_fcmp_ugt32x4(v_fadd32x4(v175, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v175));
                v177 = v_select32x4(v176, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v172), v156, 1, 3), v_shuffle64x2(v156, v166, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v170));
                v178 = v_select32x4(v176, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v168, v166, 1, 3), v166, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v170));
                v179 = rcpps(v177);
                v180 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v179, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179), v178);
                v181 = rcpps(v180);
                v182 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v174 & v180);
                v183 = v_select32x4(v182, v_fmuladd32x4(v_fmuladd32x4(v180, v181, u128(0xbf800000bf800000, 0xbf800000bf800000)), v181, v_fneg32x4(v181)), v180);
                v184 = v_fmul32x4(v183, v183);
                v185 = v_fmul32x4(v184, v184);
                v186 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v185, v185), v183), v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v184, v183), v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v182 & ((v180 & u128(0x8000000080000000, 0x8000000080000000)) | local_1d8), v183)));
                v187 = local_1c8;
                v188 = v177 ^ u128(0x8000000080000000, 0x8000000080000000);
                v189 = local_1b8;
                v190 = v_select32x4(v_fcmp_oeq32x4(v177, v188), v_select32x4(v_fcmp_olt32x4(0, v178), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v177, v188), v_fadd32x4(v186, v_select32x4(v_fcmp_olt32x4(v178, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v186));
                v191 = v_shuffle32x4(v_select32x4(v176, v190, (uint128_t)(uint64_t)v_fmul32x4(v167, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v190, 4, 1, 2, 3);
                v192 = v_fmul32x4(v191, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v193 = v_ftosi_rtz32x4(v_fadd32x4(v192, (v192 & u128(0x8000000080000000, 0x8000000080000000)) | local_198));
                v194 = v_sitof32x4(v193);
                v195 = v_fmuladd32x4(v194, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v194, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v191)));
                v196 = v_fmul32x4(v195, v195);
                v197 = v_fmuladd32x4(v_fmul32x4(v196, v195), v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v195);
                v198 = *(uint128_t *)(((char *)((void *)a3)) + 480);
                v199 = a3->f0x230_32;
                v200 = v_shuffle32x4(v199, v199, 0, 0, 0, 0);
                v201 = v_fmuladd32x4(v200, v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 544), v198), v198);
                v202 = (uint32_t)v187;
                v203 = (uint32_t)v189;
                v204 = v_shuffle32x4(v189, v187, 2, 2, 6, 6);
                v205 = v_shuffle32x4(v187, v189, 2, 2, 6, 6);
                v206 = v_fmuladd32x4(v196, v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v207 = v193 & local_1e8;
                v208 = v_select32x4(v_eq32x4(v207, 0), v197, v206);
                v209 = v_select32x4(v_sub32x4(0, v207), v197, v206);
                v210 = local_1a8;
                v211 = v_select32x4(v_eq32x4(v210 & v193, 0), v208, v208 ^ u128(0x8000000080000000, 0x8000000080000000));
                v212 = v_select32x4(v_eq32x4(v210 & v_sub32x4(v193, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v209, v209 ^ u128(0x8000000080000000, 0x8000000080000000));
                v213 = (uint32_t)v211;
                v214 = (uint32_t)v212;
                v215 = v_shuffle32x4(v211, v212, 2, 2, 6, 6);
                v216 = v_shuffle32x4(v212, v211, 2, 2, 6, 6);
                v217 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v215, v215, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v211, v212, 1, 1, 5, 5), v_shuffle32x4(v214, v214, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v212, v211, 1, 1, 5, 5), v_shuffle32x4(v213, v213, 0, 0, 0, 0)), v_shuffle32x4(v216, v216, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v218 = v_fmuladd32x4(v200, v_fsub32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v189, v187, 1, 1, 5, 5), v_shuffle32x4(v202, v202, 0, 0, 0, 0)), v_shuffle32x4(v204, v204, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_shuffle32x4(v187, v189, 1, 1, 5, 5)), v_shuffle32x4(v205, v205, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0)), v217), v217);
                v219 = v_fmul32x4(v218, v218);
                v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                v222 = rsqrtps(v221);
                v223 = v_fmul32x4(v218, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222));
                v224 = v_fadd32x4(v223, v223);
                v225 = v_shuffle32x4(v223, v223, 3, 3, 7, 7);
                v226 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
                v227 = v_shuffle32x4(v223, v223, 2, 0, 5, 7);
                v228 = v_shuffle32x4(v224, v224, 1, 2, 4, 7);
                v229 = v_shuffle32x4(v224, v224, 2, 0, 5, 7);
                v230 = v_fmuladd32x4(v227, v224, v_fmul32x4(v228, v225));
                v231 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v232 = v_fmuladd32x4(v_fneg32x4(v225), v229, v_fmul32x4(v226, v224));
                v233 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v234 = v_fmuladd32x4(v_fneg32x4(v229), v227, v_fneg32x4(v_fmuladd32x4(v226, v228, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v235 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                v236 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v231, v231, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v237 = (uint32_t)v234;
                v238 = (uint32_t)v232;
                v239 = (uint32_t)v201;
                v240 = (uint32_t)v230;
                v241 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                *(ptr_u *)local_128 = local_188;
                *(ptr_u *)&local_128[8] = (void *)sub_143894af0;
                *(ptr_u *)local_188 = a1;
                *(ptr_u *)&local_128[16] = (void *)sub_1424eb140;
                *(uint128_t *)&local_188[16] = v_fmuladd32x4(v241, v_shuffle32x4(v232, v232, 2, 2, 6, 6), v_fmuladd32x4(v233, v_shuffle32x4(v230, v230, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v235)));
                *(uint128_t *)&local_188[32] = v_fmuladd32x4(v241, v_shuffle32x4(v230, v230, 2, 2, 6, 6), v_fmuladd32x4(v233, v_shuffle32x4(v234, v234, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v235)));
                *(uint128_t *)&local_188[48] = v_fmuladd32x4(v241, v_shuffle32x4(v234, v234, 2, 2, 6, 6), v_fmuladd32x4(v233, v_shuffle32x4(v232, v232, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v235)));
                *(uint128_t *)&local_188[64] = v_fmuladd32x4(v241, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v233, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmuladd32x4(v235, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v236, v236, 1, 3), 0x4200000042000000, v231))));
                v99 = (uint64_t)sub_140004380;
                v100 = (uint64_t)local_128;
            }
            *(uint64_u *)(v100 + 24) = v99;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(v100)));
            return;
        }
    }
    if (((uint64_t)(sub_14390fb70(a1))) != (uint64_t)a2) {
        return;
    }
    *(uint8_t *)local_188 = 0;
    *(uint64_u *)&local_188[4] = 0;
    sub_1454357e0(((void *)(a1->f0x38_64)), 0, ((struct s_1454357e0_2 *)(local_188)));
    return;
}

uint64_t sub_143894110(struct s_143894110_0 *a1)
{
    uint64_t v1, v7;
    struct s_143894110_33 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v8, v9;
    uint8_t local_48[64];

    v1 = ((uint64_t)(sub_14390fb70(((struct s_1400016d0_33 *)(a1->f0x0_64)))));
    v2 = (struct s_143894110_33 *)a1->f0x8_64;
    if (v1 != (uint64_t)v2) {
        *(uint64_u *)local_48 = a1->f0x10_64;
        *(uint64_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[8] = 0xbf8000003f800000;
        *(uint32_u *)&local_48[20] = 0;
        if (__builtin_expect(!!(v2 == NULL || v2->f0x30_8 == 2), 0)) {
            v3 = 0;
        } else {
            v3 = 0x3e800000;
        }
        *(uint32_u *)&local_48[16] = v3;
        sub_14102e0c0(((void *)(*(uint64_u *)(a1->f0x0_64 + 56))), local_48);
    }
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v5));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    v8 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 48), 4, 5, 6, 3);
    v9 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 64), 4, 5, 6, 3);
    *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    *(uint128_t *)&local_48[16] = v8;
    *(uint128_t *)&local_48[32] = v9;
    return sub_1458a7a80(((struct s_1400016d0_33 *)(a1->f0x0_64)), local_48);
}

void sub_143894210(struct s_14388e320_1 *a1, struct s_143894210_1 *a2, struct s_143894210_2 *a3, uint64_t a4)
{
    void *v1, *v5, *v18, *v58, *v61, *v69;
    uint64_t v2, v3, v15, v16, v19, v21, v25, v26, v59, v60, v63, v64;
    float v4, v13, v31, v32, v36, v42, v43, v44, v45, v47, v48, v49, v52;
    struct s_143894210_32 *v6;
    uint32_t v7, v9, v10, v12, v33, v57, v62, v65, v67, v68, v70;
    struct s_143894210_33 *v8;
    struct s_14390fb70_0 *v11;
    uint128_t v14, v17, v27, v28, v29, v30, v38, v39, v40, v41, v50, v51, v53, v54, v55, v56;
    uint8_t v20, v22, v34;
    struct s_143894210_34 *v23;
    bool v24, v37, v46;
    struct s_143894210_36 *v35;
    struct s_143894210_37 *v66;
    uint8_t local_c89;
    uint8_t local_c88[16];
    uint64_t local_c70;
    uint64_t local_c68;
    uint32_t local_c5c;
    uint128_t local_c58;
    uint8_t local_c48[16];
    uint128_t local_c38;
    uint8_t local_c28[16];
    uint8_t local_c18[194];
    uint8_t local_598[24];

    if ((uint8_t)sub_14050f8e0(a2->f0xe8_32) == 0) {
        sub_142096c20(a2, 0); return;
    }
    if (a2->f0x1c4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x1c8_64;
    v2 = 0;
    v3 = 0;
    v4 = 1.0f;
    do {
        v5 = ((char *)(v1)) + v2;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v5)) + 232)));
        if (v6 == NULL) {
            return;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 120);
        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v11 = NULL;
            } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v11 = NULL;
            } else {
                v11 = (struct s_14390fb70_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            }
        } else {
            v11 = NULL;
        }
        if (((uint64_t)(sub_14390fb70(v11))) != (uint64_t)v6) {
            return;
        }
        v1 = (void *)a2->f0x1c8_64;
        v12 = a2->f0x1c4_32;
        v3 = v3 + 1;
        v13 = f32_min_x86(v4, *(float_u *)(((char *)(v1)) + v2 + 416));
        v2 = v2 + 656;
        v4 = v13;
    } while (v3 < v12);
    if (v6->f0x30_8 != 2) {
        return;
    }
    if (v12 == 0) {
        v14 = 0x3f800000;
        v15 = __clobbered_rdx;
    } else {
        v16 = (uint64_t)v12 * 656;
        v14 = 0x3f800000;
        v15 = 0;
        do {
            v14 = insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), *(float_u *)(((char *)(v1)) + v15 + 328))), 0, 32);
            v15 = v15 + 656;
        } while (v16 != v15);
    }
    v17 = ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v14))), 0, 32);
    if (a2->f0x29a_16 == 0) {
        sub_144e43930(((struct s_14002cd70_0 *)(a3->f0x38_64)), ((struct s_14016a100_0 *)(&local_c28[8])));
        sub_144e43930(((struct s_14002cd70_0 *)(v6->f0x38_64)), ((struct s_14016a100_0 *)(local_c18)));
        *(uint32_u *)local_c28 = 15;
        *(uint16_u *)&local_c28[4] = 257;
        *(uint8_t *)&local_c28[6] = 0;
        *(uint16_u *)&local_c18[25] = 1;
        *(uint32_u *)&local_c18[20] = 0x3f800000;
        v18 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
        *(uint64_u *)&local_c18[96] = 0x7f7fffff00000000;
        *(uint64_u *)&local_c18[104] = 0;
        *(uint32_u *)&local_c18[112] = 0x7f7fffff;
        *(uint16_u *)&local_c18[192] = 0;
        *(v256_u *)&local_c18[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c18[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c18[64] = *(v256_t *)&g_146174300;
        *(uint128_t *)&local_c18[48] = *(uint128_t *)(((char *)((void *)a3)) + 80);
        *(uint8_t *)&local_c18[28] = 1;
        *(uint64_u *)&local_c18[32] = 0x459c4000;
        *(uint8_t *)&local_c18[24] = 1;
        *(uint32_u *)&local_c18[8] = ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v17)) & v17;
        *(uint64_u *)&local_c18[12] = 0x3f800000;
        sub_141236280(((struct class_14668ad08 *)(v18)), ((struct s_14025a090_1 *)(local_598)), ((struct s_14006aff0_33 *)(local_c28)));
        a2->f0x298_32 = *(uint32_u *)local_598;
        v15 = __clobbered_rdx;
    }
    v19 = sub_1409d3e70(0x7d371dcc, (v15 & 0xffffffffffffff00) | 1);
    v20 = v19;
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_598)), v6);
    v21 = *(uint64_u *)local_598;
    if (v21 == 0) {
        v22 = 0;
    } else if ((uint8_t)sub_144ee9de0(v21, *(uint32_u *)&local_598[20]) == 0) {
        v22 = 0;
    } else {
        local_c89 = v19;
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c28)), ((struct class_1461bf888 *)(local_598)), 0);
        *(ptr_u *)local_c88 = local_c28;
        *(uint64_u *)&local_c88[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c88)));
        v23 = ((struct s_140080650_33 *)(*(ptr_u *)local_c88));
        if (v23 == NULL) {
            v22 = 0;
            v20 = local_c89;
        } else {
            v20 = local_c89;
            v22 = 0;
            for (;;) {
                v24 = ((uint64_t)(sub_1451f53e0(v23->f0x664_32))) == (uint64_t)a3;
                v22 = v24;
                if (v24) break;
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c88)));
                v23 = ((struct s_140080650_33 *)(*(ptr_u *)local_c88));
                if (v23 == NULL) break;
            }
        }
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c28)));
    }
    sub_144e43930(((struct s_14002cd70_0 *)(a3->f0x38_64)), ((struct s_14016a100_0 *)(&local_c68)));
    sub_144e43930(((struct s_14002cd70_0 *)(v6->f0x38_64)), ((struct s_14016a100_0 *)(&local_c70)));
    if (a2->f0x29e_16 == 0) {
        sub_14388e320(local_c88, a1);
        v25 = local_c68;
        v26 = local_c70;
        *(uint32_u *)local_c28 = 4;
        v27 = *(uint128_t *)a4;
        *(uint16_u *)&local_c28[4] = 257;
        *(uint8_t *)&local_c28[6] = 0;
        *(uint16_u *)&local_c18[25] = 1;
        *(uint32_u *)&local_c18[20] = 0x3f800000;
        *(uint8_t *)&local_c18[28] = 0;
        *(uint64_u *)&local_c18[32] = 0x461c4000;
        *(uint32_u *)&local_c18[124] = 0x3c23d70a;
        *(uint64_u *)&local_c28[8] = v25;
        *(uint64_u *)local_c18 = v26;
        *(uint8_t *)&local_c18[112] = 0;
        *(v256_u *)&local_c18[80] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_c18[48] = *(uint128_t *)local_c88;
        *(uint128_t *)&local_c18[64] = v27;
        v28 = v_fsub32x4(v27, *(uint128_u *)local_c88);
        *(uint32_u *)&local_c18[116] = 0;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v32 = as_f32(rsqrtss(as_u32(v31)));
        *(float_u *)&local_c18[120] = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31)) * (1.0f - v13), a2->f0x12c_f32);
        if (v20 != 0) {
            v33 = 0;
        } else {
            v33 = 0x3d4ccccd;
        }
        *(uint32_u *)&local_c18[128] = v33;
        *(uint8_t *)&local_c18[24] = 1;
        *(uint32_u *)&local_c18[8] = ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32) & v17;
        *(uint64_u *)&local_c18[12] = 0x3f800000;
        *(uint8_t *)&local_c18[132] = 1.0f > v13;
        sub_141236280(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14025a090_1 *)(&local_c5c)), ((struct s_14006aff0_33 *)(local_c28)));
        a2->f0x29c_32 = local_c5c;
        v34 = 1;
    } else {
        v35 = (struct s_143894210_36 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a2->f0x29c_32);
        if (v35 == NULL) {
            v34 = 1;
        } else {
            v36 = a2->f0x12c_f32;
            v37 = f32_unordered(v36, 0.0f);
            if (f32_lessgreater(v36, 0.0f) || v37) {
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v38);
                sub_14388e320(local_c48, a1);
                VCALL(v35, 15)(v35, local_c48, (uint32_t)(uint16_t)v38 | 0x10000);
                sub_14153ded0(v35, local_c28);
                sub_14489d1a0(v35, &local_c58);
                v39 = v_fsub32x4(*(uint128_t *)local_c28, local_c58);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                v43 = as_f32(rsqrtss(as_u32(v42)));
                v44 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32)));
                if (!(1.0f > v13)) {
                    v45 = v35->f0xb8_f32;
                    v46 = f32_unordered(v45, 0.0f);
                    v47 = a2->f0x12c_f32;
                    if (f32_lessgreater(v45, 0.0f) || v46) {
                        if (v45 > v47) {
                            v48 = v47 - v45;
                            v49 = v48 * 5.0f * *(float_u *)&g_14abbef4c;
                            v50 = (uint128_t)as_u32(v48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v47 = as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < 0.02f), 0, 32), (uint128_t)as_u32(v47), v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < as_f32(as_u32(v49) & 0x7fffffff)), 0, 32), (uint128_t)as_u32(v47), (uint128_t)as_u32(v49 + v45))));
                        }
                    } else {
                        v47 = f32_max_x86(v47, v44);
                    }
                } else {
                    v47 = f32_max_x86(v44 * (1.0f - v13), a2->f0x12c_f32);
                }
                v51 = insert128(0x3dcccccd, as_u32(f32_max_x86(0.1f, v47)), 0, 32);
                sub_141196c20(v35, v51);
                v34 = !(0.1f >= v35->f0xb8_f32);
            } else if (v22 != 0) {
                v34 = !(0.1f >= v35->f0xb8_f32);
            } else {
                v52 = v35->f0xb8_f32;
                if (v52 != 0.0f) {
                    v53 = *(uint128_t *)a4;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v54);
                    local_c38 = v53;
                    VCALL(v35, 15)(v35, &local_c38, (uint32_t)(uint16_t)v54 | 0x10000);
                    v55 = 0;
                    sub_141196c20(v35, v55);
                    v34 = !(0.1f >= v35->f0xb8_f32);
                } else {
                    v56 = 0;
                    sub_141196c20(v35, v56);
                    v34 = !(0.1f >= v35->f0xb8_f32);
                }
            }
        }
    }
    v57 = a2->f0x1c4_32;
    if ((v20 & (v57 != 0)) != 1) {
        return;
    }
    v58 = (void *)a2->f0x1c8_64;
    v59 = 0;
    v60 = 72;
    v61 = v58;
    v62 = v57;
    do {
        v63 = v59 * 656;
        if (*(uint32_u *)(((char *)(v58)) + v63 + 68) == 0) goto continue_b62;
        v64 = 0;
        do {
            v65 = *(uint32_u *)(((char *)(v58)) + v60 + (v64 << 2));
            if (v65 == 0x1ffff) {
                v58 = v61;
                goto continue_b60;
            }
            v66 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v67 = v65 & 0x1ffff;
            v68 = *(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2));
            if ((~v68 & v66->f0x30_32) != 0) {
                v58 = v61;
                goto continue_b60;
            }
            if ((v68 & 0x7fe0000) != (v65 & 0xfffe0000)) {
                v58 = v61;
                goto continue_b60;
            }
            v69 = (void *)v66->f0x0_64;
            if (v69 == NULL) {
                v58 = v61;
                goto continue_b60;
            }
            v70 = *(uint32_u *)(((char *)(v69)) + v67 * v66->f0x8_32 + 156);
            if ((uint8_t)sub_144f680e0(v70) == 0) {
                v58 = v61;
            } else {
                sub_141b8db40(((struct s_1402b2330_0 *)(*(uint64_u *)(((char *)(sub_1453c0100(v70))) + 24))), v34);
                v58 = (void *)a2->f0x1c8_64;
            }
        continue_b60:
            v64 = v64 + 1;
            v61 = v58;
        } while (v64 < *(uint32_u *)(((char *)(v61)) + v63 + 68));
        v62 = a2->f0x1c4_32;
        v61 = v58;
    continue_b62:
        v59 = v59 + 1;
        v60 = v60 + 656;
    } while (v59 < v62);
    return;
}

void sub_143894a50(struct s_143894a50_0 *a1)
{
    struct s_143894a50_32 *v1;
    uint64_t v2;
    struct s_143894a50_33 *v3;
    uint8_t local_30[32];

    v1 = (struct s_143894a50_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_14390fb70(v1)));
    v3 = (struct s_143894a50_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != (uint64_t)v3), 0)) {
        sub_144e43930(((struct s_14002cd70_0 *)(v3->f0x38_64)), ((struct s_14016a100_0 *)(local_30)));
        *(uint64_u *)&local_30[24] = 0;
        *(uint64_u *)&local_30[8] = 0xbf80000000000000;
        *(uint64_u *)&local_30[16] = 0;
        sub_14102e0c0(((void *)(*(uint64_u *)(a1->f0x0_64 + 56))), local_30);
        sub_1458a7a80(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((char *)((void *)a1)) + 32);
    } else if (*(uint8_t *)(a1->f0x10_64 + 564) == 1) {
        sub_1458a7a80(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((char *)((void *)a1)) + 32);
        *(uint8_t *)(a1->f0x10_64 + 564) = 0;
    }
    return;
}

uint64_t sub_143894af0(void *a1)
{
    struct s_1458a7a80_0 *v1;
    uint128_t v2, v3, v4, v6, v7;
    uint64_t v5;
    uint8_t local_48[64];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)local_48 = *(uint128_t *)(((char *)(a1)) + 16);
        v3 = *(uint128_t *)(((char *)(a1)) + 64);
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v3));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a1)) + 32), 4, 5, 6, 3);
        v7 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a1)) + 48), 4, 5, 6, 3);
        *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
        *(uint128_t *)&local_48[16] = v6;
        *(uint128_t *)&local_48[32] = v7;
        a1 = (void *)sub_1458a7a80(v1, local_48);
    }
    return (uint64_t)a1;
}

uint64_t sub_143894b90(struct s_143894b90_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_143894b90_32 *v2;
    uint64_t v5;

    v1 = a1->f0x78_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v5 = v1;
    } else {
        v6 = v1 & 0xfffe0000;
        if ((v4 & 0x7fe0000) != v6) {
            v5 = v6;
        } else {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v5 = sub_143867590(((struct s_1400016d0_33 *)(v5 + v3 * v2->f0x8_32)));
                a1->f0xf1_8 = 1;
            }
        }
    }
    return v5;
}

int32_t sub_143894c00(struct s_143894c00_0 *a1)
{
    uint64_t rax;
    struct s_143894c00_32 *v1;
    uint8_t v2, v25, v71, v75, v81, v111, v121, v164, v165;
    uint64_t v3, v4, v5, v12, v14, v15, v16, v26, v54, v55, v61, v62, v70, v80, v107, v113, v120;
    void *v6, *v11, *v13, *v18, *v24, *v50, *v52, *v56, *v58, *v59, *v60, *v67, *v89, *v94, *v97, *v112,
        *v158, *v160, *v163, *v166;
    uint32_t v7, v9, v10, v17, v23, v51, v63, v65, v66, v68, v77, v85, v87, v88, v90, v92, v93, v96, v98,
        v99, v100, v151, v154, v156, v157;
    struct s_143894c00_33 *v8;
    struct s_143894c00_34 *v19;
    float v20, v36, v38, v48, v57, v72, v73, v74, v105, v115, v116, v117, v145, v146;
    uint128_t v21, v22, v28, v29, v30, v31, v32, v33, v34, v35, v37, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v91, v95, v102, v103, v104, v109, v110, v118, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v147,
        v148, v149, v150, v161, v162;
    struct s_141892950_0 *v27;
    bool v49, v101, v114;
    struct s_143894c00_35 *v53;
    struct s_143894c00_36 *v64;
    struct s_143894c00_38 *v69;
    struct s_143894c00_39 *v76;
    struct s_144e40a00_0 *v78;
    struct s_143894c00_40 *v79;
    struct s_143894c00_42 *v82;
    struct s_143894c00_43 *v83;
    struct s_143894c00_41 *v84;
    struct s_143894c00_44 *v86;
    struct s_143894c00_47 *v106;
    struct s_143894c00_48 *v108;
    struct s_143894c00_49 *v119;
    struct s_144e40a00_0 *v122;
    struct s_144769380_1 *v152;
    uint16_t v153;
    struct s_143894c00_50 *v155;
    struct s_143894c00_51 *v159;
    uint8_t local_6cd;
    uint32_t local_6cc;
    uint64_t local_6c8;
    uint64_t local_6c0;
    uint8_t local_6b8[8];
    uint64_t local_6b0;
    uint32_t local_6a4;
    uint64_t local_6a0;
    uint8_t local_698[8];
    uint64_t local_690;
    uint64_t local_688;
    uint64_t local_680;
    uint8_t local_678[64];
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[64];

    v1 = (struct s_143894c00_32 *)a1->f0xd8_64;
    v2 = a1->f0x121_8 >> 2;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (((v1 != NULL) & v2) != 1) {
        return v3;
    }
    if (v1->f0x1c4_32 == 0) {
        return v3;
    }
    local_6b0 = (uint64_t)a1;
    v4 = 0;
    do {
        v5 = v4 * 656;
        v6 = (void *)(v1->f0x1c8_64 + v5);
        v7 = *(uint32_u *)(((char *)(v6)) + 120);
        if (v7 == 0x1ffff) goto continue_b4;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b4;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b4;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b4;
        v12 = v9 * v8->f0x8_32;
        v13 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v14 = sub_1450bb780(*(uint32_u *)(((char *)(v13)) + 156));
        local_690 = v14;
        if (v14 == 0) goto continue_b4;
        v15 = *(uint64_u *)(((char *)(v13)) + 32);
        v16 = VCALL(v13, 81)(v13);
        a1 = (struct s_143894c00_0 *)local_6b0;
        if (v15 == 0) goto continue_b4;
        if ((uint8_t)v16 == 0) goto continue_b4;
        v17 = v1->f0x1ec_32;
        v18 = ((char *)(v6)) + 232;
        v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
        local_6c8 = (uint64_t)v19;
        if (v17 == 0) {
            v20 = *(float_u *)(((char *)(v6)) + 416);
            v21 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(v19 != NULL) << 2) + 332);
            if (!(!(1.0f > v20))) {
                v43 = *(uint128_t *)(((char *)(v6)) + 352);
                v44 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 384), v43), v43), v43);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = as_f32(rsqrtss((uint32_t)v47));
                v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v47, as_u32(f32_fma(f32_fma(v48 * v48 * as_f32((uint32_t)v47), -0.5f, 0.5f), v48, v48) * as_f32((uint32_t)v47)), 0, 32);
                v49 = as_f32((uint32_t)v22) > *(float_u *)(((char *)(v6)) + 308);
                v23 = (v5 & 0xffffffffffffff00) | (uint8_t)v49;
                if (!v49) {
                    v22 = v21;
                }
                v50 = ((char *)(v6)) + 304;
                *(uint8_t *)v50 = *(uint8_t *)v50 & 0xdf;
            } else {
                if (__builtin_expect(!!(v19 == NULL), 1)) {
                    v22 = v21;
                    v23 = 0;
                } else {
                    v24 = ((char *)(v6)) + 304;
                    v25 = *(uint8_t *)v24 & 0x20;
                    v26 = (v5 & 0xffffffffffffff00) | v25;
                    if (__builtin_expect(!!(v25 != 0), 0)) {
                        local_6cc = v26;
                        *(uint64_u *)local_608 = 0x3f800000;
                        *(uint64_u *)&local_608[8] = 0;
                        *(uint64_u *)&local_608[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_608[24] = 0;
                        *(uint64_u *)&local_608[32] = 0;
                        *(uint64_u *)&local_608[40] = 0x3f800000;
                        *(uint128_t *)&local_608[48] = 0;
                        sub_141b849c0(((struct s_141b849c0_0 *)(v6)), ((struct s_1400016d0_33 *)(v13)), local_608, 1);
                        *(uint64_u *)local_678 = 0x3f800000;
                        *(uint64_u *)&local_678[8] = 0;
                        *(uint64_u *)&local_678[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_678[24] = 0;
                        *(uint64_u *)&local_678[32] = 0;
                        *(uint64_u *)&local_678[40] = 0x3f800000;
                        *(uint128_t *)&local_678[48] = 0;
                        v27 = (struct s_141892950_0 *)sub_144dc3fe0(v19->f0x9c_32);
                        if ((uint8_t)sub_141892950(v27, local_678, *(uint32_u *)(((char *)(v6)) + 224), *(uint32_u *)(((char *)(v6)) + 144)) == 0) {
                            v26 = local_6cc;
                            v19 = (struct s_143894c00_34 *)local_6c8;
                            *(uint8_t *)v24 = *(uint8_t *)v24 & 0xdf;
                        } else {
                            v28 = *(uint128_t *)&local_678[48];
                            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v30 = *(uint128_t *)&local_608[48];
                            v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v32 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v28), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v31, v31, 1, 3), v_fneg32x4(v30)));
                            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = as_f32(rsqrtss((uint32_t)v35));
                            v37 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(v36 * v36 * as_f32((uint32_t)v35), -0.5f, 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32);
                            if (!(as_f32((uint32_t)v37) > *(float_u *)(((char *)(v6)) + 308))) {
                                v26 = local_6cc;
                                v19 = (struct s_143894c00_34 *)local_6c8;
                                *(uint8_t *)v24 = *(uint8_t *)v24 & 0xdf;
                            } else {
                                v19 = (struct s_143894c00_34 *)local_6c8;
                                v26 = local_6cc;
                                if (!(*(float_u *)(((char *)(v6)) + ((uint64_t)(*(uint64_u *)v18 != 0) << 2) + 332) > as_f32((uint32_t)v37))) {
                                    *(uint8_t *)v24 = *(uint8_t *)v24 & 0xdf;
                                } else {
                                    *(uint8_t *)v24 = *(uint8_t *)v24 & 0xdf;
                                    v21 = v37;
                                }
                            }
                        }
                    }
                    v23 = (v26 & 0xffffffffffffff00) | ((uint8_t)v26 >> 5);
                    if (v1->f0x121_8 != 0) {
                        v22 = v21;
                    } else {
                        *(uint128_t *)local_608 = 0;
                        *(uint128_t *)local_678 = 0;
                        sub_14388fb00(v6, local_608, local_678);
                        v38 = *(float_u *)(((char *)(v6)) + 308);
                        v39 = v_fsub32x4(*(uint128_t *)local_678, *(uint128_u *)local_608);
                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v19 = (struct s_143894c00_34 *)local_6c8;
                        v22 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) + 0.005f < v38 * v38), 0, 32), (uint128_t)as_u32(v38), v21);
                    }
                }
            }
        } else {
            if (v17 == 3) {
                v22 = (uint128_t)as_u32(f32_fma(-(v1->f0x1f0_f32 * v1->f0xc4_f32), *(float_u *)&g_14abbef4c, *(float_u *)(((char *)(v6)) + 308)));
            } else if (v17 != 2) {
                v22 = *(uint32_u *)(((char *)(v6)) + 312);
            } else {
                v22 = (uint128_t)as_u32(f32_fma(v1->f0x1f0_f32 * v1->f0xc4_f32, *(float_u *)&g_14abbef4c, *(float_u *)(((char *)(v6)) + 308)));
            }
            v1->f0x1ec_32 = 1;
            v23 = 0;
        }
        if (*(uint8_t *)(((char *)(v13)) + 250) != 5) {
            v51 = 0;
        } else {
            v52 = ((char *)(v11)) + v12;
            v53 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v52)) + 56)));
            if (v53 == NULL) {
                v54 = 0;
            } else if (v53->f0x156_8 == 2) {
                v54 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            } else {
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_608)), ((struct s_1400016d0_33 *)(v52)));
                v54 = (uint32_t)sub_14033e5b0(((void *)(*(uint64_u *)local_608)), 2);
                v19 = (struct s_143894c00_34 *)local_6c8;
            }
            if (v19 == NULL || v19->f0x38_64 == 0) {
                v55 = 0;
            } else {
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_608)), v19);
                v55 = sub_14033e5b0(((void *)(*(uint64_u *)local_608)), 2);
            }
            v51 = (v54 & 0xffffffffffffff00) | ((uint8_t)v54 | (uint8_t)v55);
        }
        v56 = ((char *)(v6)) + 312;
        v57 = *(float_u *)v56;
        if (f32_lessgreater(as_f32((uint32_t)v22), v57) || f32_unordered(as_f32((uint32_t)v22), v57)) {
            v58 = ((char *)(v6)) + 304;
            *(uint8_t *)v58 = *(uint8_t *)v58 | 4;
            *(uint32_u *)v56 = v22;
        }
        v59 = ((char *)(v6)) + 68;
        if (*(uint32_u *)v59 == 0) {
            v60 = ((char *)(v6)) + 304;
            *(uint8_t *)v60 = *(uint8_t *)v60 & 0xbf;
        } else {
            local_6a4 = v51;
            *(uint64_u *)local_6b8 = 0;
            *(uint64_u *)local_698 = 0;
            v61 = 0;
            do {
                v62 = (uint64_t)v6 + (v61 << 2) + 72;
                v63 = *(uint32_u *)v62;
                if (v63 == 0x1ffff) goto continue_b113;
                v64 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v65 = v63 & 0x1ffff;
                v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                if ((~v66 & v64->f0x30_32) != 0) goto continue_b113;
                if ((v66 & 0x7fe0000) != (v63 & 0xfffe0000)) goto continue_b113;
                v67 = (void *)v64->f0x0_64;
                if (v67 == NULL) goto continue_b113;
                v68 = *(uint32_u *)(((char *)(v67)) + v65 * v64->f0x8_32 + 156);
                if ((uint8_t)sub_144f680e0(v68) == 0) goto continue_b113;
                v69 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v68))) + 24)));
                ((void (*)(FD_ANYARGS))sub_141fe3f30)(v69->f0x54_32, v69->f0x58_64,   &v70);
                v71 = *(uint8_t *)(((char *)(v6)) + 304);
                if (__builtin_expect(!!((v71 & 4) != 0), 1)) {
                    v72 = v69->f0xa0_f32;
                    v73 = *(float_u *)(((char *)(v6)) + 320);
                    if (local_6c8 == 0) {
                        v73 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)!(as_f32((uint32_t)v22) < v72), 0, 32), (uint128_t)as_u32(v73), (uint128_t)as_u32(v73 + v73)));
                    }
                    *(uint128_t *)local_608 = 0;
                    v74 = v73 * v1->f0x1f0_f32;
                    *(uint16_u *)&local_608[16] = 0;
                    if (f32_lessgreater(v72, as_f32((uint32_t)v22)) || f32_unordered(v72, as_f32((uint32_t)v22))) {
                        *(uint32_u *)local_608 = v22;
                        *(uint8_t *)&local_608[6] = 2;
                        if ((((v71 >> 6) | (uint8_t)v23) & 1) == 0) {
                            *(float_u *)&local_608[8] = v74;
                            *(float_u *)&local_608[12] = v74;
                            v75 = 2;
                        } else {
                            *(uint8_t *)&local_608[15] = 0;
                            *(uint64_u *)&local_608[7] = 0;
                            v75 = 1;
                        }
                        *(uint8_t *)&local_608[16] = v75;
                    } else {
                        *(uint64_u *)local_698 = (v70 & 0xffffffffffffff00) | 1;
                    }
                    sub_140a83ca0(v69, 0, ((struct s_140a83ca0_2 *)(local_608)), v69->f0xe4_32);
                    *(uint32_u *)(((char *)(v6)) + 308) = v69->f0xa0_32;
                }
                v76 = (struct s_143894c00_39 *)local_6c8;
                if (v76 != NULL) {
                    local_6cc = v23;
                    v77 = v76->f0x9c_32;
                    local_6c0 = (uint64_t)v69;
                    v78 = (struct s_144e40a00_0 *)sub_1450bb780(v77);
                    if (v78 == NULL) {
                        v23 = local_6cc;
                    } else {
                        v79 = (struct s_143894c00_40 *)local_6c0;
                        v80 = sub_1447694d0(v79->f0x54_32, ((void *)(v79->f0x58_64)));
                        v81 = v76->f0x30_8;
                        local_6cd = v80;
                        if (v81 != 2) {
                            v82 = (struct s_143894c00_42 *)sub_144dc3fe0(v77);
                            local_6a0 = (uint64_t)v78;
                            if (v82 == NULL) {
                                v83 = NULL;
                            } else {
                                v83 = (struct s_143894c00_43 *)sub_143d67a00(((void *)(v1->f0xd8_64)), v1->f0xe0_16, v82->f0x10_32);
                            }
                            v84 = (struct s_143894c00_41 *)local_6c0;
                            v85 = *(uint32_u *)(((char *)(v6)) + 224);
                            if (v85 == 0) {
                                v86 = NULL;
                            } else {
                                v87 = v82->f0x18_32;
                                if (v87 == 0) {
                                    v88 = 0xffffffff;
                                    v89 = (void *)v82->f0x20_64;
                                } else {
                                    v89 = (void *)v82->f0x20_64;
                                    v90 = v87 - 1;
                                    v91 = (uint8_t)v85 & 0x7f;
                                    v92 = v85 >> 7;
                                    for (;;) {
                                        v93 = v92 & v90;
                                        v94 = ((char *)(v89)) + (uint64_t)v93 * 1808;
                                        v95 = *(uint128_t *)v94;
                                        v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v96 != 0), 0)) {
                                            v97 = ((char *)(v94)) + 16;
                                            v98 = (uint16_t)v96;
                                            do {
                                                v99 = ctz32(v98);
                                                if (*(uint32_u *)(((char *)(v97)) + (uint64_t)v99 * 112) != v85) goto continue_1438953e9;
                                                v88 = v99 | (v93 << 4);
                                                a1 = (struct s_143894c00_0 *)local_6b0;
                                                goto L_b84;
                                            continue_1438953e9:
                                                v100 = (v98 - 1) & v98;
                                                v98 = v100;
                                            } while (v98 != 0);
                                        }
                                        if (__builtin_expect(!!(movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0), 0)) {
                                            v88 = 0xffffffff;
                                            break;
                                        }
                                        v92 = v93 + 1;
                                    }
                                    a1 = (struct s_143894c00_0 *)local_6b0;
                                }
                            L_b84:
                                v101 = v88 == -1;
                                v86 = (struct s_143894c00_44 *)(v101 ? 0 : (v101 ? 0 : (uint64_t)(v88 & 0xf) * 112 + ((uint64_t)(v88 >> 4) * 1808 + (uint64_t)v89) + 16) + 16);
                            }
                            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(local_6a0 + 8),   &v102);
                            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(local_690 + 8),   &v103);
                            if (__builtin_expect(!!(v83 == NULL), 1)) {
                                v104 = 0x3f800000;
                                v105 = 1.0f;
                            } else {
                                v104 = v83->f0x44_32;
                                v105 = v83->f0x40_f32;
                            }
                            v106 = (struct s_143894c00_47 *)local_6c8;
                            if (v86 == NULL) {
                                v107 = 0;
                            } else {
                                v107 = (__clobbered_r9 & 0xffffffffffffff00) | v86->f0x18_8;
                            }
                            v108 = (struct s_143894c00_48 *)v106->f0x38_64;
                            if (v108 == NULL) {
                                v109 = 0x3f800000;
                                v110 = 0x3f800000;
                            } else {
                                v111 = v108->f0x156_8;
                                if (v111 == 3 || (v108->f0x18_8 & 0x20) != 0) {
                                    v109 = 0x3f800000;
                                    v110 = 0x3f800000;
                                } else {
                                    if (v111 != 1) {
                                        v112 = (void *)v108->f0x0_64;
                                        local_688 = (uint64_t)v83;
                                        v113 = VTCALL(v112, 97)(v108, &g_14ab440c8, v106, v107);
                                        v106 = (struct s_143894c00_47 *)local_6c8;
                                        if ((uint8_t)v113 == 0) {
                                            v109 = 0x3f800000;
                                            v110 = 0x3f800000;
                                            goto L_b96;
                                        }
                                        v83 = (struct s_143894c00_43 *)local_688;
                                        v107 = (uint32_t)v107;
                                    }
                                    v114 = ((v86 != NULL) & (uint8_t)v107) != 0;
                                    v109 = *(uint32_u *)(v114 ? (uint64_t)v86 + 28 : (uint64_t)v83 + 72);
                                    v110 = *(uint32_u *)(v114 ? (uint64_t)v86 + 32 : (uint64_t)v83 + 76);
                                }
                            }
                        L_b96:
                            v115 = as_f32((uint32_t)v104) - v105;
                            v116 = as_f32((uint32_t)v102) / as_f32((uint32_t)v103);
                            if (v115 >= 1e-6f) {
                                v117 = (v116 - v105) / v115;
                                v118 = insert128(v110, as_u32(f32_fma(as_f32((uint32_t)(~insert128(v102, (uint32_t)-(int32_t)(v117 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v117)), 0, 32))), as_f32((uint32_t)v110) - as_f32((uint32_t)v109), as_f32((uint32_t)v109))), 0, 32);
                            } else {
                                v118 = v_select32x4(insert128(v104, (uint32_t)-(int32_t)(as_f32((uint32_t)v104) <= v116), 0, 32), v110, v109);
                            }
                            v119 = (struct s_143894c00_49 *)sub_140435e70(v106->f0x9c_32);
                            v23 = local_6cc;
                            if (v119 == NULL || v119->f0x10_8 != 1) {
                                v120 = *(uint64_u *)local_6b8;
                                v121 = local_6cd;
                            } else {
                                v122 = (struct s_144e40a00_0 *)local_6a0;
                                sub_144e40a00(v122, local_608);
                                v123 = *(uint128_t *)local_608;
                                v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))) > 144.0f)) {
                                    v120 = *(uint64_u *)local_6b8;
                                    v121 = local_6cd;
                                    v84 = (struct s_143894c00_41 *)local_6c0;
                                } else {
                                    sub_144e40a00(((struct class_14653e240 *)(local_690)), local_608);
                                    sub_144e40a00(v122, &local_618);
                                    v126 = local_618;
                                    v127 = *(uint128_t *)local_608;
                                    v128 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                                    v129 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                                    v130 = v_shuffle32x4(v_fmul32x4(v127, v126), 0, 0, 1, 2, 7);
                                    v131 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                                    v132 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                                    v133 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                                    v134 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)));
                                    v135 = rsqrtps(v134);
                                    v136 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v137 = v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v138 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v137);
                                    v139 = v_fmul32x4(v136, v136);
                                    v140 = v_fmuladd32x4(v_fmul32x4(v139, v139), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                    v141 = rsqrtps(v138);
                                    v142 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v138);
                                    v143 = v_select32x4(v136, v_fmuladd32x4(v_fneg32x4(v140), v142, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v142, v140));
                                    v144 = v143 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v145 = f32_max_x86(as_f32((uint32_t)v144), as_f32((uint32_t)v143));
                                    if (!(v145 > 0.34906584f)) {
                                        v120 = *(uint64_u *)local_6b8;
                                        v121 = local_6cd;
                                        v84 = (struct s_143894c00_41 *)local_6c0;
                                    } else {
                                        v146 = f32_fma(v145, 2.291831f, -0.7999999f);
                                        v118 = insert128(v118, as_u32(f32_fma(as_f32((uint32_t)(~insert128(v144, (uint32_t)-(int32_t)(v146 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v146)), 0, 32))), 1.0f - as_f32((uint32_t)v118), as_f32((uint32_t)v118))), 0, 32);
                                        v120 = *(uint64_u *)local_6b8;
                                        v121 = local_6cd;
                                        v84 = (struct s_143894c00_41 *)local_6c0;
                                    }
                                }
                            }
                        } else {
                            sub_144e40a00(v78, local_608);
                            v147 = *(uint128_t *)local_608;
                            v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                            v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                            v118 = v_select32x4(insert128(v150, (uint32_t)-(int32_t)(as_f32((uint32_t)v150) < 25.0f), 0, 32), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
                            v23 = local_6cc;
                            v120 = *(uint64_u *)local_6b8;
                            v121 = local_6cd;
                            v84 = (struct s_143894c00_41 *)local_6c0;
                        }
                        v151 = v84->f0x44_32;
                        v152 = (struct s_144769380_1 *)v84->f0x48_64;
                        *(uint64_u *)local_6b8 = (v120 & 0xffffffffffffff00) | ((uint8_t)v120 | v121);
                        sub_144769380(v151, v152, &local_680);
                        sub_1447695f0(v84, local_680, v118);
                        *(uint32_u *)(((char *)(v6)) + 328) = v118;
                    }
                }
                v153 = *(uint16_u *)(((char *)(v6)) + (v61 << 1) + 96);
                if (v153 > 2047) goto continue_b113;
                v154 = *(uint32_u *)v62;
                if (v154 == 0x1ffff) goto continue_b113;
                v155 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v156 = v154 & 0x1ffff;
                v157 = *(uint32_u *)(v155->f0x28_64 + ((uint64_t)v156 << 2));
                if ((~v157 & v155->f0x30_32) != 0) goto continue_b113;
                if ((v157 & 0x7fe0000) != (v154 & 0xfffe0000)) goto continue_b113;
                v158 = (void *)v155->f0x0_64;
                if (v158 == NULL) goto continue_b113;
                v159 = (struct s_143894c00_51 *)sub_1453c0100(*(uint32_u *)(((char *)(v158)) + v156 * v155->f0x8_32 + 156));
                if (v159 != NULL) {
                    v160 = (void *)v159->f0x18_64;
                    v161 = *(uint128_t *)(((char *)(v160)) + 240);
                    v162 = *(uint128_t *)(((char *)(v160)) + 256);
                    local_628 = v_fsub32x4(v162, v161);
                    local_638 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v162, v161));
                    sub_1406800d0(v153, &local_638, &local_628, 0.0, 1, 0);
                }
            continue_b113:
                v61 = v61 + 1;
            } while (v61 < *(uint32_u *)v59);
            v163 = ((char *)(v6)) + 304;
            v164 = *(uint8_t *)v163;
            v51 = local_6a4;
            v165 = *(uint8_t *)local_6b8 & 1;
            *(uint8_t *)v163 = v164 & 0xbf;
            if (v165 != 0) {
                v166 = ((char *)(v6)) + 324;
                *(float_u *)v166 = *(float_u *)v166 + *(float_u *)&g_14abce278;
            }
            if ((((v164 & 4) >> 2) & *(uint8_t *)local_698) == 1) {
                *(uint8_t *)v163 = v164 & 0xbb;
            }
        }
        if ((uint8_t)v51 != 0) {
            *(uint32_u *)(((char *)(v6)) + 344) = *(uint32_u *)&g_14abce29c + 3;
        }
    continue_b4:
        v3 = v1->f0x1c4_32;
        v4 = v4 + 1;
    } while (v4 < v3);
    return v3;
}

void sub_143895ac0(struct s_143895ac0_0 *a1)
{
    struct s_143895ac0_32 *v1;
    void *v2, *v3, *v16, *v17, *v22, *v23, *v26, *v30, *v35, *v37, *v55, *v61, *v68, *v71;
    uint128_t v4, v5, v6, v7, v12, v27, v31, v42, v43, v44, v45, v46, v47, v48, v66, v69, v70, v72, v73,
        v75, v76, v79, v80, v81, v82, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v123, v124, v125, v126, v130, v131, v132, v133, v134, v135, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v160, v163, v164, v165, v167, v168, v169, v170, v171;
    float v8, v9;
    struct s_143895ac0_33 *v10;
    uint32_t v11, v15, v18, v20, v21, v28, v39, v50, v52, v53, v54, v60, v67, v74;
    uint64_t v13, v14, v32, v38, v41, v49, v56, v62, v63, v85, v93, v129, v136, v162, v166;
    struct s_143895ac0_34 *v19;
    struct s_1402c5990_1 *v24;
    struct s_1415a2b70_1 *v25;
    uint16_t v29, v64, v83, v84, v127, v128;
    struct s_143895ac0_35 *v33;
    struct s_1400746e0_0 *v34;
    struct s_143895ac0_36 *v36;
    struct s_1402c5990_1 *v40;
    struct s_143895ac0_38 *v51;
    struct s_143895ac0_39 *v57;
    struct s_143895ac0_40 *v58;
    uint8_t v59;
    struct s_143895ac0_41 *v65;
    struct s_143895ac0_43 *v77;
    struct s_143895ac0_45 *v78;
    struct s_143895ac0_47 *v120;
    struct s_143895ac0_48 *v121;
    struct s_143895ac0_49 *v122;
    struct s_143895ac0_50 *v159;
    bool v161;
    uint64_t local_2d0;
    uint16_t local_2c6;
    uint32_t local_2c4;
    uint8_t local_2c0[24];
    uint8_t local_2a8[88];
    uint8_t local_24c[4];
    uint8_t local_248[48];
    uint128_t local_218;
    uint8_t local_208[64];
    uint8_t local_1c8[81];
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143895ac0_32 *)a1->f0xd8_64;
    if (((v1 != NULL) & (a1->f0x121_8 >> 2)) != 1) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144f2b0e0(&local_f8);
    v3 = ((char *)(v2)) + 112;
    v4 = local_f8;
    local_128 = *(uint128_t *)v3;
    sub_144dc3790(&local_128, &local_108);
    v5 = v_fsub32x4(local_108, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))) > 300.0f) {
        return;
    }
    v10 = (struct s_143895ac0_33 *)sub_144e25990(*(uint32_u *)(((char *)(v2)) + 156));
    v11 = v1->f0x1c4_32;
    if (v11 == 0) {
        return;
    }
    *(uint64_u *)&local_2a8[40] = v10->f0x18_64;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_2a8[64] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v13 = 0;
    v14 = 0;
    v15 = v11;
    do {
        v16 = (void *)v1->f0x1c8_64;
        v17 = ((char *)(v16)) + v13 * 656;
        v18 = *(uint32_u *)(((char *)(v17)) + 120);
        if (v18 == 0x1ffff) goto continue_b5;
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) goto continue_b5;
        if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b5;
        v22 = (void *)v19->f0x0_64;
        if (v22 == NULL) goto continue_b5;
        v23 = ((char *)(v22)) + v20 * v19->f0x8_32;
        v24 = (struct s_1402c5990_1 *)sub_144e258f0(((struct s_1400016d0_33 *)(v23)));
        v25 = (struct s_1415a2b70_1 *)sub_144f48560(((struct s_1400016d0_33 *)(v23)));
        *(uint64_u *)local_168 = 0x3f800000;
        *(uint64_u *)&local_168[8] = 0;
        *(uint64_u *)&local_168[16] = 0x3f80000000000000;
        *(uint64_u *)&local_168[24] = 0;
        *(uint64_u *)&local_168[32] = 0;
        *(uint64_u *)&local_168[40] = 0x3f800000;
        *(uint128_t *)&local_168[48] = 0;
        *(uint64_u *)local_2c0 = 0xffffffff00000000;
        if (__builtin_expect(!!(((v25 == NULL) | (v24 == NULL)) == 0), 1)) {
            if ((uint8_t)sub_1415a2b70(((struct s_1415a2b70_0 *)(v17)), v25, v24, local_168, ((uint64_t)(local_24c)), ((uint64_t)(local_2c0))) != 0) {
                v26 = ((char *)(v17)) + 68;
                if (*(uint32_u *)v26 != 0) {
                    v27 = *(uint128_t *)&local_168[48];
                    v28 = *(uint32_u *)local_2c0;
                    v29 = *(uint16_u *)&local_2c0[4];
                    v30 = ((char *)(v16)) + v14;
                    *(ptr_u *)&local_2a8[80] = v30;
                    local_2c6 = v29;
                    *(uint32_u *)&local_2a8[12] = v28 >> 16;
                    *(uint64_u *)&local_2a8[32] = (uint32_t)(uint16_t)v28 << 4;
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_248[32] = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v27);
                    v32 = 0;
                    do {
                        v33 = ((struct s_140103a80_32 *)(*(ptr_u *)&local_2a8[40]));
                        local_2c4 = 0xffffffff;
                        v34 = (struct s_1400746e0_0 *)sub_144e25940(((struct s_140007c20_0 *)(v33->f0x170_64)), v33->f0x1a0_64);
                        v35 = ((char *)(v17)) + 56;
                        v36 = ((struct s_140150ff0_33 *)(*(ptr_u *)v35));
                        v37 = ((char *)(v17)) + 48;
                        v38 = *(uint32_u *)v37;
                        local_2d0 = v32;
                        sub_1400746e0(v34, *(uint32_u *)(*(uint64_u *)(v36->f0x78_64 + (v38 << 5)) + (v32 << 2)), &local_2c4);
                        v39 = local_2c4;
                        if (v39 == -1) {
                            return;
                        }
                        if ((*(uint8_t *)(((char *)(v17)) + 304) & 2) != 0) goto continue_b44;
                        *(uint64_u *)local_208 = 0x3f800000;
                        *(uint64_u *)&local_208[8] = 0;
                        *(uint64_u *)&local_208[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_208[24] = 0;
                        *(uint64_u *)&local_208[32] = 0;
                        *(uint64_u *)&local_208[40] = 0x3f800000;
                        *(uint128_t *)&local_208[48] = 0;
                        VCALL(v2, 28)(v2, v39, local_208);
                        v40 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_2a8[40]));
                        v41 = *(uint64_u *)(*(uint64_u *)v35 + 120) + ((uint64_t)*(uint32_u *)v37 << 5);
                        v42 = *(uint32_u *)(v41 + 16);
                        v43 = *(uint32_u *)(v41 + 20);
                        v44 = *(uint32_u *)(v41 + 24);
                        v45 = *(uint128_t *)&local_208[48];
                        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v47 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 80), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64)))));
                        v48 = v_fround_rtz32x4(v_fmul32x4(v47, *(uint128_u *)&local_2a8[64]));
                        v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
                        *(uint128_t *)&local_208[48] = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), ((uint128_t)v49 << 64) | v49, 0, 1, 2, 4);
                        sub_1415a2c20(((struct s_1402c5990_0 *)(local_2a8)), v40, v39);
                        v50 = *(uint32_u *)(((char *)(v30)) + (local_2d0 << 2) + 72);
                        if (v50 != 0x1ffff) {
                            v51 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v52 = v50 & 0x1ffff;
                            v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
                            v54 = ~v53 & v51->f0x30_32;
                            if (__builtin_expect(!!(v54 == 0), 0)) {
                                if ((v53 & 0x7fe0000) == (v50 & 0xfffe0000)) {
                                    v55 = (void *)v51->f0x0_64;
                                    if (v55 != NULL) {
                                        v56 = v52 * v51->f0x8_32;
                                        *(ptr_u *)&local_2a8[48] = v55;
                                        v57 = (struct s_143895ac0_39 *)sub_1453c0100(*(uint32_u *)(((char *)(v55)) + v56 + 156));
                                        if (v57 == NULL) goto continue_b44;
                                        v58 = (struct s_143895ac0_40 *)v57->f0x18_64;
                                        v59 = v1->f0x125_8;
                                        v60 = v58->f0x44_32;
                                        *(uint8_t *)&local_2a8[16] = v59;
                                        *(uint32_u *)&local_2c0[8] = v60;
                                        v61 = (void *)v58->f0x250_64;
                                        v62 = VCALL(v61, 1)(v61, v59, v54);
                                        if (*(uint8_t *)&local_2a8[16] != 1) {
                                            if ((((uint32_t)v62 == 1) | ((*(uint8_t *)&local_2c0[8] & 0xfe) == 0)) != 1) goto continue_b44;
                                        } else if ((((uint32_t)v62 == 0) | ((*(uint8_t *)&local_2c0[8] & 0xfe) == 0)) == 0) goto continue_b44;
                                        ((struct class_1462e6510 *)((struct class_1462e6510 *)(*(uint64_u *)&local_2a8[48] + v56)))->class_14633e180__vf79_off1();
                                        v63 = local_2d0;
                                        *(uint32_u *)(((char *)(v30)) + (v63 << 2) + 72) = 0x1ffff;
                                        v64 = *(uint16_u *)(((char *)(v30)) + (v63 << 1) + 96);
                                        if (v64 > 2047) goto continue_b44;
                                        sub_140c3b8f0(v64);
                                        *(uint16_u *)(((char *)(v30)) + (local_2d0 << 1) + 96) = 0xffff;
                                        goto continue_b44;
                                    }
                                }
                            }
                        }
                        v65 = (struct s_143895ac0_41 *)sub_144e29d40(*(uint32_u *)(((char *)(v23)) + 156));
                        if (v65 != NULL) {
                            sub_14128acf0(((struct class_1462064c0 *)(v65)), 1);
                            local_218 = *(uint128_t *)v3;
                            sub_144dc3790(&local_218, local_118);
                            v30 = *(ptr_u *)&local_2a8[80];
                            VCALL(v65, 2)(v65, local_118);
                        }
                        v66 = *(uint128_t *)&local_208[48];
                        v67 = *(uint32_u *)local_2a8;
                        v68 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v66);
                        v71 = ((char *)(v68)) + ((uint32_t)(uint16_t)v67 << 4);
                        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v71)) + 8) != (uint16_t)(v67 >> 16)), 0)) {
                            v72 = 0;
                            v73 = 0x3f80000000000000;
                            v74 = local_2d0;
                            v75 = 0x3f800000;
                            v76 = u128(0x3f800000, 0x0);
                        } else {
                            v77 = ((struct s_143895ac0_43 *)(*(ptr_u *)v71));
                            if (__builtin_expect(!!(v77 == NULL), 0)) {
                                v72 = 0;
                                v73 = 0x3f80000000000000;
                                v74 = local_2d0;
                                v75 = 0x3f800000;
                                v76 = u128(0x3f800000, 0x0);
                            } else {
                                v78 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v77->f0x8_64 + 32)));
                                if (v78 == NULL) {
                                    v79 = 0x3f800000;
                                    v80 = 0x3f80000000000000;
                                    v81 = u128(0x3f800000, 0x0);
                                    v82 = 0;
                                } else if (v78->f0x10_8 != 6) {
                                    v79 = 0x3f800000;
                                    v80 = 0x3f80000000000000;
                                    v81 = u128(0x3f800000, 0x0);
                                    v82 = 0;
                                } else {
                                    v83 = *(uint16_u *)&local_2a8[4];
                                    if (v83 != 0xfffe) {
                                        *(ptr_u *)&local_2c0[8] = v77;
                                        v84 = (uint16_t)sub_1403dc2f0(v77, v83);
                                        if (v84 == 0xffff) {
                                            v77 = ((struct s_143895ac0_43 *)(*(ptr_u *)&local_2c0[8]));
                                            v79 = 0x3f800000;
                                            v80 = 0x3f80000000000000;
                                            v81 = u128(0x3f800000, 0x0);
                                            v82 = 0;
                                        } else {
                                            v77 = ((struct s_143895ac0_43 *)(*(ptr_u *)&local_2c0[8]));
                                            if (v84 >= v78->f0x9a_16) {
                                                v79 = 0x3f800000;
                                                v80 = 0x3f80000000000000;
                                                v81 = u128(0x3f800000, 0x0);
                                                v82 = 0;
                                            } else {
                                                v85 = v78->f0x78_64 + ((uint32_t)v84 << 6);
                                                v79 = *(uint128_t *)v85;
                                                v80 = *(uint128_t *)(v85 + 16);
                                                v81 = *(uint128_t *)(v85 + 32);
                                                v82 = *(uint128_t *)(v85 + 48);
                                            }
                                        }
                                    } else {
                                        v79 = 0x3f800000;
                                        v80 = 0x3f80000000000000;
                                        v81 = u128(0x3f800000, 0x0);
                                        v82 = 0;
                                    }
                                }
                                v86 = *(uint128_t *)(((char *)((void *)v77)) + 128);
                                v87 = *(uint128_t *)&local_2a8[64];
                                v88 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v77)) + 96), 4, 5, 6, 3);
                                v89 = *(uint128_t *)(((char *)((void *)v77)) + 80);
                                v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v91 = v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v86);
                                v92 = v_fround_rtz32x4(v_fmul32x4(v91, v87));
                                v93 = v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
                                v94 = ((uint128_t)v93 << 64) | v93;
                                v95 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v91), 4, 5, 2, 3), v94, 0, 1, 2, 4);
                                v96 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                v99 = rsqrtps(v98);
                                v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98);
                                v101 = rcpps(v100);
                                v102 = v_select32x4(v_fcmp_oeq32x4(v100 ^ u128(0x8000000080000000, 0x8000000080000000), v100), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101));
                                v103 = v_fmul32x4(v102, v79);
                                v104 = v_fmul32x4(v102, v80);
                                v105 = v_fmul32x4(v102, v81);
                                v106 = (uint32_t)v103;
                                v107 = (uint32_t)v104;
                                v108 = (uint32_t)v105;
                                v109 = (uint32_t)v82;
                                v110 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v77)) + 112), 4, 5, 6, 3);
                                v111 = v_fmuladd32x4(v110, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v89, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v95)));
                                v112 = v_shuffle32x4(v111, v94, 0, 1, 2, 4);
                                v113 = v_fround_rtz32x4(v_fmul32x4(v112, v87));
                                v114 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v113));
                                v72 = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v_fneg32x4(v113), u128(0x4200000042000000, 0x4200000042000000), v112), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v95), 0, 1, 2, 7);
                                v68 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                v73 = v_shuffle32x4(v_fmuladd32x4(v110, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v89))), 0, 0, 1, 2, 7);
                                v74 = local_2d0;
                                v75 = v_fmuladd32x4(v110, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v89)));
                                v76 = v_shuffle32x4(v_fmuladd32x4(v110, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v89))), 0, 0, 1, 2, 7);
                            }
                        }
                        v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if (*(uint16_u *)(((char *)(v68)) + *(uint64_u *)&local_2a8[32] + 8) != (uint16_t)*(uint32_u *)&local_2a8[12]) {
                            v116 = 0;
                            v117 = 0x3f800000;
                            v118 = u128(0x3f800000, 0x0);
                            v119 = 0x3f80000000000000;
                        } else {
                            v120 = ((struct s_143895ac0_47 *)(*(ptr_u *)(((char *)(v68)) + *(uint64_u *)&local_2a8[32])));
                            if (v120 == NULL) {
                                v116 = 0;
                                v117 = 0x3f800000;
                                v118 = u128(0x3f800000, 0x0);
                                v119 = 0x3f80000000000000;
                            } else {
                                v121 = (struct s_143895ac0_48 *)v120->f0x8_64;
                                *(uint128_t *)&local_2a8[48] = v70;
                                *(uint128_t *)&local_2c0[8] = v73;
                                v122 = (struct s_143895ac0_49 *)v121->f0x20_64;
                                if (__builtin_expect(!!(v122 == NULL), 1)) {
                                    v123 = 0x3f800000;
                                    v124 = 0;
                                    v125 = 0x3f80000000000000;
                                    v126 = u128(0x3f800000, 0x0);
                                } else if (v122->f0x10_8 != 6) {
                                    v123 = 0x3f800000;
                                    v124 = 0;
                                    v125 = 0x3f80000000000000;
                                    v126 = u128(0x3f800000, 0x0);
                                } else {
                                    v127 = local_2c6;
                                    if (v127 != 0xfffe) {
                                        *(ptr_u *)&local_2a8[16] = v120;
                                        v128 = (uint16_t)sub_1403dc2f0(v120, v127);
                                        if (v128 == 0xffff) {
                                            v120 = ((struct s_143895ac0_47 *)(*(ptr_u *)&local_2a8[16]));
                                            v123 = 0x3f800000;
                                            v124 = 0;
                                            v125 = 0x3f80000000000000;
                                            v126 = u128(0x3f800000, 0x0);
                                        } else {
                                            v120 = ((struct s_143895ac0_47 *)(*(ptr_u *)&local_2a8[16]));
                                            if (v128 >= v122->f0x9a_16) {
                                                v123 = 0x3f800000;
                                                v124 = 0;
                                                v125 = 0x3f80000000000000;
                                                v126 = u128(0x3f800000, 0x0);
                                            } else {
                                                v129 = v122->f0x78_64 + ((uint32_t)v128 << 6);
                                                v123 = *(uint128_t *)v129;
                                                v124 = *(uint128_t *)(v129 + 48);
                                                v125 = *(uint128_t *)(v129 + 16);
                                                v126 = *(uint128_t *)(v129 + 32);
                                            }
                                        }
                                    } else {
                                        v123 = 0x3f800000;
                                        v124 = 0;
                                        v125 = 0x3f80000000000000;
                                        v126 = u128(0x3f800000, 0x0);
                                    }
                                }
                                v130 = *(uint128_t *)(((char *)((void *)v120)) + 128);
                                v131 = *(uint128_t *)&local_2a8[64];
                                v132 = *(uint128_t *)(((char *)((void *)v120)) + 80);
                                v74 = local_2d0;
                                v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v134 = v_fmuladd32x4(v_shuffle64x2(v133, v133, 1, 3), 0x4200000042000000, v130);
                                v135 = v_fround_rtz32x4(v_fmul32x4(v131, v134));
                                v136 = v_truncsats32to16x4(v_ftosi_rtz32x4(v135));
                                v137 = ((uint128_t)v136 << 64) | v136;
                                *(uint128_t *)&local_2a8[16] = v_shuffle32x4(v_shuffle32x4(v134, v_fmuladd32x4(v_fneg32x4(v135), u128(0x4200000042000000, 0x4200000042000000), v134), 4, 5, 2, 3), v137, 0, 1, 2, 4);
                                v138 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v120)) + 96), 4, 5, 6, 3);
                                v139 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                                v142 = rsqrtps(v141);
                                v143 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v141);
                                v144 = rcpps(v143);
                                v145 = v_select32x4(v_fcmp_oeq32x4(v143, v143 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v144, u128(0xbf800000bf800000, 0xbf800000bf800000))), v144, v144));
                                v146 = v_fmul32x4(v145, v123);
                                v147 = v_fmul32x4(v145, v125);
                                v148 = v_fmul32x4(v145, v126);
                                v149 = *(uint128_t *)&local_2a8[16];
                                v150 = (uint32_t)v146;
                                v151 = (uint32_t)v147;
                                v152 = (uint32_t)v148;
                                v153 = (uint32_t)v124;
                                v154 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v120)) + 112), 4, 5, 6, 3);
                                v155 = v_fmuladd32x4(v154, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v138, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmuladd32x4(v132, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v149)));
                                v156 = v_shuffle32x4(v155, v137, 0, 1, 2, 4);
                                v157 = v_fround_rtz32x4(v_fmul32x4(v131, v156));
                                v158 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v157));
                                v116 = v_shuffle32x4(v_shuffle32x4(v155, v_fmuladd32x4(v_fneg32x4(v157), u128(0x4200000042000000, 0x4200000042000000), v156), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v149), 0, 1, 2, 7);
                                v70 = *(uint128_t *)&local_2a8[48];
                                v73 = *(uint128_t *)&local_2c0[8];
                                v117 = v_fmuladd32x4(v154, v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_fmuladd32x4(v138, v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v132)));
                                v118 = v_shuffle32x4(v_fmuladd32x4(v154, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v138, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v132))), 0, 0, 1, 2, 7);
                                v119 = v_shuffle32x4(v_fmuladd32x4(v154, v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v138, v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v132))), 0, 0, 1, 2, 7);
                            }
                        }
                        v159 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v2)) + 32)));
                        v160 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v161 = (uint8_t)(*(uint8_t *)(((char *)(v2)) + 250) - 9) < 3;
                        if (v159 == NULL) {
                            v162 = 0;
                        } else {
                            v162 = v159->f0x60_64;
                        }
                        v163 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v160, v160, 1, 3)), 0x4200000042000000, v_fneg32x4(v116)), *(uint128_u *)&local_248[32]);
                        v164 = v_fadd32x4(v70, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v115, v115, 1, 3)), 0x4200000042000000, v_fneg32x4(v72)));
                        v165 = v_shuffle32x4(v75, v76, 0, 4, 1, 5);
                        *(uint8_t *)local_1c8 = v161;
                        v166 = *(uint64_u *)local_2a8;
                        *(uint32_u *)&local_1c8[4] = v74;
                        *(ptr_u *)&local_1c8[8] = v1;
                        *(ptr_u *)&local_1c8[16] = v17;
                        v167 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                        v168 = (uint32_t)v164;
                        *(uint64_u *)&local_1c8[24] = v166;
                        v169 = v_shuffle32x4(v117, v118, 0, 4, 1, 5);
                        v170 = v_shuffle32x4(v119, 0, 0, 4, 1, 5);
                        *(uint64_u *)&local_1c8[32] = *(uint64_u *)local_2c0;
                        *(ptr_u *)local_248 = local_1c8;
                        v171 = (uint32_t)v163;
                        *(ptr_u *)&local_248[8] = (void *)sub_1438968e0;
                        *(ptr_u *)&local_248[16] = (void *)sub_1424f6b80;
                        *(ptr_u *)&local_248[24] = (void *)sub_140004380;
                        *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v75, v76, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v164, v164, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v165, v167, 2, 6, 3, 7), v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_shuffle32x4(v165, v167, 0, 4, 1, 5))));
                        *(uint128_t *)&local_1c8[64] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v117, v118, 2, 6, 3, 7), v_shuffle32x4(v119, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v169, v170, 2, 6, 3, 7), v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_shuffle32x4(v169, v170, 0, 4, 1, 5))));
                        *(uint8_t *)&local_1c8[80] = v162 == 0xf93024c990fa5bee;
                        sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_248)));
                    continue_b44:
                        v32 = local_2d0 + 1;
                    } while (v32 < *(uint32_u *)v26);
                }
            }
        }
        v15 = v1->f0x1c4_32;
    continue_b5:
        v13 = v13 + 1;
        v14 = v14 + 656;
    } while (v13 < v15);
    return;
}

void sub_1438968e0(struct s_1438968e0_0 *a1)
{
    v256_t v1;
    struct s_1438968e0_35 *v2;
    bool v3;
    uint32_t v4, v19, v21, v22, v24, v25;
    uint64_t v5, v7, v8, v9, v10, v12, v14, v16, v18, v31;
    uint128_t v6, v11, v13, v29, v30;
    struct s_142e7c930_0 *v15;
    void *v17, *v26, *v28;
    struct s_1438968e0_39 *v20;
    struct s_1438968e0_40 *v23;
    struct s_1438968e0_41 *v27;
    uint64_t local_260;
    uint8_t local_258[16];
    uint8_t local_248[128];
    uint128_t local_1c8;
    uint8_t local_1b0[248];
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = *(v256_t *)&g_14615da40;
    *(uint64_u *)local_1b0 = 0;
    *(uint64_u *)&local_1b0[40] = 0xbf800000;
    *(v256_u *)&local_1b0[8] = v1;
    *(uint64_u *)&local_1b0[48] = 0xbf800000bf800000;
    *(uint64_u *)&local_1b0[56] = 0xffffffff00000000;
    *(uint32_u *)&local_1b0[64] = 0x1010001;
    *(uint16_u *)&local_1b0[68] = 0;
    *(uint8_t *)&local_1b0[70] = 0;
    *(uint64_u *)&local_1b0[72] = 0xbf800000bf800000;
    *(uint32_u *)&local_1b0[80] = 0xbf800000;
    *(v256_u *)&local_1b0[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b0[104] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b0[140] = 0xffffff;
    *(uint16_u *)&local_1b0[148] = 0;
    *(uint32_u *)&local_1b0[152] = 0xffffffff;
    *(uint64_u *)&local_1b0[156] = 0x3f80000000000000;
    *(uint32_u *)&local_1b0[164] = 0xffffffff;
    *(uint64_u *)&local_1b0[184] = 0;
    *(uint128_u *)&local_1b0[168] = 0;
    *(uint64_u *)&local_1b0[192] = 0x3f800000bf800000;
    *(uint64_u *)&local_1b0[200] = 0x3d4ccccdbf800000;
    *(uint64_u *)&local_1b0[208] = 0xbf80000040200000;
    *(uint128_u *)&local_1b0[216] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_1b0[232] = 0;
    }
    v2 = (struct s_1438968e0_35 *)a1->f0x8_64;
    v3 = v2->f0x125_8 != 0;
    *(uint32_u *)&local_1b0[136] = v3 ? (uint32_t)0x5f022193 : 0xa89c1ce8;
    if (v3) {
        v4 = 0x3cfdf3b6;
    } else {
        v4 = 0xbf800000;
    }
    *(uint32_u *)&local_1b0[48] = v4;
    *(uint32_u *)&local_1b0[52] = 0x3e800000;
    *(uint64_u *)local_1b0 = 0x2000403e84;
    v5 = v2->f0x9c_64;
    *(uint32_u *)&local_1b0[36] = (uint32_t)(v5 >> 32);
    *(uint32_u *)&local_1b0[40] = v5;
    *(uint8_t *)&local_1b0[67] = 1;
    *(uint16_u *)&local_1b0[65] = 1;
    *(uint32_u *)&local_1b0[16] = v2->f0xa4_32;
    *(uint8_t *)&local_1b0[147] = a1->f0x50_8;
    *(uint32_u *)&local_1b0[60] = v2->f0xd0_32;
    *(uint32_u *)&local_1b0[56] = v2->f0xcc_32;
    if (a1->f0x0_8 != 1) {
        *(uint64_u *)local_248 = 0xbf800000bf800000;
        *(uint32_u *)&local_248[8] = 0xbf800000;
        *(v256_u *)&local_248[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_248[42] = 0;
        *(uint64_u *)&local_248[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_248[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_248[80] = 0;
        *(uint8_t *)&local_248[96] = 0;
        *(uint64_u *)&local_248[100] = 0x3f800000;
        *(uint64_u *)&local_248[112] = 0;
        *(uint32_u *)&local_248[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_248[124] = 0;
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        *(uint128_t *)local_258 = 0;
        v7 = a1->f0x20_64;
        local_1c8 = v6;
        sub_1419a2b70(((struct s_1400aff80_0 *)(&local_a8)), v7, &local_1c8, local_258);
        local_260 = (uint64_t)local_248;
        v8 = (uint64_t)&local_a8;
    } else {
        v9 = a1->f0x10_64;
        local_b0 = 0;
        sub_143896fa0(v9, &local_b0);
        *(uint16_u *)&local_248[48] = 0;
        v10 = local_b0;
        *(uint128_t *)&local_248[32] = 0;
        *(uint64_u *)&local_248[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_248[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_248[80] = 0;
        *(uint8_t *)&local_248[96] = 0;
        *(uint64_u *)&local_248[100] = 0x3f800000;
        *(uint64_u *)&local_248[112] = 0;
        *(uint32_u *)&local_248[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_248[124] = 0;
        *(uint64_u *)&local_248[8] = 0x204bf800000;
        *(uint64_u *)local_248 = 0x44160000bf800000;
        *(uint64_u *)&local_248[16] = v9;
        *(uint64_u *)&local_248[24] = v10;
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v12 = a1->f0x20_64;
        *(uint128_t *)local_258 = 0;
        local_1c8 = v11;
        sub_1419a2b70(((struct s_1400aff80_0 *)(&local_a8)), v12, &local_1c8, local_258);
        local_260 = (uint64_t)local_248;
        v8 = (uint64_t)&local_a8;
    }
    sub_1400b0140(((struct s_1400aec80_1 *)(local_1b0)), local_258, 0, 0x2000100000000, v8, local_260);
    *(uint64_u *)local_248 = 0xbf800000bf800000;
    *(uint32_u *)&local_248[8] = 0xbf800000;
    *(v256_u *)&local_248[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[42] = 0;
    *(uint64_u *)&local_248[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_248[64] = 0xbf800000bf800000;
    *(uint128_t *)&local_248[80] = 0;
    *(uint8_t *)&local_248[96] = 0;
    *(uint64_u *)&local_248[100] = 0x3f800000;
    *(uint64_u *)&local_248[112] = 0;
    *(uint32_u *)&local_248[120] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_248[124] = 0;
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint128_t *)local_258 = 0;
    v14 = a1->f0x18_64;
    local_1c8 = v13;
    sub_1419a2b70(((struct s_1400aff80_0 *)(&local_a8)), v14, &local_1c8, local_258);
    sub_1400b0140(((struct s_1400aec80_1 *)(local_1b0)), local_258, 0, 0x2000000000000, ((uint64_t)(&local_a8)), ((uint64_t)(local_248)));
    v15 = ((struct s_14013ffb0_0 *)(*(ptr_u *)&g_14ab6c900));
    *(uint32_u *)&local_1b0[32] = *(uint32_u *)(a1->f0x10_64 + 308);
    *(uint64_u *)&local_1b0[24] = 0x3dcccccd41f00000;
    *(uint32_u *)&local_1b0[196] = 0x40000000;
    v16 = ((uint64_t)(sub_1419a2c20(v15, ((struct s_1400aec80_1 *)(local_1b0)))));
    v17 = (void *)a1->f0x10_64;
    v18 = a1->f0x4_32;
    if (v16 == 0) {
        v19 = 0x1ffff;
    } else {
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v21 = (uint32_t)((v16 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    }
    *(uint32_u *)(((char *)(v17)) + (v18 << 2) + 72) = v19;
    v22 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)a1->f0x4_32 << 2) + 72);
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) == 0) {
            if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                v26 = (void *)v23->f0x0_64;
                if (v26 != NULL) {
                    v27 = (struct s_1438968e0_41 *)sub_1453c0100(*(uint32_u *)(((char *)(v26)) + v24 * v23->f0x8_32 + 156));
                    if (v27 != NULL) {
                        v28 = (void *)v27->f0x18_64;
                        v29 = *(uint128_t *)(((char *)(v28)) + 240);
                        v30 = *(uint128_t *)(((char *)(v28)) + 256);
                        *(uint128_t *)local_248 = v_fsub32x4(v30, v29);
                        local_a8 = v_fmul32x4(v_fadd32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        ((void (*)(FD_ANYARGS))sub_140681290)(local_258, &local_a8, local_248, 0.0, 16, 0x1ffff);
                        *(uint16_u *)(a1->f0x10_64 + ((uint64_t)a1->f0x4_32 << 1) + 96) = *(uint16_u *)local_258;
                    }
                }
            }
        }
    }
    v31 = *(uint64_u *)&local_1b0[120];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    return;
}

uint64_t sub_143896fa0(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143d67940;
    return a1;
}

int32_t sub_143896fb0(struct s_143896fb0_0 *a1)
{
    uint64_t rax;
    struct s_143896fb0_32 *v1;
    uint8_t v2, v14;
    uint32_t v3, v8, v10, v12, v17, v20, v21;
    uint64_t v4, v6, v7, v15, v16, v22;
    void *v5, *v9, *v23;
    struct s_143896fb0_34 *v11;
    struct s_143896fb0_33 *v13;
    v256_t v18, v19;
    uint32_t local_1b0;
    uint8_t local_1ac[12];
    uint8_t local_1a0[32];
    uint8_t local_180[8];
    uint8_t local_178[64];
    uint8_t local_138[112];
    uint8_t local_c0[40];

    v1 = (struct s_143896fb0_32 *)a1->f0xd8_64;
    v2 = a1->f0x121_8 >> 2;
    if (((v1 != NULL) & v2) != 1) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = v1->f0x1c4_32;
    if (v3 == 0) {
        return v3;
    }
    v4 = a1->f0x8_64;
    *(ptr_u *)&local_1ac[4] = ((char *)((void *)v1)) + 136;
    v5 = (void *)(v4 & 0xfffffffffffffff0);
    v6 = 0;
    v7 = 0;
    v8 = v3;
    do {
        v9 = (void *)(v1->f0x1c8_64 + v6);
        v10 = *(uint32_u *)(((char *)(v9)) + 120);
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v12 & v11->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    if (v11->f0x0_64 != 0) goto continue_b14;
                }
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_c0))->ctor_108();
        v13 = (struct s_143896fb0_33 *)sub_144e68150(*(uint32_u *)(((char *)(v5)) + 156));
        v14 = (uint8_t)sub_144e68240(v13, ((struct s_144e68240_1 *)(local_c0)));
        if (v14 == 0) {
            v15 = *(uint64_u *)&local_1ac[4];
            *(uint32_u *)local_1ac = 0;
        } else {
            sub_1432eae30(((void *)(*(uint64_u *)&local_c0[32])), local_1ac);
            sub_1432eadc0(((void *)(*(uint64_u *)&local_c0[32])), local_180);
            v15 = (uint64_t)local_180;
        }
        v16 = *(uint64_u *)v15;
        local_1b0 = 0x3fffff;
        sub_1400bf810(v16, &local_1b0, 0);
        v17 = local_1b0;
        if ((~v17 & 0x3fffff) != 0) {
            if (sub_144e929d0(v17) != 0 && v13->f0x64_32 != -1 && *(uint64_u *)(((char *)(v5)) + 40) != 0) {
                *(uint64_u *)local_178 = 0x3f800000;
                *(uint64_u *)&local_178[8] = 0;
                *(uint64_u *)&local_178[24] = 0;
                *(uint64_u *)&local_178[16] = 0x3f80000000000000;
                *(uint64_u *)&local_178[32] = 0;
                *(uint64_u *)&local_178[40] = 0x3f800000;
                *(uint128_t *)&local_178[48] = 0;
                if ((uint8_t)sub_141b849c0(((struct s_141b849c0_0 *)(v9)), ((struct s_1400016d0_33 *)(v5)), local_178, 1) != 0) {
                    v18 = *(v256_u *)local_178;
                    v19 = *(v256_u *)&local_178[32];
                    v21 = *(uint32_u *)local_1ac;
                    v20 = local_1b0;
                    v22 = v13->f0x298_64;
                    *(ptr_u *)local_138 = v9;
                    *(ptr_u *)local_1a0 = local_138;
                    *(uint32_u *)&local_138[8] = v20;
                    *(uint32_u *)&local_138[12] = v21;
                    *(uint8_t *)&local_138[16] = v14;
                    *(ptr_u *)&local_1a0[8] = (void *)sub_1438972b0;
                    *(ptr_u *)&local_1a0[16] = (void *)sub_1424ceb90;
                    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
                    *(v256_u *)&local_138[64] = v19;
                    *(v256_u *)&local_138[32] = v18;
                    *(ptr_u *)&local_138[96] = v5;
                    *(uint64_u *)&local_138[104] = v22;
                    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_1a0)));
                    v23 = ((char *)(v9)) + 304;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 2;
                    *(uint8_t *)(((char *)(v9)) + 240) = 1;
                }
            }
        }
        v8 = v1->f0x1c4_32;
    continue_b14:
        v7 = v7 + 1;
        v6 = v6 + 656;
    } while (v7 < v8);
    return v8;
}

uint64_t sub_1438972b0(struct s_1438972b0_0 *a1)
{
    v256_t v1;
    uint128_t v2, v3;
    struct s_1438972b0_32 *v4;
    uint64_t v5;
    uint32_t v6, v8, v9, v12, v15, v17;
    struct s_1438972b0_39 *v7;
    void *v10, *v14;
    struct s_1438972b0_38 *v11;
    struct s_145ef7cf0_0 *v13;
    struct s_1438972b0_34 *v16;
    struct s_140f7f7d0_1 *v18;
    uint8_t local_d8[16];
    uint8_t local_c8[146];

    sub_14068de80(((struct s_14068de80_0 *)(local_c8)), 0x3fffff, 4);
    v1 = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)((void *)a1)) + 48);
    *(v256_u *)local_c8 = v1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    *(uint32_u *)&local_c8[76] = a1->f0x8_32;
    *(uint32_u *)&local_c8[96] = 4;
    *(uint8_t *)&local_c8[145] = (*(uint8_t *)&local_c8[145] & 0xb7) | (a1->f0x10_8 << 3) | 0x40;
    v4 = (struct s_1438972b0_32 *)((void * (*)(FD_ANYARGS))sub_140343680)(local_c8, 255);
    v5 = a1->f0x0_64 + 120;
    v6 = *(uint32_u *)v5;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (void *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    } else {
        v10 = NULL;
    }
    if (__builtin_expect(!!(v10 != v4), 0)) {
        if (v4 == NULL) {
            *(uint32_u *)v5 = 0x1ffff;
            return (uint64_t)v10;
        }
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v12 = (uint32_t)(((uint64_t)v4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)v5 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    } else if (v4 == NULL) {
        return (uint64_t)v10;
    }
    v10 = (void *)sub_144fc9b60(v4->f0x9c_32);
    if ((uint8_t)(uint64_t)v10 == 0) {
        return (uint64_t)v10;
    }
    sub_141801c90(((void *)(a1->f0x0_64 + 280)), v4);
    v13 = (struct s_145ef7cf0_0 *)sub_144dd11e0(v4->f0x9c_32);
    if (v13 != NULL) {
        sub_145ef7cf0(v13, ((struct s_14003d350_38 *)(a1->f0x60_64)));
    }
    if (a1->f0x10_8 == 1) {
        v14 = (void *)sub_144d9c140(4, 4);
        v15 = a1->f0xc_32;
        *(ptr_u *)&local_d8[8] = v14;
        *(uint64_u *)local_d8 = 0x100000001;
        *(uint32_u *)v14 = v15;
        v16 = (struct s_1438972b0_34 *)((void * (*)(FD_ANYARGS))sub_1453f1b40)(v4->f0x9c_32, (uint8_t)v15);
        v16->f0x298_64 = a1->f0x68_64;
        sub_143816240(v4, ((struct s_1400095e0_32 *)(local_d8)));
        sub_141a37d00(((struct s_141a37d00_0 *)(((char *)((void *)v16)) + 16)), ((struct s_141a37d00_0 *)(((char *)(sub_144e681d0(*(uint32_u *)(a1->f0x60_64 + 156)))) + 16)));
        v17 = v16->f0x64_32;
        if (v17 != -1) {
            sub_141a37c90(v17, v4);
        }
        *(uint8_t *)(*(uint64_u *)(((char *)(sub_144e34680(v4->f0x9c_32))) + 16) + 227) = 1;
        sub_144d9c130(((uint64_t)(v14)));
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v4))->class_14633e180__vf63_off1(3);
    if (a1->f0x10_8 == 1) {
        v18 = (struct s_140f7f7d0_1 *)sub_144f56f90(((void *)(*(uint64_u *)(a1->f0x60_64 + 40))));
        sub_140f7f7d0(((struct class_146500cd0 *)(sub_144f56f90(((void *)(v4->f0x28_64))))), v18);
    }
    v10 = (void *)sub_14509c0b0(v4, *(uint32_u *)&g_14ab45df0, 0, 0);
    return (uint64_t)v10;
}

void sub_143897540(uint64_t a1, uint8_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;
    struct s_143897540_32 *v5;
    uint64_t v6;
    struct s_143897540_33 *v7;
    uint64_t local_38;
    uint8_t local_30[32];

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if (sub_144e4f2a0(v3) == 0) {
        v4 = v3;
    } else {
        sub_143867f90(v3);
        v4 = *(uint32_u *)v2;
    }
    if ((uint8_t)sub_144dd0b00(((struct s_1400016d0_33 *)(v1))) != 0) {
        sub_143867e20(v4);
        v4 = *(uint32_u *)v2;
    }
    if ((uint8_t)sub_144dc3fc0(v4) != 0) {
        sub_143867e50(((struct class_1462e6510 *)(v1)));
        v4 = *(uint32_u *)v2;
    }
    v5 = (struct s_143897540_32 *)sub_144dc40b0(v4);
    if (v5 != NULL) {
        sub_143867ed0(v5->f0x9c_32);
        v4 = *(uint32_u *)v2;
    }
    if ((uint8_t)sub_144dd11b0(v4) != 0) {
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)v1;
        *(ptr_u *)&local_30[8] = (void *)sub_1424ff560;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_30)));
        v4 = *(uint32_u *)v2;
    }
    v6 = ((uint64_t)(sub_144f80af0(v4)));
    if (v6 != 0) {
        sub_14193a2e0(((struct s_14053e8f0_0 *)(v6 + 1952)), 0, 0);
        v4 = *(uint32_u *)v2;
    }
    v7 = (struct s_143897540_33 *)sub_144dd0a10(v4);
    if (v7 != NULL && v7->f0x1580_8 == 1) {
        sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)((void *)v7)) + 208)), 0, 0);
        v4 = *(uint32_u *)v2;
    }
    sub_145299b00(((struct s_14006d010_1 *)(sub_144ec2d10(v4))), 0);
    return;
}

int32_t sub_143897690(struct s_143897820_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    bool v34;
    uint32_t v35;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (void *)a5;
    sub_143897820(a1, &local_6c, ((uint64_t)(&local_70)));
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)(((char *)(a4)) + 16);
    v5 = *(uint128_t *)(((char *)(a4)) + 32);
    v6 = *(uint128_t *)(((char *)(a4)) + 48);
    v7 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v2), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    v12 = local_6c;
    v13 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v14 = local_70;
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
    v16 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v13);
    v17 = v_fmin_x86_32x4(v16, v_fmin_x86_32x4(v15, *(uint128_u *)(((char *)(a2)) + 48)));
    v18 = v_fadd32x4(v17, u128(0xbf400000bf400000, 0xbf400000bf400000));
    v19 = v_fmax_x86_32x4(v18, v_fmax_x86_32x4(v16, v_fmax_x86_32x4(v15, *(uint128_u *)(((char *)(a2)) + 64))));
    v20 = v_fadd32x4(v19, u128(0x3f4000003f400000, 0x3f4000003f400000));
    v21 = v_fmin_x86_32x4(v20, v_fmin_x86_32x4(v18, v17));
    v22 = v_fmax_x86_32x4(v20, v19);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v23, v23, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)v1);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v3), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v24, v4), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v24, v5), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = !(as_f32((uint32_t)v22) >= as_f32((uint32_t)v31));
    if ((v_fcmp_ugt32x4(v_shuffle32x4(insert128(v32, (uint64_t)v21, 64, 64), v33, 0, 4, 2, 3), v_shuffle32x4(v_shuffle32x4(v22, v31, 1, 2, 4, 7), v32, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || v34) {
        v35 = 0;
    } else {
        v35 = as_f32((uint32_t)v33) >= as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
    }
    return v35;
}

void sub_143897820(struct s_143897820_0 *a1, void *a2, uint64_t a3)
{
    struct s_143897820_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    void *v5;
    uint128_t v8, v9, v10, v11, v12, v13;
    float v14;
    uint64_t local_e0;
    uint8_t local_d8[64];

    v1 = (struct s_143897820_32 *)a1->f0xd8_64;
    local_e0 = a3;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)a2 = 0;
    *(uint32_u *)local_e0 = 0;
    if (v1->f0x1c4_32 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->f0x1c8_64;
        v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v6 = *(uint64_u *)(((char *)(v5)) + 32);
        v7 = VCALL(v5, 81)(v5);
        if (v6 == 0 || (uint8_t)v7 == 0) goto continue_b9;
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[40] = 0x3f800000;
        *(uint128_t *)&local_d8[48] = 0;
        sub_141b849c0(((struct s_141b849c0_0 *)(v4 + v2)), ((struct s_1400016d0_33 *)(v5)), local_d8, 1);
        v8 = *(uint128_t *)&local_d8[48];
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = *(uint128_t *)(((char *)(v5)) + 112);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v11, v11, 1, 3), v_fneg32x4(v10))), *(uint128_u *)(((char *)(v5)) + 80)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (v14 > *(float_u *)local_e0) {
            *(float_u *)local_e0 = v14;
        }
        if (*(float_u *)a2 > v14) {
            *(float_u *)a2 = v14;
        }
    continue_b9:
        v3 = v3 + 1;
        v2 = v2 + 656;
    } while (v3 < v1->f0x1c4_32);
    return;
}

int8_t sub_1438979f0(struct s_1438979f0_0 *a1, uint32_t a2)
{
    struct s_1438979f0_32 *v1;
    float v2;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x1c4_32 == 0) {
        return 0;
    }
    v1 = (struct s_1438979f0_32 *)sub_143d67a00(((void *)(a1->f0xd8_64)), a1->f0xe0_16, a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_f32;
        if (v2 != 0.0f) {
            return v2 > v1->f0xc_f32;
        }
    }
    return 0;
}

int32_t sub_143897a50(struct s_143897a50_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_143897a50_32 *v1;
    struct s_143897a50_33 *v2;
    void *v3, *v12, *v13, *v26;
    uint64_t v4, v5, v10, v22, v24, v28;
    struct s_143897a50_34 *v6;
    uint32_t v7, v9, v11;
    struct s_143897a50_35 *v8;
    uint128_t v14, v16, v17, v18, v19, v20, v21, v23;
    v256_t v15;
    struct s_1402c5990_1 *v25;
    struct s_140266500_0 *v27;
    uint32_t local_164;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint8_t local_c8[64];

    v1 = (struct s_143897a50_32 *)a1->f0xd8_64;
    if (__builtin_expect(!!((((int32_t)a2 < 0) | (v1 == NULL)) != 0 || v1->f0x1c4_32 <= a2), 0)) {
        return 0;
    }
    v2 = (struct s_143897a50_33 *)v1->f0x1f8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = (void *)v2->f0x20_64;
    v4 = (uint64_t)a2 * 656 + v1->f0x1c8_64;
    v5 = VCALL(v2, 81)(v2);
    if (__builtin_expect(!!(v3 == NULL || (uint8_t)v5 == 0), 0)) {
        return 0;
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
    local_138 = *(uint128_t *)(v6->f0x0_64 + (*(uint32_u *)(v4 + 120) & 0x1ffff) * v6->f0x8_32 + 112);
    sub_144dc3790(&local_138, local_118);
    if (__builtin_expect(!!((uint8_t)sub_143897690(a1, v3, a3, ((char *)((void *)v2)) + 64, ((uint64_t)(local_118))) == 0), 0)) {
        return 0;
    }
    v7 = *(uint32_u *)(v4 + 144);
    v8 = (struct s_143897a50_35 *)sub_144dc3fe0(v2->f0x9c_32);
    sub_1418927b0(v8->f0x18_32, ((void *)(v8->f0x20_64)), &local_164, v1->f0x30_32, 0);
    v9 = local_164;
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    v10 = sub_141892950(v8, local_c8, v9, v7);
    v11 = v10;
    if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
        return v11;
    }
    *(uint64_u *)a4 = 0x3f800000;
    *(uint64_u *)(((char *)(a4)) + 8) = 0;
    v12 = ((char *)(a4)) + 16;
    *(uint64_u *)v12 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v12)) + 8) = 0;
    *(uint64_u *)(((char *)(a4)) + 32) = 0;
    *(uint64_u *)(((char *)(a4)) + 40) = 0x3f800000;
    v13 = ((char *)(a4)) + 48;
    *(uint128_t *)v13 = 0;
    if ((uint8_t)sub_14388e880(((struct s_143091cb0_0 *)(a1->f0xd8_64)), a3, a4) == 0) {
        v14 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        local_158 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        local_148 = v14;
        sub_14388e4e0(local_108, a3, &local_148, &local_158);
        v15 = *(v256_u *)local_108;
        *(v256_u *)v12 = *(v256_u *)&local_108[16];
        *(v256_u *)a4 = v15;
    }
    v16 = *(uint128_t *)&local_c8[48];
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
    v21 = v_fround_rtz32x4(v_fmul32x4(v18, v20));
    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = ((uint128_t)v22 << 64) | v22;
    *(uint128_t *)v13 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v23, 0, 1, 2, 4);
    v24 = sub_1450bb780(v2->f0x9c_32);
    v25 = (struct s_1402c5990_1 *)sub_144e258f0(v2);
    if (((v25 == NULL) | (v24 == 0)) != 0) {
        return v11;
    }
    v26 = (void *)a5;
    v27 = (struct s_140266500_0 *)VCALL(v2, 21)(v2, v23, v20);
    sub_1415a2c20(((struct s_1402c5990_0 *)(&local_160)), v25, (uint32_t)sub_144118d10(v8->f0x18_32, ((void *)(v8->f0x20_64)), v27, v9, v7));
    v28 = local_160;
    local_128 = v18;
    sub_1400e21d0(local_108, v28, &local_128);
    *(uint128_t *)v26 = *(uint128_t *)local_108;
    return v11;
}

int8_t sub_143897d90(void *a1, uint64_t a2, struct s_143897d90_2 *a3, uint8_t a4)
{
    uint64_t rax;
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)a2 <= 6), 1)) {
        rax = (uint8_t)a2;
        if (__builtin_expect(!!(((uint32_t)98 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1), 1)) {
            return 1;
        }
    }
    if (__builtin_expect(!!((a4 & 1) != 0 || a3->f0x30_8 != 2), 1)) {
        return 1;
    }
    if ((uint8_t)sub_144f1bda0(a3->f0x68_32) == 0) {
        v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (!(0.3f >= as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            rax = VCALL(a3, 144)(a3, 1, 0.3f);
            if ((uint8_t)rax == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143897e30(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_143897e30_32 *v1;
    uint8_t v2;

    v1 = (struct s_143897e30_32 *)sub_143d67a00(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x15_8;
    }
    return v2;
}

int8_t sub_143897e50(uint8_t a1, uint8_t a2)
{
    return (a2 == 2) & a1;
}

void sub_143897e60(struct s_143897e60_0 *a1)
{
    struct s_143897e60_32 *v1;
    int32_t v2;
    float v3;
    uint64_t v4, v5, v17, v18, v20, v21, v24, v25, v28, v29, v32, v42, v43, v45, v46, v51, v52, v56, v57,
        v59, v60, v61, v64, v66;
    void *v6, *v12, *v26, *v27, *v49;
    uint32_t v7, v9, v10, v11, v22, v40, v44, v48;
    struct s_143897e60_33 *v8;
    struct s_143897e60_34 *v13, *v14;
    bool v15, v62;
    uint8_t v16;
    struct s_143897e60_35 *v19;
    struct s_1454ba180_0 *v23;
    struct s_143897e60_36 *v30;
    struct s_143897e60_37 *v31;
    struct s_143897e60_38 *v33;
    struct s_141b849c0_1 *v34;
    struct s_143897e60_41 *v35;
    struct s_1402c5990_1 *v36;
    struct s_1415a2b70_1 *v37;
    v256_t v38, v63;
    struct s_143897e60_42 *v39;
    struct s_143897e60_43 *v41;
    struct s_143897e60_40 *v47;
    struct s_140266500_0 *v50;
    struct s_143897e60_45 *v53;
    struct s_143897e60_47 *v54;
    int16_t v55;
    struct s_143897e60_48 *v58;
    struct s_143898e60_0 *v65;
    uint8_t local_6e8[8];
    uint8_t local_6e0[8];
    uint8_t local_6d8[48];
    uint128_t local_6a8;
    uint8_t local_698[64];
    uint128_t local_658;
    uint8_t local_648[64];
    uint8_t local_608[64];
    uint8_t local_5c8[85];

    v1 = (struct s_143897e60_32 *)a1->f0xd8_64;
    if (((v1 != NULL) & (a1->f0x121_8 >> 2)) != 1) {
        return;
    }
    if ((uint8_t)sub_142967b90((uint8_t)v1->f0xe8_32) == 0) {
        return;
    }
    if ((uint8_t)sub_142061390(a1->f0x8_64 & 0xfffffffffffffff0, v1) == 0) {
        return;
    }
    v2 = v1->f0x1c4_32;
    if (v2 == 0 || v2 < 1) {
        return;
    }
    v3 = 1.0f / (float)v2;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)(v1->f0x1c8_64 + v4);
        v7 = *(uint32_u *)(((char *)(v6)) + 120);
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b7;
        v11 = v7 & 0xfffe0000;
        if ((v10 & 0x7fe0000) != v11) goto continue_b7;
        v12 = (void *)v8->f0x0_64;
        if (v12 == NULL) goto continue_b7;
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v6)) + 232)));
        v14 = ((struct s_1400016d0_33 *)(((char *)(v12)) + v9 * v8->f0x8_32));
        v15 = v13 == NULL;
        *(uint64_u *)&local_6d8[32] = v15 ? (uint64_t)v14 : (uint64_t)v13;
        if (!v15) {
            v16 = v1->f0x1ea_8;
            v17 = a1->f0x8_64 & 0xfffffffffffffff0;
            v18 = ((uint64_t)v11 & 0xffffffffffffff00) | *(uint8_t *)(v17 + 250);
            local_658 = *(uint128_t *)(v17 + 80);
            if ((uint8_t)sub_143897d90(&local_658, v18, v13, v16) == 0 || 1.0f > *(float_u *)(((char *)(v6)) + 416)) goto continue_b7;
            v19 = (struct s_143897e60_35 *)sub_144dc3fe0(v13->f0x9c_32);
            if (v19 != NULL) {
                if ((uint8_t)sub_143897e30(((void *)(v1->f0xd8_64)), v1->f0xe0_16, v19->f0x10_32) == 0) goto continue_b7;
            }
            if (__builtin_expect(!!((v1->f0xe8_8 & 1) != 0), 0)) {
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5c8)), v13);
                v20 = *(uint64_u *)local_5c8;
                if (v20 == 0) {
                    if (v13->f0x30_8 != 2) goto L_b18;
                    v21 = 0;
                } else {
                    v21 = sub_144ee9de0(v20, *(uint32_u *)&local_5c8[20]);
                    if (v13->f0x30_8 != 2) {
                        if ((uint8_t)v21 != 0) goto continue_b7;
                        goto L_b18;
                    }
                }
                v22 = v13->f0x9c_32;
                *(uint32_u *)local_6e0 = v21;
                v23 = (struct s_1454ba180_0 *)sub_14515d910(v22);
                if (v23 == NULL) {
                    v24 = 0;
                } else {
                    v24 = sub_1454ba180(v23);
                }
                if (((uint8_t)*(uint32_u *)local_6e0 | (uint8_t)v24) != 0) goto continue_b7;
            }
        }
    L_b18:
        v25 = a1->f0x8_64;
        *(ptr_u *)local_6e8 = v14;
        *(ptr_u *)local_6e0 = v13;
        v26 = (void *)(v25 & 0xfffffffffffffff0);
        v27 = *(ptr_u *)v26;
        v28 = *(uint64_u *)(((char *)(v26)) + 32);
        *(ptr_u *)&local_6d8[8] = v26;
        v29 = VTCALL(v27, 81)(v26);
        v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_6e0));
        if (v28 == 0 || (uint8_t)v29 == 0) goto continue_b7;
        v31 = ((struct s_143897e60_37 *)(*(ptr_u *)&local_6d8[32]));
        v32 = sub_1450bb780(v31->f0x9c_32);
        v33 = (struct s_143897e60_38 *)v31->f0x38_64;
        if (((v33 == NULL) | (v32 == 0)) != 0) goto continue_b7;
        if (v33->f0x10_32 == 0) goto continue_b7;
        v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_6d8[8]));
        *(uint64_u *)local_648 = 0x3f800000;
        *(uint64_u *)&local_648[8] = 0;
        *(uint64_u *)&local_648[16] = 0x3f80000000000000;
        *(uint64_u *)&local_648[24] = 0;
        *(uint64_u *)&local_648[32] = 0;
        *(uint64_u *)&local_648[40] = 0x3f800000;
        *(uint128_t *)&local_648[48] = 0;
        *(ptr_u *)&local_6d8[24] = v6;
        sub_141b849c0(((struct s_141b849c0_0 *)(v6)), v34, local_648, 1);
        *(uint64_u *)local_698 = 0x3f800000;
        *(uint64_u *)&local_698[8] = 0;
        *(uint64_u *)&local_698[16] = 0x3f80000000000000;
        *(uint64_u *)&local_698[24] = 0;
        *(uint64_u *)&local_698[32] = 0;
        *(uint64_u *)&local_698[40] = 0x3f800000;
        local_6a8 = 0;
        *(uint128_t *)&local_698[48] = 0;
        *(uint64_u *)local_6d8 = 0xffffffff00000000;
        if (v30 == NULL) {
            v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_6e8));
            *(uint64_u *)&local_6d8[16] = sub_1450bb780(v35->f0x9c_32);
            v36 = (struct s_1402c5990_1 *)sub_144e258f0(v35);
            if (*(uint64_u *)&local_6d8[16] != 0) {
                if (((v36 != NULL) & (uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v35)) != 0) {
                    v37 = (struct s_1415a2b70_1 *)sub_144f48560(v35);
                    if ((uint8_t)sub_1415a2b70(((struct s_1415a2b70_0 *)(*(uint64_u *)&local_6d8[24])), v37, v36, local_698, ((uint64_t)(local_5c8)), ((uint64_t)(local_6d8))) == 0) goto continue_b7;
                    goto L_b41;
                }
            }
            v38 = *(v256_u *)(((char *)((void *)v35)) + 64);
            *(v256_u *)&local_698[32] = *(v256_u *)(((char *)((void *)v35)) + 96);
            *(v256_u *)local_698 = v38;
            sub_1451986d0(((struct s_14002cd70_0 *)(v35->f0x38_64)), ((struct s_1402c5990_0 *)(local_6d8)));
        L_b41:
            v39 = (struct s_143897e60_42 *)v1->f0x1f8_64;
            if (v39 == NULL) {
                v40 = 0;
            } else {
                v41 = (struct s_143897e60_43 *)sub_144dc3fe0(v39->f0x9c_32);
                if (v41 == NULL) {
                    v42 = 0;
                } else {
                    v42 = v41->f0x10_32;
                }
                if ((uint8_t)sub_1438979f0(((struct class_146546448 *)(a1->f0xd8_64)), v42) == 0) {
                    v40 = 0;
                } else {
                    v40 = (uint32_t)sub_143897a50(a1, (uint32_t)v5, ((void *)(*(uint64_u *)&local_6d8[8] + 64)), local_648, ((uint64_t)(&local_6a8)));
                }
            }
            v43 = *(uint32_u *)local_6d8;
        } else {
            v44 = *(uint32_u *)(((char *)(v6)) + 144);
            *(uint64_u *)&local_6d8[16] = v30->f0x20_64;
            *(uint32_u *)local_6e8 = v44;
            v45 = sub_144e258f0(v30);
            v46 = VCALL(v30, 81)(v30);
            *(uint64_u *)&local_6d8[40] = v45;
            if (v45 == 0 || *(uint64_u *)&local_6d8[16] == 0 || (uint8_t)v46 == 0) goto continue_b7;
            v47 = (struct s_143897e60_40 *)sub_144dc3fe0(*(uint32_u *)(*(uint64_u *)local_6e0 + 156));
            v48 = *(uint32_u *)(((char *)(v6)) + 224);
            if ((uint8_t)sub_141892950(v47, local_698, v48, *(uint32_u *)local_6e8) == 0) goto continue_b7;
            v49 = *(ptr_u *)local_6e0;
            v50 = (struct s_140266500_0 *)VCALL(v49, 21)(v49);
            v51 = sub_144118d10(v47->f0x18_32, ((void *)(v47->f0x20_64)), v50, v48, *(uint32_u *)local_6e8);
            sub_1415a2c20(((struct s_1402c5990_0 *)(local_5c8)), ((struct s_14002cd70_0 *)(*(uint64_u *)&local_6d8[40])), (uint32_t)v51);
            v43 = *(uint64_u *)local_5c8;
            *(uint64_u *)local_6d8 = v43;
            v40 = 0;
        }
        v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v43 << 4);
        if (*(uint16_u *)(v52 + 8) != (uint16_t)(v43 >> 16)) goto continue_b7;
        v53 = ((struct s_143897e60_45 *)(*(ptr_u *)v52));
        if (v53 == NULL) goto continue_b7;
        v54 = ((struct s_140039400_35 *)(*(ptr_u *)(v53->f0x8_64 + 32)));
        if (v54 == NULL) goto continue_b7;
        if (v54->f0x10_8 == 6) {
            v55 = *(uint16_u *)&local_6d8[4];
            if (v55 != 0xfffe) {
                *(uint32_u *)local_6e8 = v40;
                v56 = ((uint64_t)(sub_1403dc2f0(v53, v55)));
                v40 = *(uint32_u *)local_6e8;
                if ((uint16_t)v56 == 0xffff || (uint16_t)v56 >= v54->f0x9a_16) goto continue_b7;
                if (*(uint64_u *)(v54->f0x70_64 + ((uint64_t)(uint16_t)v56 << 3)) == 0) goto continue_b7;
            }
        }
        v57 = *(uint64_u *)&local_6d8[24];
        v58 = ((struct s_14003d350_38 *)(*(ptr_u *)local_6e0));
        *(uint128_t *)local_5c8 = local_6a8;
        *(ptr_u *)&local_5c8[16] = a1;
        *(ptr_u *)&local_5c8[24] = local_648;
        *(ptr_u *)&local_5c8[32] = local_698;
        v59 = *(uint64_u *)local_6d8;
        *(ptr_u *)&local_5c8[40] = v1;
        *(uint64_u *)&local_5c8[48] = v57;
        v60 = *(uint64_u *)&local_6d8[8];
        *(uint64_u *)&local_5c8[56] = v59;
        *(uint64_u *)local_6e8 = v59;
        v61 = *(uint64_u *)&local_6d8[32];
        *(uint64_u *)&local_5c8[64] = v60;
        *(uint64_u *)&local_5c8[72] = v61;
        *(float_u *)&local_5c8[80] = v3;
        *(uint8_t *)&local_5c8[84] = v40;
        v62 = v58 == NULL;
        if (!v62) {
            if ((uint8_t)sub_143897e50(v1->f0x1e9_8, v58->f0x30_8) != 0) goto L_b66;
        }
        if (*(uint32_u *)(((char *)(v6)) + 344) < *(uint32_u *)&g_14abce29c) {
            if (*(uint8_t *)(*(uint64_u *)&local_6d8[8] + 250) != 5) {
                sub_141b84030(((struct s_141b84030_0 *)(local_5c8)));
            } else {
                sub_143898610(((struct s_143898610_0 *)(local_5c8)));
            }
        }
        if (v62) goto continue_b7;
    L_b66:
        if (v1->f0x1ea_8 != 0) goto continue_b7;
        if (v58->f0x30_8 != 4) {
            sub_14389a040(((struct s_14389a040_0 *)(local_5c8)));
        } else {
            v63 = *(v256_u *)local_698;
            v64 = *(uint64_u *)&local_6d8[24];
            v65 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_6d8[8]));
            v66 = *(uint64_u *)local_6e8;
            *(v256_u *)&local_608[32] = *(v256_u *)&local_698[32];
            *(v256_u *)local_608 = v63;
            sub_143898e60(v65, ((struct s_1400016d0_33 *)(v58)), v66, local_608, ((uint64_t)(v1)), v64, v3);
        }
    continue_b7:
        v5 = v5 + 1;
        v4 = v4 + 656;
    } while ((uint32_t)v2 != v5);
    return;
}

void sub_143898610(struct s_143898610_0 *a1)
{
    uint64_t v1, v8, v13, v19, v51, v111;
    struct s_143898610_32 *v2;
    uint128_t v3, v12, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v54, v55, v56, v57, v58, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v88, v89, v90, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v127,
        v128, v129, v130;
    struct s_14388e320_1 *v4;
    void *v5, *v11, *v21, *v60;
    struct s_143898610_33 *v6;
    struct s_143898610_34 *v7;
    uint32_t v9, v15, v17, v18, v53;
    struct s_143898610_35 *v10;
    int32_t v14;
    struct s_143898610_42 *v16;
    uint8_t v20;
    float v47, v91, v92, v93, v112, v123, v124, v125, v126;
    struct s_143898610_36 *v50;
    bool v52, v87;
    struct s_143898610_37 *v59;
    struct s_143898610_39 *v96;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = (struct s_143898610_32 *)a1->f0x48_64;
    v3 = *(uint128_t *)a1;
    v4 = (struct s_14388e320_1 *)a1->f0x10_64;
    v5 = (void *)a1->f0x18_64;
    v6 = (struct s_143898610_33 *)a1->f0x28_64;
    v7 = (struct s_143898610_34 *)a1->f0x30_64;
    v8 = a1->f0x38_64;
    local_1d0 = a1->f0x20_64;
    v9 = v2->f0x9c_32;
    v10 = (struct s_143898610_35 *)sub_1450bb780(v9);
    v11 = ((char *)((void *)v2)) + 112;
    v12 = *(uint128_t *)v11;
    v13 = v7->f0xe8_64;
    *(uint64_u *)&local_1b8[16] = v2->f0x38_64;
    local_1c8 = v13;
    local_168 = v12;
    sub_144dc3790(&local_168, &local_198);
    local_178 = v12;
    sub_144dc3790(&local_178, local_1b8);
    v14 = v6->f0x1c4_32;
    v15 = v7->f0x78_32;
    local_1d8 = (uint64_t)v6;
    if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
        v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) != 0) {
            v19 = 0;
        } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v19 = 0;
        } else {
            v19 = v17 * v16->f0x8_32 + v16->f0x0_64;
        }
    } else {
        v19 = 0;
    }
    v20 = (uint32_t)(v1 >> 32) & 1;
    *(uint64_u *)&local_1b8[24] = v8;
    if (__builtin_expect(!!(v14 < 2), 1)) {
        v21 = (void *)local_1d0;
        v22 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        v23 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v24 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v25 = *(uint128_t *)(((char *)(v21)) + 48);
        v26 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v25);
        v30 = v_fsub32x4(*(uint128_t *)local_1b8, v29);
        v31 = (uint32_t)v30;
        v32 = *(uint128_t *)(((char *)(v5)) + 48);
        v33 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v26, v27, 0, 4, 1, 5))));
        v34 = (uint32_t)v33;
        v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v36 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), *(uint128_u *)(((char *)(v5)) + 32), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), *(uint128_u *)(((char *)(v5)) + 16), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v5, v32)));
        v37 = v_shuffle32x4(v36, v32, 0, 1, 2, 7);
        v38 = v_fround_rtz32x4(v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35)));
        v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        v40 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v32), 0, 1, 2, 7);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v40);
    } else {
        sub_14388e320(local_1b8, v4);
        v21 = (void *)local_1d0;
        v43 = *(uint128_t *)(((char *)(v21)) + 48);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = *(uint128_t *)(((char *)(v5)) + 48);
        v29 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
        v42 = *(uint128_t *)local_1b8;
    }
    local_1c0 = v19;
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v46 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v32), v29);
    v47 = *(float_u *)&g_1492e3308;
    if (!(v47 > 0.0f)) {
        v48 = *(uint32_u *)&g_148fef298;
        v49 = v_fmul32x4(v46, v_shuffle32x4(v48, v48, 0, 0, 0, 0));
        if (v20 != 0) {
            v49 = v_fadd32x4(v49, u128(0x80000000411ccccd, 0x8000000080000000));
        }
        v50 = (struct s_143898610_36 *)local_1d8;
        v51 = local_1c8;
    } else {
        v52 = v20 == 0;
        if (__builtin_expect(!!(v20 != 0), 1)) {
            v53 = 0x40a00000;
        } else {
            v53 = *(uint32_u *)&g_148fef29c;
        }
        v54 = v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0);
        v51 = local_1c8;
        v55 = rcpps(v54);
        v56 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v55, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55))), v_fsub32x4(v46, *(uint128_u *)(((char *)((void *)v7)) + 576)));
        if (v52) {
            v57 = *(uint32_u *)&g_148fef298;
            v50 = (struct s_143898610_36 *)local_1d8;
            v49 = v_fmuladd32x4(v46, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fneg32x4(v56));
        } else {
            sub_144e40a00(v10, local_1b8);
            v58 = *(uint32_u *)&g_148fef298;
            v50 = (struct s_143898610_36 *)local_1d8;
            v49 = v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fsub32x4(v3, v_fadd32x4(v56, *(uint128_u *)local_1b8))), u128(0x80000000411ccccd, 0x8000000080000000));
            if (*(float_u *)&g_1492e3308 > 0.0f) {
                v59 = (struct s_143898610_37 *)local_1c0;
                v60 = *(ptr_u *)(v59->f0x38_64 + 8);
                sub_144e40a00(v10, &local_108);
                v61 = local_108;
                v62 = *(uint128_t *)(((char *)((void *)v59)) + 64);
                v63 = *(uint128_t *)(((char *)((void *)v59)) + 80);
                v64 = *(uint128_t *)(((char *)((void *)v59)) + 96);
                v65 = v_shuffle32x4(v_fmul32x4(v62, v61), 0, 0, 1, 2, 7);
                v66 = v_shuffle32x4(v_fmul32x4(v63, v61), 0, 0, 1, 2, 7);
                v67 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
                v69 = v_fadd32x4(v_shuffle32x4(v65, v66, 0, 2, 4, 6), v_shuffle32x4(v65, v66, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = (uint128_t)as_u32(1.0f / *(float_u *)&g_1492e3308);
                v75 = rsqrtps(v73);
                v76 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v70);
                v77 = v_shuffle32x4(v_fmul32x4(v76, v70), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v70);
                v80 = v_fmuladd32x4(v76, *(uint128_u *)(((char *)(v60)) + 112), v_fmuladd32x4(v70, *(uint128_u *)(((char *)(v60)) + 128), v_fmul32x4(v_fmul32x4(v70, *(uint128_u *)(((char *)(v60)) + 144)), v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)))));
                v81 = v_select32x4(v_fcmp_olt32x4(v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v80, v79);
                v82 = (uint32_t)v81;
                v49 = v_fmuladd32x4(v64, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v49)));
                v21 = (void *)local_1d0;
            }
        }
    }
    v83 = v50->f0x128_32;
    v84 = (uint32_t)v1;
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = v_fmul32x4(v49, v_shuffle32x4(v83, v83, 0, 0, 0, 0));
    v87 = v51 == 0;
    if (!v87) {
        v86 = v_fmul32x4(v86, v85);
    }
    v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = as_f32(rsqrtss((uint32_t)v90));
    v92 = *(float_u *)&g_148fef2a0;
    v93 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v90)), 0, 32) & insert128(v90, as_u32(f32_fma(f32_fma(-0.5f, v91 * v91 * as_f32((uint32_t)v90), 0.5f), v91, v91) * as_f32((uint32_t)v90)), 0, 32)));
    if (v93 > v92) {
        v94 = (uint128_t)as_u32(v92 / v93);
        v86 = v_fmul32x4(v86, v_shuffle32x4(v94, v94, 0, 0, 0, 0));
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v10->f0x8_64,   &v95);
    v96 = ((struct s_143898610_39 *)(*(ptr_u *)&local_1b8[16]));
    *(uint128_t *)(((char *)((void *)v7)) + 576) = v46;
    v97 = (uint32_t)v95;
    v98 = *(uint128_t *)(((char *)((void *)v96)) + 128);
    v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v100 = *(uint128_t *)(((char *)(v21)) + 48);
    v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v102 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v101, v101, 1, 3), v100), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v99, v99, 1, 3), v_fneg32x4(v98)));
    v103 = *(uint32_u *)(*(uint64_u *)(v96->f0x8_64 + 32) + 20);
    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    local_118 = v_fmul32x4(v86, v_shuffle32x4(v97, v97, 0, 0, 0, 0));
    v105 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    local_188 = *(uint128_t *)v11;
    v107 = (uint128_t)as_u32(as_f32((uint32_t)v104) * as_f32((uint32_t)v104));
    v108 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v109 = rsqrtps(v108);
    v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v102);
    sub_144dc3790(&local_188, &local_138);
    v111 = *(uint64_u *)&local_1b8[24];
    local_128 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v108), v_fmul32x4(v110, v104), v_select32x4(v_fcmp_olt32x4(v108, 0), v_fmul32x4(0, v110), v102)), local_138);
    sub_1417cb640(v111, &local_128, &local_118);
    if (__builtin_expect(!!((uint64_t)v2 == local_1c0 || (v50->f0xe8_8 & 2) != 0), 0)) {
        return;
    }
    v112 = *(float_u *)&g_1492e3308;
    v113 = v_fsub32x4(v42, local_198);
    if (!(v112 > 0.0f)) {
        v114 = 0;
    } else {
        v115 = v_shuffle32x4((uint128_t)as_u32(v112), (uint128_t)as_u32(v112), 0, 0, 0, 0);
        v116 = rcpps(v115);
        v114 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v116, v115, u128(0xbf800000bf800000, 0xbf800000bf800000)), v116, v_fneg32x4(v116)), v_fsub32x4(v113, *(uint128_u *)(((char *)((void *)v7)) + 592)));
    }
    v117 = *(uint32_u *)&g_148fef2ac;
    v118 = *(uint32_u *)&g_148fef2a8;
    v119 = v50->f0x128_32;
    v120 = v_fmul32x4(v_fmuladd32x4(v113, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v114))), v_shuffle32x4(v119, v119, 0, 0, 0, 0));
    if (__builtin_expect(!!(!v87), 0)) {
        v120 = v_fmul32x4(v120, v85);
    }
    v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)));
    v124 = as_f32(rsqrtss(as_u32(v123)));
    v125 = *(float_u *)&g_148fef2b0;
    v126 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v123), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v124 * v124 * v123, -0.5f, 0.5f), v124, v124) * v123), 0, 32)));
    if (v126 > v125) {
        v127 = (uint128_t)as_u32(v125 / v126);
        v120 = v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v120);
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v10->f0x8_64,   &v128);
    *(uint128_t *)(((char *)((void *)v7)) + 592) = v113;
    v129 = (uint32_t)v128;
    v130 = local_198;
    local_148 = v_shuffle32x4(v_fmul32x4(v120, v_shuffle32x4(v129, v129, 0, 0, 0, 0)), 0, 0, 1, 6, 3);
    local_158 = v130;
    sub_1417cb640(v111, &local_158, &local_148);
    return;
}

void sub_143898e60(struct s_143898e60_0 *a1, struct s_143898e60_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t r12;
    int8_t v1, v35, v55, v56;
    struct s_143898e60_32 *v2;
    struct s_143898e60_33 *v3, *v57;
    struct s_143898e60_34 *v4;
    uint64_t v5, v65, v73, v92, v93, v94, v95, v97, v101, v105, v107, v111;
    uint128_t v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v59, v61, v62, v63, v64, v67, v68, v70, v71, v81, v82, v112, v113, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v128, v129;
    void *v7, *v58, *v66, *v69, *v83, *v91, *v99, *v104, *v106, *v108, *v110, *v132;
    struct s_143898e60_38 *v10, *v60;
    float v19, v103, v114, v127;
    uint32_t v20, v72, v84, v86, v87, v109;
    struct s_143898e60_39 *v54;
    v256_t v74, v75, v76, v77, v78, v79, v80, v131, v134, v135;
    struct s_143898e60_48 *v85;
    struct s_1400d0320_1 *v88;
    struct s_143898e60_42 *v89;
    struct s_143898e60_43 *v90;
    uint16_t v96, v102;
    struct s_143898e60_49 *v98, *v100;
    struct s_143898e60_47 *v130;
    struct s_141b849c0_0 *v133;
    uint8_t local_1818[32];
    uint128_t local_17f8;
    uint128_t local_17e8;
    uint128_t local_17d8;
    uint128_t local_17c8;
    uint128_t local_17b8;
    uint128_t local_17a8;
    uint128_t local_1798;
    uint128_t local_1788;
    uint128_t local_1778;
    uint128_t local_1768;
    uint128_t local_1758;
    uint8_t local_1748[48];
    uint8_t local_1718[2032];
    uint8_t local_f18[64];
    uint8_t local_ed8[64];
    uint8_t local_e98[64];
    uint8_t local_e58[40];
    uint8_t local_e30[1133];
    uint8_t local_9b8[400];
    uint8_t local_828[572];
    uint8_t local_5e8[24];

    __chkstk();
    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 <= 6 && ((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1), 1)) {
        return;
    }
    v2 = (struct s_143898e60_32 *)a5;
    v3 = (struct s_143898e60_33 *)a2->f0x38_64;
    v4 = (struct s_143898e60_34 *)sub_144dd11e0(a2->f0x9c_32);
    v5 = ((uint64_t)(sub_144db7a10(a1->f0x9c_32)));
    v6 = *(uint128_t *)(((char *)(a4)) + 48);
    v7 = (void *)v3->f0x20_64;
    *(uint64_u *)&local_1818[24] = v5;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (v7 == NULL) {
        if ((v3->f0x1c_8 & 8) != 0) {
            v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128)));
        }
        v9 = *(uint128_t *)(((char *)((void *)v3)) + 128);
        v10 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
        v11 = v10->f0x54_32;
        v12 = v10->f0x58_32;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v10->f0x50_32;
        v15 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 112), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 96), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 80), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9))));
    } else {
        v16 = *(uint128_t *)(((char *)(v7)) + 192);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    }
    v18 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6), v15);
    v19 = as_f32(a7);
    v20 = v2->f0xe8_32;
    v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v18), 0x3f800000);
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)), 0x3f800000);
    if (__builtin_expect(!!(((uint8_t)v20 & 4) != 0), 0)) {
        v35 = v20;
    } else {
        v36 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v28));
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36), 0x3f800000);
        sub_144fe4920(v4, local_e58);
        v42 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)local_e58), 0, 0, 1, 2, 7);
        v43 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) * 3.0f * v19);
        sub_140577660(v4->f0x8_64);
        local_1768 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v43, local_1758));
        sub_143be37c0(v4->f0x8_64, a3, &local_1768);
        v35 = v2->f0xe8_32;
        r12 = (uint64_t)&local_1758;
    }
    if ((v35 & 8) == 0) {
        sub_144fe4920(v4, local_e58);
        v46 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)local_e58), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        v49 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) * (0.0f * v19));
        sub_140577660(v4->f0x8_64);
        local_1788 = v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v48, local_1778));
        sub_143be37c0(v4->f0x8_64, a3, &local_1788);
        v35 = v2->f0xe8_32;
        r12 = (uint64_t)&local_1778;
    }
    if ((v35 & 0x10) == 0) {
        sub_144fe4920(v4, local_e58);
        v50 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)local_e58), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v53 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) * (0.0f * v19));
        sub_140577660(v4->f0x8_64);
        local_17a8 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v52, local_1798));
        sub_143be37c0(v4->f0x8_64, a3, &local_17a8);
        r12 = (uint64_t)&local_1798;
    }
    v54 = (struct s_143898e60_39 *)sub_144dd1230(a2->f0x9c_32);
    if (__builtin_expect(!!(v54 != NULL), 0)) {
        v55 = v54->f0x10_8;
        if ((v55 & 1) != 0) {
            v56 = ~v55 & 1;
            goto L_b54;
        }
    }
    v57 = (struct s_143898e60_33 *)a2->f0x38_64;
    sub_144e43930(v57, ((struct s_14016a100_0 *)(local_e58)));
    v58 = (void *)v57->f0x20_64;
    if (v58 == NULL) {
        v59 = *(uint128_t *)(((char *)((void *)v57)) + 128);
        v60 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v57->f0x8_64 + 32)));
        v61 = v60->f0x54_32;
        v62 = v60->f0x58_32;
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v60->f0x50_32;
        *(uint128_t *)local_1818 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v57)) + 112), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v57)) + 96), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v57)) + 80), v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v59))));
    } else {
        VCALL(v58, 34)(v58, local_1818, *(uint64_u *)local_e58);
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5e8)), a2);
    v65 = *(uint64_u *)local_5e8;
    if (v65 != 0) {
        if ((uint8_t)sub_144ee9de0(v65, *(uint32_u *)&local_5e8[20]) != 0) {
            sub_1451f54f0(((struct s_1451f54f0_0 *)(local_e58)), ((struct class_1461bf888 *)(local_5e8)), 0);
            *(ptr_u *)local_1748 = local_e58;
            *(uint64_u *)&local_1748[8] = 0;
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_1748)));
            v66 = *(ptr_u *)local_1748;
            v56 = 1;
            if (v66 != NULL) {
                for (;;) {
                    sub_140f6b510(((struct s_140acc9a0_0 *)(((char *)(v66)) + 1360)), &local_17f8);
                    v67 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v_fsub32x4(*(uint128_t *)local_1818, local_17f8)), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > 0.0f) break;
                    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_1748)));
                    v66 = *(ptr_u *)local_1748;
                    if (v66 == NULL) goto L_b53;
                }
                v56 = 0;
            }
        L_b53:
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_e58)));
            v2 = (struct s_143898e60_32 *)a5;
            goto L_b54;
        }
    }
    v69 = (void *)a2->f0x20_64;
    v70 = v_fadd32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), *(uint128_u *)(((char *)(v69)) + 64));
    v71 = v_fadd32x4(u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), *(uint128_u *)(((char *)(v69)) + 48));
    *(uint32_u *)&local_9b8[368] = 0;
    *(uint128_u *)&local_9b8[376] = 0;
    *(ptr_u *)&local_9b8[392] = local_828;
    *(uint32_u *)&local_9b8[384] = 6;
    *(uint64_u *)&local_828[48] = 128;
    *(uint32_u *)&local_828[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_1748)));
    if (*(uint8_t *)(*(uint64_u *)local_1748 + 30) != 3) {
        memcpy(local_e58, local_1748, 1312);
    } else {
        v72 = *(uint32_u *)&local_1748[36];
        *(v256_u *)local_e58 = *(v256_u *)local_1748;
        *(uint64_u *)&local_e58[32] = 256;
        if (v72 != 0) {
            v73 = (uint64_t)v72 << 2;
            if (v72 >= 257) {
                *(uint32_u *)&local_e58[32] = v72;
            }
            memcpy(local_e30, &local_1748[40], v73);
            *(uint32_u *)&local_e58[36] = v72;
        }
        v74 = *(v256_u *)&local_1718[1048];
        v75 = *(v256_u *)&local_1718[1080];
        v76 = *(v256_u *)&local_1718[1016];
        *(v256_u *)&local_e30[1101] = *(v256_u *)&local_1718[1093];
        *(v256_u *)&local_e30[1088] = v75;
        *(v256_u *)&local_e30[1056] = v74;
        v77 = *(v256_u *)&local_1718[1136];
        v78 = *(v256_u *)&local_1718[1168];
        *(v256_u *)&local_e30[1024] = v76;
        *(v256_u *)local_9b8 = v77;
        *(v256_u *)&local_9b8[32] = v78;
        v79 = *(v256_u *)&local_1718[1232];
        *(v256_u *)&local_9b8[64] = *(v256_u *)&local_1718[1200];
        *(v256_u *)&local_9b8[96] = v79;
    }
    *(ptr_u *)local_e58 = local_9b8;
    v80 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&local_1748[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)local_1748 = v80;
    v81 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_1718 = v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v81);
    v83 = (void *)sub_144febb80(local_e58);
    local_17e8 = v70;
    local_17d8 = v71;
    sub_14010a690(v83, local_1748, &local_17d8, &local_17e8);
    sub_1400d0320(((struct s_140095710_0 *)(local_e58)), a2, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_e58)), a1, 0);
    v84 = *(uint32_u *)(a6 + 120);
    if (__builtin_expect(!!(v84 != 0x1ffff), 0)) {
        v85 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v86 = v84 & 0x1ffff;
        v87 = *(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2));
        if ((~v87 & v85->f0x30_32) != 0 || (v87 & 0x7fe0000) != (v84 & 0xfffe0000)) {
            v88 = NULL;
        } else {
            v88 = (struct s_1400d0320_1 *)(v86 * v85->f0x8_32 + v85->f0x0_64);
        }
    } else {
        v88 = NULL;
    }
    sub_1400d0320(((struct s_140095710_0 *)(local_e58)), v88, 0);
    v89 = (struct s_143898e60_42 *)sub_1450ed6c0(a2->f0x9c_32);
    if (v89 != NULL) {
        v90 = (struct s_143898e60_43 *)v89->f0x18_64;
        while (v90 != NULL) {
            sub_1400d0320(((struct s_140095710_0 *)(local_e58)), v90, 0);
            v90 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_1450ed6c0(v90->f0x9c_32))) + 32)));
        }
    }
    *(ptr_u *)local_1748 = local_1718;
    *(uint128_u *)&local_1748[8] = 0;
    *(uint64_u *)&local_1748[24] = 0x20ffffffff;
    *(uint32_u *)&local_1748[32] = 0;
    *(uint8_t *)&local_1748[36] = 0;
    *(uint64_u *)&local_e30[1096] = 0x2007fb3fc4;
    *(ptr_u *)&local_9b8[376] = local_1748;
    *(v256_u *)&local_1718[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1718 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[40] = 0xffff;
    *(v256_u *)&local_1718[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[104] = 0xffff;
    *(v256_u *)&local_1718[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[168] = 0xffff;
    *(v256_u *)&local_1718[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[232] = 0xffff;
    *(v256_u *)&local_1718[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[296] = 0xffff;
    *(v256_u *)&local_1718[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[360] = 0xffff;
    *(v256_u *)&local_1718[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[424] = 0xffff;
    *(v256_u *)&local_1718[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[488] = 0xffff;
    *(v256_u *)&local_1718[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[552] = 0xffff;
    *(v256_u *)&local_1718[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[616] = 0xffff;
    *(v256_u *)&local_1718[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[680] = 0xffff;
    *(v256_u *)&local_1718[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[744] = 0xffff;
    *(v256_u *)&local_1718[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[808] = 0xffff;
    *(v256_u *)&local_1718[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[872] = 0xffff;
    *(v256_u *)&local_1718[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[936] = 0xffff;
    *(v256_u *)&local_1718[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1000] = 0xffff;
    *(v256_u *)&local_1718[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1064] = 0xffff;
    *(v256_u *)&local_1718[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1128] = 0xffff;
    *(v256_u *)&local_1718[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1192] = 0xffff;
    *(v256_u *)&local_1718[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1256] = 0xffff;
    *(v256_u *)&local_1718[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1320] = 0xffff;
    *(v256_u *)&local_1718[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1384] = 0xffff;
    *(v256_u *)&local_1718[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1448] = 0xffff;
    *(v256_u *)&local_1718[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1512] = 0xffff;
    *(v256_u *)&local_1718[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1576] = 0xffff;
    *(v256_u *)&local_1718[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1640] = 0xffff;
    *(v256_u *)&local_1718[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1704] = 0xffff;
    *(v256_u *)&local_1718[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1768] = 0xffff;
    *(v256_u *)&local_1718[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1832] = 0xffff;
    *(v256_u *)&local_1718[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1896] = 0xffff;
    *(v256_u *)&local_1718[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[1960] = 0xffff;
    *(v256_u *)&local_1718[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1718[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1718[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1718[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1748[32] == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1748[24]);
        *(uint16_u *)&local_1748[30] = 0;
        *(uint32_u *)&local_1748[32] = 0;
        v91 = *(ptr_u *)local_1748;
        if (v91 == NULL) goto L_b73;
        memset(v91, 0, (uint32_t)*(uint16_u *)&local_1748[28] << 6);
        if (*(uint16_u *)&local_1748[28] != 0) {
            v92 = 0;
            v93 = 42;
            do {
                v92 = v92 + 1;
                v94 = *(uint64_u *)local_1748 + v93;
                *(uint64_u *)(v94 - 10) = 0xffffffff00000000;
                *(uint8_t *)v94 = 0;
                *(uint16_u *)(v94 - 2) = 0xffff;
                v93 = v93 + 64;
            } while (v92 < *(uint16_u *)&local_1748[28]);
        }
    }
    v95 = *(uint64_u *)local_1748;
    if (__builtin_expect(!!(v95 == 0), 0)) {
    L_b73:
        sub_144ec6720();
        v96 = *(uint16_u *)&local_1748[28];
        v97 = (uint32_t)v96 << 6;
        v98 = (struct s_143898e60_49 *)sub_144f97130(v97);
        if (__builtin_expect(!!(v96 != 0 && v98 != NULL), 1)) {
            v99 = ((char *)((void *)v98)) + v97;
            v100 = v98;
            do {
                *(v256_u *)(((char *)((void *)v100)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v100 = v256(0, 0, 0, 0);
                v100->f0x20_64 = 0xffffffff00000000;
                v100->f0x28_16 = 0xffff;
                v100 = ((struct s_1400dd220_37 *)(((char *)((void *)v100)) + 64));
            } while (v100 != v99);
        }
        *(ptr_u *)local_1748 = v98;
        sub_144ec6670();
        *(uint8_t *)&local_1748[36] = 1;
        v95 = *(uint64_u *)local_1748;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e58)), ((void *)(v95)), *(uint16_u *)&local_1748[28], 0);
    *(ptr_u *)(*(uint64_u *)local_e58 + 16) = local_1748;
    v101 = sub_1400d0610(((struct s_140095710_0 *)(local_e58)), 0);
    v56 = 1;
    if ((uint8_t)v101 == 0) {
        v2 = (struct s_143898e60_32 *)a5;
    } else {
        v102 = *(uint16_u *)&local_1748[28];
        v2 = (struct s_143898e60_32 *)a5;
        if (__builtin_expect(!!(v102 != 0), 1)) {
            v103 = *(float_u *)&local_1818[8];
            v104 = *(ptr_u *)local_1748;
            v105 = (uint32_t)v102 << 6;
            v106 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v107 = 0;
            do {
                v108 = ((char *)(v104)) + v107;
                v109 = *(uint32_u *)(((char *)(v108)) + 32);
                v110 = ((char *)(v106)) + ((uint32_t)(uint16_t)v109 << 4);
                if (*(uint16_u *)(((char *)(v110)) + 8) != (uint16_t)(v109 >> 16)) goto continue_b47;
                if (__builtin_expect(!!(*(uint64_u *)v110 != 0 && v103 > *(float_u *)(((char *)(v108)) + 8)), 0)) {
                    v56 = 0;
                    goto L_b50;
                }
            continue_b47:
                v107 = v107 + 64;
            } while (v105 != v107);
        }
    }
L_b50:
    sub_144e510e0(((struct class_1463708a0 *)(local_1748)));
    *(uint64_u *)&local_828[48] = 128;
    *(uint32_u *)&local_9b8[388] = 0;
    v111 = *(uint64_u *)&local_9b8[392];
    if (__builtin_expect(!!((uint64_t)local_828 != v111 && v111 != 0), 0)) {
        sub_144d9c130(v111);
    }
    *(uint32_u *)&local_9b8[384] = 6;
    *(uint64_u *)&local_9b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e58)));
L_b54:
    if (v56 != 0) {
        sub_144e40a00(v4, local_e58);
        v112 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_e58, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
        if (v114 > 0.0f) {
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v115);
            v116 = (uint128_t)as_u32(v114 * v114 * v19 * as_f32((uint32_t)v115));
            local_17b8 = v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), u128(0x80000000bf4ccccd, 0x8000000080000000));
            sub_14084f010(v4->f0x8_64, &local_17b8);
        }
        sub_144e40a00(((struct class_14653e240 *)(*(uint64_u *)&local_1818[24])), local_1748);
        v117 = *(uint128_t *)local_1748;
        v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v121 = rsqrtps(v120);
        v122 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v120), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v117), 0x3f800000);
        *(uint128_t *)local_1748 = v122;
        v123 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v122, v122, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 1, 2, 4, 7), 0x3f800000));
        v124 = v_shuffle32x4(v_fmul32x4(v123, *(uint128_u *)local_e58), 0, 0, 1, 2, 7);
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = f32_max_x86(as_f32((uint32_t)(v126 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v126));
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v128);
        v129 = (uint128_t)as_u32(v127 * (as_f32((uint32_t)v126) * (v19 * -0.5f) * as_f32((uint32_t)v128)));
        local_17c8 = v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v123);
        sub_14084f010(v4->f0x8_64, &local_17c8);
    }
    v130 = (struct s_143898e60_47 *)sub_144eb3750(a1->f0x9c_32);
    if (v130 != NULL) {
        if ((uint8_t)sub_144e238f0(v130->f0x9c_32) != 0) {
            v131 = *(v256_u *)a4;
            v132 = ((char *)(a4)) + 32;
            v133 = (struct s_141b849c0_0 *)a6;
            *(v256_u *)&local_e98[32] = *(v256_u *)v132;
            *(v256_u *)local_e98 = v131;
            sub_14389ae10(a1, a2->f0x9c_32, local_e98, v133, v19);
            v134 = *(v256_u *)a4;
            *(v256_u *)&local_ed8[32] = *(v256_u *)v132;
            *(v256_u *)local_ed8 = v134;
            sub_14389b4e0(a1, a2, local_ed8, ((struct s_14389b4e0_3 *)(v2)), ((uint64_t)(v133)), v19);
            v135 = *(v256_u *)a4;
            *(v256_u *)&local_f18[32] = *(v256_u *)v132;
            *(v256_u *)local_f18 = v135;
            sub_14389c500(a1, a2, local_f18, ((struct s_14389c500_3 *)(v2)), ((uint64_t)(v133)), v19);
        }
    }
    return;
}

void sub_14389a040(struct s_14389a040_0 *a1)
{
    struct s_14389a040_32 *v1;
    struct s_14389a040_33 *v2;
    float v3, v29, v30, v31, v48, v49, v50, v51, v52, v54, v57, v58, v59, v60, v61, v62, v63, v65, v106,
        v107, v110, v111, v113, v114, v116, v146, v147, v149, v151, v152, v153, v154, v155, v156, v158;
    struct s_14389a040_35 *v4;
    struct s_14389a040_36 *v5;
    struct s_14389a040_37 *v6;
    uint64_t v7, v8, v108;
    struct s_14389a040_38 *v9;
    uint32_t v10, v11, v76;
    uint8_t v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v53, v55, v56, v64, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v109, v112, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v128, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v148, v150,
        v157, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175;
    void *v77, *v127, *v129;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint128_t local_188;
    uint8_t local_178[32];
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[64];

    v1 = (struct s_14389a040_32 *)a1->f0x30_64;
    v2 = (struct s_14389a040_33 *)v1->f0xe8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x50_f32;
    v4 = (struct s_14389a040_35 *)a1->f0x18_64;
    v5 = (struct s_14389a040_36 *)a1->f0x20_64;
    v6 = (struct s_14389a040_37 *)a1->f0x28_64;
    v7 = a1->f0x38_64;
    v8 = *(uint64_u *)(a1->f0x10_64 + 8);
    v9 = (struct s_14389a040_38 *)sub_1450bb780(v2->f0x9c_32);
    if (__builtin_expect(!!(v2->f0x30_8 != 2), 0)) {
        v10 = 0;
    } else {
        v10 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v2->f0xfa_8 - 9) < 3);
    }
    v11 = v6->f0xe8_32;
    if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
        v12 = v11;
    } else if ((v11 & 8) != 0) {
        v12 = v11;
    } else {
        v13 = *(uint128_t *)v5;
        v14 = *(uint128_t *)(((char *)((void *)v5)) + 32);
        v15 = v5->f0x8_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_194 = as_u32(v3);
        local_198 = v10;
        local_190 = (uint64_t)v6;
        v17 = v_fmul32x4(v13, v13);
        local_188 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = rsqrtps(v19);
        v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
        v22 = v_fcmp_olt32x4(v14, 0);
        v23 = v_select32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21);
        v24 = rcpps(v23);
        v25 = v_fmul32x4(v16, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24));
        v26 = rcpps(v25);
        v27 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v28 = v_select32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v25);
        v29 = as_f32((uint32_t)v28) * as_f32((uint32_t)v28);
        v30 = v29 * v29;
        v31 = f32_fma(f32_fma(v29, f32_fma(v29, f32_fma(v29, f32_fma(v29, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v30 * v30 * as_f32((uint32_t)v28), f32_fma(f32_fma(v29, f32_fma(v29, -0.142089f, 0.19993551f), -0.33333147f), v29 * as_f32((uint32_t)v28), as_f32((uint32_t)v27 & (((uint32_t)v25 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v28)));
        v32 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
        v33 = *(uint128_t *)v4;
        v34 = v_fmul32x4(v33, v33);
        v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = rsqrtps(v36);
        v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36);
        v39 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v4)) + 32), 0);
        v40 = v_select32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
        v41 = rcpps(v40);
        v42 = v4->f0x8_32;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v43);
        v45 = rcpps(v44);
        v46 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v47 = v_select32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v44);
        v48 = as_f32((uint32_t)v47) * as_f32((uint32_t)v47);
        v49 = v48 * v48;
        v50 = f32_fma(f32_fma(v48, f32_fma(v48, f32_fma(v48, f32_fma(v48, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v49 * v49 * as_f32((uint32_t)v47), f32_fma(f32_fma(v48, f32_fma(v48, -0.142089f, 0.19993551f), -0.33333147f), v48 * as_f32((uint32_t)v47), as_f32((uint32_t)v46 & (((uint32_t)v44 & 0x80000000) | (uint32_t)local_188)) + as_f32((uint32_t)v47)));
        v51 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v43)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), insert128(v47, as_u32(v50 + as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v47, as_u32(v50), 0, 32)))) - as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v16)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), insert128(v32, as_u32(as_f32((uint32_t)v32) + v31), 0, 32), insert128(v28, as_u32(v31), 0, 32))));
        v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, 0xc0490fdb));
        v53 = fmodf(v52 + v51, 6.2831855f);
        v54 = as_f32((uint32_t)v53) - v52;
        v55 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32));
        v56 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v55)) & 0x3f800000);
        if (-3.1415927f >= v54) {
            v57 = -6.858407f;
        } else {
            v57 = as_f32(as_u32(v54) & 0x7fffffff) + -10.0f;
        }
        v3 = as_f32(local_194);
        v58 = as_f32((uint32_t)v56) * f32_max_x86(v57, 0.0f);
        if (as_f32(as_u32(v58) & 0x7fffffff) > 1.5707964f) {
            v59 = v1->f0x270_f32;
            v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v59 < 0.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), ~(uint128_t)(uint32_t)-(int32_t)(v59 == 0.0f) & 0x3fc90fdb));
        }
        v60 = *(float_u *)&g_1492e3308;
        if (!(v60 > 0.0f)) {
            v61 = 0.0f;
        } else {
            v62 = v58 - v1->f0x270_f32;
            v63 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v62), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v64 = fmodf(v63 + v62, 6.2831855f);
            v65 = as_f32((uint32_t)v64) - v63;
            v61 = as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v65 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v64, as_u32(v65), 0, 32))) / v60;
        }
        v1->f0x270_f32 = v58;
        v6 = (struct s_14389a040_37 *)local_190;
        v66 = *(uint32_u *)&g_148fef2c0;
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = (uint128_t)as_u32(v3 * v6->f0x128_f32 * f32_fma(-v58, *(float_u *)&g_148fef2b8, -(v61 * *(float_u *)&g_148fef2bc)));
        v69 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 16));
        v70 = (uint128_t)as_u32(as_f32((uint32_t)v67) * as_f32((uint32_t)v67));
        v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v69);
        sub_140577660(v9->f0x8_64);
        *(uint128_t *)local_148 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v73), v_fmul32x4(v75, v67), v_select32x4(v_fcmp_olt32x4(v73, 0), v_fmul32x4(v75, 0), v69)), *(uint128_u *)&local_148[16]);
        sub_143be37c0(v9->f0x8_64, v7, local_148);
        v12 = v6->f0xe8_32;
        v10 = local_198;
    }
    if ((v12 & 4) == 0) {
        if (v6->f0x1e9_8 != 0) {
            v76 = 0x40400000;
        } else {
            v76 = 0x3f800000;
        }
        if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
            v77 = (void *)(v8 & 0xfffffffffffffff0);
            v78 = *(uint128_t *)(((char *)(v77)) + 80);
            *(uint64_u *)local_128 = 0x3f800000;
            *(uint64_u *)&local_128[8] = 0;
            *(uint64_u *)&local_128[24] = 0;
            *(uint64_u *)&local_128[16] = 0x3f80000000000000;
            *(uint64_u *)&local_128[32] = 0;
            *(uint64_u *)&local_128[40] = 0x3f800000;
            *(uint128_t *)&local_128[48] = 0;
            v79 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_141b849c0(((struct s_141b849c0_0 *)(v1)), ((struct s_1400016d0_33 *)(v77)), local_128, 0);
            v80 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v82 = *(uint128_t *)&local_128[48];
            v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v84 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v81, v81, 1, 3), v80), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v83, v83, 1, 3), v_fneg32x4(v82)));
            v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = rsqrtps(v87);
            v89 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v87), v_fmul32x4(v84, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88)), 0x3f800000);
            v90 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v93 = v_shuffle32x4(v_fmul32x4(v89, v79), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v96 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
            v97 = rsqrtps(v96);
            v98 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v99 = v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v100 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v99);
            v101 = rsqrtps(v100);
            v102 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
            v103 = v_fmul32x4(v98, v98);
            v104 = v_fmuladd32x4(v_fmul32x4(v103, v103), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v105 = v_select32x4(v98, v_fmuladd32x4(v_fneg32x4(v104), v102, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v104, v102));
            v106 = as_f32((uint32_t)v105) * 1.5915495f;
            v107 = v106 + -1.5000002f;
            v76 = v_select32x4(insert128(v105, (uint32_t)-(int32_t)(v107 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v107), 0, 32) & insert128(0x40200001, as_u32(2.5000002f - v106), 0, 32));
        }
        v108 = *(uint64_u *)atan2f;
        v109 = ((fn_t)v108)(v4->f0x4_32, v4->f0x14_32);
        v110 = as_f32((uint32_t)v109) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v108))(v5->f0x4_32, v5->f0x14_32));
        v111 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v110), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v112 = fmodf(v111 + v110, 6.2831855f);
        v113 = *(float_u *)&g_1492e3308;
        v114 = as_f32((uint32_t)v112) - v111;
        v115 = v_select32x4(insert128(v112, (uint32_t)-(int32_t)!(v114 <= -3.1415927f), 0, 32), insert128(v112, as_u32(v114), 0, 32), 0x40490fdb);
        if (__builtin_expect(!!(!(v113 > 0.0f) || -3.1415927f >= v114 || !(1.2566371f > as_f32(as_u32(v114) & 0x7fffffff))), 0)) {
            v116 = 0.0f;
        } else {
            v116 = (v1->f0x274_f32 - as_f32((uint32_t)v115)) / v113;
        }
        v1->f0x274_32 = v115;
        v117 = *(uint32_u *)&g_148fef2d0;
        v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
        v119 = (uint128_t)as_u32(v3 * v6->f0x128_f32 * f32_fma(as_f32((uint32_t)v115), *(float_u *)&g_148fef2c8, -(v116 * *(float_u *)&g_148fef2cc)));
        v120 = v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        v121 = (uint128_t)as_u32(as_f32((uint32_t)v118) * as_f32((uint32_t)v118));
        v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = rsqrtps(v124);
        v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v120);
        sub_140577660(v9->f0x8_64);
        local_158 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v76, (uint128_t)v76, 0, 0, 0, 0), *(uint128_u *)local_128), v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v124), v_fmul32x4(v126, v118), v_select32x4(v_fcmp_olt32x4(v124, 0), v_fmul32x4(v126, 0), v120)));
        sub_143be37c0(v9->f0x8_64, v7, &local_158);
    }
    if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
        return;
    }
    v127 = ((char *)((void *)v5)) + 32;
    v128 = *(uint128_t *)v127;
    v129 = ((char *)((void *)v4)) + 32;
    v130 = *(uint128_t *)v129;
    v131 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
    v132 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
    v133 = v_shuffle32x4(v_fmul32x4(v130, v128), 0, 0, 1, 2, 7);
    v134 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v135 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v136 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v137 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)));
    v138 = rsqrtps(v137);
    v139 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v140 = v139 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v141 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v140);
    v142 = rsqrtps(v141);
    v143 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v141);
    v144 = v_fmul32x4(v139, v139);
    v145 = v_fmuladd32x4(v_fmul32x4(v144, v144), v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v146 = as_f32((uint32_t)v_select32x4(v139, v_fmuladd32x4(v_fneg32x4(v145), v143, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v145, v143)));
    v147 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v146), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v148 = fmodf(v147 + v146, 6.2831855f);
    v149 = as_f32((uint32_t)v148) - v147;
    v150 = insert128(v148, as_u32(v149), 0, 32);
    if (-3.1415927f >= v149 || as_f32(as_u32(v149) & 0x7fffffff) > 1.5707964f) {
        v151 = v1->f0x278_f32;
        v152 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v151 < 0.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v151) & 0x3fc90fdb));
    } else {
        v152 = as_f32((uint32_t)v_select32x4(insert128(v148, (uint32_t)-(int32_t)(v149 <= -3.1415927f), 0, 32), 0x40490fdb, v150));
    }
    v153 = *(float_u *)&g_1492e3308;
    if (!(v153 > 0.0f)) {
        v154 = 0.0f;
    } else {
        v155 = v152 - v1->f0x278_f32;
        v156 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v155), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v157 = fmodf(v156 + v155, 6.2831855f);
        v158 = as_f32((uint32_t)v157) - v156;
        v154 = as_f32((uint32_t)v_select32x4(insert128(v157, (uint32_t)-(int32_t)(v158 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v157, as_u32(v158), 0, 32))) / v153;
    }
    v1->f0x278_f32 = v152;
    v159 = *(uint128_t *)v127;
    v160 = *(uint128_t *)v129;
    v161 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v160, v160, 2, 0, 5, 7)), v_shuffle32x4(v159, v159, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_shuffle32x4(v159, v159, 2, 0, 5, 7)));
    v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
    v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
    v165 = rsqrtps(v164);
    v166 = (uint128_t)as_u32(v3 * v6->f0x128_f32 * f32_fma(-v152, *(float_u *)&g_148fef2d8, -(v154 * *(float_u *)&g_148fef2dc)));
    v167 = v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fcmp_olt32x4(0, v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v161));
    v168 = *(uint32_u *)&g_148fef2e0;
    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
    v170 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
    v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
    v172 = (uint128_t)as_u32(as_f32((uint32_t)v169) * as_f32((uint32_t)v169));
    v173 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
    v174 = rsqrtps(v173);
    v175 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v167);
    sub_140577660(v9->f0x8_64);
    *(uint128_t *)local_178 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v173), v_fmul32x4(v175, v169), v_select32x4(v_fcmp_olt32x4(v173, 0), v_fmul32x4(v175, 0), v167)), *(uint128_u *)&local_178[16]);
    sub_143be37c0(v9->f0x8_64, v7, local_178);
    return;
}

void sub_14389ae10(struct s_14389ae10_0 *a1, uint32_t a2, void *a3, struct s_141b849c0_0 *a4, uint32_t a5)
{
    uint32_t v1, v30;
    struct s_144e40a00_0 *v2;
    struct s_14389ae10_32 *v3;
    struct s_14389ae10_33 *v4;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v29, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v52, v53, v54, v55, v56, v57, v58, v60, v62, v63, v64, v65, v69, v70, v71, v72, v74, v75;
    void *v9;
    struct s_14389ae10_34 *v28;
    float v31, v32, v34, v49, v50, v51, v59, v61, v66, v67, v68, v73;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    v3 = (struct s_14389ae10_32 *)sub_144dd11e0(a2);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v4 = (struct s_14389ae10_33 *)sub_144eb3750(v1);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0) {
        return;
    }
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    *(uint128_t *)&local_128[48] = 0;
    sub_141b849c0(a4, a1, local_128, 0);
    v5 = *(uint128_t *)(((char *)(a3)) + 48);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = *(uint128_t *)&local_128[48];
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = ((char *)((void *)a1)) + 80;
    v10 = *(uint128_t *)v9;
    v11 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v7)));
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fmul32x4(v18, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v20 = rsqrtps(v19);
    v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fmul32x4(v21, v21);
    v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
    v25 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v26 = rsqrtps(v24);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v24);
    if (!(as_f32((uint32_t)v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v27))) * 57.295776f > 90.0f)) {
        return;
    }
    v28 = (struct s_14389ae10_34 *)sub_140a33620(v4, 1);
    if (v28 == NULL) {
        v29 = 0;
    } else {
        sub_14501bda0(v28->f0x308_64, v28->f0x2a45_8, local_158, v28->f0x2cb8_16, v28->f0x2cba_8);
        v30 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_158))), 0, v30,   &v29);
    }
    v31 = as_f32((uint32_t)v29 ^ 0x80000000);
    v32 = f32_fma(f32_max_x86(v31, as_f32((uint32_t)v29)), 2.0f, -1.0f);
    v33 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v34 = as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32))) * as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < v31), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) == v31), 0, 32) & 0x3f800000));
    v35 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    local_15c = as_u32(v34);
    if (v34 > 0.0f) {
        v35 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v11, v35), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = v_fmul32x4(v18, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v41 = rsqrtps(v40);
    v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v44 = v_fmul32x4(v42, v42);
    v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
    v46 = v_fmuladd32x4(v_fmul32x4(v44, v44), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v47 = rsqrtps(v45);
    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v45);
    v49 = as_f32((uint32_t)v_select32x4(v42, v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v46, v48))) * 0.31830987f;
    v50 = as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49)));
    v51 = v50 * v50;
    sub_144e40a00(v3, local_158);
    v52 = *(uint128_t *)local_158;
    v53 = *(uint128_t *)v9;
    v54 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    sub_144e40a00(v3, &local_138);
    v57 = v_shuffle32x4(v_fmul32x4(v53, local_138), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = as_f32(rsqrtss((uint32_t)v56));
    v60 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v56)), 0, 32) & insert128(v56, as_u32(as_f32((uint32_t)v56) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v56) * (v59 * v59), 0.5f), v59, v59)), 0, 32);
    v61 = (as_f32((uint32_t)v60) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))) * 0.1f;
    v62 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v61), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v61), 0, 32));
    sub_144e40a00(v2, local_158);
    v63 = *(uint128_t *)local_158;
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
    v67 = as_f32(rsqrtss(as_u32(v66)));
    v68 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v66) & as_u32(f32_fma(f32_fma(-0.5f, v67 * v67 * v66, 0.5f), v67, v67) * v66)), 0.125f, -0.875f);
    v69 = (uint128_t)as_u32(as_f32((uint32_t)v62) * (as_f32(local_15c) * 8.0f) * as_f32((uint32_t)~(int32_t)-(int32_t)(v68 < 0.0f) & as_u32(f32_min_x86(1.0f, v68))) * v51);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7))), v_shuffle32x4(v69, v69, 0, 0, 0, 0));
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 0.0f) {
        v73 = as_f32(a5);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v3->f0x8_64,   &v74);
        v75 = (uint128_t)as_u32(as_f32((uint32_t)v74) * v73);
        local_148 = v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v70);
        sub_14084f010(v3->f0x8_64, &local_148);
    }
    return;
}

void sub_14389b4e0(struct s_14389b4e0_0 *a1, struct s_14389b4e0_1 *a2, void *a3, struct s_14389b4e0_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v2, v96, v133, v152, v157, v161, v162, v176, v180, v181, v183;
    struct s_144e40a00_0 *v3;
    uint32_t v4, v79, v141;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v20, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v95, v97, v98, v99, v100, v106, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v122, v123, v124, v125, v127, v128, v129, v130,
        v132, v134, v135, v136, v137, v138, v139, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v153, v154, v155, v158, v163, v164, v165, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v177, v178, v179, v182, v184, v185, v186, v187;
    struct s_14389b4e0_32 *v13;
    void *v19, *v21, *v53, *v90, *v92, *v104, *v105, *v107, *v160;
    v256_t v22, v81, v82, v83, v84, v85, v86;
    struct s_141b849c0_0 *v42;
    uint8_t v54, v121, v126, v156;
    struct s_14389b4e0_33 *v55;
    uint64_t v80, v88, v94, v101, v102, v140, v159, v166;
    uint16_t v87;
    struct s_14389b4e0_35 *v89, *v91;
    struct s_14389b4e0_37 *v93;
    struct s_14389b4e0_38 *v103;
    bool v120, v131;
    uint64_t local_1018;
    uint32_t local_100c;
    uint64_t local_1008;
    uint64_t local_1000;
    uint8_t local_ff8[16];
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint8_t local_fb8[112];
    uint8_t local_f48[20];
    uint8_t local_f28[64];
    uint8_t local_ee8[16];
    uint8_t local_ed8[16];
    uint128_t local_ec8;
    uint8_t local_eb8[40];
    uint8_t local_e90[1272];
    uint8_t local_998[64];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    if (__builtin_expect(!!(a4->f0x284_8 != 0), 1)) {
        return;
    }
    v1 = a4->f0x280_f32;
    if (v1 > 0.0f) {
        v2 = v1 - *(float_u *)&g_14abbef4c;
        a4->f0x280_f32 = v2;
        if (!(0.0f > v2)) {
            return;
        }
        a4->f0x280_32 = 0;
    }
    v3 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
    v4 = a2->f0x9c_32;
    v5 = (struct s_144e40a00_0 *)sub_144dd11e0(v4);
    if (((v5 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v7 = *(uint128_u *)&a4->f0x264_32;
    v8 = a4->f0x260_32;
    v9 = a4->f0x264_32;
    v10 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a4)) + 596), *(uint128_u *)(((char *)((void *)a4)) + 600), 0, 0, 4, 5);
    *(uint128_t *)&local_fb8[96] = *(uint128_u *)(((char *)((void *)a4)) + 628);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v6);
    *(uint128_t *)local_ff8 = v10;
    v13 = (struct s_14389b4e0_32 *)sub_140435e70(v4);
    local_1018 = (uint64_t)v5;
    sub_144e40a00(v5, local_fb8);
    local_fe8 = *(uint128_t *)local_fb8;
    sub_144e40a00(v3, &local_ec8);
    v14 = local_ec8;
    local_fd8 = v12;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = ((char *)((void *)a1)) + 80;
    v20 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v21 = ((char *)((void *)a1)) + 64;
    v22 = *(v256_u *)v21;
    *(v256_u *)&local_f28[16] = *(v256_u *)v19;
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    *(uint128_t *)&local_fb8[64] = v24;
    *(uint128_t *)&local_fb8[80] = v23;
    *(v256_u *)local_f28 = v22;
    v25 = *(uint128_t *)&local_f28[32];
    v26 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000);
    *(uint128_t *)local_f28 = v31;
    *(uint128_t *)&local_f28[16] = v20;
    v32 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fmul32x4(v24, v_shuffle32x4(v31, v31, 1, 2, 4, 7)));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = *(uint128_t *)local_fb8;
    *(uint128_t *)&local_f28[32] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v35), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32), v25);
    *(uint128_t *)&local_f28[48] = v_fmuladd32x4(v31, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v12));
    v38 = v_shuffle32x4(v_fmul32x4(v20, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fmuladd32x4(v_fneg32x4(v20), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v37);
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v41);
    v42 = (struct s_141b849c0_0 *)a5;
    *(uint64_u *)local_998 = 0x3f800000;
    *(uint64_u *)&local_998[8] = 0;
    *(uint64_u *)&local_998[16] = 0x3f80000000000000;
    *(uint64_u *)&local_998[24] = 0;
    *(uint64_u *)&local_998[32] = 0;
    *(uint64_u *)&local_998[40] = 0x3f800000;
    *(uint128_t *)&local_998[48] = 0;
    sub_141b849c0(v42, a1, local_998, 0);
    v43 = *(uint128_t *)(((char *)(a3)) + 48);
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = *(uint128_t *)&local_998[48];
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v47 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v43), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v46, v46, 1, 3), v_fneg32x4(v45)));
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), 0x3f800000);
    if (v13 == NULL) {
        v53 = NULL;
        v54 = 0;
        v55 = (struct s_14389b4e0_33 *)local_1018;
    } else {
        v56 = *(uint128_t *)v19;
        v57 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v60 = v_shuffle32x4(v_fmul32x4(v52, v56), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v63 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
        v64 = rsqrtps(v63);
        v65 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v67 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66);
        v68 = rsqrtps(v67);
        v69 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67);
        v70 = v_fmul32x4(v65, v65);
        v71 = v_fmuladd32x4(v_fmul32x4(v70, v70), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v72 = v_select32x4(v65, v_fmuladd32x4(v_fneg32x4(v71), v69, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v69, v71));
        if (__builtin_expect(!!(v13->f0x10_8 != 1), 0)) {
            v53 = NULL;
            v54 = 0;
            v55 = (struct s_14389b4e0_33 *)local_1018;
        } else {
            v55 = (struct s_14389b4e0_33 *)local_1018;
            if (__builtin_expect(!!(!(as_f32((uint32_t)v72) > as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)))), 0)) {
                v53 = NULL;
                v54 = 0;
            } else {
                v73 = *(uint128_t *)local_fb8;
                v74 = v_fmul32x4(v7, v7);
                v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > as_f32((uint32_t)v_shuffle64x2(v74, v74, 1, 2)))), 0)) {
                    v53 = NULL;
                    v54 = 0;
                } else {
                    v77 = *(uint128_u *)local_ff8;
                    v78 = (uint32_t)v41;
                    *(uint32_u *)&local_4b8[368] = 0;
                    *(uint128_u *)&local_4b8[376] = 0;
                    *(ptr_u *)&local_4b8[392] = local_328;
                    *(uint32_u *)&local_4b8[384] = 6;
                    *(uint64_u *)&local_328[48] = 128;
                    *(uint32_u *)&local_328[568] = 0;
                    sub_14010a590(((struct s_14010a590_0 *)(local_eb8)));
                    if (*(uint8_t *)(*(uint64_u *)local_eb8 + 30) != 3) {
                        memcpy(local_958, local_eb8, 1312);
                    } else {
                        v79 = *(uint32_u *)&local_eb8[36];
                        *(v256_u *)local_958 = *(v256_u *)local_eb8;
                        *(uint64_u *)&local_958[32] = 256;
                        if (v79 != 0) {
                            v80 = (uint64_t)v79 << 2;
                            if (v79 >= 257) {
                                *(uint32_u *)&local_958[32] = v79;
                            }
                            memcpy(local_930, local_e90, v80);
                            *(uint32_u *)&local_958[36] = v79;
                        }
                        v81 = *(v256_u *)&local_e90[1056];
                        v82 = *(v256_u *)&local_e90[1088];
                        v83 = *(v256_u *)&local_e90[1024];
                        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e90[1101];
                        *(v256_u *)&local_930[1088] = v82;
                        *(v256_u *)&local_930[1056] = v81;
                        v84 = *(v256_u *)&local_e90[1144];
                        v85 = *(v256_u *)&local_e90[1176];
                        *(v256_u *)&local_930[1024] = v83;
                        *(v256_u *)local_4b8 = v84;
                        *(v256_u *)&local_4b8[32] = v85;
                        v86 = *(v256_u *)&local_e90[1240];
                        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e90[1208];
                        *(v256_u *)&local_4b8[96] = v86;
                    }
                    *(ptr_u *)local_958 = local_4b8;
                    *(uint64_u *)&local_eb8[16] = 0;
                    *(uint128_t *)local_eb8 = 0;
                    *(uint64_u *)&local_eb8[24] = 0x20ffffffff;
                    *(uint32_u *)&local_eb8[32] = 0;
                    *(uint8_t *)&local_eb8[36] = 0;
                    *(ptr_u *)&local_4b8[376] = local_eb8;
                    sub_144ec6720();
                    v87 = *(uint16_u *)&local_eb8[28];
                    v88 = (uint32_t)v87 << 6;
                    v89 = (struct s_14389b4e0_35 *)sub_144f97130(v88);
                    if (__builtin_expect(!!(v87 != 0 && v89 != NULL), 1)) {
                        v90 = ((char *)((void *)v89)) + v88;
                        v91 = v89;
                        do {
                            *(v256_u *)(((char *)((void *)v91)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v91 = v256(0, 0, 0, 0);
                            v91->f0x20_64 = 0xffffffff00000000;
                            v91->f0x28_16 = 0xffff;
                            v91 = ((struct s_1400dd220_37 *)(((char *)((void *)v91)) + 64));
                        } while (v91 != v90);
                    }
                    *(ptr_u *)local_eb8 = v89;
                    sub_144ec6670();
                    *(uint8_t *)&local_eb8[36] = 1;
                    local_1000 = 0;
                    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(*(uint64_u *)local_eb8)), *(uint16_u *)&local_eb8[28], 0);
                    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_eb8;
                    v92 = (void *)sub_144febb80(local_958);
                    *(uint128_t *)local_f48 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 0, 2, 3, 1), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v78, v78, 0, 0, 0, 0));
                    sub_14010a730(v92, local_f28, local_f48);
                    sub_1400d0320(((struct s_140095710_0 *)(local_958)), a1, 0);
                    *(uint64_u *)&local_930[1096] = 0x20000c0;
                    *(uint32_u *)&local_328[568] = 384;
                    v93 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_958));
                    v93->f0x1f_8 = (v93->f0x1f_8 & 0xf8) | 6;
                    v93->f0x8_64 = sub_1452b3730(384);
                    v94 = sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
                    local_1008 = 0;
                    if ((uint8_t)v94 == 0) {
                        v55 = (struct s_14389b4e0_33 *)local_1018;
                    } else {
                        v55 = (struct s_14389b4e0_33 *)local_1018;
                        if (*(uint16_u *)&local_eb8[28] != 0) {
                            v95 = local_fe8;
                            local_1000 = 0;
                            local_1008 = 0;
                            local_fc8 = v52;
                            v96 = as_f32((uint32_t)v72) * 57.295776f;
                            v97 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                            v100 = rsqrtps(v99);
                            local_fe8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v95);
                            local_100c = 0x7f7fffff;
                            *(uint128_t *)&local_fb8[32] = v_shuffle32x4(v74, v74, 3, 3, 7, 7);
                            *(uint128_t *)&local_fb8[48] = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            *(uint128_t *)&local_fb8[16] = v_fcmp_olt32x4(0x41c80000, insert128(0x43340000, as_u32(180.0f - as_f32((uint32_t)v_select32x4(insert128(v72, (uint32_t)-(int32_t)(v96 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v72), 57.295776f, -0.0f)), 0, 32), insert128(v72, as_u32(v96), 0, 32)))), 0, 32));
                            v101 = 32;
                            v102 = 0;
                            do {
                                v103 = (struct s_14389b4e0_38 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_eb8 + v101));
                                if (v103 == NULL || v103->f0x30_8 != 2) goto continue_b46;
                                if (a4->f0x286_8 == 1) {
                                    if ((uint8_t)sub_14389d450(a1->f0x9c_32, v103) == 0) goto continue_b46;
                                }
                                v104 = (void *)a4->f0x278_64;
                                if ((uint8_t)sub_14389d510(((struct s_14389d510_0 *)(v103)), a1) == 0) goto continue_b46;
                                v105 = ((char *)((void *)v103)) + 112;
                                v106 = *(uint128_t *)v105;
                                v107 = ((char *)((void *)a1)) + 112;
                                v108 = *(uint128_t *)v107;
                                v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v110 = v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v106);
                                v111 = v_fsub32x4(v110, local_fd8);
                                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                v115 = rsqrtps(v114);
                                v116 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v114, v_fmul32x4(v115, v115)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115);
                                v117 = v_shuffle32x4(v_fmul32x4(v116, v_fmul32x4(v111, local_fe8)), 0, 0, 1, 2, 7);
                                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                                v119 = acosf(v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)));
                                *(ptr_u *)local_ff8 = v104;
                                v120 = 0.08726646f > as_f32((uint32_t)v119);
                                v121 = v120;
                                if (!v120 && v104 == v103) {
                                    if (__builtin_expect(!!(0.2617994f > as_f32((uint32_t)v119)), 0)) {
                                        v121 = 1;
                                    } else {
                                        v121 = 100.0f > as_f32((uint32_t)v114);
                                    }
                                }
                                v122 = *(uint128_t *)&local_fb8[48];
                                v123 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                                v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                v125 = *(uint128_t *)v21;
                                v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) > *(float_u *)&local_fb8[32];
                                v127 = v_shuffle32x4(v_fmul32x4(v40, v125), 0, 0, 1, 2, 7);
                                v128 = v_shuffle32x4(v_fmul32x4(v125, v111), 0, 0, 1, 2, 7);
                                v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                                v130 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                                v131 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7))) > 0.0f;
                                class_1462e6510__vf70((struct class_1462e6510 *)a1, local_f48);
                                v132 = *(uint128_t *)v105;
                                v133 = *(float_u *)&local_f48[16] - *(float_u *)local_f48;
                                v134 = (uint128_t)as_u32(v133 * 0.25f);
                                v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v132, v132, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v136 = *(uint128_t *)v107;
                                v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v136, v136, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v138 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v135, v135, 1, 3), v132), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v137, v137, 1, 3), v_fneg32x4(v136))), *(uint128_u *)v19);
                                v139 = *(uint32_u *)(a5 + 308);
                                if (!(625.0f > as_f32((uint32_t)v114))) {
                                    v140 = 0;
                                    v55 = (struct s_14389b4e0_33 *)local_1018;
                                } else {
                                    v55 = (struct s_14389b4e0_33 *)local_1018;
                                    if (v121 == 0) {
                                        v140 = 0;
                                    } else {
                                        v141 = (uint32_t)v_fcmp_olt32x4(v114, 0x42c80000) | (uint32_t)*(uint128_u *)&local_fb8[16];
                                        v140 = ((uint64_t)v141 & 0xffffffffffffff00) | (((uint8_t)v141 & (*(uint64_u *)local_ff8 == (uint64_t)v103)) | v131);
                                    }
                                }
                                v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v143 = v_fmuladd32x4(v_shuffle64x2(v142, v142, 1, 3), 0x4200000042000000, v108);
                                v144 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v123, v123, 1, 2, 4, 7)), *(uint128_u *)&local_fb8[64], v_fmul32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7), *(uint128_u *)&local_fb8[80]));
                                v145 = v_shuffle32x4(v_fmul32x4(v144, v_fsub32x4(v143, local_fd8)), 0, 0, 1, 2, 7);
                                v146 = v_shuffle32x4(v_fmul32x4(v144, v_fsub32x4(v110, v143)), 0, 0, 1, 2, 7);
                                v147 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                                v148 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                                v149 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                                v150 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                                v151 = v149 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v152 = f32_max_x86(as_f32((uint32_t)v151), as_f32((uint32_t)v149));
                                v153 = v150 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v154 = v_shuffle32x4(v138, 0, 0, 1, 2, 7);
                                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                v156 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v134, insert128(v151, as_u32(v152), 0, 32)) & (uint32_t)v_fcmp_olt32x4(insert128(v153, as_u32(f32_max_x86(as_f32((uint32_t)v153), as_f32((uint32_t)v150))), 0, 32), (uint128_t)as_u32(f32_max_x86(v133, v152)))) & v126 & (as_f32((uint32_t)(v139 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))));
                                if (((v131 & v126) | (uint8_t)v140) != 0 || v156 != 0) {
                                    v52 = local_fc8;
                                    v157 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v114)), 0, 32) & insert128(v116, as_u32(as_f32((uint32_t)v116) * as_f32((uint32_t)v114)), 0, 32)));
                                    if (!(as_f32(local_100c) > v157) && *(uint64_u *)local_ff8 != (uint64_t)v103) goto continue_b46;
                                    v158 = v_shuffle64x2(v111, v111, 1, 2);
                                    if (5.0f > f32_max_x86(as_f32((uint32_t)(v158 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v158))) {
                                        local_100c = as_u32(v157);
                                        local_1000 = (uint64_t)v103;
                                        local_1008 = (v140 & 0xffffffffffffff00) | (v131 & v156);
                                    }
                                } else {
                                    v52 = local_fc8;
                                }
                            continue_b46:
                                v102 = v102 + 1;
                                v101 = v101 + 64;
                            } while (v102 < *(uint16_u *)&local_eb8[28]);
                        }
                    }
                    sub_144e510e0(((struct class_1463708a0 *)(local_eb8)));
                    *(uint64_u *)&local_328[48] = 128;
                    *(uint32_u *)&local_4b8[388] = 0;
                    v159 = *(uint64_u *)&local_4b8[392];
                    if (__builtin_expect(!!((uint64_t)local_328 != v159 && v159 != 0), 0)) {
                        sub_144d9c130(v159);
                    }
                    *(uint32_u *)&local_4b8[384] = 6;
                    *(uint64_u *)&local_4b8[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
                    v53 = (void *)local_1000;
                    v54 = local_1008;
                }
            }
        }
    }
    v160 = (void *)a4->f0x278_64;
    if (v160 == NULL || v160 == v53) {
        v161 = as_f32(a6);
        if (v53 == NULL) {
            v162 = v161 * -0.35f;
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v55->f0x8_64,   &v163);
            v164 = (uint128_t)as_u32(v162 * as_f32((uint32_t)v163));
            v165 = v_fmul32x4(v40, v_shuffle32x4(v164, v164, 0, 0, 0, 0));
            v166 = (uint64_t)local_ee8;
        } else {
            v167 = *(uint128_t *)(((char *)(v53)) + 112);
            v168 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v169 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v167, v167, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v170 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v169, v169, 1, 3), 0x4200000042000000, v167), local_fd8);
            v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v174 = rsqrtps(v173);
            v175 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 7), v_shuffle32x4(v52, v52, 1, 2, 4, 7)));
            if (__builtin_expect(!!((v54 & 1) != 0), 0)) {
                v176 = 1.7f;
            } else {
                v177 = *(uint128_t *)local_fb8;
                v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                v180 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)));
                v181 = as_f32(rsqrtss(as_u32(v180)));
                v182 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v180), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v181 * v181 * v180, -0.5f, 0.5f), v181, v181) * v180), 0, 32);
                v183 = as_f32((uint32_t)v182) * 0.04f;
                v176 = as_f32((uint32_t)v_select32x4(insert128(v182, (uint32_t)-(int32_t)(v183 < 0.0f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3f19999a, as_u32(f32_fma(f32_min_x86(1.0f, v183), 0.6f, 0.4f)), 0, 32)));
            }
            v184 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v173), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v170), 0x3f800000), v175), 0, 0, 1, 2, 7);
            v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v55->f0x8_64,   &v186);
            v187 = (uint128_t)as_u32(v176 * (v161 * *(float_u *)&local_fb8[96] * as_f32((uint32_t)v186)));
            v165 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)), v_fmul32x4(v175, v_shuffle32x4(v187, v187, 0, 0, 0, 0)));
            v166 = (uint64_t)local_ed8;
        }
        *(uint128_t *)v166 = v165;
        sub_14084f010(v55->f0x8_64, ((void *)(v166)));
        a4->f0x278_64 = (uint64_t)v53;
    } else {
        a4->f0x278_64 = 0;
        a4->f0x280_32 = 0x3f4ccccd;
    }
    return;
}

void sub_14389c500(struct s_14389c500_0 *a1, struct s_14389c500_1 *a2, void *a3, struct s_14389c500_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_144e40a00_0 *v1;
    struct s_14389c500_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43,
        v44, v45, v46, v71, v72, v73, v83, v87, v88, v90, v91, v92, v93, v94, v96, v97, v98, v100, v102,
        v103, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138;
    v256_t v14, v49, v50, v51, v52, v53, v54;
    float v37, v38, v70, v74, v82, v95, v99, v104, v127;
    uint32_t v47, v57, v77, v85;
    uint64_t v48, v55, v56, v59, v60, v61, v62, v64, v75, v79, v81, v139;
    void *v58, *v66, *v68, *v69, *v78, *v80, *v84, *v86;
    uint16_t v63, v76;
    struct s_14389c500_37 *v65, *v67;
    struct s_14389c500_36 *v89;
    struct s_141b849c0_0 *v101;
    uint8_t local_4ac8[32];
    uint8_t local_4aa8[64];
    uint128_t local_4a68;
    uint128_t local_4a58;
    uint128_t local_4a48;
    uint128_t local_4a38;
    uint128_t local_4a28;
    uint128_t local_4a18;
    uint128_t local_4a08;
    uint8_t local_49f8[64];
    uint128_t local_49b8;
    uint8_t local_49a8[32];
    uint8_t local_4988[40];
    uint8_t local_4960[1133];
    uint8_t local_44e8[400];
    uint8_t local_4358[572];
    uint8_t local_4118[40];
    uint8_t local_40f0[8];
    uint8_t local_40e8[1264];

    __chkstk();
    if (__builtin_expect(!!(a4->f0x285_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
    v2 = (struct s_14389c500_32 *)sub_144dd11e0(a2->f0x9c_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144e40a00(v2, &local_49b8);
    sub_144e40a00(v1, &local_4a58);
    v4 = local_49b8;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 16.0f)) {
        return;
    }
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = local_4a58;
    v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = *(v256_u *)(((char *)((void *)a1)) + 64);
    v15 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
    *(v256_u *)&local_4aa8[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
    *(v256_u *)local_4aa8 = v14;
    v16 = *(uint128_t *)&local_4aa8[32];
    v17 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v17, v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), *(uint128_t *)local_4aa8);
    v25 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v18));
    v26 = *(uint128_t *)&local_4aa8[16];
    *(uint128_t *)local_4aa8 = v24;
    v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), v26);
    *(uint128_t *)&local_4aa8[16] = v31;
    *(uint128_t *)&local_4aa8[48] = v9;
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v32);
    v33 = (uint32_t)v32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fmul32x4(v34, u128(0xc0200000bf800000, 0xc0000000c0200000));
    *(uint64_u *)local_49a8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_49a8[8] = 0x7f7fffff7f7fffff;
    v36 = (uint32_t)v35;
    *(uint64_u *)&local_49a8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_49a8[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_49a8);
    v37 = *(float_u *)&local_49a8[8];
    v38 = *(float_u *)&local_49a8[24];
    *(uint32_u *)&local_44e8[368] = 0;
    *(uint128_u *)&local_44e8[376] = 0;
    *(ptr_u *)&local_44e8[392] = local_4358;
    *(uint32_u *)&local_44e8[384] = 6;
    *(uint64_u *)&local_4358[48] = 128;
    *(uint32_u *)&local_4358[568] = 0;
    v39 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v9))), (uint128_t)as_u32(v37 + 0.4f), 0, 1, 4, 3), v9);
    v40 = v_shuffle32x4(v_fmul32x4(v16, v39), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v31, v39), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v24, v39), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    v46 = (uint128_t)as_u32(v38 - v37 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))));
    sub_14010a590(((struct s_14010a590_0 *)(local_4118)));
    if (*(uint8_t *)(*(uint64_u *)local_4118 + 30) != 3) {
        memcpy(local_4988, local_4118, 1312);
    } else {
        v47 = *(uint32_u *)&local_4118[36];
        *(v256_u *)local_4988 = *(v256_u *)local_4118;
        *(uint64_u *)&local_4988[32] = 256;
        if (v47 != 0) {
            v48 = (uint64_t)v47 << 2;
            if (v47 >= 257) {
                *(uint32_u *)&local_4988[32] = v47;
            }
            memcpy(local_4960, local_40f0, v48);
            *(uint32_u *)&local_4988[36] = v47;
        }
        v49 = *(v256_u *)&local_40e8[1048];
        v50 = *(v256_u *)&local_40e8[1080];
        v51 = *(v256_u *)&local_40e8[1016];
        *(v256_u *)&local_4960[1101] = *(v256_u *)&local_40e8[1093];
        *(v256_u *)&local_4960[1088] = v50;
        *(v256_u *)&local_4960[1056] = v49;
        v52 = *(v256_u *)&local_40e8[1136];
        v53 = *(v256_u *)&local_40e8[1168];
        *(v256_u *)&local_4960[1024] = v51;
        *(v256_u *)local_44e8 = v52;
        *(v256_u *)&local_44e8[32] = v53;
        v54 = *(v256_u *)&local_40e8[1232];
        *(v256_u *)&local_44e8[64] = *(v256_u *)&local_40e8[1200];
        *(v256_u *)&local_44e8[96] = v54;
    }
    *(ptr_u *)local_4988 = local_44e8;
    *(ptr_u *)local_4118 = local_40e8;
    *(uint128_u *)&local_4118[8] = 0;
    *(uint64_u *)&local_4118[24] = 0x100ffffffff;
    *(uint32_u *)&local_4118[32] = 0;
    *(uint8_t *)&local_4118[36] = 0;
    v55 = 88;
    do {
        v56 = (uint64_t)local_4ac8 + v55;
        *(v256_u *)(v56 + 2456) = v256(0, 0, 0, 0);
        *(v256_u *)(v56 + 2440) = v256(0, 0, 0, 0);
        *(uint64_u *)(v56 + 2472) = 0xffffffff00000000;
        *(uint16_u *)(v56 + 2480) = 0xffff;
        v55 = v55 + 64;
    } while (v55 != 0x4058);
    *(ptr_u *)&local_44e8[376] = local_4118;
    v57 = *(uint32_u *)&local_4118[32];
    if (__builtin_expect(!!(v57 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_4118[24]);
        *(uint16_u *)&local_4118[30] = 0;
        *(uint32_u *)&local_4118[32] = 0;
        v58 = *(ptr_u *)local_4118;
        if (v58 == NULL) goto L_b47;
        memset(v58, 0, (uint32_t)*(uint16_u *)&local_4118[28] << 6);
        if (*(uint16_u *)&local_4118[28] != 0) {
            v59 = 0;
            v60 = 42;
            do {
                v59 = v59 + 1;
                v61 = *(uint64_u *)local_4118 + v60;
                *(uint64_u *)(v61 - 10) = 0xffffffff00000000;
                *(uint8_t *)v61 = 0;
                *(uint16_u *)(v61 - 2) = 0xffff;
                v60 = v60 + 64;
            } while (v59 < *(uint16_u *)&local_4118[28]);
        }
    }
    v62 = *(uint64_u *)local_4118;
    if (__builtin_expect(!!(v62 == 0), 0)) {
    L_b47:
        sub_144ec6720();
        v63 = *(uint16_u *)&local_4118[28];
        v64 = (uint32_t)v63 << 6;
        v65 = (struct s_14389c500_37 *)sub_144f97130(v64);
        if (__builtin_expect(!!(v63 != 0 && v65 != NULL), 1)) {
            v66 = ((char *)((void *)v65)) + v64;
            v67 = v65;
            do {
                *(v256_u *)(((char *)((void *)v67)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v67 = v256(0, 0, 0, 0);
                v67->f0x20_64 = 0xffffffff00000000;
                v67->f0x28_16 = 0xffff;
                v67 = ((struct s_1400dd220_37 *)(((char *)((void *)v67)) + 64));
            } while (v67 != v66);
        }
        *(ptr_u *)local_4118 = v65;
        sub_144ec6670();
        *(uint8_t *)&local_4118[36] = 1;
        v62 = *(uint64_u *)local_4118;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_4988)), ((void *)(v62)), *(uint16_u *)&local_4118[28], 0);
    *(ptr_u *)(*(uint64_u *)local_4988 + 16) = local_4118;
    v68 = (void *)sub_144febb80(local_4988);
    local_4a38 = v_shuffle32x4(v_fmul32x4(v34, u128(0x4020000000000000, 0x4170000040200000)), v46, 0, 1, 4, 3);
    local_4a28 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
    sub_14010a690(v68, local_4aa8, &local_4a28, &local_4a38);
    sub_1400d0320(((struct s_140095710_0 *)(local_4988)), a1, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_4988)), a2, 0);
    *(uint64_u *)&local_4960[1104] = 8192;
    *(uint64_u *)&local_4960[1096] = 8224;
    *(uint64_u *)local_49f8 = 0;
    *(ptr_u *)&local_49f8[8] = (void *)sub_14389d140;
    sub_1451ae490(((struct s_140095710_0 *)(local_4988)), local_49f8);
    *(uint64_u *)local_49f8 = 0;
    *(ptr_u *)&local_49f8[8] = (void *)sub_14389d200;
    sub_1451ae4e0(((struct s_140095710_0 *)(local_4988)), local_49f8);
    v69 = (void *)a4->f0x278_64;
    if (v69 == NULL) {
        v70 = 3.4028235e38f;
    } else {
        local_4a48 = *(uint128_t *)(((char *)(v69)) + 112);
        sub_144dc3790(&local_4a48, local_49f8);
        v71 = v_shuffle32x4(v_fmul32x4(v24, v_fsub32x4(*(uint128_t *)local_49f8, v9)), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = as_f32((uint32_t)(v73 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v70 = f32_max_x86(v74, as_f32((uint32_t)v73));
    }
    v75 = sub_1400d0610(((struct s_140095710_0 *)(local_4988)), 0);
    v76 = *(uint16_u *)&local_4118[28];
    if (((v76 != 0) & (uint8_t)v75) == 1) {
        v78 = *(ptr_u *)local_4118;
        v77 = a2->f0x9c_32;
        v79 = (uint32_t)v76 << 6;
        v80 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v81 = 0;
        v82 = 3.4028235e38f;
        v83 = 0;
        do {
            v84 = ((char *)(v78)) + v81;
            v85 = *(uint32_u *)(((char *)(v84)) + 32);
            v86 = ((char *)(v80)) + ((uint32_t)(uint16_t)v85 << 4);
            if (*(uint16_u *)(((char *)(v86)) + 8) != (uint16_t)(v85 >> 16) || *(uint64_u *)v86 == 0 || (v87 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)(v84)) + 16)), 0, 0, 1, 2, 7), v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), !(0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))))) goto continue_b28;
            v89 = (struct s_14389c500_36 *)sub_144dd11e0(v77);
            if (v89 != NULL && v89->f0x300_8 == 1 && (v90 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v84, *(uint128_u *)(((char *)((void *)v89)) + 736)), *(uint128_u *)(((char *)((void *)v89)) + 752)), 0, 0, 1, 2, 7), v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), 0.4f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))))) goto continue_b28;
            v92 = *(uint128_t *)v84;
            v93 = v_fsub32x4(v92, v9);
            v94 = v_fmul32x4(v93, v93);
            v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
            if (!(v82 > v95)) goto continue_b28;
            v96 = v_shuffle32x4(v_fmul32x4(v24, v93), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            if (__builtin_expect(!!(v70 > f32_max_x86(as_f32((uint32_t)(v98 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v98))), 0)) {
                v82 = v95;
                v83 = v92;
            }
        continue_b28:
            v81 = v81 + 64;
        } while (v79 != v81);
        v99 = as_f32(a6);
        if (3.4028235e38f > v82) {
            v100 = v_fsub32x4(v83, v9);
            v101 = (struct s_141b849c0_0 *)a5;
            v102 = v_fmul32x4(v100, v100);
            v103 = v_shuffle32x4(v102, 0, 0, 1, 2, 7);
            v104 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))), 0.001f);
            v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            *(uint64_u *)local_49f8 = 0x3f800000;
            *(uint64_u *)&local_49f8[8] = 0;
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            v108 = v_fcmp_olt32x4(0, v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v100);
            *(uint64_u *)&local_49f8[24] = 0;
            *(uint64_u *)&local_49f8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_49f8[32] = 0;
            *(uint64_u *)&local_49f8[40] = 0x3f800000;
            *(uint128_t *)&local_49f8[48] = 0;
            sub_141b849c0(v101, a1, local_49f8, 0);
            v109 = *(uint128_t *)(((char *)(a3)) + 48);
            v110 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v112 = *(uint128_t *)&local_49f8[48];
            v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v112, v112, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v114 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v111, v111, 1, 3), v109), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v113, v113, 1, 3), v_fneg32x4(v112)));
            v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = rsqrtps(v117);
            v119 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v117), v_fmul32x4(v114, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118)), 0x3f800000);
            v120 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7)), v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_shuffle32x4(v110, v110, 2, 0, 5, 7)));
            sub_144e40a00(v2, &local_4a68);
            if (!(10000.0f > v104)) {
                v121 = 0;
            } else {
                v122 = v_shuffle32x4(v_fmul32x4(v120, local_4a68), 0, 0, 1, 2, 7);
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v124 = v_fmul32x4(v120, v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)));
                v125 = v_shuffle32x4(v_fmul32x4(v124, v108), 0, 0, 1, 2, 7);
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))) > 0.0f)) {
                    v121 = 0;
                } else {
                    v127 = v99 * -2.5f;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v2->f0x8_64,   &v128);
                    v129 = (uint128_t)as_u32(v127 * as_f32((uint32_t)v128));
                    v121 = v_fmul32x4(v124, v_shuffle32x4(v129, v129, 0, 0, 0, 0));
                }
            }
            if (!(9.0f > v104)) {
                v130 = 0;
            } else {
                v131 = v_shuffle32x4(v_fmul32x4(v120, v108), 0, 0, 1, 2, 7);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = v_fmul32x4(v_select32x4(v_fcmp_une32x4(0, v133), ((v133 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x8000000080000000, 0x8000000080000000)), v120);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v2->f0x8_64,   &v135);
                v136 = (uint128_t)as_u32(v99 * as_f32((uint32_t)v135) * 10.0f / v104);
                v130 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v120), v134);
                v137 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))) > 6250000.0f) {
                    v130 = v_fmul32x4(v134, u128(0x451c4000451c4000, 0x451c4000451c4000));
                }
            }
            local_4a08 = v121;
            sub_14084f010(v2->f0x8_64, &local_4a08);
            local_4a18 = v130;
            sub_14084f010(v2->f0x8_64, &local_4a18);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_4118)));
    *(uint64_u *)&local_4358[48] = 128;
    *(uint32_u *)&local_44e8[388] = 0;
    v139 = *(uint64_u *)&local_44e8[392];
    if (__builtin_expect(!!((uint64_t)local_4358 != v139 && v139 != 0), 1)) {
        sub_144d9c130(v139);
    }
    *(uint32_u *)&local_44e8[384] = 6;
    *(uint64_u *)&local_44e8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_4988)));
    return;
}

int8_t sub_14389d140(struct s_14389d140_0 *a1)
{
    struct s_14389d140_32 *v1;
    uint8_t v2;
    struct s_14389d140_33 *v3;
    struct s_14389d140_34 *v4;
    uint128_t v5;
    uint64_t v6, v7;
    uint8_t local_38[24];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14389d140_32 *)a1->f0x48_64;
    v2 = 1;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0) {
        v3 = (struct s_14389d140_33 *)sub_144de6230(v1->f0x9c_32);
        if (v3 != NULL && (v3->f0x30_8 & 0xfe) == 2) {
            return 0;
        }
        v4 = (struct s_14389d140_34 *)sub_144e258f0(v1);
        if (v4 != NULL) {
            v2 = 0.0f > *(float_u *)(v4->f0x1a8_64 + 188);
        }
    }
    v5 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_38[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_38 = v5;
    v6 = sub_140441670(a1, 0xffffffff00000000, ((struct s_140004330_32 *)(local_38)));
    if (v2 == 0 || (uint8_t)v6 != 0) {
        return 0;
    }
    v7 = VCALL(a1, 25)(a1, 0, 0);
    return (uint8_t)v7 ^ 1;
}

int8_t sub_14389d200(void *a1, struct s_14389d200_1 *a2, uint16_t a3)
{
    uint128_t xmm0;
    uint128_t xmm8;
    uint64_t v1, v20, v22;
    uint8_t v2;
    uint128_t v3, v4, v10, v11, v12, v15, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35;
    void *v5, *v6, *v7, *v14;
    double v8, v9, v13, v16;
    v256_t v17, v18;

    v1 = a2->f0x88_64 + ((uint32_t)a3 << 4);
    if ((*(uint8_t *)(v1 + 3) & 7) != 0) {
        v2 = 1;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 144);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 160);
        v5 = (void *)a2->f0xb0_64;
        v6 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(v1 + 6) * 6;
        v7 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(v1 + 8) * 6;
        v8 = (double)as_f32((uint32_t)v3);
        v9 = (double)as_f32((uint32_t)v4);
        v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
        v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
        v12 = insert128((uint128_t)*(uint32_u *)v7, *(uint16_u *)(((char *)(v7)) + 4), 32, 16);
        v13 = f64_fma(v8, (double)(int32_t)*(int16_u *)v6, v9);
        v14 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(v1 + 4) * 6;
        v15 = insert128(insert128(xmm0, as_u64(v13), 0, 64), as_u32((float)v13), 0, 32);
        v16 = f64_fma(v8, (double)(int32_t)*(int16_u *)v14, v9);
        v17 = v_shuffle64x4(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v8), 0, 64)), 4, 1, 2, 3);
        v18 = v_shuffle64x4(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v9), 0, 64)), 4, 1, 2, 3);
        v19 = insert128(insert128(xmm8, as_u64(v16), 0, 64), as_u32((float)v16), 0, 32);
        v20 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v6)) + 2))), v11));
        v21 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v15, 0, 1, 2, 4);
        v22 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v14)) + 2))), v11));
        v23 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v12, v12, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v17, v17, 0, 1, 2, 0), v_shuffle64x4(v18, v18, 0, 1, 2, 0))), v21);
        v24 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v19, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7), v19, 0, 1, 2, 4), v21);
        v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7)));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if ((v_fcmp_une32x4(v28, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v29 = rsqrtps(v28);
            v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v31 = rcpps(v30);
            v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v25);
        }
        v32 = *(uint128_t *)(((char *)(a1)) + 128);
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = (uint32_t)v25;
        v35 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), *(uint128_u *)(((char *)(a1)) + 112), v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), *(uint128_u *)(((char *)(a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 80), v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32))));
        v2 = 0.95f > as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2));
    }
    return v2;
}

int8_t sub_14389d450(uint32_t a1, void *a2)
{
    struct s_14389d450_32 *v1;
    struct s_14389d450_33 *v2;
    void *v3, *v6;
    uint32_t v4, v8, v9, v10;
    uint64_t v5;
    struct s_14389d450_34 *v7;

    v1 = (struct s_14389d450_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14389d450_33 *)v1->f0xd8_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 2)) != 1) {
        return 0;
    }
    v3 = (void *)v2->f0x290_64;
    v4 = v2->f0x28c_32;
    v5 = (uint64_t)v4 << 2;
    v6 = ((char *)(v3)) + v5;
    if (v4 == 0) {
        return v3 != v6;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    do {
        v8 = *(uint32_u *)v3;
        if (v8 == 0x1ffff) goto continue_14389d4ea;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v7->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a2) {
            return v3 != v6;
        }
    continue_14389d4ea:
        v3 = ((char *)(v3)) + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    v3 = v6;
    return v3 != v6;
}

int8_t sub_14389d510(struct s_14389d510_0 *a1, struct s_14389d510_1 *a2)
{
    struct s_14389d510_32 *v1;
    struct s_14389d510_33 *v2;
    void *v3, *v11;
    uint128_t v4, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v5;
    struct s_14389d510_34 *v6;
    bool v7;
    struct s_14389d510_35 *v8;
    struct s_144e40a00_0 *v9;
    uint8_t local_b0[18];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14389d510_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_14389d510_33 *)v1->f0x20_64;
        if (v2 == NULL) {
            if ((v1->f0x1c_8 & 8) != 0) {
                v1 = ((struct s_14389d510_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x38_64 + 168) + 128)));
            }
            if (v1->f0x156_8 != 2) {
                return 0;
            }
            *(uint64_u *)local_b0 = 0;
            *(uint64_u *)&local_b0[8] = 0xffffffff00000000;
            *(uint16_u *)&local_b0[16] = 1;
            if ((v1->f0x18_8 & 0x20) != 0) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 97))(v1, local_b0)   == 0) {
                return 0;
            }
            v3 = (void *)v1->f0x8_64;
            v4 = VCALL(v3, 6)(v3);
        } else {
            v4 = v2->f0x28_32;
        }
        if (as_f32((uint32_t)v4) > 9000.0f) {
            return 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
        return 0;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_14389d510_34 *)sub_144db7a10(v5);
    v7 = v6 == NULL;
    if (!v7 && ((uint8_t)~v6->f0x224_32 & 0xc) == 0) {
        return 0;
    }
    v8 = (struct s_14389d510_35 *)sub_144dd1230(v5);
    if (v8 != NULL && (v8->f0x10_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452efd70(v5) != 0) {
        return 0;
    }
    v9 = (struct s_144e40a00_0 *)sub_144db7a10(a2->f0x9c_32);
    if (((v9 == NULL) | v7) == 0) {
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v11 = ((char *)((void *)a2)) + 80;
        v12 = *(uint128_t *)v11;
        v13 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144e40a00(v9, &local_88);
        v14 = *(uint128_t *)v11;
        v15 = v_shuffle32x4(v_fmul32x4(v12, local_88), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v6, &local_98,   &v9);
        v17 = v_shuffle32x4(v_fmul32x4(v14, local_98), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (10.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v10), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v20, v20, 1, 3), v_fneg32x4(v13))), *(uint128_u *)v11), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0f) {
                return 0;
            }
        }
    }
    return 1;
}
