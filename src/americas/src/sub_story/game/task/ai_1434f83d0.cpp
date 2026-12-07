#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f83d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/physics/physics_1404dde70.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/text/text_14153ded0.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/camera/camera_141a41cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3400.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/script/script_141b85150.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff13c0.h"
#include "americas/src/sub_story/game/network/network_142092da0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/renderer/renderer_142449400.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/network/network_1425590c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710020.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/peds/peds_1430a5660.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8070.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/frontend/frontend_1435499a0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/peds/peds_143c95fe0.h"
#include "americas/src/sub_story/game/peds/peds_143c964f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436af10.h"
#include "americas/src/sub_story/game/renderer/renderer_144555d30.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/control/control_14548f220.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc830.h"
#include "americas/src/sub_story/game/physics/physics_1456dda50.h"
#include "americas/src/sub_story/game/text/text_1458cde50.h"
#include "americas/src/sub_story/game/audio/audio_1458f6360.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"
#include "americas/src/sub_story/game/audio/audio_1459d2c00.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9cd50.h"
#include "americas/src/sub_story/game/renderer/renderer_145c064f0.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"

void sub_1434f83d0(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    uint8_t local_c8[16];

    v1 = a4 ^ 1;
    v2 = v1 << 4;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(a1)) + (v1 << 6))), local_c8);
    v3 = *(uint128_t *)(((char *)(a3)) + 64);
    v4 = *(uint128_t *)(((char *)(a1)) + v2 + 128);
    v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f800000);
    v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4);
    v16 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v18 = (uint32_t)v15;
    v19 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v16, v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
    v25 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    v26 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v17));
    v27 = rcpps(v25);
    v28 = (uint32_t)v26;
    v29 = v_fmuladd32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27));
    v30 = v_fmuladd32x4(v_fneg32x4(v24), v24, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = rsqrtps(v30);
    v32 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v33 = v_fcmp_ugt32x4(v_fadd32x4(v32, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v32, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v34 = v_select32x4(v33, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30), v15, 1, 3), v_shuffle64x2(v15, v24, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v29));
    v35 = v_select32x4(v33, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v26, v24, 1, 3), v24, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v29));
    v36 = rcpps(v34);
    v37 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v35);
    v39 = rcpps(v38);
    v40 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v41 = v_select32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)), v38);
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v40, v41)));
    v45 = v_select32x4(v_fcmp_oeq32x4(v34, v37), v_select32x4(v_fcmp_olt32x4(0, v35), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v34, v37), v_fadd32x4(v44, v_select32x4(v_fcmp_olt32x4(v35, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v44));
    *(uint128_t *)a2 = v_shuffle32x4(v_select32x4(v33, v45, (uint128_t)(uint64_t)v_fmul32x4(v25, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v45, 4, 1, 2, 3);
    return;
}

struct class_146417b70 *class_146417b70::ctor(struct s_14003d350_38 *a2, void *a3, void *a4)
{
    uint8_t v1;
    struct s_1434f87c0_32 *v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint64_t v6, v7;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146417b70_vtbl *)((void *)&g_146417b70));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0x1ffff;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x128_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    }
    v4 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = v4;
    v5 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = v5;
    this->f0x1d0_8 = 0;
    this->f0x1d4_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 429) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 500) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 508) = 0xbf800000;
    this->f0x204_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 560) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 568) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 592)));
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 656)));
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 720)));
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 816)))->ctor_5();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 960)))->ctor_5();
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 1104)));
    this->f0x490_32 = 0xffffffff;
    sub_14361fea0(((struct s_14361fea0_0 *)(((char *)((void *)this)) + 1176)));
    this->f0x5e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1512) = 0;
    this->f0x5f8_64 = 0;
    this->f0x600_32 = 0xffffffff;
    this->f0x604_16 = 32;
    this->f0x606_16 = 0;
    this->f0x608_32 = 0;
    this->f0x60c_8 = 0;
    this->f0x610_64 = 0;
    this->f0x618_8 = 0;
    this->f0x640_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    this->f0x648_64 = 0x20ffffffff;
    this->f0x650_32 = 0;
    this->f0x654_8 = 0;
    sub_145a9cd50(((struct s_145a9cd50_0 *)(((char *)((void *)this)) + 1632)));
    sub_141b85150(((struct s_141b85150_0 *)(((char *)((void *)this)) + 2000)));
    *(uint128_u *)(((char *)((void *)this)) + 2196) = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 2216)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 2240)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x10a;
    if ((*(uint8_t *)&g_14a955031 & 4) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955030, 1024);
    }
    if ((*(uint8_t *)&g_14a9550b1 & 4) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550b0, 1024);
    }
    return this;
}

struct class_146417b70 *class_146417b70::deleting_dtor(uint32_t a2)
{
    struct s_1434f8a90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146417b70 *class_146417b70::vf4()
{
    struct s_1434f8b60_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v15, v16;
    void *v9;
    struct class_146417b70 *v10;
    struct s_1434f8b60_33 *v13;
    struct s_1434f87c0_1 *v14;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146417b70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 352);
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 320);
            v11 = this->f0x128_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    v14 = NULL;
                } else {
                    v15 = v13->f0x30_32;
                    v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v14 = (struct s_1434f87c0_1 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                }
            } else {
                v14 = NULL;
            }
            ((struct class_146417b70 *)(v10))->ctor(v14, &local_38, &local_28);
            *(uint8_t *)(((char *)((void *)v10)) + 464) = this->f0x1d0_8;
            *(uint32_u *)(((char *)((void *)v10)) + 468) = this->f0x1d4_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146417b70::vf13()
{
    struct s_143500230_1 *v1;

    if ((this->f0x1d0_8 & 1) != 0 && (this->f0x1d6_8 & 2) == 0) {
        v1 = (struct s_143500230_1 *)this->f0x10_64;
        if (v1 != NULL) {
            sub_143500230(this, v1);
        }
    }
    return 0;
}

int32_t class_146417b70::vf27(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_1434f94c0_1 *v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 6), 1)) {
            return 1;
        }
        v1 = a2;
        v2 = (struct s_1434f94c0_1 *)this->f0x10_64;
        v3 = *(int32_u *)(g_1467583ec + (v1 << 2)) + (uint64_t)g_1467583ec;
        switch (v1) {
        case 0:
            if ((uint32_t)a3 == 1) {
                return sub_1434f94c0(this, v2);
            }
            break;
        case 1:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_1434f99d0(this, v2);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            return sub_1434f9810(this, v2);
        case 2:
            if ((uint32_t)a3 == 1) {
                sub_1434f9b90(this, v2);
                return 0;
            }
            break;
        case 3:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1434fa120(this, v2, a3, v3);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            return sub_1434f9f60(this, v2);
        case 4:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1434fa550(this, v2);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1434fa4c0(this, v2);
            return 0;
        case 5:
            return 1;
        case 6:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return a3;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1434fa7d0(this, v2);
            return 0;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146417b70::vf28()
{
    uint32_t v1, v5, v6, v13, v15, v18;
    uint64_t v2, v10;
    struct s_1434f8dc0_32 *v3;
    struct s_1434f8dc0_33 *v4;
    struct s_1434f8dc0_34 *v7;
    struct s_1402895d0_0 *v8;
    struct s_1434f8dc0_35 *v9;
    void *v11, *v12;
    struct s_140392f60_0 *v14;
    v256_t v16;
    struct s_1434f8dc0_36 *v17;
    uint8_t local_58[52];

    v1 = this->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_1434f8dc0_33 *)this->f0x10_64;
    if (v4 == NULL) {
        return 1;
    }
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return 1;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6 || v3->f0x0_64 == 0) {
        return 1;
    }
    if ((this->f0x1d0_8 & 1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v4->f0x9c_32) == 0), 1)) {
            sub_1414b6bb0(v4);
            v7 = (struct s_1434f8dc0_34 *)sub_1434f9440(this->f0x128_32);
            if (v7 != NULL) {
                v8 = (struct s_1402895d0_0 *)sub_144da0df0(v7->f0x9c_32);
                if (v8 != NULL) {
                    sub_1403dd6f0(v8);
                    sub_1402895d0(v8);
                }
            }
        }
        if ((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 3) <= 1) {
            v9 = (struct s_1434f8dc0_35 *)sub_1450dbe50(v4->f0x9c_32);
            if (v9 != NULL) {
                v9->f0x14_8 = v9->f0x14_8 | 1;
            }
        }
    }
    v10 = sub_144fa1860(v4->f0x9c_32);
    if (v10 != 0) {
        v11 = (void *)(v10 + 3683);
        *(uint8_t *)v11 = *(uint8_t *)v11 | 0x40;
        if ((this->f0x1d5_8 & 0x10) != 0) {
            v12 = (void *)(v10 + 3690);
            *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
        }
    }
    v13 = v4->f0x9c_32;
    v14 = (struct s_140392f60_0 *)sub_144f664d0(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        v16 = *(v256_u *)(((char *)((void *)v14)) + 36);
        *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v14)) + 56);
        *(v256_u *)local_58 = v16;
        sub_14062fc50(((struct s_1400554e0_0 *)(local_58)), 8, 0);
        sub_14062fb00(v14, 0, 6, local_58);
        v15 = v4->f0x9c_32;
    }
    v17 = (struct s_1434f8dc0_36 *)sub_144e63d10(v15);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v17->f0x220_8 = v17->f0x220_8 | 0x80;
        v18 = 0;
    }
    return v18;
}

int32_t class_146417b70::vf29()
{
    struct s_1434f8f60_32 *v1;
    void *v2;

    this->f0x1d5_8 = this->f0x1d5_8 & 0xfd;
    v1 = (struct s_1434f8f60_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (void *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141363d90(v2, 1);
        }
    }
    return 0;
}

uint64_t class_146417b70::vf31()
{
    struct s_1434f8fa0_32 *v1;
    uint32_t v2, v4, v7, v10, v12, v15, v16, v19, v20;
    struct s_1434f8fa0_33 *v3;
    struct s_1434f8fa0_34 *v5;
    struct s_14529f360_0 *v6;
    struct s_1434f8fa0_35 *v8;
    uint8_t v9;
    void *v11, *v17;
    uint64_t v13;
    struct s_1434f8fa0_36 *v14;
    struct s_1434f8fa0_37 *v18;

    sub_1434f91f0(((struct class_1462e6510 *)(this->f0x10_64)));
    sub_1434f9240(this);
    sub_1434f9300(this);
    v1 = (struct s_1434f8fa0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1434f9350(v1, this->f0x1d0_8, 0);
        v2 = v1->f0x9c_32;
        v3 = (struct s_1434f8fa0_33 *)sub_144eda820(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v3->f0x12_8 = v3->f0x12_8 & 0x3f;
            v4 = v1->f0x9c_32;
        }
        v5 = (struct s_1434f8fa0_34 *)sub_144da6540(v4);
        if (v5 != NULL) {
            v5->f0x3190_32 = *(uint32_u *)&g_14abbef40;
            v4 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_1451565c0(this->f0x400_32, this->f0x418_32) != 0) {
            v6 = (struct s_14529f360_0 *)sub_144dd79f0(v4);
            if (v6 != NULL) {
                sub_1419f18e0(v6, ((struct class_1461bf888 *)(((char *)((void *)this)) + 960)));
                v4 = v1->f0x9c_32;
            }
        }
        sub_14541a710(v4, ((char *)((void *)this)) + 1168, 0);
        v7 = v1->f0x9c_32;
        v8 = (struct s_1434f8fa0_35 *)sub_144d9f7c0(v7);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = this->f0x1d0_8;
            if ((v9 & 2) != 0) {
                v8->f0x62c0_8 = v8->f0x62c0_8 & 0x7d;
            } else if ((v9 & 1) != 0) {
                sub_143c964f0(((struct s_143c964b0_0 *)(v8)));
            }
            sub_1459bb790(((char *)((void *)v8)) + 8144, 8, 0);
            v10 = v1->f0x9c_32;
        } else {
            v10 = v7;
        }
        v11 = (void *)sub_140890620(v10);
        if (v11 != NULL) {
            sub_1410ff3c0(v11, 0xac227af4, 2, 0);
            v10 = v1->f0x9c_32;
        }
        sub_1434f93b0(v10, 0.0f);
    }
    v12 = this->f0x128_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                v16 = v14->f0x30_32;
                if ((v15 & v16) == v16) {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        v18 = (struct s_1434f8fa0_37 *)sub_1450bb780(*(uint32_u *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32 + 156));
                        if (v18 != NULL) {
                            v19 = v18->f0x10_32;
                            if (((uint8_t)v19 & 2) == 0) {
                                v20 = v19;
                            } else {
                                v18->f0x164_32 = *(uint32_u *)&g_14abbef40;
                                v20 = v19 | 8;
                            }
                            v18->f0x10_32 = v20 & 0xfffffff9;
                        }
                    }
                }
            }
        }
    }
    if ((this->f0x1d0_8 & 2) != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), this->f0x610_32);
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), this->f0x614_32);
        this->f0x610_64 = 0;
    }
    return sub_140c30d70(this);
}

void sub_1434f91f0(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1434f91f0_32 *v3;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v2 != 255) {
            v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
            if (v3 != NULL) {
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xbe49ff34); return;
            }
        }
    }
    return;
}

void sub_1434f9240(struct class_146417b70 *a1)
{
    struct s_1434f9240_32 *v1;
    uint64_t v2;
    struct s_1455ba040_0 *v3;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_1434f9240_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v2)));
            local_19 = 255;
            sub_140ac7480(v3, 0x147e9d7f, ((uint64_t)(sub_1434f9410)), a1, ((uint64_t)(&local_19)));
            local_1a = 255;
            sub_140ac7480(v3, 0xa7f6f697, ((uint64_t)(sub_1434f9420)), a1, ((uint64_t)(&local_1a)));
            if ((a1->f0x1d0_8 & 2) != 0) {
                local_1b = 255;
                sub_140ac7480(v3, 0x9d4e6bc2, ((uint64_t)(sub_1434f9430)), a1, ((uint64_t)(&local_1b)));
            }
        }
    }
    return;
}

void sub_1434f9300(struct class_146417b70 *a1)
{
    struct s_1434f9300_32 *v1;
    uint64_t v2;

    v1 = (struct s_1434f9300_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_140ac7530(((struct s_140030170_0 *)(v2 + 8144)), ((uint64_t)(sub_1434f93e0)), a1); return;
        }
    }
    return;
}

void sub_1434f9350(struct s_1434f9350_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_140264ac0_0 *v2;
    uint8_t local_11;

    local_11 = a3;
    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
    if ((a2 & 1) != 0) {
        v3 = 0xb9ae1a82;
    } else {
        if ((a2 & 2) == 0) {
            return;
        }
        v3 = 0xd6fe42d6;
    }
    sub_140264ac0(v2, v3, &local_11, 10);
    return;
}

void sub_1434f93b0(uint32_t a1, float a2)
{
    struct s_1434f93b0_32 *v1;

    v1 = (struct s_1434f93b0_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v1->f0x904_32 = as_u32(a2);
    }
    return;
}

int32_t sub_1434f93e0(struct s_1434f93e0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1 != NULL;
    if (((a3 == 0xc50647df) & v1) != 1) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x8a0_32 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_1434f9410(struct s_1434f9410_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x1d5_8 = a1->f0x1d5_8 | 2;
    }
    return;
}

void sub_1434f9420(struct s_1434f9420_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x1d4_32 = a1->f0x1d4_32 & 0xfffbfbff;
    }
    return;
}

void sub_1434f9430(struct s_1434f9430_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x1d5_8 = a1->f0x1d5_8 | 0x80;
    }
    return;
}

void *sub_1434f9440(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1434f9440_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        v5 = NULL;
    } else {
        v6 = (void *)v2->f0x0_64;
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v6)) + v2->f0x8_32 * v1 + 48) != 2), 1)) {
                return NULL;
            }
            v5 = ((char *)(v6)) + v1 * v2->f0x8_32;
        }
    }
    return v5;
}

int32_t sub_1434f94c0(struct class_146417b70 *a1, struct s_1434f94c0_1 *a2)
{
    uint32_t v1, v3, v6, v7, v8, v10, v11, v15, v17, v19, v20, v23, v25, v26, v29, v30, v33, v35, v36,
        v37, v38, v41, v47, v49;
    uint64_t v2, v5, v14, v27, v48, v50;
    struct s_1434f94c0_32 *v4;
    struct s_1434f94c0_33 *v9;
    struct s_1434f94c0_34 *v12;
    bool v13, v39;
    void *v16, *v21, *v24, *v31, *v34, *v40, *v43, *v44, *v45, *v46;
    uint128_t v18, v22, v28, v32;
    uint8_t v42;
    uint8_t local_f8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v5 = v2 << 2;
    v6 = *(uint32_u *)(v4->f0x28_64 + v5);
    v7 = (v6 >> 17) & 0x3ff;
    if (v7 != v1 >> 22) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v8 = v4->f0x30_32;
    if ((v6 & v8) != v8 || v4->f0x0_64 == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v9 = (struct s_1434f94c0_33 *)sub_1434f9440(v1);
    if (v9 == NULL) {
        sub_141b85150(((struct s_141b85150_0 *)(&local_f8)));
        v10 = v4->f0x30_32;
        v11 = *(uint32_u *)(v4->f0x28_64 + v5);
        v12 = ((struct s_14000b830_32 *)(*(ptr_u *)((((((v11 >> 17) & 0x3ff) ^ v7) | ((v11 & v10) ^ v10)) != 0 ? 0 : v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64) + 32)));
        v13 = v12 == NULL;
        if (__builtin_expect(!!(v13), 0)) {
            v14 = 0;
        } else {
            v14 = v12->f0x60_64;
        }
        v15 = *(uint32_u *)&g_1492deea0;
        if (v15 == 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        v16 = *(ptr_u *)&g_1492deea8;
        v17 = v15 - 1;
        v18 = (uint8_t)v14 & 0x7f;
        v19 = (uint32_t)v14 >> 7;
        for (;;) {
            v20 = v19 & v17;
            v21 = ((char *)(v16)) + (uint64_t)v20 * 3344;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = ((char *)(v21)) + 16;
                v25 = (uint16_t)v23;
                do {
                    v26 = ctz32(v25);
                    if (*(uint64_u *)(((char *)(v24)) + (uint64_t)v26 * 208) != v14) goto continue_1434f963d;
                    if ((v26 | (v20 << 4)) == -1) {
                        v3 = 1;
                        sub_144ecf9b0();
                        return v3;
                    }
                    if (v13) {
                        v27 = 0;
                    } else {
                        v27 = v12->f0x60_64;
                    }
                    v28 = (uint8_t)v27 & 0x7f;
                    v29 = (uint32_t)v27 >> 7;
                    for (;;) {
                        v30 = v29 & v17;
                        v31 = ((char *)(v16)) + (uint64_t)v30 * 3344;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = ((char *)(v31)) + 16;
                            v35 = (uint16_t)v33;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint64_u *)(((char *)(v34)) + (uint64_t)v36 * 208) == v27) {
                                    v37 = v36 | (v30 << 4);
                                    goto break_b41;
                                }
                                v38 = (v35 - 1) & v35;
                                v35 = v38;
                            } while (v35 != 0);
                        }
                        if (__builtin_expect(!!(movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0), 1)) {
                            v37 = 0xffffffff;
                            break;
                        }
                        v29 = v30 + 1;
                    }
                break_b41:
                    v39 = v37 == -1;
                    v40 = (void *)(v39 ? 0 : (v39 ? 0 : (uint64_t)(v37 & 0xf) * 208 + ((uint64_t)v16 + (uint64_t)(v37 >> 4) * 3344) + 16) + 16);
                    memcpy(&local_f8, v40, 192);
                    memmove(((char *)((void *)a1)) + 2000, v40, 192);
                    if (local_f8 > 2) {
                        v3 = 1;
                        sub_144ecf9b0();
                        return v3;
                    }
                    a1->f0x1d0_8 = a1->f0x1d0_8 | 2;
                    goto break_b23;
                continue_1434f963d:
                    v41 = (v25 - 1) & v25;
                    v25 = v41;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
            v19 = v20 + 1;
        }
    } else {
        a1->f0x1d0_8 = a1->f0x1d0_8 | 1;
        v42 = v9->f0xfa_8;
        if (!(v42 > 6)) {
            v45 = ((char *)((void *)a1)) + 1632;
            v46 = (void *)&g_1492debc0;
            memcpy(v45, v46, 368);
        } else {
            if ((uint8_t)(v42 - 9) <= 2) {
                v43 = ((char *)((void *)a1)) + 1632;
                v44 = (void *)&g_1492ded30;
                memcpy(v43, v44, 368);
            }
        }
        sub_1436222f0(a2->f0x9c_32, 0.0);
        sub_143500120(a1);
    }
break_b23:
    sub_143500170(a1);
    v47 = a2->f0x9c_32;
    v48 = ((uint64_t)(sub_144d9f7c0(v47)));
    if (v48 == 0) {
        v49 = v47;
    } else {
        sub_1459bb790(((void *)(v48 + 8144)), 8, 1);
        v49 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144e52850(v49) == 0) {
        a1->f0x1d0_8 = a1->f0x1d0_8 | 4;
        v50 = 1;
    } else {
        v50 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v50);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

int32_t sub_1434f9810(struct class_146417b70 *a1, struct s_1434f9810_1 *a2)
{
    struct s_14529f360_0 *v1;
    struct class_14641c4c0 *v2;
    struct s_1434f9810_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    v256_t v13;
    uint8_t local_758[756];
    uint8_t local_3f8[144];
    uint8_t local_368[832];

    sub_1434ffd50(a1);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1104))) == 0) {
        return 1;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    ((struct class_1466e1790 *)((struct class_1466e1790 *)local_368))->ctor();
    sub_1434ffdb0(a1, ((struct class_1466e1790 *)(local_368)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_758))->ctor_3();
    v2 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_758[72]));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        *(uint64_u *)&local_758[72] = 0;
    }
    if (*(uint32_u *)&local_758[752] != 36) {
        *(uint32_u *)&local_758[752] = 36;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v12))->ctor(((struct s_140f21460_2 *)(local_368)));
            *(ptr_u *)v12 = (void *)&g_1466e1790;
            v13 = *(v256_u *)&local_368[800];
            *(v256_u *)(((char *)(v12)) + 784) = *(v256_u *)&local_368[784];
            *(v256_u *)(((char *)(v12)) + 800) = v13;
            if (*(uint64_u *)&local_758[72] != (uint64_t)v12) {
                *(ptr_u *)&local_758[72] = v12;
                *(uint8_t *)&local_758[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_3f8)), ((struct class_14641c458 *)(local_758)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 816)), ((struct class_1461bf888 *)(local_3f8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_758))->dtor();
            return 0;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

int32_t sub_1434f99d0(struct class_146417b70 *a1, struct s_1434f99d0_1 *a2)
{
    struct s_1403e5eb0_0 *v1;
    uint64_t v2, v6;
    struct s_1434f99d0_32 *v3;
    void *v4, *v5, *v7, *v8;
    uint32_t v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = ((uint64_t)(sub_1434f9440(a1->f0x128_32)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        local_38 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_38, &local_58);
        sub_1458cde50(a2, &local_58);
        v3 = (struct s_1434f99d0_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x16e_8 = v3->f0x16e_8 | 1;
        }
        if (v1 != NULL) {
            v4 = ((char *)((void *)a1)) + 816;
            if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v4))) == 0) {
                if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v4))) == 0) {
                    return 0;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                return 0;
            }
        }
        sub_143620890(a2->f0x9c_32);
        v5 = ((char *)((void *)a1)) + 1176;
        a1->f0x1f8_32 = a1->f0xd4_32;
        if ((uint8_t)sub_143620360(((struct s_14361fea0_0 *)(v5))) == 0) {
            sub_1436208d0(a2, ((struct s_140001550_33 *)(v5)));
            return 0;
        }
        local_58 = 0;
        local_48 = 0;
        if (sub_143621930(((struct class_1462e6510 *)(a2)), &local_58, &local_48, ((struct s_140001550_33 *)(v5))) == 0) {
            v6 = 6;
        } else {
            v7 = ((char *)((void *)a1)) + 320;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v7, local_58)) & 7) != 0) {
                *(uint128_t *)v7 = local_58;
            }
            v8 = ((char *)((void *)a1)) + 352;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v8, local_48)) & 7) != 0) {
                *(uint128_t *)v8 = local_48;
            }
            if (!(a1->f0x1f8_f32 >= a1->f0x6b4_f32)) {
                sub_1436208d0(a2, ((struct s_140001550_33 *)(v5)));
                return 0;
            }
            v6 = 3;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        return 0;
    }
    if (v1 == NULL) {
        v9 = 1;
    } else {
        sub_140a2b1c0(v1);
        v9 = 1;
    }
    return v9;
}

void sub_1434f9b90(struct class_146417b70 *a1, struct s_1434f9b90_1 *a2)
{
    uint32_t v1, v3, v6, v11, v14, v15, v18, v21, v22, v23, v25, v33, v39;
    struct s_1434f9b90_36 *v2;
    uint64_t v4, v12, v19, v26, v28, v29, v30, v31, v34;
    struct s_141a8b710_0 *v5;
    struct s_1434f9b90_32 *v7;
    struct s_14300cfb0_0 *v8;
    void *v9, *v16, *v24, *v35, *v36;
    struct s_1434f9b90_33 *v10;
    struct s_1434f9b90_38 *v13;
    struct s_1434f9b90_34 *v17;
    struct s_1434f9b90_39 *v20;
    struct s_1434f9b90_35 *v27;
    bool v32;
    struct s_1459d2c00_0 *v37;
    struct s_1434f9b90_37 *v38;
    uint8_t local_3c[8];

    sub_1436222f0(a2->f0x9c_32, 0.0);
    if (a1->f0xd4_f32 > 5.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v1 = a1->f0x1d4_32;
    if (__builtin_expect(!!((v1 >> 13) & 1), 1)) {
        v2 = (struct s_1434f9b90_36 *)sub_144da10f0(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = v1;
            v4 = __clobbered_r9;
        } else {
            v5 = (struct s_141a8b710_0 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 347);
            if (v5 == NULL) {
                v3 = v1;
                v4 = __clobbered_r9;
            } else {
                if ((uint8_t)sub_141a8b710(v5, 0) == 0) {
                    return;
                }
                v3 = v1;
                v4 = __clobbered_r9;
            }
        }
    } else {
        v6 = v1 | 0x2000;
        a1->f0x1d4_32 = v6;
        v7 = (struct s_1434f9b90_32 *)sub_144f3f020(a2->f0x9c_32);
        if (v7 == NULL) {
            v3 = v6;
            v4 = __clobbered_r9;
        } else {
            *(uint64_u *)local_3c = 3;
            v8 = (struct s_14300cfb0_0 *)v7->f0x30_64;
            v9 = (void *)v7->f0x40_64;
            v10 = (struct s_1434f9b90_33 *)sub_1406d44d0(v8, v9, 0xc9843c43);
            if (v10 != NULL) {
                if ((v10->f0x34_8 & 2) != 0) {
                    v11 = v10->f0x8_32;
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 != 0x1ffff) {
                        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                        if (v13 != NULL) {
                            v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                            if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                                v15 = v13->f0x30_32;
                                if ((v14 & v15) == v15) {
                                    v16 = (void *)v13->f0x0_64;
                                    if (v16 != NULL) {
                                        sub_14598fe20(((struct s_140001550_33 *)(local_3c)), ((struct class_1462e6510 *)(((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32)));
                                        v8 = (struct s_14300cfb0_0 *)v7->f0x30_64;
                                        v9 = (void *)v7->f0x40_64;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v17 = (struct s_1434f9b90_34 *)sub_1406d44d0(v8, v9, 0xe4b1cf68);
            if (v17 == NULL) {
                v4 = __clobbered_r9;
            } else if ((v17->f0x34_8 & 2) == 0) {
                v4 = __clobbered_r9;
            } else {
                v18 = v17->f0x8_32;
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 != 0x1ffff) {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                    if (v20 == NULL) {
                        v4 = __clobbered_r9;
                    } else {
                        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                        v22 = (v21 >> 17) & 0x3ff;
                        if (v22 != v18 >> 22) {
                            v4 = v22;
                        } else {
                            v23 = v20->f0x30_32;
                            if ((v21 & v23) != v23) {
                                v4 = v22;
                            } else {
                                v24 = (void *)v20->f0x0_64;
                                if (v24 == NULL) {
                                    v4 = v22;
                                } else {
                                    sub_14598fe20(((struct s_140001550_33 *)(local_3c)), ((struct class_1462e6510 *)(((char *)(v24)) + (uint32_t)v19 * v20->f0x8_32)));
                                    v4 = __clobbered_r9;
                                }
                            }
                        }
                    }
                } else {
                    v4 = __clobbered_r9;
                }
            }
            if (*(uint32_u *)&local_3c[4] != 0) {
                v25 = a2->f0x9c_32;
                if (sub_144da10f0(v25) != 0) {
                    v26 = sub_144e52850(v25);
                    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v28 = v27->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v28 == 0x1fffe) break;
                        v29 = (uint64_t)(uint32_t)v28 << 2;
                        v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
                        v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
                        v32 = v28 == v31;
                        if (v28 == v31) {
                            v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
                            v34 = v27->f0x28_64 + v29;
                            *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
                            v35 = (void *)v27->f0x0_64;
                            if (v35 == NULL) break;
                            v36 = ((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28;
                            if (v27->f0x18_64 != 0) {
                                sub_14004c030(v27, v36);
                            }
                            ((struct class_1463bf710 *)((struct class_1463bf710 *)v36))->ctor_2(((struct s_140001550_33 *)(local_3c)), ((uint32_t)(uint8_t)v26 << 20) | 0x10844, 0);
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v36)), 1);
                            v4 = __clobbered_r9;
                            goto L_b17;
                        }
                        v28 = v32 ? v28 : v31;
                    }
                    __trap("bp");
                }
            }
        L_b17:
            v3 = a1->f0x1d4_32;
        }
    }
    if (!((v3 >> 12) & 1)) {
        a1->f0x1d4_32 = v3 | 0x1000;
        v37 = (struct s_1459d2c00_0 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
        if (v37 != NULL) {
            sub_1459d2c00(v37, 1);
            v38 = (struct s_1434f9b90_37 *)sub_144fa1860(a2->f0x9c_32);
            if (v38 == NULL) {
                v4 = __clobbered_r9;
            } else {
                v38->f0xe6a_8 = v38->f0xe6a_8 | 4;
                v4 = __clobbered_r9;
            }
        } else {
            v4 = __clobbered_r9;
        }
    }
    v39 = a1->f0x1d4_32;
    if (!((v39 >> 14) & 1)) {
        a1->f0x1d4_32 = v39 | 0x4000;
        sub_1434ffba0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        return;
    }
    if ((uint8_t)sub_140a47b80(a2->f0x9c_32, *(uint64_u *)&g_14abb6900, *(uint64_u *)&g_14abb6908, (v4 & 0xffffffffffffff00) | 1, 1, 1, 1) != 0) {
        return;
    }
    if ((uint8_t)sub_1407048c0(a2) != 0) {
        return;
    }
    if ((uint8_t)sub_140704870(a2, 2, 0) != 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    return;
}

int32_t sub_1434f9f60(struct class_146417b70 *a1, struct s_1434f9f60_1 *a2)
{
    uint32_t v1, v3, v5, v6, v12;
    uint64_t v2;
    struct s_1434f9f60_32 *v4;
    void *v7;
    uint8_t v8;
    struct s_1434ff2b0_2 *v9;
    struct s_14111dbe0_0 *v10;
    struct s_1414a7ef0_0 *v11;
    struct s_1452e2b10_0 *v13;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v8 = a1->f0x1d0_8;
    if ((v8 & 3) == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    if ((v8 & 1) != 0) {
        v9 = (struct s_1434ff2b0_2 *)sub_1434f9440(v1);
        if (v9 == NULL) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        sub_1434ff2b0(a1, a2, v9);
        sub_1434ff610(a2->f0x9c_32);
    } else if ((v8 & 2) != 0) {
        if ((v8 & 4) != 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        if ((uint8_t)sub_14548f220(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32 + 32)))) == 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        sub_1434ff640(a1);
        sub_1434ff970(a2->f0x9c_32);
    }
    v10 = (struct s_14111dbe0_0 *)sub_1434f9440(a1->f0x128_32);
    if (v10 == NULL) {
        v3 = 0;
    } else {
        v11 = (struct s_1414a7ef0_0 *)sub_14111dbe0(v10);
        if (v11 == NULL) {
            v3 = 0;
        } else {
            local_98 = 0x5595784f00000000;
            v12 = *(uint32_u *)&g_14abbef40;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_90)), 0);
            sub_1437fe840(((struct s_1424bc500_0 *)(local_80)), a2, ((struct s_14003be70_32 *)(&local_98)), v12, 0, 0xffffffff00000000, 0, 0, 0);
            sub_1414a7ef0(v11, ((struct s_1414a7ef0_1 *)(local_80)), 0.0);
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[8]));
            if (v13 == NULL) {
                v3 = 0;
            } else {
                sub_1452e2b10(v13, *(uint16_u *)local_80);
                v3 = 0;
            }
        }
    }
    sub_144ecf9b0();
    return v3;
}

void sub_1434fa120(struct class_146417b70 *a1, struct s_1434fa120_1 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_1434fa120_32 *v2;
    struct s_1434fa120_33 *v3;
    uint32_t v4, v5, v6, v7, v15, v18, v19, v20;
    float v8;
    uint128_t v9, v11, v13, v14;
    void *v10, *v12;
    uint64_t v16;
    struct s_1434fa120_34 *v17;
    struct s_1434fa120_35 *v21;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1434fb3d0(a1, __noarg, __noarg, a4) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x1d0_8;
    if ((v1 & 1) != 0) {
        v2 = (struct s_1434fa120_32 *)sub_1434f9440(a1->f0x128_32);
        if ((a1->f0x1d5_8 & 8) == 0) {
            if ((uint8_t)sub_1434fb4c0(a1, a2) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)(v2->f0xfa_8 - 9) <= 2) {
                v3 = (struct s_1434fa120_33 *)sub_144f80af0(v2->f0x9c_32);
                if (v3 == NULL || !(v3->f0x670_f32 > 0.0f)) {
                    v4 = a1->f0x1d4_32 & 0xffffffbf;
                } else {
                    v4 = a1->f0x1d4_32 | 0x40;
                }
                a1->f0x1d4_32 = v4;
            }
            sub_1434fa860(a1, a2, v2);
            sub_1434fb670(a1, v2);
            sub_1434fb790(a1, a2);
            sub_1434fb880(a1, a2);
            sub_1434fb9a0(a1, a2, v2);
            sub_1434fbb00(a1, a2);
            sub_1434fbb90(a1, a2, v2);
            sub_1434fc000(a1, a2, v2);
            if (v2->f0xfa_8 > 6 || (a1->f0x1d4_8 & 0x40) != 0) {
                sub_1434fc330(a1, a2, v2);
            }
            v5 = f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f);
            v6 = a1->f0x7a4_32;
            v7 = v5 - v6;
            if (v5 < v6) {
                sub_144ecf9b0(); return;
            }
            a1->f0x890_32 = v7;
            if ((a1->f0x1d0_8 & 4) != 0) {
                v8 = a1->f0x1fc_f32;
                if (v8 >= 0.0f) {
                    if ((float)(int64_t)(uint64_t)v7 * 0.001f > v8) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                        sub_144ecf9b0(); return;
                    }
                }
            }
            sub_1434fc8e0(a1, a2->f0x9c_32);
            sub_1434fc9f0(a1, a2, v2);
            sub_1434faa40(a1, v2, 0);
            v9 = a1->f0x1c4_32;
            v10 = ((char *)((void *)a1)) + 384;
            v11 = *(uint128_t *)v10;
            v12 = ((char *)((void *)a1)) + 416;
            local_38 = *(uint128_t *)v12;
            local_28 = v11;
            sub_1434fac50(&local_28, &local_38, v2, v9, 0);
            if ((a1->f0x1d5_8 & 2) == 0) {
                sub_144ecf9b0(); return;
            }
            v13 = sub_1434fce30(a1);
            v14 = *(uint128_t *)v10;
            local_48 = v14;
            local_58 = *(uint128_t *)v12;
            sub_1434fac50(&local_48, &local_58, v2, v13, 1);
            sub_1434fad10(a1, a2->f0x9c_32, v2->f0x9c_32, (uint128_t)a1->f0x704_32 ^ u128(0x8000000080000000, 0x8000000080000000));
            sub_144ecf9b0(); return;
        }
    } else {
        if ((v1 & 2) == 0) {
            sub_144ecf9b0(); return;
        }
        v15 = a1->f0x128_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (__builtin_expect(!!(v16 != 0x1ffff), 1)) {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) {
                v2 = NULL;
            } else {
                v18 = v17->f0x30_32;
                v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                v2 = (struct s_1434fa120_32 *)((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0);
            }
        } else {
            v2 = NULL;
        }
        a1->f0x890_32 = f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f);
        sub_1434fc8e0(a1, a2->f0x9c_32);
        v20 = a1->f0x1d4_32;
        if ((v20 & 0xc00) == 0) {
            sub_1434f93b0(a2->f0x9c_32, a1->f0x830_32);
            if ((uint8_t)sub_1434fceb0(a1, v2) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                sub_144ecf9b0(); return;
            }
            sub_1434f9350(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x1d0_8, 1);
            sub_1434fd0b0(a1);
            sub_1434fd440(a1, ((struct class_1462e6510 *)(v2)));
            sub_144ecf9b0(); return;
        }
        if (!((v20 >> 11) & 1)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            sub_144ecf9b0(); return;
        }
    }
    v21 = (struct s_1434fa120_35 *)sub_1450bb780(v2->f0x9c_32);
    if (v21 != NULL) {
        v21->f0x10_8 = v21->f0x10_8 | 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    sub_144ecf9b0(); return;
}

void sub_1434fa4c0(struct class_146417b70 *a1, struct s_1434fa4c0_1 *a2)
{
    struct s_14529f360_0 *v1;

    if ((a1->f0x1d0_8 & 4) != 0) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1419f18e0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 960)));
            if (a1->f0x400_32 != -1) {
                a1->f0x400_32 = 0xffffffff;
            }
        }
    }
    if ((a1->f0x1d0_8 & 1) != 0) {
        sub_1436222f0(a2->f0x9c_32, 0.0);
        if ((a1->f0x1d5_8 & 8) == 0) {
            sub_1434f93b0(a2->f0x9c_32, 0.0f); return;
        }
    }
    return;
}

void sub_1434fa550(struct class_146417b70 *a1, struct s_1434fa550_1 *a2)
{
    uint8_t v1;
    struct s_1434fa550_32 *v2;
    void *v3;
    uint16_t v4, v11;
    uint32_t v5, v10, v12;
    uint128_t v6, v7;
    uint64_t v8;
    struct s_140140130_0 *v9;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0xd4_f32 > 5.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    }
    v1 = a1->f0x1d0_8;
    if ((v1 & 1) != 0) {
        v2 = (struct s_1434fa550_32 *)sub_1434f9440(a1->f0x128_32);
        if (v2 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            sub_144ecf9b0(); return;
        }
        sub_1434fa860(a1, a2, v2);
        v3 = (void *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 8144);
        sub_140bd3520(((struct s_140030170_0 *)(v3)));
        sub_1402651e0(((struct s_140030170_0 *)(v3)));
        v4 = a1->f0x1d4_32;
        if (!((v4 >> 9) & 1)) {
            if (!((v4 >> 11) & 1)) goto L_b19;
            v5 = (uint32_t)sub_144dc06d0(a1->f0x8a0_32, *(uint32_u *)&g_14abbef40);
            if (v5 <= a1->f0x79c_32 || v5 >= a1->f0x7a0_32) goto L_b19;
        }
        sub_1434faa40(a1, v2, 1);
        v6 = sub_1434fabb0(a1);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 416);
        local_38 = v7;
        sub_1434fac50(&local_38, &local_48, v2, v6, 1);
        sub_1434fad10(a1, a2->f0x9c_32, v2->f0x9c_32, (uint128_t)a1->f0x708_32 ^ u128(0x8000000080000000, 0x8000000080000000));
        sub_1458f6360(((void *)(sub_14506c3d0(v2->f0x9c_32))), 0xeb17960e, 0.5f);
        sub_144555d30(v2, 0);
        sub_144555d30(v2, 1);
    L_b19:
        v8 = sub_144e6ea40(a2->f0x9c_32);
        if (__builtin_expect(!!(v8 == 0), 0)) {
            sub_144ecf9b0(); return;
        }
        v9 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v8)));
        if ((uint32_t)sub_1402648b0(v9, 0x6e2a4a53) == 8192) {
            sub_1434f9350(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x1d0_8, 0);
            a1->f0x1d5_8 = a1->f0x1d5_8 & 0xfe;
        }
        local_4c = 0;
        if ((uint8_t)sub_140140130(v9, 0x739c90e9, &local_4c) == 0 || local_4c == 0x1f67f9ea) {
            sub_144ecf9b0(); return;
        }
    } else {
        if ((v1 & 2) == 0) {
            sub_144ecf9b0(); return;
        }
        v10 = a1->f0x1d4_32;
        if ((v10 >> 9) & 1) {
            if (((uint8_t)v10 & 4) != 0) {
                sub_1434fad90(a1);
            }
            sub_1434fadf0(a1);
            v11 = a1->f0x1d4_32;
        } else {
            v11 = v10;
        }
        if ((int16_t)v11 <= -1) {
            sub_1434f9350(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x1d0_8, 0);
            sub_1434faff0(((struct class_1462e6510 *)(a1->f0x10_64)));
            sub_1434f91f0(((struct class_1462e6510 *)(a1->f0x10_64)));
            v12 = a1->f0x1d4_32;
            if (((uint8_t)v12 & 4) == 0) {
                v11 = v12;
            } else {
                sub_1434fad90(a1);
                v11 = a1->f0x1d4_32;
            }
        }
        if ((v11 >> 10) & 1) {
            sub_144ecf9b0(); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    sub_144ecf9b0(); return;
}

void sub_1434fa7d0(struct class_146417b70 *a1, struct s_1434fa7d0_1 *a2)
{
    uint32_t v1, v3;
    void *v2;
    struct s_141728aa0_0 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (void *)sub_140890620(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1410ff3c0(v2, 0xc9843c43, 2, 0);
        sub_1410ff3c0(v2, 0xe4b1cf68, 2, 0);
        v3 = a2->f0x9c_32;
    }
    sub_1434f93b0(v3, 0.0f);
    v4 = (struct s_141728aa0_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v4 != NULL) {
        sub_141728aa0(v4);
    }
    sub_144ecf9b0(); return;
}

void sub_1434fa860(struct class_146417b70 *a1, struct s_1434fa860_1 *a2, struct s_1434fa860_2 *a3)
{
    struct s_1434fa860_32 *v1;
    bool v2;
    uint32_t v3, v5;
    uint64_t v4;
    float v6, v10, v11, v13, v14;
    uint128_t v7, v8, v9, v12, v15, v16, v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1434fa860_32 *)sub_144e63d10(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x225_8 = v1->f0x225_8 | 1;
    }
    v3 = a1->f0x1d4_32;
    if (((uint8_t)v3 & 1) != 0) {
        return;
    }
    v4 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v4 == 0) {
        v5 = v3;
        a1->f0x1d4_32 = v5 | 1;
        return;
    }
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_78);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592)), &local_88);
    v6 = a1->f0x6d0_f32;
    v7 = v_fsub32x4(local_78, local_88);
    v8 = sub_14154b500(a2);
    v9 = v_fmul32x4(v7, v7);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = v_shuffle64x2(v7, v7, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = f32_fma(as_f32((uint32_t)v12), a1->f0x6d4_f32, -f32_fma(-v6, as_f32((uint32_t)v8), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10))));
    if (v2) {
        v14 = 1.0f;
    } else {
        v14 = v1->f0xa48_f32;
    }
    v15 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v12, as_u32(v13 / v14 + 1.0f), 0, 32), 0, 4, 2, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(v4 + 4688) = v15;
    }
    if (__builtin_expect(!!(a3->f0xfa_8 > 6 || (a1->f0x1d4_8 & 0x40) == 0), 1)) {
        v16 = *(uint128_t *)(((char *)((void *)a1)) + 1760);
        v17 = v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    } else {
        v16 = *(uint128_t *)(((char *)((void *)a1)) + 1776);
        v17 = v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    }
    if ((~(uint8_t)movemask32x4(v17) & 7) == 0) {
        *(uint128_t *)(v4 + 4656) = v16;
    }
    v5 = a1->f0x1d4_32;
    a1->f0x1d4_32 = v5 | 1;
    return;
}

void sub_1434faa40(struct class_146417b70 *a1, struct s_1434faa40_1 *a2, uint8_t a3)
{
    uint8_t v1, v7;
    uint32_t v2, v9, v11;
    uint128_t v3, v4, v5, v6;
    uint64_t v8;
    struct s_1434faa40_32 *v10;
    uint8_t local_94[9];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a2->f0xfa_8;
    if (v1 > 6) {
        return;
    }
    v2 = a1->f0x1d4_32;
    if (((uint8_t)v2 & 0x40) != 0) {
        return;
    }
    v3 = a1->f0x5e0_32;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_78 = v4;
    v5 = sub_1434fb230((uint8_t)v2, v3, &local_78, v1);
    v6 = asinf(v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32)));
    v7 = 1;
    v8 = ((uint32_t)a3 << 3) + ((uint64_t)(a1->f0x6cc_f32 >= as_f32((uint32_t)v6) * 57.295776f) << 2) + (uint64_t)a1 + 1972;
    v9 = *(uint32_u *)v8;
    if (!((v2 >> 16) & 1)) {
        local_88 = v4;
        if ((uint8_t)sub_1434fb270(a1, &local_88, v1) == 0) {
            v7 = 0;
        } else {
            a1->f0x1d4_32 = v2 | 0x10000;
        }
    }
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_94 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    *(uint32_u *)&local_94[4] = v9;
    *(ptr_u *)local_68 = local_94;
    *(uint8_t *)&local_94[8] = v7;
    *(ptr_u *)&local_68[8] = (void *)sub_1434fb300;
    *(ptr_u *)&local_68[16] = (void *)sub_142c14400;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    return;
}

float sub_1434fabb0(struct class_146417b70 *a1)
{
    struct s_1434fabb0_32 *v1;
    struct s_1434fabb0_33 *v2;
    uint128_t v3;
    uint32_t v4;
    uint8_t v5;
    float v6, v7;

    if ((a1->f0x1d0_8 & 1) == 0) {
        return -1.0f;
    }
    v1 = (struct s_1434fabb0_32 *)sub_1434f9440(a1->f0x128_32);
    if (v1 == NULL) {
        return -1.0f;
    }
    v2 = (struct s_1434fabb0_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return -1.0f;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v2->f0x8_64,   &v3);
    if (as_f32((uint32_t)v3) > a1->f0x690_f32) {
        v4 = 0xbf800000;
    } else {
        v5 = (a1->f0x1d4_8 & 0x40) >> 6;
        v6 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 2) + 1668);
        if (v5 == 0) {
            v7 = v6;
        } else {
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x748_f32 < as_f32((uint32_t)v3)), (uint128_t)as_u32(v6 + a1->f0x68c_f32), (uint128_t)as_u32(v6)));
        }
        v4 = as_u32(v7 * as_f32((uint32_t)v3));
    }
    return as_f32(v4);
}

void sub_1434fac50(void *a1, void *a2, void *a3, float a4, uint8_t a5)
{
    uint128_t v1, v3;
    struct s_1434fac50_32 *v2;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_68[32];
    uint8_t local_48[53];

    if (!(0.0f > a4)) {
        v1 = *(uint128_t *)a1;
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 7) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = *(uint128_t *)a2;
            v4 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            v5 = a5;
            *(uint32_u *)local_48 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            *(uint128_t *)&local_48[16] = v1;
            *(uint128_t *)&local_48[32] = v3;
            *(float_u *)&local_48[48] = a4;
            *(uint8_t *)&local_48[52] = v5;
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_68[8] = (void *)sub_1434fb110;
            *(ptr_u *)&local_68[16] = (void *)sub_1434fb210;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        }
    }
    return;
}

void sub_1434fad10(struct class_146417b70 *a1, uint32_t a2, uint32_t a3, float a4)
{
    uint32_t v1, v3;
    struct s_141971180_0 *v2;
    struct s_1434fad10_32 *v4;
    uint128_t v5;

    v1 = a1->f0x1d4_32;
    if ((v1 >> 18) & 1) {
        return;
    }
    v2 = (struct s_141971180_0 *)sub_1450dbe50(a2);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_1434fad10_32 *)sub_1450bb780(a3);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v5);
            sub_141971180(v2, insert128(v5, as_u32(as_f32((uint32_t)v5) * a4 * a1->f0x70c_f32), 0, 32), 0);
            v3 = a1->f0x1d4_32;
        }
    }
    a1->f0x1d4_32 = v3 | 0x40000;
    return;
}

void sub_1434fad90(struct class_146417b70 *a1)
{
    sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x610_32);
    sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x614_32);
    a1->f0x610_64 = 0;
    a1->f0x1d4_8 = a1->f0x1d4_8 & 0xfb;
    return;
}

void sub_1434fadf0(struct class_146417b70 *a1)
{
    uint64_t v1, v2, v9;
    struct s_140264ac0_0 *v3;
    uint32_t v4, v6, v7, v8, v11, v26;
    struct s_1434fadf0_33 *v5;
    struct s_1434fadf0_34 *v10;
    uint8_t v12;
    uint128_t v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27;
    struct s_1434fadf0_35 *v15;
    struct s_1434fadf0_37 *v16;
    uint128_t local_a8;
    uint8_t local_98[52];
    uint8_t local_58[32];

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144e6ea40(*(uint32_u *)v1);
    if (v2 != 0) {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        *(uint8_t *)local_98 = 1;
        sub_140264ac0(v3, 0x979cdf00, local_98, 10);
    }
    v4 = a1->f0x128_32;
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    v6 = v4 & 0x1ffff;
    v7 = v5->f0x30_32;
    v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    v9 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) != 0 ? 0 : v6 * v5->f0x8_32 + v5->f0x0_64;
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)v1)))), &local_a8, 1);
    v10 = ((struct s_1434fadf0_34 *)(*(ptr_u *)(v9 + 56)));
    v11 = a1->f0x7fc_32;
    v12 = *(uint8_t *)(v9 + 48);
    v13 = local_a8;
    v14 = *(uint128_t *)(((char *)((void *)v10)) + 128);
    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
    v16 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v16->f0x50_32;
    v19 = v16->f0x58_32;
    v20 = v16->f0x54_32;
    v21 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 112), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 80), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v14))));
    v22 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = (uint32_t)((v9 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_98 = (((uint32_t)v12 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
    *(ptr_u *)local_58 = local_98;
    *(ptr_u *)&local_58[8] = (void *)sub_1434fb040;
    *(ptr_u *)&local_58[16] = (void *)sub_14226c570;
    *(uint128_t *)&local_98[16] = v21;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v13);
    *(uint128_t *)&local_98[32] = v_shuffle32x4(v27, v27, 0, 1, -1, 4);
    *(uint32_u *)&local_98[48] = v11;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return;
}

void sub_1434faff0(struct class_1462e6510 *a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_1 = 1;
            sub_140264ac0(v2, 0x979cdf00, &local_1, 10);
        }
    }
    return;
}

uint64_t sub_1434fb040(struct s_1434fb040_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1434fb040_33 *v2;
    struct s_1434fb040_32 *v3;
    void *v6;
    float v7;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    v2 = (struct s_1434fb040_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v2 = (struct s_1434fb040_33 *)sub_1450bb780(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
        if (v2 != NULL) {
            v7 = a1->f0x30_f32;
            if (v7 > 0.0f) {
                local_18 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 32));
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                v2 = (struct s_1434fb040_33 *)sub_141ae3400(v2->f0x8_64, &local_28, &local_18);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_1434fb110(struct s_1434fb110_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1434fb110_32 *v2;
    void *v5, *v6, *v10;
    struct s_1434fb110_33 *v7;
    float v8;
    uint128_t v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_1434fb110_33 *)sub_1450bb780(*(uint32_u *)(((char *)(v6)) + 156));
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        sub_1409b35f0(((struct s_1400016d0_33 *)(v6)), 12); return;
    }
    v8 = a1->f0x30_f32;
    if (v8 > 0.0f) {
        v9 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        v10 = ((char *)((void *)a1)) + 16;
        if (a1->f0x34_8 != 1) {
            local_28 = v_fmul32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 32));
            local_38 = *(uint128_t *)v10;
            sub_1417cb5f0(v7->f0x8_64, &local_38, &local_28);
        } else {
            local_28 = v_fmul32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 32));
            local_38 = *(uint128_t *)v10;
            sub_141ae3400(v7->f0x8_64, &local_38, &local_28);
        }
    }
    sub_1409b35f0(((struct s_1400016d0_33 *)(v6)), 12); return;
}

void sub_1434fb210(struct s_1434fb210_0 *a1, struct s_1434fb210_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        a1->f0x2d_64 = a2->f0x2d_64;
    }
    return;
}

uint128_t sub_1434fb230(uint8_t a1, uint128_t a2, void *a3, uint8_t a4)
{
    uint128_t v1;

    if (__builtin_expect(!!((((a1 & 0x40) == 0) & (a4 < 7)) == 1), 1)) {
        v1 = *(uint128_t *)a3;
        if (__builtin_expect(!!((a1 & 8) != 0), 0)) {
            v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        a2 = v_shuffle64x2(v1, v1, 1, 2);
    }
    return a2;
}

int8_t sub_1434fb270(struct class_146417b70 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4;
    int64_t v5;
    uint128_t local_18;

    v1 = a1->f0x1d4_32;
    if (__builtin_expect(!!(((a3 < 7) & (((uint8_t)v1 & 0x40) == 0)) != 1), 0)) {
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v3 = a1->f0x5e0_32;
        v4 = sub_1434fb230((uint8_t)v1, v3, &local_18, a3);
        v5 = a1->f0x890_32;
        v2 = (float)v5 > f32_fma(as_f32((uint32_t)v4 & 0x7fffffff), a1->f0x798_f32, a1->f0x794_f32) * 1000.0f;
    }
    return v2;
}

void sub_1434fb300(struct s_1434fb300_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9;
    struct s_1434fb300_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_144ec2da0_0 *v8;
    struct s_143d74ba0_0 *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if (a1->f0x8_8 != 1) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_144ec2da0_0 *)sub_144ec2d10(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_145299b00(v8, 0);
        sub_142092da0(v8);
        v9 = *(uint32_u *)v6;
    }
    v10 = (struct s_143d74ba0_0 *)sub_14515d910(v9);
    if (v10 != NULL) {
        sub_143d74ba0(v10, a1->f0x4_32); return;
    }
    return;
}

int32_t sub_1434fb3d0(struct class_146417b70 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1434fb3d0_32 *v1;
    uint32_t v2;
    struct s_1434fb3d0_33 *v3;
    uint64_t v4;
    uint8_t v5;
    uint8_t local_28[16];

    v1 = (struct s_1434fb3d0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140a47b80(v2, *(uint64_u *)&g_14abb6900, *(uint64_u *)&g_14abb6908, (a4 & 0xffffffffffffff00) | 1, 1, 1, 1) != 0) {
        return 0;
    }
    if (sub_1453932c0(v1) != 0) {
        return 0;
    }
    v3 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_14014c9a0(v3->f0xe94_32, ((void *)(v3->f0xe98_64)), 0x626b1b0d) != 0) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v4 != 0) {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(((void *)(v4))))), local_28, 1);
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143620570)(v1, local_28, 1)   == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1434feaf0(a1) != 0), 1)) {
        return 0;
    }
    v5 = a1->f0x1d0_8;
    if ((v5 & 1) != 0) {
        return sub_1434fec70(a1);
    }
    if ((v5 & 2) != 0) {
        return sub_1434fed20(a1);
    }
    return 0;
}

int8_t sub_1434fb4c0(struct class_146417b70 *a1, struct s_1434fb4c0_1 *a2)
{
    void *v1, *v2;
    uint128_t v3, v7, v8;
    float v4, v5, v6, v10;
    uint64_t v9;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 592;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), local_a8);
    v2 = ((char *)((void *)a2)) + 112;
    v3 = *(uint128_t *)v2;
    v4 = *(float_u *)&local_a8[8];
    local_68 = v3;
    sub_144dc3790(&local_68, local_98);
    v5 = v4 - *(float_u *)&local_98[8];
    if (__builtin_expect(!!(v5 > a1->f0x734_f32 || a1->f0x738_f32 > v5), 1)) {
        return 0;
    }
    local_78 = v3;
    sub_144dc3790(&local_78, local_a8);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_58);
    v6 = a1->f0x72c_f32;
    v7 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
    v8 = v_fmul32x4(v7, v7);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v6 * v6)) {
        v9 = sub_144da28f0(a2->f0x9c_32);
        if ((uint8_t)v9 != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), local_a8);
            local_ac = 0xbf800000;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), local_a8);
            local_88 = *(uint128_t *)v2;
            sub_144dc3790(&local_88, local_98);
            v9 = sub_142f8e0d0(local_98, local_a8, &local_ac, 0);
            if ((uint8_t)v9 == 0) {
                return 0;
            }
            v10 = as_f32(local_ac);
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) * 57.295776f > a1->f0x664_f32) {
                return 0;
            }
        }
        return 1;
    }
    a1->f0x1d6_8 = a1->f0x1d6_8 | 2;
    return 0;
}

void sub_1434fb670(struct class_146417b70 *a1, struct s_1434fb670_1 *a2)
{
    struct s_144fe3410_0 *v1;
    uint128_t v2;
    float v3, v7;
    bool v4;
    uint32_t v5, v6, v9;
    struct s_1434fb670_32 *v8;
    uint8_t local_38[8];
    uint8_t local_30[32];

    v1 = (struct s_144fe3410_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144fe3410(v1);
    if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || f32_unordered(as_f32((uint32_t)v2), 0.0f)) {
        v3 = a1->f0x1f4_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (f32_lessgreater(v3, 0.0f) || v4) {
            v2 = (uint128_t)as_u32(v3);
        } else {
            a1->f0x1f4_32 = v2;
        }
        v5 = a1->f0x7c4_32;
        v6 = f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f);
        if (v5 < v6) {
            v7 = 0.0f;
        } else {
            v7 = f32_fma(-1.1920929e-7f - (float)(int64_t)(uint64_t)v6 / (float)(int64_t)(uint64_t)v5, as_f32((uint32_t)v2), as_f32((uint32_t)v2));
        }
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_38 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        *(float_u *)&local_38[4] = v7;
        *(ptr_u *)local_30 = local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1434fea40;
        *(ptr_u *)&local_30[16] = (void *)sub_142536280;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    } else {
        a1->f0x1f4_32 = 0;
    }
    return;
}

void sub_1434fb790(struct class_146417b70 *a1, struct s_1434fb790_1 *a2)
{
    float v1, v2, v3, v4, v5;
    uint64_t v6;
    uint128_t local_58;
    uint8_t local_48[12];
    uint8_t local_38[12];

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592)), local_38);
    v1 = *(float_u *)&local_38[8];
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_48);
    v2 = v1 - *(float_u *)&local_48[8];
    v3 = a1->f0x208_f32;
    v4 = v2 - v3;
    if (0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
        v5 = v2;
    } else {
        v5 = f32_fma(f32_min_x86(*(float_u *)&g_14abbef4c * a1->f0x6c8_f32, 1.0f), v4, v3);
    }
    a1->f0x208_f32 = v5;
    v6 = sub_144e6ea40(a2->f0x9c_32);
    if (v6 == 0) {
        return;
    }
    sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x29420374, ((char *)((void *)a1)) + 520, 10); return;
}

void sub_1434fb880(struct class_146417b70 *a1, struct s_1434fb880_1 *a2)
{
    struct s_1434fb880_32 *v1;
    void *v2;
    uint8_t local_438[21];
    uint8_t local_420[32];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = (struct s_1434fb880_32 *)sub_144eda820(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x12_8 = v1->f0x12_8 | 0x40;
    }
    sub_1434f9350(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x1d0_8, 1);
    v2 = ((char *)((void *)a1)) + 592;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_298);
    sub_1458cde50(a2, local_298);
    sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
    *(uint128_t *)local_438 = *(uint128_t *)v2;
    *(uint64_u *)&local_438[13] = a1->f0x25d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_420)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 616)));
    *(uint64_u *)&local_420[24] = a1->f0x280_64;
    sub_140908a10(((struct s_140908a10_0 *)(local_298)), 0, 159, a1->f0x7b0_32, ((uint64_t)(local_438)), 1, 1);
    sub_1452a2530(a2, ((char *)((void *)a1)) + 1168, ((struct s_1401013c0_1 *)(local_298)), 1);
    sub_1452a2430(local_110);
    sub_1452a2430(local_2b0);
    return;
}

void sub_1434fb9a0(struct class_146417b70 *a1, struct s_1434fb9a0_1 *a2, struct s_1434fb9a0_2 *a3)
{
    struct s_1434fb9a0_32 *v1;
    struct s_144e40a00_0 *v2;
    float v3, v7, v8, v10, v11;
    uint128_t v4, v5, v6, v12;
    uint32_t v9;
    uint8_t local_38[16];
    uint8_t local_24[4];

    v1 = (struct s_1434fb9a0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x16e_8 = v1->f0x16e_8 | 1;
    }
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        sub_144e40a00(v2, local_38);
        v4 = *(uint128_t *)local_38;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v3 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
    }
    if (!(a1->f0x66c_f32 > v3)) {
        if (a1->f0x1f0_8 != 0) {
            v9 = as_u32(v3);
        } else {
            v9 = 0;
        }
        v10 = as_f32(-(int32_t)!(v3 < 0.0001f) & v9);
    } else {
        a1->f0x1f0_8 = 1;
        v10 = v3;
    }
    *(uint32_u *)&local_38[4] = 0x3f000000;
    v11 = v10 + a1->f0x670_f32;
    *(uint64_u *)&local_38[8] = 0x500000002;
    *(float_u *)local_38 = v11;
    if ((a1->f0x1d0_8 & 4) != 0) {
        sub_1434fe6b0(a1, a2, a3, ((struct s_14040bfb0_1 *)(local_38)));
    } else {
        v12 = sub_144e2d5a0(((struct s_140341340_1 *)(local_38)), a2, local_24, 0, 0);
        sub_1436222f0(a2->f0x9c_32, v12);
    }
    return;
}

void sub_1434fbb00(struct class_146417b70 *a1, struct s_1434fbb00_1 *a2)
{
    uint32_t v1, v2;
    struct s_141971180_0 *v3;
    float v4;

    v2 = a1->f0x898_32;
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 != v2) {
        a1->f0x898_32 = v1;
        v3 = (struct s_141971180_0 *)sub_1450dbe50(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = a1->f0x700_f32;
            sub_141971180(v3, v4 * as_f32((uint32_t)sub_1452da5b0(v1, v2) ^ 0x80000000), 0); return;
        }
    }
    return;
}

void sub_1434fbb90(struct class_146417b70 *a1, void *a2, struct s_1434fbb90_2 *a3)
{
    void *v1, *v3, *v42, *v43, *v52;
    uint128_t v2, v4, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v21, v33, v35, v36, v37,
        v38, v39, v40, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60,
        v61;
    struct s_1434fbb90_32 *v5, *v20, *v32;
    struct s_1434fbb90_34 *v7, *v34;
    uint32_t v13, v22;
    uint64_t v23, v41;
    struct s_1434fbb90_35 *v24;
    struct s_1434fbb90_37 *v25, *v30;
    float v26, v28, v31;
    int16_t v27, v29;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 384;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        *(uint128_t *)v1 = 0;
        v2 = 0;
    }
    v3 = ((char *)((void *)a1)) + 416;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        *(uint128_t *)v3 = 0;
        v4 = 0;
    }
    v5 = (struct s_1434fbb90_32 *)a3->f0x38_64;
    v6 = *(uint128_t *)(((char *)((void *)v5)) + 128);
    v7 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    v8 = v7->f0x54_32;
    v9 = v7->f0x58_32;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v7->f0x50_32;
    v12 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 112), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 80), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6))));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, v2)) & 7) != 0) {
        *(uint128_t *)v1 = v12;
    }
    v13 = a1->f0x1d4_32;
    if (__builtin_expect(!!(a3->f0xfa_8 > 6), 0)) {
        if (((uint8_t)v13 & 0x10) != 0) {
            if ((uint8_t)sub_143622160(((struct class_1462e6510 *)(a3)), a2) == 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592)), local_a8);
                local_78 = *(uint128_t *)(((char *)(a2)) + 112);
                sub_144dc3790(&local_78, &local_68);
                v14 = v_fsub32x4(*(uint128_t *)local_a8, local_68);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
                goto L_b34;
            }
            v19 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            if (__builtin_expect(!!((a1->f0x1d4_8 & 0x20) == 0), 0)) {
                v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                goto L_b34;
            }
            goto L_b34;
        }
    } else if (((uint8_t)~v13 & 0x50) == 0) {
        v20 = (struct s_1434fbb90_32 *)a3->f0x38_64;
        if (v20 == NULL) {
            v21 = 0;
        } else {
            sub_144e43940(((struct s_14016a100_0 *)(local_a8)), v20);
            v22 = *(uint32_u *)local_a8;
            v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
            if (*(uint16_u *)(v23 + 8) != (uint16_t)(v22 >> 16)) {
                v21 = 0;
            } else {
                v24 = ((struct s_1434fbb90_35 *)(*(ptr_u *)v23));
                if (v24 == NULL) {
                    v21 = 0;
                } else {
                    v25 = ((struct s_1434fbb90_37 *)(*(ptr_u *)(v24->f0x8_64 + 32)));
                    if (v25 == NULL) {
                        v21 = 0;
                    } else if (v25->f0x10_8 != 6) {
                        v26 = v25->f0x20_f32;
                        v21 = (uint128_t)as_u32(f32_fma(v26 + v25->f0x30_f32, -0.5f, v26));
                    } else {
                        v27 = *(uint16_u *)&local_a8[4];
                        if (v27 == 0xfffe) {
                            v28 = v25->f0x20_f32;
                            v21 = (uint128_t)as_u32(f32_fma(v28 + v25->f0x30_f32, -0.5f, v28));
                        } else {
                            v29 = (uint16_t)sub_1403dc2f0(v24, v27);
                            if (v29 == 0xffff || v29 >= v25->f0x9a_16) {
                                v21 = 0;
                            } else {
                                v30 = ((struct s_1434fbb90_37 *)(*(ptr_u *)(v25->f0x70_64 + ((uint64_t)v29 << 3))));
                                if (v30 == NULL) {
                                    v21 = 0;
                                } else {
                                    v31 = v30->f0x20_f32;
                                    v21 = (uint128_t)as_u32(f32_fma(v31 + v30->f0x30_f32, -0.5f, v31));
                                }
                            }
                        }
                    }
                }
            }
        }
        v32 = (struct s_1434fbb90_32 *)a3->f0x38_64;
        v33 = *(uint128_t *)(((char *)((void *)v32)) + 128);
        v34 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v32->f0x8_64 + 32)));
        v35 = v34->f0x54_32;
        v36 = v34->f0x58_32;
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = v34->f0x50_32;
        v39 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v32)) + 112), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v32)) + 96), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v32)) + 80), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v33))));
        v40 = v_fadd32x4(v39, v_shuffle32x4(v39, v21, -1, -1, 4, -1));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, *(uint128_u *)v1)) & 7) != 0) {
            *(uint128_t *)v1 = v40;
        }
        v41 = sub_144f1bdb0(a3->f0x48_32);
        v42 = ((char *)((void *)a1)) + 592;
        if (__builtin_expect(!!((uint8_t)v41 == 0), 0)) {
            v43 = ((char *)((void *)a3)) + 64;
            v44 = *(uint128_t *)v43;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v42)), local_a8);
            local_88 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_88, &local_58);
            v45 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49)), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v19 = *(uint128_t *)v43;
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > 0.0f) goto L_b34;
            v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b34;
        }
        v52 = ((char *)((void *)a3)) + 96;
        v53 = *(uint128_t *)v52;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v42)), local_a8);
        local_98 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_98, &local_48);
        v54 = v_fsub32x4(*(uint128_t *)local_a8, local_48);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v59 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58)), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v19 = *(uint128_t *)v52;
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 0.0f)) {
            v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b34;
        }
        goto L_b34;
    }
    v61 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    if (__builtin_expect(!!(((uint8_t)v13 & 8) != 0), 0)) {
        v61 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v61, v4)) & 7) == 0) {
        return;
    }
    *(uint128_t *)v3 = v61;
    return;
L_b34:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, *(uint128_u *)v3)) & 7) == 0) {
        return;
    }
    *(uint128_t *)v3 = v19;
    return;
}

void sub_1434fc000(struct class_146417b70 *a1, struct s_140440d80_0 *a2, struct s_14096b6e0_1 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v19, v21, v25, v26, v28, v29, v30, v31,
        v32, v33, v34;
    float v12, v13, v15, v20, v22, v23, v24, v27;
    uint8_t v17;
    bool v18;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[37];
    uint8_t local_b8[37];

    v1 = ((char *)((void *)a1)) + 416;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592)), &local_138);
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = sub_140440d80(a2);
    v12 = as_f32((uint32_t)sub_1409112e0(a2)) - as_f32((uint32_t)v11);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = insert128(v14, as_u32(v15), 0, 32);
    v17 = v15 > 0.0f;
    v18 = -3.1415927f >= v15;
    if (v18) {
        v19 = 0x40490fdb;
    } else {
        v19 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v20 = as_f32((uint32_t)v19) * a1->f0x71c_f32;
    v21 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f800000);
    v22 = a1->f0x710_f32;
    v23 = as_f32((uint32_t)(~insert128(v19, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(a1->f0x720_f32, v20))));
    if ((v18 | v17) != 0) {
        v24 = v23;
        v23 = 0.0f;
    } else {
        v24 = 0.0f;
    }
    v25 = sub_14154b500(a2);
    v26 = local_138;
    v27 = v22 * as_f32((uint32_t)v25);
    v28 = a1->f0x718_32;
    v29 = (uint128_t)as_u32(v23 + v27);
    v30 = (uint128_t)as_u32(v24 + v27);
    v31 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v26);
    v32 = v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v26);
    *(uint64_u *)&local_b8[16] = 0;
    v33 = a1->f0x714_32;
    *(uint64_u *)&local_e8[16] = 0;
    v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v2);
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[24] = 0x1ffffffff;
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[24] = 0x1ffffffff;
    *(uint32_u *)&local_b8[32] = 0;
    *(uint32_u *)&local_e8[32] = 0;
    *(uint8_t *)&local_b8[36] = 0;
    *(uint8_t *)&local_e8[36] = 0;
    local_108 = v_fsub32x4(v31, v34);
    local_f8 = v_fadd32x4(v31, v34);
    sub_1434fdec0(a3, &local_108, &local_f8, v28, ((uint64_t)(local_b8)));
    local_118 = v_fadd32x4(v32, v34);
    local_128 = v_fsub32x4(v32, v34);
    sub_1434fdec0(a3, &local_128, &local_118, v28, ((uint64_t)(local_e8)));
    sub_1434fe2f0(a1, a2, a3, ((struct s_140d79350_35 *)(local_b8)), ((uint64_t)(((char *)((void *)a1)) + 656)), ((uint64_t)(((char *)((void *)a1)) + 784)));
    sub_1434fe2f0(a1, a2, a3, ((struct s_140d79350_35 *)(local_e8)), ((uint64_t)(((char *)((void *)a1)) + 720)), ((uint64_t)(((char *)((void *)a1)) + 800)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_b8)));
    return;
}

void sub_1434fc330(struct class_146417b70 *a1, struct s_1434fc330_1 *a2, void *a3)
{
    uint32_t v1, v14, v16, v18;
    uint128_t v2, v5, v6, v7, v8, v9, v15, v17, v27;
    struct s_1434fc330_33 *v3;
    float v4;
    struct s_1434fc330_32 *v10, *v29, *v36, *v38;
    uint64_t v11, v12, v13, v19, v28, v30, v31, v32, v33, v35, v39;
    v256_t v20, v21, v22, v23, v24, v25;
    struct s_1434fc330_35 *v26;
    uint16_t v34;
    void *v37;
    uint64_t local_e20;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = a1->f0x608_32;
    if (v1 == 3) {
        return;
    }
    local_e20 = (uint64_t)a3;
    if (v1 == 4) {
        if (a1->f0x606_16 != 0) {
            v2 = *(uint128_t *)a1->f0x5e8_64;
            v3 = (struct s_1434fc330_33 *)sub_144e63d10(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = v3->f0x648_f32;
                if (v4 != -1000000.0f) {
                    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v3)) + 1600)), local_8e8);
                    v5 = v_fsub32x4(v2, *(uint128_u *)local_8e8);
                    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    v9 = rsqrtps(v8);
                    a1->f0x5e0_32 = (uint32_t)((v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5)) >> 64);
                }
            }
        }
        sub_144e71130(a1->f0x600_32);
        a1->f0x606_16 = 0;
        a1->f0x608_32 = 0;
        v10 = (struct s_1434fc330_32 *)a1->f0x5e8_64;
        if (v10 != NULL) {
            memset(v10, 0, (uint32_t)a1->f0x604_16 << 6);
            if (a1->f0x604_16 != 0) {
                v11 = 0;
                v12 = 42;
                do {
                    v11 = v11 + 1;
                    v13 = a1->f0x5e8_64 + v12;
                    *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v13 = 0;
                    *(uint16_u *)(v13 - 2) = 0xffff;
                    v12 = v12 + 64;
                } while (v11 < a1->f0x604_16);
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592)), &local_e18);
    v14 = a1->f0x73c_32;
    v15 = local_e18;
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 1856);
    *(uint32_u *)&local_448[368] = 0;
    v17 = v_shuffle32x4(insert128(v15, (uint64_t)v14 ^ 0x8000000080000000, 64, 64), v15, 0, 1, 2, 4);
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v18 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 2;
            if (v18 >= 257) {
                *(uint32_u *)&local_8e8[32] = v18;
            }
            memcpy(local_8c0, local_dd0, v19);
            *(uint32_u *)&local_8e8[36] = v18;
        }
        v20 = *(v256_u *)&local_dd0[1056];
        v21 = *(v256_u *)&local_dd0[1088];
        v22 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v21;
        *(v256_u *)&local_8c0[1056] = v20;
        v23 = *(v256_u *)&local_dd0[1144];
        v24 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v22;
        *(v256_u *)local_448 = v23;
        *(v256_u *)&local_448[32] = v24;
        v25 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v25;
    }
    *(ptr_u *)local_8e8 = local_448;
    v26 = (struct s_1434fc330_35 *)sub_144febb80(local_8e8);
    v27 = v16;
    *(uint128_t *)local_df8 = v15;
    local_e08 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v17;
    sub_1453159b0(v26, local_df8, &local_e08);
    v26->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1096] = 8324;
    *(uint64_u *)local_df8 = 0;
    *(ptr_u *)&local_df8[8] = (void *)sub_141ff13c0;
    sub_1451ae490(((struct s_140095710_0 *)(local_8e8)), local_df8);
    *(uint64_u *)local_df8 = 0;
    *(ptr_u *)&local_df8[8] = (void *)sub_144fee320;
    sub_1451ae4e0(((struct s_140095710_0 *)(local_8e8)), local_df8);
    v28 = local_e20;
    *(ptr_u *)local_df8 = a2;
    *(uint64_u *)&local_df8[8] = v28;
    sub_1451ae770(((struct s_140095710_0 *)(local_8e8)), local_df8, 2, 0);
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 1512;
    if (a1->f0x608_32 == 3) {
        sub_144e71130(a1->f0x600_32);
        a1->f0x606_16 = 0;
        a1->f0x608_32 = 0;
        v29 = (struct s_1434fc330_32 *)a1->f0x5e8_64;
        if (v29 == NULL) goto L_b30;
        memset(v29, 0, (uint32_t)a1->f0x604_16 << 6);
        if (a1->f0x604_16 != 0) {
            v30 = 0;
            v31 = 42;
            do {
                v30 = v30 + 1;
                v32 = a1->f0x5e8_64 + v31;
                *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                *(uint8_t *)v32 = 0;
                *(uint16_u *)(v32 - 2) = 0xffff;
                v31 = v31 + 64;
            } while (v30 < a1->f0x604_16);
        }
    }
    v33 = a1->f0x5e8_64;
    if (v33 == 0) {
    L_b30:
        sub_144ec6720();
        v34 = a1->f0x604_16;
        v35 = (uint32_t)v34 << 6;
        v36 = (struct s_1434fc330_32 *)sub_144f97130(v35);
        if (v34 != 0 && v36 != NULL) {
            v37 = ((char *)((void *)v36)) + v35;
            v38 = v36;
            do {
                *(v256_u *)(((char *)((void *)v38)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v38 = v256(0, 0, 0, 0);
                v38->f0x20_64 = 0xffffffff00000000;
                v38->f0x28_16 = 0xffff;
                v38 = ((struct s_1400dd220_37 *)(((char *)((void *)v38)) + 64));
            } while (v38 != v37);
        }
        a1->f0x5e8_64 = (uint64_t)v36;
        sub_144ec6670();
        a1->f0x60c_8 = 1;
        v33 = a1->f0x5e8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v33)), a1->f0x604_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 1512;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v39 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v39 && v39 != 0), 1)) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

void sub_1434fc8e0(struct class_146417b70 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v8;
    struct s_1434fc8e0_32 *v3;
    struct s_145224ba0_1 *v4;
    uint8_t v7;
    uint8_t local_58[72];

    if ((uint8_t)sub_144da28f0(a2) == 0) {
        return;
    }
    if (a1->f0x890_32 <= *(uint32_u *)(((char *)((void *)a1)) + ((a1->f0x1d0_8 & 2) == 0 ? (uint64_t)((uint32_t)(a1->f0x1d4_8 >> 6) << 2) | 0x7a8 : 2108))) {
        return;
    }
    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_145224ba0_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v4);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xfdebc079, ((struct s_1404e9720_34 *)(local_58)));
    v7 = a1->f0x1d0_8;
    if ((v7 & 2) != 0) {
        v8 = 0x3ede38fc;
    } else {
        if ((v7 & 1) == 0) {
            return;
        }
        v8 = 0x285c3051;
    }
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), v8, ((struct s_1404e9720_34 *)(local_58)));
    return;
}

void sub_1434fc9f0(struct class_146417b70 *a1, void *a2, struct s_1434fc9f0_2 *a3)
{
    struct s_1434fc9f0_32 *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v24, v26, v27, v29, v30;
    float v3, v14, v15, v21, v22, v23, v25, v28, v31, v32;
    uint64_t v4;
    int64_t v5;
    uint32_t v18;
    uint8_t v19;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1434fc9f0_32 *)sub_1450bb780(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v1->f0x8_64,   &v2);
    if (as_f32((uint32_t)v2) > a1->f0x690_f32) {
        return;
    }
    v3 = as_f32((uint32_t)v2) * a1->f0x744_f32;
    v4 = v3 > a1->f0x748_f32;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592)), &local_118);
    local_f8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v5 = *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 1880);
    v6 = v_fsub32x4(local_118, local_e8);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    sub_144faf080(a3, &local_118, 0);
    v11 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f800000), local_118), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = a1->f0x74c_f32 - as_f32((uint32_t)v13);
    v15 = v14 * a1->f0x750_f32;
    v16 = sub_14061b740(insert128(__clobbered_xmm5, as_u32((float)(int64_t)(uint64_t)a1->f0x890_32 / (float)v5), 0, 32), 0.0f, 1.0f, 0.0f, (uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(a1->f0x754_f32, v15)), a1->f0x7c8_32, a1->f0x7cc_32, 0);
    v17 = a1->f0x5e0_32;
    v18 = a1->f0x1d4_32;
    v19 = a3->f0xfa_8;
    local_108 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v20 = sub_1434fb230((uint8_t)v18, v17, &local_108, v19);
    v21 = *(float_u *)&g_146dd5298;
    v22 = v3 * (as_f32((uint32_t)v20) * f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21));
    if ((v18 >> 16) & 1 || as_f32((uint32_t)v13) > a1->f0x768_f32) {
        v23 = a1->f0x204_f32;
        if (!(0.0f > v23)) {
            v24 = 0;
        } else {
            v24 = (uint128_t)as_u32(f32_min_x86(0.0f, f32_fma(*(float_u *)&g_14abbef4c, a1->f0x76c_f32, v23)));
            a1->f0x204_32 = v24;
        }
    } else {
        v25 = a1->f0x770_f32;
        v26 = asinf(v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v20))), 0, 32)));
        v27 = insert128(v26, as_u32(as_f32((uint32_t)v26) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(as_f32((uint32_t)v27) > v25)) {
            v24 = 0;
        } else {
            v28 = (as_f32((uint32_t)v27) - v25) / (a1->f0x774_f32 - v25);
            v29 = ~insert128(v27, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
            v24 = insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32(a1->f0x764_32 ^ 0x80000000)), 0, 32);
            a1->f0x204_32 = v24;
        }
    }
    v30 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v22 < as_f32((uint32_t)v24)), 0, 32), v24, (uint128_t)as_u32(f32_min_x86(a1->f0x760_f32, v22)));
    if ((uint8_t)(v19 - 9) < 3) {
        v31 = as_f32((uint32_t)v30) * a1->f0x778_f32;
    } else {
        v31 = as_f32((uint32_t)v30);
    }
    if (__builtin_expect(!!(((uint8_t)v18 & 0x40) != 0), 1)) {
        v31 = as_f32((uint32_t)v30);
    }
    if ((uint8_t)sub_1434fdd90(a1, a3, v13, v14) == 0) {
        v32 = a1->f0x200_f32;
        if (!(v32 > 0.0f)) {
            a1->f0x1c4_f32 = v31 + as_f32((uint32_t)v16) + v32;
            return;
        }
        v32 = f32_max_x86(0.0f, f32_fma(-(v3 * *(float_u *)(((char *)((void *)a1)) + (v4 << 3) + 1924)), *(float_u *)&g_14abbef4c, v32));
    } else {
        v32 = f32_min_x86(v3 * *(float_u *)(((char *)((void *)a1)) + (v4 << 3) + 1920) * *(float_u *)&g_14abbef4c, a1->f0x77c_f32) + a1->f0x200_f32;
    }
    a1->f0x200_f32 = v32;
    a1->f0x1c4_f32 = v31 + as_f32((uint32_t)v16) + v32;
    return;
}

float sub_1434fce30(struct class_146417b70 *a1)
{
    struct s_1434fce30_32 *v1;
    uint32_t v2;
    struct s_1434fce30_33 *v3;
    uint128_t v4;

    if ((a1->f0x1d0_8 & 1) == 0) {
        return -1.0f;
    }
    v1 = (struct s_1434fce30_32 *)sub_1434f9440(a1->f0x128_32);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v3 = (struct s_1434fce30_33 *)sub_1450bb780(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0xbf800000;
        } else {
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v3->f0x8_64,   &v4);
            if (as_f32((uint32_t)v4) > a1->f0x690_f32) {
                v2 = 0xbf800000;
            } else {
                v2 = as_u32(as_f32((uint32_t)v4) * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)((a1->f0x1d4_8 & 0x40) >> 6) << 2) + 1660));
            }
        }
    }
    return as_f32(v2);
}

int32_t sub_1434fceb0(struct class_146417b70 *a1, struct s_1434fdad0_1 *a2)
{
    void *v1;
    struct s_1434fceb0_33 *v2;
    uint128_t v3, v4, v7, v8, v9, v10;
    struct s_1434fceb0_35 *v5;
    uint32_t v6;
    uint8_t local_b8[16];
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x1d4_8 & 4) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
        v2 = (struct s_1434fceb0_33 *)sub_14517ef70(v1, a1->f0x610_32);
        if (v2 != NULL) {
            sub_14489d1a0(((struct class_14668a9f0 *)(v2)), local_b8);
            sub_14153ded0(((struct class_14668a9f0 *)(v2)), local_a8);
            v3 = *(uint128_t *)local_b8;
            *(uint32_u *)&local_b8[8] = *(uint32_u *)&local_a8[8];
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
            local_88 = v3;
            VCALL(v2, 15)(v2, &local_88, (uint32_t)(uint16_t)v4 | 0x10000);
            v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
        }
        v5 = (struct s_1434fceb0_35 *)sub_14517ef70(v1, a1->f0x614_32);
        v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v5 != NULL) {
            sub_14489d1a0(((struct class_14668a9f0 *)(v5)), local_b8);
            sub_14153ded0(((struct class_14668a9f0 *)(v5)), local_a8);
            v7 = *(uint128_t *)local_b8;
            *(uint32_u *)&local_b8[8] = *(uint32_u *)&local_a8[8];
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
            local_98 = v7;
            VCALL(v5, 15)(v5, &local_98, (uint32_t)(uint16_t)v8 | 0x10000);
        }
    } else {
        *(uint128_t *)local_b8 = 0;
        if ((uint8_t)sub_1434fdad0(a1, a2, local_b8, 0) == 0) {
            v6 = 0;
        } else {
            v9 = *(uint128_t *)local_b8;
            v10 = v_fadd32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 2176));
            local_48 = v_fadd32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 2160));
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 2128);
            sub_1434fdc20(a1, ((char *)((void *)a1)) + 1552, a2, &local_58, ((uint64_t)(&local_48)));
            local_68 = v10;
            local_78 = *(uint128_t *)(((char *)((void *)a1)) + 2144);
            sub_1434fdc20(a1, ((char *)((void *)a1)) + 1556, a2, &local_78, ((uint64_t)(&local_68)));
            a1->f0x1d4_8 = a1->f0x1d4_8 | 4;
            v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    return v6;
}

void sub_1434fd0b0(struct class_146417b70 *a1)
{
    struct s_1434fd0b0_32 *v1;
    uint32_t v2, v19, v23, v29;
    struct s_1434fd0b0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v25, v26, v27, v28, v30;
    struct s_144fb8210_0 *v10;
    void *v20, *v31;
    bool v21;
    struct s_1434fd0b0_34 *v22;
    float v24;
    uint8_t local_108[25];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1434fd0b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434fd0b0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(v3))), &local_98, 1);
    v4 = local_98;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = (struct s_144fb8210_0 *)sub_144e2c880(v3);
    sub_144fb81a0(v10, &local_a8, 1);
    v11 = v_fmul32x4(v9, v9);
    v12 = local_a8;
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    sub_144fb81a0(v10, &local_b8, 1);
    v16 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)), local_b8), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = acosf(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = a1->f0x8bc_32;
    v20 = ((char *)((void *)a1)) + 2216;
    v21 = v19 != 1;
    if (as_f32((uint32_t)v18) * 57.295776f > *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v21 << 2) + 2080)) {
        v22 = (struct s_1434fd0b0_34 *)sub_144d9f7c0(v2);
        if (v22 != NULL) {
            v23 = v22->f0x149c_32;
            if (v23 == 0) goto L_b9;
            if (v23 == 5) {
                v24 = v22->f0x1490_f32;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24)) goto L_b9;
            }
        }
        v25 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        if (v19 != 1) {
            sub_14004cf50(((struct class_146400d50 *)(v20)), 0x38a9a660, v1);
            *(uint8_t *)local_108 = 1;
            sub_1404b8f10(((struct class_146400d50 *)(v20)), ((uint64_t)(local_108)));
            a1->f0x1d4_8 = a1->f0x1d4_8 | 0x80;
        }
        *(uint32_u *)&local_108[16] = 0;
        *(uint128_t *)local_108 = 0;
        local_d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v12 ^ u128(0x8000000080000000, 0x8000000080000000));
        sub_1452444e0(local_108, &local_d8);
        v29 = *(uint32_u *)&local_108[16];
        local_e8 = *(uint128_t *)local_108;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v29, 1,   &v30);
        *(uint128_t *)local_108 = 0;
        v31 = ((char *)((void *)a1)) + 2240;
        *(uint64_u *)&local_108[16] = 0x3f00000000000000;
        *(uint8_t *)&local_108[24] = 2;
        sub_144e2d0f0(local_108, v30);
        sub_144fb8210(((struct s_140030e40_0 *)(local_108)), local_c8, 0);
        sub_1404dde70(((struct class_146400d50 *)(v31)), ((uint64_t)(local_c8)), 0xec9fd022, v1);
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[16] = 0x3f00000000000000;
        *(uint8_t *)&local_108[24] = 2;
        sub_144e2d0f0(local_108, v30);
        sub_143c95fe0(v3, ((struct s_140003340_34 *)(local_108)), a1);
        return;
    }
L_b9:
    if (!v21) {
        sub_145436af0(((struct class_146400d50 *)(v20)));
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 2240)));
        if (v3->f0x1610_64 == (uint64_t)a1) {
            sub_14004f4b0(v3);
        }
        *(uint64_u *)&local_108[8] = 2;
        *(uint64_u *)local_108 = 0x3f000000bf800000;
        sub_140e232d0(v3, 0x9072a713, 0, 0.125f, 0, 0, ((uint64_t)(local_108)));
        a1->f0x1d4_8 = a1->f0x1d4_8 & 0x7f;
    }
    return;
}

void sub_1434fd440(struct class_146417b70 *a1, struct class_1462e6510 *a2)
{
    uint32_t v1, v12, v26, v48;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v35, v51,
        v52;
    uint8_t v3;
    struct s_1434fd440_32 *v4, *v22, *v36, *v43, *v45;
    uint64_t v23, v24, v25, v27, v37, v38, v39, v40, v42, v46, v50, v53;
    v256_t v28, v29, v30, v31, v32, v33;
    struct s_140f0a560_0 *v34;
    uint16_t v41;
    void *v44;
    struct s_1434fd440_35 *v47;
    struct s_1434fd440_36 *v49;
    struct s_14017c310_0 *v54;
    uint128_t local_e08;
    uint8_t local_df8[12];
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = a1->f0x650_32;
    if (v1 != 3) {
        if (v1 == 4) {
            if (a1->f0x64e_16 == 0) {
                v2 = 0;
                v3 = 0;
            } else {
                v4 = (struct s_1434fd440_32 *)a1->f0x630_64;
                v5 = v4->f0x30_64;
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = rsqrtps(v8);
                v2 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
                v3 = 1;
            }
            *(uint128_t *)&a1->f0x620_64 = v2;
            a1->f0x618_8 = v3;
        }
        class_1462e6510__vf70(a2, local_df8);
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v11 = *(uint32_u *)&local_df8[8];
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 2064);
        v13 = (uint128_t)as_u32(*(float_u *)&local_df8[4] - a1->f0x818_f32);
        v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), 0, v10)));
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_shuffle32x4(v14, v10, 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v16));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10), 0, 1, 2, 7);
        v20 = v_shuffle32x4(v19, (uint128_t)a1->f0x814_32, -1, -1, 4, -1);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_144e71130(a1->f0x648_32);
        a1->f0x64e_16 = 0;
        a1->f0x650_32 = 0;
        v22 = (struct s_1434fd440_32 *)a1->f0x630_64;
        if (v22 != NULL) {
            memset(v22, 0, (uint32_t)a1->f0x64c_16 << 6);
            if (a1->f0x64c_16 != 0) {
                v23 = 0;
                v24 = 42;
                do {
                    v23 = v23 + 1;
                    v25 = a1->f0x630_64 + v24;
                    *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v25 = 0;
                    *(uint16_u *)(v25 - 2) = 0xffff;
                    v24 = v24 + 64;
                } while (v23 < a1->f0x64c_16);
            }
        }
        *(uint32_u *)&local_448[368] = 0;
        *(uint128_u *)&local_448[376] = 0;
        *(ptr_u *)&local_448[392] = local_2b8;
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_2b8[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_dd8)));
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8e8, local_dd8, 1264);
        } else {
            v26 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v26 != 0) {
                v27 = (uint64_t)v26 << 2;
                if (v26 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v26;
                }
                memcpy(local_8c0, local_db0, v27);
                *(uint32_u *)&local_8e8[36] = v26;
            }
            v28 = *(v256_u *)&local_db0[1024];
            v29 = *(v256_u *)&local_db0[1101];
            v30 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
            v31 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8c0[1101] = v29;
            *(v256_u *)&local_8c0[1088] = v30;
            *(v256_u *)&local_8c0[1024] = v28;
            v32 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_448 = v31;
            v33 = *(v256_u *)&local_db0[1192];
            *(v256_u *)&local_448[32] = v32;
            *(v256_u *)&local_448[48] = v33;
        }
        *(ptr_u *)local_8e8 = local_448;
        v34 = (struct s_140f0a560_0 *)sub_144febb80(local_8e8);
        v35 = v12;
        *(uint128_t *)local_dd8 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        local_e08 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19), v20);
        sub_140f0a560(v34, &local_e08, local_dd8);
        *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 1584;
        if (__builtin_expect(!!(a1->f0x650_32 == 3), 0)) {
            sub_144e71130(a1->f0x648_32);
            a1->f0x64e_16 = 0;
            a1->f0x650_32 = 0;
            v36 = (struct s_1434fd440_32 *)a1->f0x630_64;
            if (v36 == NULL) goto L_b38;
            memset(v36, 0, (uint32_t)a1->f0x64c_16 << 6);
            if (a1->f0x64c_16 != 0) {
                v37 = 0;
                v38 = 42;
                do {
                    v37 = v37 + 1;
                    v39 = a1->f0x630_64 + v38;
                    *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v39 = 0;
                    *(uint16_u *)(v39 - 2) = 0xffff;
                    v38 = v38 + 64;
                } while (v37 < a1->f0x64c_16);
            }
        }
        v40 = a1->f0x630_64;
        if (__builtin_expect(!!(v40 == 0), 0)) {
        L_b38:
            sub_144ec6720();
            v41 = a1->f0x64c_16;
            v42 = (uint32_t)v41 << 6;
            v43 = (struct s_1434fd440_32 *)sub_144f97130(v42);
            if (__builtin_expect(!!(v41 != 0 && v43 != NULL), 1)) {
                v44 = ((char *)((void *)v43)) + v42;
                v45 = v43;
                do {
                    *(v256_u *)(((char *)((void *)v45)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v45 = v256(0, 0, 0, 0);
                    v45->f0x20_64 = 0xffffffff00000000;
                    v45->f0x28_16 = 0xffff;
                    v45 = ((struct s_1434fd440_32 *)(((char *)((void *)v45)) + 64));
                } while (v45 != v44);
            }
            a1->f0x630_64 = (uint64_t)v43;
            sub_144ec6670();
            a1->f0x654_8 = 1;
            v40 = a1->f0x630_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v40)), a1->f0x64c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 1584;
        ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8e8, a2, 0, 0);
        sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_448[388] = 0;
        v46 = *(uint64_u *)&local_448[392];
        if (__builtin_expect(!!((uint64_t)local_2b8 != v46 && v46 != 0), 0)) {
            sub_144d9c130(v46);
        }
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_448[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    }
    v47 = (struct s_1434fd440_35 *)a1->f0x10_64;
    v48 = v47->f0x9c_32;
    if (a1->f0x618_8 != 1) {
        v49 = (struct s_1434fd440_36 *)sub_144d9f7c0(v48);
        if (v49 != NULL) {
            v49->f0x16d_8 = v49->f0x16d_8 | 2;
        }
    } else {
        v50 = ((uint64_t)(sub_144d9f7c0(v48)));
        if (v50 == 0) {
            v51 = 0;
        } else {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(((void *)(v50))))), local_8e8, 1);
            v51 = *(uint64_u *)local_8e8;
        }
        v52 = v_fmul32x4((uint128_t)a1->f0x620_64, v51);
        if (a1->f0x81c_f32 + -1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) {
            *(uint64_u *)&local_8e8[8] = 0x500000002;
            *(uint64_u *)local_8e8 = 0x3f00000000000000;
            v53 = sub_144e6ea40(v48);
            if (v53 != 0) {
                v54 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v53)));
                *(uint32_u *)local_dd8 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_8e8)), v47, local_dd8, 0, 0);
                sub_14017c310(v54, 0x451a29a9, local_dd8, 2);
            }
        }
    }
    return;
}

int8_t sub_1434fdad0(struct class_146417b70 *a1, struct s_1434fdad0_1 *a2, void *a3, uint8_t a4)
{
    struct s_1400746e0_0 *v1;
    uint64_t v2, v4;
    uint32_t v3, v7;
    uint128_t v5, v9, v10, v11;
    uint8_t v6, v8;
    uint32_t local_7c;
    uint8_t local_78[64];

    *(uint128_t *)a3 = 0;
    if (a1->f0x7d8_32 != 0) {
        v1 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        if (v1 != NULL) {
            local_7c = 0xffffffff;
            v2 = sub_1400746e0(v1, a1->f0x7d8_32, &local_7c);
            v3 = local_7c;
            if (((v3 != -1) & (uint8_t)v2) == 1) {
                v4 = a4 != 0 ? (uint64_t)232 : 208;
                ((fn_t)*(uint64_u *)(a2->f0x0_64 + v4))(a2, v3, local_78, v4);
                v5 = *(uint128_t *)&local_78[48];
                v6 = 1;
                *(uint128_t *)a3 = v5;
                return v6;
            }
        }
    }
    *(v256_u *)local_78 = *(v256_u *)&g_146417f90;
    sub_1430c8070(((struct class_1462e6510 *)(a2)), 0x9d1d6c61, local_78, 1);
    v5 = *(uint128_t *)&local_78[16];
    v7 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
    v8 = (uint8_t)v7 & 7;
    v6 = v8 != 7;
    if (v8 == 7) {
        return v6;
    }
    if (a4 == 0) {
        *(uint128_t *)a3 = v5;
        return v6;
    }
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = (uint32_t)v5;
    v5 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9))));
    *(uint128_t *)a3 = v5;
    return v6;
}

void sub_1434fdc20(struct class_146417b70 *a1, void *a2, struct s_1434fdc20_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6;
    uint32_t local_12c;
    uint8_t local_128[7];
    uint8_t local_120[8];
    uint8_t local_118[240];

    v1 = (void *)a5;
    sub_144e43930(((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x10_64 + 56))), ((struct s_14016a100_0 *)(local_120)));
    sub_144e43930(((struct s_14002cd70_0 *)(a3->f0x38_64)), ((struct s_14016a100_0 *)(local_118)));
    *(uint32_u *)local_128 = 14;
    *(uint16_u *)&local_128[4] = 257;
    *(uint8_t *)&local_128[6] = 0;
    *(uint16_u *)&local_118[25] = 1;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint64_u *)&local_118[32] = 0x461c4000;
    *(uint128_t *)&local_118[48] = 0;
    *(uint8_t *)&local_118[144] = 0;
    *(uint64_u *)&local_118[160] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[168] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[176] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[184] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[192] = 0;
    *(uint128_t *)&local_118[80] = *(uint128_t *)v1;
    *(uint128_t *)&local_118[64] = *(uint128_t *)a4;
    *(uint8_t *)&local_118[96] = 1;
    *(uint8_t *)&local_118[28] = 0;
    *(uint16_u *)&local_118[97] = 1;
    v2 = *(ptr_u *)&g_14a95dee0;
    *(uint32_u *)&local_118[8] = a1->f0x82c_32;
    *(uint64_u *)&local_118[12] = 0x3f800000;
    *(uint8_t *)&local_118[24] = 1;
    v3 = a1->f0x7e8_32;
    *(uint128_t *)&local_118[112] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v4 = a1->f0x7ec_32;
    *(uint128_t *)&local_118[128] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v5 = a1->f0x7f0_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)&local_118[224] = v6;
    *(uint128_t *)&local_118[208] = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_144fe1540(((struct class_14668ad08 *)(((char *)(v2)) + 0x20ba0)), *(uint32_u *)a2);
    sub_141236280(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14025a090_1 *)(&local_12c)), ((struct s_14006aff0_33 *)(local_128)));
    *(uint32_u *)a2 = local_12c;
    return;
}

int32_t sub_1434fdd90(struct class_146417b70 *a1, struct s_1434fdd90_1 *a2, uint128_t a3, float a4)
{
    uint64_t rbx;
    struct s_14519bff0_0 *v1;
    uint64_t v2, v5;
    struct s_1434fdd90_32 *v3;
    void *v4;
    uint128_t v6;

    if (a4 > 0.0f && a1->f0x890_32 > a1->f0x758_32) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a1->f0x790_f32 > as_f32((uint32_t)(a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0)) {
            return rbx;
        }
    }
    if (a2->f0xfa_8 <= 6) {
        if ((a1->f0x1d4_8 & 0x40) != 0) {
            rbx = 0;
            return rbx;
        }
        v1 = (struct s_14519bff0_0 *)sub_14515d910(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_14519bff0(v1, 0);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((int32_t)v2 < 4) {
                return rbx;
            }
        }
    }
    v3 = (struct s_1434fdd90_32 *)sub_144db7a10(a2->f0x9c_32);
    if (v3 == NULL) {
        rbx = 0;
        return rbx;
    }
    v4 = ((char *)((void *)v3)) + 784;
    v5 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v4)), 0, 3000, 0);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return rbx;
    }
    if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v4)), 2, 3000, 0) != 0) {
        return rbx;
    }
    if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v4)), 3, 3000, 0) != 0) {
        return rbx;
    }
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 9) > 2 || (a1->f0x1d4_8 & 0x40) == 0), 0)) {
        rbx = 0;
        return rbx;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v3->f0x8_64, 3,   &v6);
    if (as_f32((uint32_t)v6) > a1->f0x748_f32) {
        return rbx;
    }
    rbx = 0;
    return rbx;
}

void sub_1434fdec0(struct s_140ea24e0_1 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    struct s_1434fdec0_32 *v1;
    struct s_1434fdec0_33 *v2, *v18, *v25, *v27;
    uint64_t v3, v4, v5, v7, v19, v20, v21, v22, v24, v28;
    uint32_t v6;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15, v17;
    struct s_1434fdec0_35 *v16;
    uint16_t v23;
    void *v26;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_1434fdec0_32 *)a5;
    sub_144e71130(v1->f0x18_32);
    v1->f0x1e_16 = 0;
    v1->f0x20_32 = 0;
    v2 = (struct s_1434fdec0_33 *)v1->f0x0_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = v1->f0x0_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < v1->f0x1c_16);
        }
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v6 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8d8[32] = v6;
            }
            memcpy(local_8b0, local_dc0, v7);
            *(uint32_u *)&local_8d8[36] = v6;
        }
        v8 = *(v256_u *)&local_dc0[1056];
        v9 = *(v256_u *)&local_dc0[1088];
        v10 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v9;
        *(v256_u *)&local_8b0[1056] = v8;
        v11 = *(v256_u *)&local_dc0[1144];
        v12 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v10;
        *(v256_u *)local_438 = v11;
        *(v256_u *)&local_438[32] = v12;
        v13 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v13;
    }
    *(ptr_u *)local_8d8 = local_438;
    v15 = *(uint128_t *)a3;
    v14 = *(uint128_t *)a2;
    v16 = (struct s_1434fdec0_35 *)sub_144febb80(local_8d8);
    v17 = (uint32_t)a4;
    *(uint128_t *)local_de8 = v14;
    local_df8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v15;
    sub_1453159b0(v16, local_de8, &local_df8);
    *(uint64_u *)&local_8b0[1096] = 128;
    *(uint64_u *)&local_8b0[1112] = 0x2000010;
    v16->f0x60_8 = 1;
    *(ptr_u *)&local_438[376] = v1;
    if (__builtin_expect(!!(v1->f0x20_32 == 3), 0)) {
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v18 = (struct s_1434fdec0_33 *)v1->f0x0_64;
        if (v18 == NULL) goto L_b22;
        memset(v18, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = v1->f0x0_64 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < v1->f0x1c_16);
        }
    }
    v22 = v1->f0x0_64;
    if (__builtin_expect(!!(v22 == 0), 0)) {
    L_b22:
        sub_144ec6720();
        v23 = v1->f0x1c_16;
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_1434fdec0_33 *)sub_144f97130(v24);
        if (__builtin_expect(!!(v23 != 0 && v25 != NULL), 1)) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        v1->f0x0_64 = (uint64_t)v25;
        sub_144ec6670();
        v1->f0x24_8 = 1;
        v22 = v1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v22)), v1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v1;
    *(uint32_u *)&local_438[368] = 1;
    ((void (*)(FD_ANYARGS))sub_140ea2430)(local_8d8, a1, 0, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v28 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v28 && v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

void sub_1434fe2f0(struct class_146417b70 *a1, void *a2, struct s_14096b6e0_1 *a3, struct s_1434fe2f0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v16;
    struct s_14096b6e0_0 *v2;
    float v3, v11, v18, v22;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v17, v19, v20, v21, v23, v27, v28, v29, v30, v31, v32,
        v33, v34, v35;
    uint64_t v13, v14, v15, v24, v25, v26;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = (struct s_14096b6e0_0 *)a5;
    if (a4->f0x20_32 != 4 || a4->f0x1e_16 == 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592)), &local_118);
        } else {
            v3 = a1->f0x724_f32;
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592)), &local_108);
            sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_88);
            v4 = local_108;
            v5 = local_88;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                v6 = (uint128_t)as_u32(f32_min_x86(v3 * *(float_u *)&g_14abbef4c, 1.0f));
                local_118 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fsub32x4(v4, v5), v5);
            } else {
                local_118 = local_108;
            }
        }
        v7 = *(uint128_t *)v1;
        v8 = *(uint128_t *)(((char *)(a2)) + 80);
        v9 = local_118;
        v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
            local_118 = v10;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v8), v7) & v_fcmp_ole32x4(v7, v_fsub32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v8))) & 7) != 0) {
            v11 = *(float_u *)&g_14abbef4c * a1->f0x728_f32;
            local_e8 = v7;
            local_f8 = v10;
            v12 = (uint128_t)as_u32(f32_min_x86(v11, 1.0f));
            local_d8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v13 = (uint64_t)&local_d8;
            v14 = (uint64_t)&local_e8;
            v15 = (uint64_t)&local_f8;
            sub_145180510(&local_118, ((void *)(v13)), ((void *)(v14)), ((void *)(v15)));
        } else {
            local_118 = v10;
        }
    } else {
        v16 = (void *)a4->f0x0_64;
        v9 = *(uint128_t *)v16;
        v17 = *(uint128_t *)(((char *)(v16)) + 16);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) != 0) {
            v18 = a1->f0x724_f32;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_78);
            v19 = local_78;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                v20 = (uint128_t)as_u32(f32_min_x86(v18 * *(float_u *)&g_14abbef4c, 1.0f));
                v9 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fsub32x4(v9, v19), v19);
            }
        }
        v21 = *(uint128_t *)v1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
            local_118 = v17;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v21) & v_fcmp_ole32x4(v21, v_fadd32x4(v17, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
            v22 = *(float_u *)&g_14abbef4c * a1->f0x728_f32;
            local_b8 = v21;
            local_c8 = v17;
            v23 = (uint128_t)as_u32(f32_min_x86(v22, 1.0f));
            local_a8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v24 = (uint64_t)&local_a8;
            v25 = (uint64_t)&local_b8;
            v26 = (uint64_t)&local_c8;
            sub_145180510(&local_118, ((void *)(v24)), ((void *)(v25)), ((void *)(v26)));
        } else {
            local_118 = v17;
        }
    }
    *(uint128_t *)v1 = local_118;
    v27 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v28 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v29 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v30 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v32 = v_fadd32x4(v9, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v31, v31, 1, 3)), 0x4200000042000000, v_fneg32x4(v28)));
    v33 = v_shuffle32x4(v27, v30, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
    v35 = (uint32_t)v32;
    local_98 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v27, v30, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v33, v34, 0, 4, 1, 5))));
    sub_1411cb400(v2, a3, &local_98);
    return;
}

void sub_1434fe6b0(struct class_146417b70 *a1, struct s_1434fe6b0_1 *a2, void *a3, struct s_1434fe6b0_3 *a4)
{
    struct s_14529f360_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v11;
    v256_t v12, v13, v14;
    float v15, v16, v20, v21;
    bool v17;
    uint32_t v18, v19, v22, v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint8_t local_788[16];
    uint64_t local_778;
    uint8_t local_748[48];
    uint8_t local_718[420];
    uint8_t local_568[224];
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_438[144];
    uint8_t local_3a8[20];
    uint8_t local_388[224];

    if ((a1->f0x1d0_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_778))->ctor_2();
    v2 = *(uint128_t *)(((char *)(a3)) + 112);
    local_7a8 = v2;
    sub_144dc3790(&local_7a8, local_788);
    sub_1451b9ca0(local_748, local_788);
    local_7b8 = v2;
    sub_144dc3790(&local_7b8, local_3a8);
    local_7c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_7c8, &local_798);
    v3 = v_fsub32x4(*(uint128_t *)local_3a8, local_798);
    v4 = (uint64_t)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3), v3);
    v10 = atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    *(ptr_u *)local_3a8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_388)));
    *(ptr_u *)local_3a8 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_388[176] = 0;
    *(uint32_u *)&local_388[180] = 0x3f800000;
    *(uint8_t *)&local_388[192] = 0;
    *(uint64_u *)&local_388[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_388[216] = 0x4234000041a00000;
    *(uint32_u *)&local_3a8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_388)));
    v11 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_388[112] = 0;
    *(uint64_u *)&local_388[136] = v11;
    *(uint64_u *)&local_388[120] = 0;
    *(uint32_u *)&local_388[160] = 0xbf800000;
    *(uint32_u *)&local_388[152] = 0;
    *(uint8_t *)&local_388[176] = 0;
    *(uint8_t *)&local_388[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_3a8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_3a8)), v10);
    *(uint32_u *)&local_718[416] = *(uint32_u *)&local_3a8[16];
    sub_140792d60(((struct class_1464029b0 *)(local_568)), ((struct s_140792d60_1 *)(local_388)));
    v12 = *(v256_u *)&local_388[132];
    v13 = *(v256_u *)&local_388[176];
    v14 = *(v256_u *)&local_388[192];
    *(v256_u *)&local_568[112] = *(v256_u *)&local_388[112];
    *(v256_u *)&local_568[132] = v12;
    *(v256_u *)&local_568[176] = v13;
    *(v256_u *)&local_568[192] = v14;
    v15 = a4->f0x0_f32;
    v16 = *(float_u *)local_718;
    v17 = f32_unordered(v15, v16);
    if (!f32_lessgreater(v15, v16) && !v17) {
        v18 = a4->f0xc_32;
        if (v18 == *(uint32_u *)&local_718[12]) {
            v19 = a4->f0x8_32;
            if (v19 == *(uint32_u *)&local_718[8]) {
                if ((void *)local_718 == a4) goto L_1434fe98e;
                v20 = a4->f0x4_f32;
                v21 = *(float_u *)&local_718[4];
                if (f32_lessgreater(v20, v21)) {
                    v22 = v18;
                    v23 = v19;
                    goto L_b12;
                }
                if (!f32_unordered(v20, v21)) goto L_1434fe98e;
                v22 = v18;
                v23 = v19;
                goto L_b12;
            }
        }
    }
    if ((void *)local_718 != a4) {
        v20 = a4->f0x4_f32;
        v22 = a4->f0xc_32;
        v23 = a4->f0x8_32;
    L_b12:
        *(float_u *)local_718 = v15;
        *(float_u *)&local_718[4] = v20;
        *(uint32_u *)&local_718[12] = v22;
        *(uint32_u *)&local_718[8] = v23;
    }
L_1434fe98e:
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
    sub_145d257f0(((struct class_14641c458 *)(local_3a8)), 4, ((struct s_1411f3b50_1 *)(&local_778)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 960)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    local_778 = (uint64_t)&g_1466e5460;
    v24 = (struct s_1450cb0e0_0 *)local_460;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, &local_460);
    }
    local_460 = 0;
    v25 = (struct s_1450cb0e0_0 *)local_468;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, &local_468);
    }
    return;
}

void sub_1434fea40(struct s_1434fea40_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9;
    struct s_1434fea40_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_140271460_0 *v8;
    struct s_145415720_0 *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_140271460_0 *)sub_144da0df0(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_140271460(v8, 0);
        v9 = *(uint32_u *)v6;
    }
    v10 = (struct s_145415720_0 *)sub_144ec2d10(v9);
    if (v10 != NULL) {
        sub_145415720(v10, a1->f0x4_32); return;
    }
    return;
}

int8_t sub_1434feaf0(struct class_146417b70 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10;
    struct s_1434feaf0_32 *v3;
    void *v6, *v8, *v9;
    struct s_1434feaf0_33 *v7;
    uint8_t local_be8[16];
    uint8_t local_bd8[1680];
    uint8_t local_548[24];

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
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
    if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 48) & 0x1f)) & 1)) {
        return 0;
    }
    sub_1453725b0(((struct s_144ee9d60_0 *)(local_548)), ((struct class_146208640 *)(sub_144e258f0(((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32))))));
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_548, *(uint32_u *)&local_548[20]) == 0) {
        return 0;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_bd8)), ((struct class_1461bf888 *)(local_548)), 0);
    *(ptr_u *)local_be8 = local_bd8;
    *(uint64_u *)&local_be8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_be8)));
    v7 = ((struct s_1434feaf0_33 *)(*(ptr_u *)local_be8));
    if (v7 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bd8)));
        return 0;
    }
    v8 = ((char *)((void *)a1)) + 1728;
    v9 = ((char *)((void *)a1)) + 2088;
    do {
        v10 = ((uint64_t)(sub_1451f53e0(v7->f0x664_32)));
        if (v10 == a1->f0x10_64) goto continue_b13;
        if (v7->f0x66c_f32 > *(float_u *)((a1->f0x1d0_8 & 1) == 0 ? (uint64_t)v9 : (uint64_t)v8)) {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bd8)));
            return 1;
        }
    continue_b13:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_be8)));
        v7 = ((struct s_1434feaf0_33 *)(*(ptr_u *)local_be8));
    } while (v7 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bd8)));
    return 0;
}

int8_t sub_1434fec70(struct class_146417b70 *a1)
{
    struct s_1434fec70_32 *v1;
    uint64_t v2, v4;
    struct s_1434fec70_35 *v3;

    v1 = (struct s_1434fec70_32 *)sub_1434f9440(a1->f0x128_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592))) == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450dbe50(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v2 != 0) {
        if (0.0f >= *(float_u *)(((char *)(sub_144df8430(((void *)(v2))))) + 64)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1436206e0(v1) != 0) {
        v3 = (struct s_1434fec70_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            if (v3->f0x14a0_f32 > 2.0f) {
                return 0;
            }
        }
        v4 = sub_1450bb780(v1->f0x9c_32);
        return v4 != 0;
    }
    return 0;
}

int32_t sub_1434fed20(struct class_146417b70 *a1)
{
    uint32_t v1, v4, v5, v14, v18, v20;
    uint64_t v2, v19, v59;
    struct s_1434fed20_32 *v3;
    void *v6, *v7;
    float v8, v13;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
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
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v7)) + 48) & 0x1f)) & 1)) {
        return 0;
    }
    local_e8 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_e8, &local_118);
    local_f8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_f8, &local_c8);
    v8 = a1->f0x800_f32;
    v9 = v_fsub32x4(local_118, local_c8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v8 * v8) {
        return 0;
    }
    local_118 = 0;
    if ((uint8_t)sub_1434fdad0(a1, ((struct s_1400016d0_33 *)(v7)), &local_118, 1) != 0) {
        v12 = a1->f0x834_32;
        v13 = a1->f0x838_f32;
        v14 = a1->f0x840_32;
        v15 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)(((char *)(v7)) + 80)), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fneg32x4(local_118));
        local_108 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_108, &local_d8);
        v16 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v15, local_d8), *(uint128_u *)(((char *)(v7)) + 64)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (!(!(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v13))) {
            v18 = a1->f0x89c_32;
            if (v18 != 0) {
                v19 = v18;
            } else {
                v20 = *(uint32_u *)&g_14abbef40;
                a1->f0x89c_32 = v20;
                v19 = v20;
            }
            if ((uint32_t)sub_144dc06c0(v19) > v14) {
                return 0;
            }
        } else {
            a1->f0x89c_32 = 0;
        }
    }
    v21 = *(uint128_t *)(((char *)(v7)) + 96);
    v22 = *(uint128_t *)(((char *)(v7)) + 80);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21);
    v28 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v30 = (uint32_t)v27;
    v31 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v28, v_shuffle32x4(v22, v22, 1, 2, 4, 7)));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
    v37 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v29));
    v38 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
    v39 = rcpps(v38);
    v40 = (uint32_t)v37;
    v41 = v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39));
    v42 = v_fmuladd32x4(v_fneg32x4(v36), v36, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = rsqrtps(v42);
    v44 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v45 = v_fcmp_ugt32x4(v_fadd32x4(v44, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v44));
    v46 = v_select32x4(v45, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), v27, 1, 3), v_shuffle64x2(v27, v36, 1, 2), 2, 0, 6, 4), v_fmul32x4(v41, v_shuffle32x4(v30, v30, 0, 0, 0, 0)));
    v47 = v_select32x4(v45, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v37, v36, 1, 3), v36, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v41));
    v48 = rcpps(v46);
    v49 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v47);
    v51 = rcpps(v50);
    v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v53 = v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v50);
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fmul32x4(v54, v54);
    v56 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v52 & ((v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v53)));
    v57 = v_select32x4(v_fcmp_oeq32x4(v46, v49), v_select32x4(v_fcmp_olt32x4(0, v47), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v46, v49), v_fadd32x4(v56, v_select32x4(v_fcmp_olt32x4(v47, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v56));
    v58 = v_fmul32x4(v_shuffle32x4(v57, v_select32x4(v45, v57, v_fmul32x4(v38, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), 0, 5, 2, 3), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
    if (!(as_f32((uint32_t)(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x1d4_8 >> 7) << 2) + 2052))) {
        if (!(as_f32((uint32_t)(v_shuffle32x4(v58, v58, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a1->f0x80c_f32)) {
            v59 = sub_143620600(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            return v59;
        }
    }
    return 0;
}

void sub_1434ff2b0(struct class_146417b70 *a1, struct s_140872830_2 *a2, struct s_1434ff2b0_2 *a3)
{
    uint128_t v1, v3, v5, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    void *v2, *v4, *v7, *v13;
    uint64_t v21;
    uint32_t v22, v23, v24, v27, v28;
    float v25;
    struct s_1434ff2b0_32 *v26;
    struct s_1450cb0e0_0 *v29;
    uint32_t local_24c;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[32];
    uint8_t local_1b8[16];
    uint64_t local_b8;
    uint8_t local_80[56];

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v2 = ((char *)((void *)a3)) + 112;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a3)) + 80;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v7 = ((char *)((void *)a1)) + 592;
    v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)(((char *)((void *)a1)) + 320));
    v11 = v_shuffle32x4(v1, v6, 0, 4, 1, 5);
    v12 = (uint32_t)v10;
    local_1e8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v6, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v8, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v8, 0, 4, 1, 5))));
    sub_14096b6e0(((struct s_1400ff690_0 *)(v7)), a3, &local_1e8, 1);
    local_218 = *(uint128_t *)v2;
    sub_144dc3790(&local_218, local_1b8);
    *(uint128_t *)(((char *)((void *)a1)) + 480) = *(uint128_t *)local_1b8;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v7)), local_1b8);
    v13 = ((char *)((void *)a2)) + 112;
    local_228 = *(uint128_t *)v13;
    sub_144dc3790(&local_228, &local_1f8);
    v14 = v_fsub32x4(*(uint128_t *)local_1b8, local_1f8);
    v15 = (uint64_t)v14;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    local_208 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v14);
    local_238 = *(uint128_t *)v4;
    v20 = sub_143621fb0(((struct s_140005030_32 *)(&local_238)), ((struct s_140005030_32 *)(&local_208)));
    v21 = sub_143622100(a3, v20);
    v22 = (a1->f0x1d4_32 & 0xfffffff7) + ((uint64_t)(uint8_t)v21 << 3);
    a1->f0x1d4_32 = v22;
    v23 = (v22 & 0xfffffecf) + (uint64_t)(((uint32_t)(as_f32((uint32_t)v20) > 0.0f) << 5) | ((uint32_t)(uint8_t)sub_1436220a0(a3, v20) << 4)) + 256;
    a1->f0x1d4_32 = v23;
    if (a3->f0xfa_8 <= 6) {
        if (__builtin_expect(!!((uint8_t)sub_144f1bdb0(a3->f0x48_32) == 0), 1)) {
            if ((uint8_t)sub_144f1bda0(a3->f0x68_32) == 0) {
                v24 = v23 & 0xffffffbf;
                goto L_b5;
            }
        }
        v24 = v23 | 0x40;
    L_b5:
        a1->f0x1d4_32 = v24;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v7)), local_1b8);
    v25 = *(float_u *)&local_1b8[8];
    local_248 = *(uint128_t *)v13;
    sub_144dc3790(&local_248, local_1d8);
    a1->f0x208_f32 = v25 - *(float_u *)&local_1d8[8];
    a1->f0x898_32 = *(uint32_u *)&g_14abbef40;
    ((struct class_146285df0 *)((struct class_146285df0 *)local_1b8))->ctor_2(a2, a3);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_80)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_1b8)), ((struct s_140057960_0 *)(local_80)));
    v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v27 = (uint32_t)(((uint64_t)a3 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000;
    *(ptr_u *)local_1d8 = &local_24c;
    local_24c = v28 | v27;
    *(ptr_u *)&local_1d8[8] = (void *)sub_1434ffb00;
    *(ptr_u *)&local_1d8[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1d8)));
    *(ptr_u *)local_1b8 = (void *)&g_1467149b0;
    v29 = (struct s_1450cb0e0_0 *)local_b8;
    if (v29 != NULL) {
        sub_1450cb0e0(v29, &local_b8);
    }
    local_b8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_1b8))->dtor();
    return;
}

uint64_t sub_1434ff610(uint32_t a1)
{
    void *v1;

    v1 = (void *)(((char *)(sub_144d9f7c0(a1))) + 8144);
    sub_140a00d80(((struct s_140030170_0 *)(v1)), 0);
    ((void (*)(FD_ANYARGS))sub_140a00ca0)(v1, 0);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140bd3520)(v1, 0)));
}

void sub_1434ff640(struct class_146417b70 *a1)
{
    struct s_1434ff640_32 *v1;
    uint32_t v2, v4, v6, v9, v10, v15, v16, v17, v24, v25, v26, v28, v29, v31, v33, v35, v37;
    struct s_1434ff640_33 *v3;
    struct s_1434ff640_34 *v5;
    uint64_t v7, v19, v22, v30;
    struct s_1434ff640_35 *v8;
    void *v11, *v12, *v14, *v20;
    struct s_1434ff640_36 *v13;
    struct s_1434ff640_39 *v18;
    struct s_1434ff640_37 *v21;
    struct s_1434ff640_38 *v23;
    struct s_1434ff640_43 *v27;
    struct s_1434ff640_40 *v32;
    struct s_1434ff640_41 *v34;
    struct s_1434ff640_42 *v36;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (struct s_1434ff640_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434ff640_33 *)sub_144eda820(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x12_8 = v3->f0x12_8 | 0x80;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1434ff640_34 *)sub_144d9f7c0(v4);
    if (v5 != NULL) {
        v5->f0x62c0_8 = v5->f0x62c0_8 | 0x82;
    }
    v6 = a1->f0x128_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
        sub_1434ffa00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x128_32);
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        sub_1434ffa00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x128_32);
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        sub_1434ffa00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x128_32);
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        sub_1434ffa00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x128_32);
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        sub_1434ffa00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x128_32);
        return;
    }
    v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
    if (*(uint8_t *)(((char *)(v12)) + 48) != 4) {
        sub_1434ffa00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x128_32);
        return;
    }
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = ((char *)(v12)) + 156;
    v15 = *(uint32_u *)v14;
    v16 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v17 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3820)(v15, __noarg)   == 0) {
        v18 = (struct s_1434ff640_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v12)), 34, 0, 1, 5);
        if (v18 != NULL) {
            v19 = v18->f0x70_64;
            v20 = (void *)(((uint64_t)v18 + 31) & 0xfffffffffffffff0);
            if (v19 != 0) {
                ((fn_t)v19)(v20);
            }
            if (v20 != NULL) {
                *(uint32_u *)v20 = v17;
                *(ptr_u *)(((char *)(v20)) + 8) = v12;
            }
            v18->f0x60_64 = (uint64_t)sub_1425590c0;
            v18->f0x68_64 = (uint64_t)sub_142254ff0;
            v18->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v21 = (struct s_1434ff640_37 *)sub_140a0aa60(v15);
        if (v17 == 0x1ffff) {
            v22 = 0;
        } else {
            v23 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v24 = v17 & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if ((~v25 & v23->f0x30_32) != 0) {
                v22 = 0;
            } else if ((v25 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                v22 = 0;
            } else {
                v22 = v24 * v23->f0x8_32 + v23->f0x0_64;
            }
        }
        v26 = v21->f0x2e8_32;
        if (__builtin_expect(!!(v26 != 0x1ffff), 0)) {
            v27 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                v30 = 0;
            } else if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                v30 = 0;
            } else {
                v30 = v28 * v27->f0x8_32 + v27->f0x0_64;
            }
        } else {
            v30 = 0;
        }
        if (v30 != v22) {
            if (__builtin_expect(!!(v22 == 0), 0)) {
                v31 = 0x1ffff;
            } else {
                v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v33 = (uint32_t)((v22 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
            }
            v21->f0x2e8_32 = v31;
        }
    }
    v34 = (struct s_1434ff640_41 *)sub_1450bb780(*(uint32_u *)v14);
    if (v34 != NULL) {
        v34->f0x10_8 = v34->f0x10_8 | 4;
    }
    sub_1412160d0(((struct s_1400016d0_33 *)(v12)), 0, 1);
    v35 = *(uint32_u *)(((char *)(v12)) + 180);
    if ((v35 & 0x3e) != 30) {
        if ((uint8_t)sub_144fbbe40(v35, *(uint32_u *)(((char *)(v12)) + 204)) == 0 || *(int8_t *)(((char *)(v12)) + 258) < 0) {
            sub_1434ffa00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x128_32);
            return;
        }
    }
    v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v37 = (uint32_t)(((uint64_t)v12 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
    local_4c = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
    *(ptr_u *)local_48 = &local_4c;
    *(ptr_u *)&local_48[8] = (void *)sub_1434ff9a0;
    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    sub_1434ffa00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x128_32);
    return;
}

uint64_t sub_1434ff970(uint32_t a1)
{
    void *v1;

    v1 = (void *)(((char *)(sub_144d9f7c0(a1))) + 8144);
    sub_140a00d80(((struct s_140030170_0 *)(v1)), 1);
    sub_140fc8c50(((struct s_140030170_0 *)(v1)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140437dc0)(((struct s_140030170_0 *)(v1)))));
}

void sub_1434ff9a0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1434ff9a0_32 *v2;
    void *v5, *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if (*(int8_t *)(((char *)(v6)) + 258) >= 0) {
                sub_142bf89c0(((struct class_1462e6510 *)(v6)), 2); return;
            }
        }
    }
    return;
}

void sub_1434ffa00(struct class_1462e6510 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1434ffa00_32 *v2;
    uint64_t v5, v6;
    uint8_t v7;
    struct s_14436af10_0 *v8;
    struct s_1420cad50_1 *v9;
    void *v10;
    uint8_t local_48[24];

    v1 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v6 == 0) {
        return;
    }
    v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v7 == 255) {
        return;
    }
    v8 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 16)));
    if (v8 == NULL) {
        return;
    }
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_48)), ((void *)(v5 + v1 * v2->f0x8_32)), 0, 0);
    v9 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
    if (v9 != NULL) {
        sub_1404b0710(v8, 0xbe49ff34, v9);
    }
    v10 = *(ptr_u *)&local_48[16];
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    return;
}

void sub_1434ffb00(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1434ffb00_32 *v2;
    void *v5, *v6, *v7;
    struct s_1434ffb00_33 *v8;
    struct s_14193a2e0_0 *v9;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_1434ffb00_33 *)sub_1450bb780(*(uint32_u *)v7);
    if (v8 != NULL) {
        v8->f0x10_8 = v8->f0x10_8 | 4;
    }
    if ((uint8_t)(*(uint8_t *)(((char *)(v6)) + 250) - 9) < 3) {
        v9 = (struct s_14193a2e0_0 *)sub_1456dc9b0(*(uint32_u *)v7);
        if (v9 != NULL) {
            sub_14193a2e0(v9, 0, 0); return;
        }
    }
    return;
}

void sub_1434ffba0(struct s_1434ffba0_0 *a1)
{
    uint64_t v1;
    struct s_1434ffba0_32 *v2;
    uint32_t v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = ((uint64_t)(sub_1451cada0(a1->f0x9c_32)));
    if (v1 != 0) {
        sub_141a41cd0(((struct s_140407090_0 *)(v1 + 5136)), 0, 1);
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    local_2c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    *(ptr_u *)local_28 = &local_2c;
    *(ptr_u *)&local_28[8] = (void *)sub_1434ffc40;
    *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_1434ffc40(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1434ffc40_33 *v2;
    void *v5;
    uint64_t v6;
    uint8_t local_20[16];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((uint64_t)(sub_140890620(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
    if (v6 == 0) {
        return;
    }
    *(uint32_u *)local_20 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_20[8] = 0;
    }
    *(uint32_u *)&local_20[12] = 0x1ffff;
    *(uint32_u *)&local_20[4] = 0;
    sub_14133e5b0(((void *)(v6)), 0xc9843c43, 2, ((uint64_t)(local_20)));
    sub_14133e5b0(((void *)(v6)), 0xe4b1cf68, 2, ((uint64_t)(local_20)));
    return;
}

void sub_1434ffd50(struct class_146417b70 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    sub_143500070(a1, &local_38);
    v1 = ((char *)((void *)a1)) + 1104;
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
        local_28 = local_38;
        sub_145338810(((struct s_1401013c0_1 *)(v1)), &local_28);
    }
    return;
}

void sub_1434ffdb0(struct class_146417b70 *a1, struct class_1466e1790 *a2)
{
    uint64_t v1, v11;
    void *v2, *v13;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    v256_t v12, v14;
    float v15, v16, v20, v21;
    bool v17;
    uint32_t v18, v19, v22, v23;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[20];
    uint8_t local_118[224];

    v1 = ((uint64_t)(sub_1434f9440(a1->f0x128_32)));
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 1104;
    a2->vt->vf9(a2, v2);
    a2->f0x2fc_8 = 1;
    local_158 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_158, local_138);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_148);
    v3 = v_fsub32x4(*(uint128_t *)local_138, local_148);
    v4 = (uint64_t)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3), v3);
    v10 = atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    *(ptr_u *)local_138 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_118)));
    *(ptr_u *)local_138 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_118[176] = 0;
    *(uint32_u *)&local_118[180] = 0x3f800000;
    *(uint8_t *)&local_118[192] = 0;
    *(uint64_u *)&local_118[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_118[216] = 0x4234000041a00000;
    *(uint32_u *)&local_138[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_118)));
    v11 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_118[112] = 0;
    *(uint64_u *)&local_118[136] = v11;
    *(uint64_u *)&local_118[120] = 0;
    *(uint32_u *)&local_118[160] = 0xbf800000;
    *(uint32_u *)&local_118[152] = 0;
    *(uint8_t *)&local_118[176] = 0;
    *(uint8_t *)&local_118[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_138)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_138)), v10);
    a2->f0x200_32 = *(uint32_u *)&local_138[16];
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 528)), ((struct s_140792d60_1 *)(local_118)));
    v12 = *(v256_u *)&local_118[132];
    v13 = ((char *)((void *)a2)) + 112;
    *(v256_u *)(((char *)((void *)a2)) + 640) = *(v256_u *)&local_118[112];
    *(v256_u *)(((char *)((void *)a2)) + 660) = v12;
    v14 = *(v256_u *)&local_118[192];
    *(v256_u *)(((char *)((void *)a2)) + 704) = *(v256_u *)&local_118[176];
    *(v256_u *)(((char *)((void *)a2)) + 720) = v14;
    a2->f0x310_32 = a2->f0x310_32 | 0xc01;
    sub_140402630(((struct s_1401bd0b0_0 *)(v13)), 14, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(v13)), 13, 1);
    v15 = *(float_u *)&g_14a954e40;
    v16 = a2->f0x60_f32;
    v17 = f32_unordered(v15, v16);
    if (!f32_lessgreater(v15, v16) && !v17) {
        v18 = *(uint32_u *)&g_14a954e4c;
        if (v18 == a2->f0x6c_32) {
            v19 = *(uint32_u *)&g_14a954e48;
            if (v19 == a2->f0x68_32) {
                if ((uint64_t)a2 == 0x14a954de0) {
                    return;
                }
                v20 = *(float_u *)&g_14a954e44;
                v21 = a2->f0x64_f32;
                if (f32_lessgreater(v20, v21)) {
                    v22 = v18;
                    v23 = v19;
                    goto L_b11;
                }
                if (!f32_unordered(v20, v21)) {
                    return;
                }
                v22 = v18;
                v23 = v19;
                goto L_b11;
            }
        }
    }
    if ((uint64_t)a2 == 0x14a954de0) {
        return;
    }
    v20 = *(float_u *)&g_14a954e44;
    v22 = *(uint32_u *)&g_14a954e4c;
    v23 = *(uint32_u *)&g_14a954e48;
L_b11:
    a2->f0x60_f32 = v15;
    a2->f0x64_f32 = v20;
    a2->f0x6c_32 = v22;
    a2->f0x68_32 = v23;
    return;
}

void sub_143500070(struct class_146417b70 *a1, void *a2)
{
    struct class_1462e6510 *v1;
    float v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t v5, v6, v7;
    uint8_t local_48[16];
    uint8_t local_38[24];

    *(uint128_t *)a2 = 0;
    v1 = (struct class_1462e6510 *)sub_1434f9440(a1->f0x128_32);
    if (v1 != NULL) {
        class_1462e6510__vf70(v1, local_48);
        v2 = a1->f0x6ac_f32;
        v3 = a1->f0x1d4_8 & 8;
        v4 = v3 == 0 ? (uint64_t)local_48 : (uint64_t)local_38;
        if (v3 == 0) {
            v2 = as_f32(as_u32(v2) ^ 0x80000000);
        }
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = (uint128_t)as_u32(v2 + *(float_u *)(v4 + 4));
        *(uint128_t *)a2 = v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 64), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5))));
    }
    return;
}

void sub_143500120(struct class_146417b70 *a1)
{
    struct s_143500120_32 *v1;
    uint64_t v2;

    sub_1434f9300(a1);
    v1 = (struct s_143500120_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_1409e5b40(((void *)(v2 + 8144)), ((uint64_t)(sub_1434f93e0)), a1); return;
        }
    }
    return;
}

void sub_143500170(struct class_146417b70 *a1)
{
    struct s_143500170_32 *v1;
    uint64_t v2;
    struct s_1455b9fd0_0 *v3;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_143500170_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v2)));
            local_19 = 255;
            sub_1409e5a90(v3, 0x147e9d7f, ((uint64_t)(sub_1434f9410)), a1, ((uint64_t)(&local_19)));
            local_1a = 255;
            sub_1409e5a90(v3, 0xa7f6f697, ((uint64_t)(sub_1434f9420)), a1, ((uint64_t)(&local_1a)));
            if ((a1->f0x1d0_8 & 2) != 0) {
                local_1b = 255;
                sub_1409e5a90(v3, 0x9d4e6bc2, ((uint64_t)(sub_1434f9430)), a1, ((uint64_t)(&local_1b)));
            }
        }
    }
    return;
}

void sub_143500230(struct class_146417b70 *a1, struct s_143500230_1 *a2)
{
    uint64_t v1;
    struct s_1404b52b0_0 *v2;
    void *v3, *v4;
    struct s_1430a5660_0 *v5;
    uint8_t local_58[16];

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1404b52b0_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = ((char *)((void *)a1)) + 656;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), local_58);
        sub_1404b52b0(v2, 0x785ca5ac, local_58, 2);
    }
    v4 = ((char *)((void *)a1)) + 720;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), local_58);
        sub_1404b52b0(v2, 0x4adcb4a5, local_58, 2);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 784))) & 7) != 0) {
        sub_1434f83d0(v3, local_58, a2, 1);
        sub_1404b52b0(v2, 0x59abffd5, local_58, 2);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 800))) & 7) != 0) {
        sub_1434f83d0(v3, local_58, a2, 0);
        sub_1404b52b0(v2, 0x210254b5, local_58, 2);
    }
    v5 = (struct s_1430a5660_0 *)sub_1456dda50(a2->f0x9c_32);
    if (v5 != NULL) {
        sub_1430a5660(v5); return;
    }
    return;
}

void class_146417b70::dtor()
{
    this->vt = ((struct class_146417b70_vtbl *)((void *)&g_146417b70));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 2240)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 2216)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1584)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1512)));
    sub_1436201d0(((struct s_14361fea0_0 *)(((char *)((void *)this)) + 1176)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor(); return;
}
