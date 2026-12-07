#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_140280020.h"
#include "americas/src/sub_story/game/peds/peds_140294c00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/peds/peds_14037f1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/task/ai_1404c2310.h"
#include "americas/src/sub_story/game/stats/stats_1404e6120.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_14062b880.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6fd0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140862790.h"
#include "americas/src/sub_story/game/renderer/renderer_1408628f0.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/scene/scene_140960750.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/peds/peds_1409b23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a294e0.h"
#include "americas/src/sub_story/game/audio/audio_140a64cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cd70.h"
#include "americas/src/sub_story/game/system/system_140b16960.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69400.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b9b100.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28960.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/renderer/renderer_1412807b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412952e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/peds/peds_1414b0aa0.h"
#include "americas/src/sub_story/game/audio/audio_141563ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db8a0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/peds/peds_141950a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/network/network_141bac8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/task/ai_141f66ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f913e0.h"
#include "americas/src/sub_story/game/peds/peds_14200baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420155e0.h"
#include "americas/src/sub_story/game/peds/peds_142018760.h"
#include "americas/src/sub_story/game/audio/audio_1420562b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cd640.h"
#include "americas/src/sub_story/game/audio/audio_1420cd690.h"
#include "americas/src/sub_story/game/audio/audio_1420cd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/physics/physics_142674e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1429822f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142983b00.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144057420.h"
#include "americas/src/sub_story/game/renderer/renderer_1440579f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144057a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1440594e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144059680.h"
#include "americas/src/sub_story/game/audio/audio_1443a4b10.h"
#include "americas/src/sub_story/game/scene/scene_14485dba0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_14516d8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_145203160.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/network_1452d5850.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/system/system_1454f4cb0.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/audio/audio_145577be0.h"
#include "americas/src/sub_story/game/physics/physics_1455be0b0.h"
#include "americas/src/sub_story/game/audio/audio_1455cba00.h"
#include "americas/src/sub_story/game/audio/audio_1455cbab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53980.h"
#include "americas/src/sub_story/game/renderer/renderer_145d539c0.h"

void sub_14335cfa0(void)
{
    uint64_t v1, v7, v11, v13;
    struct s_14335cfa0_32 *v2;
    uint128_t v3, v4, v5, v6, v9, v10, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    float v8, v12, v21;
    uint128_t local_a8;

    v1 = *(uint64_u *)&g_14a94d9f0;
    *(uint32_u *)&g_149aacaf4 = 0;
    if (v1 != 0) {
        v2 = (struct s_14335cfa0_32 *)sub_144e3bfa0(((void *)(v1)));
        v3 = v2->f0xe4_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v2->f0xe0_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint64_u *)&g_149aac800;
        v8 = *(float_u *)&g_14ab49f20;
        v9 = rcpps(v4);
        v10 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v12 = *(float_u *)&g_14ab49f1c;
        v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_149aac800 = v13;
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v4, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9)), v6);
        v15 = rcpps(v14);
        v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
        v21 = *(float_u *)&g_14875861c;
        v22 = (uint128_t)as_u32(f32_fma(-(float)(int32_t)((uint32_t)v11 & 0x7fffff), v21 * 2.3841858e-7f, v21) * -0.017453292f);
        v23 = v_fadd32x4(v_select32x4(v_fcmp_oeq32x4(v4, v10), v_select32x4(v_fcmp_olt32x4(0, v6), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v4), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v6, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v24 = v_fmul32x4(v23, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v23));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v31 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v26 & u128(0x100000001, 0x100000001);
        v33 = v_select32x4(v_eq32x4(v32, 0), v30, v31);
        v34 = v_select32x4(v_sub32x4(0, v32), v30, v31);
        v35 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v36 = v_fmul32x4(v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v37 = *(uint128_t *)(((char *)((void *)v2)) + 240);
        v38 = v_fmul32x4(v_shuffle32x4(v35, v35, 1, 0, 7, 7), 0x3f800000);
        v39 = v_fadd32x4(v36, v38);
        v40 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fffff), (v8 - v12) * 1.1920929e-7f, v12));
        ((uint64_t (*)(FD_ANYARGS))sub_14326f930)(  &v41);
        v42 = (uint32_t)v41;
        local_a8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 0, 6, 5), v_fsub32x4(v38, v36), 5, 1, -1, 3), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), u128(0x3f800000, 0x0), v37));
        sub_14335d3c0(&local_a8, ((struct s_14335d3c0_1 *)(&g_148758610)));
    }
    return;
}

void sub_14335d3b0(void)
{
    sub_14335ffe0(); return;
}

void sub_14335d3c0(void *a1, struct s_14335d3c0_1 *a2)
{
    uint128_t xmm1;
    uint128_t v1, v7, v10, v14, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56;
    uint64_t v2, v3, v4, v5, v11, v15, v18, v19, v20, v31, v33, v40, v41, v43, v44, v57, v58;
    int32_t v6, v8;
    float v9, v12, v13, v17, v32, v39, v42, v46, v59, v60;
    void *v16, *v45;
    uint32_t v34, v38;
    int64_t v35, v36, v37;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a1;
    *(uint128_t *)&g_149aacb00 = v1;
    v2 = *(uint64_u *)&g_149aac800;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_149aac800 = v3;
    v4 = (uint32_t)v3 & 0x7fffffff;
    v5 = (v4 * 0x92492493) >> 34;
    v6 = v4 + ((uint32_t)v5 - (uint32_t)(v5 << 3)) + 1;
    local_e8 = v1;
    *(uint32_u *)&g_149aacb30 = v6;
    ((void (*)(FD_ANYARGS))sub_1448606c0)(insert128(xmm1, as_u32((float)v6 * 0.125f), 0, 32), &local_e8,   &v7);
    v8 = *(uint32_u *)&g_149aacb30;
    if (v8 < 1) {
        *(uint32_u *)g_149aabd10 = 0;
        return;
    }
    v9 = *(float_u *)&g_148758600;
    v10 = v_shuffle32x4(v7, (uint128_t)*(uint32_u *)&g_14875860c, -1, -1, 4, -1);
    v11 = *(uint64_u *)&g_149aac800;
    v12 = (*(float_u *)&g_148758604 - v9) * 1.1920929e-7f;
    local_fc = as_u32(v9);
    local_f8 = v10;
    v13 = as_f32(local_fc);
    local_100 = as_u32(v12);
    v14 = local_f8;
    v15 = 0;
    v16 = (void *)&g_149aabd3c;
    do {
        v17 = 1.1920929e-7f * a2->f0x10_f32;
        v18 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_149aac800 = v18;
        v19 = v15 * 352;
        v20 = v19 + (uint64_t)g_149aabd00;
        v21 = *(uint128_t *)&g_149aac810;
        v22 = (uint128_t)as_u32(v17 * (float)(int32_t)((uint32_t)v18 & 0x7fffff));
        v23 = v_lshr32x4(v21, 11) ^ v21;
        v24 = (v_shl32x4(v23, 13) ^ v23) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v25 = v_lshr32x4(v24, 20) ^ v24;
        *(uint128_t *)&g_149aac810 = v25;
        v26 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v25, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v27 = v_fmul32x4(v26, v26);
        v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = rsqrtps(v29);
        *(uint128_t *)v20 = v_fmuladd32x4((uint128_t)(uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0x3f800000), v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&g_149aacb00);
        v31 = *(uint64_u *)&g_149aac800;
        v32 = a2->f0x18_f32;
        v33 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
        v11 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        *(float_u *)(g_149aabd10 + v19) = f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fffff), (a2->f0x1c_f32 - v32) * 1.1920929e-7f, v32);
        v34 = a2->f0x8_32;
        *(uint64_u *)&g_149aac800 = v11;
        v35 = (uint32_t)v11 & 0x7fffffff;
        v36 = (int32_t)(v34 + 1);
        v37 = v35 / v36;
        if ((int32_t)v37 != v37) __trap("de");
        v38 = v35 % v36;
        if (v38 != 0) {
            v39 = as_f32(local_100);
            v40 = (uint64_t)v38 << 5;
            v41 = 0;
            do {
                v42 = a2->f0x20_f32;
                v43 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                v45 = ((char *)(v16)) + v41;
                *(float_u *)v45 = f32_fma((float)(int32_t)((uint32_t)v43 & 0x7fffff), (a2->f0x24_f32 - v42) * 1.1920929e-7f, v42);
                *(uint64_u *)&g_149aac800 = v44;
                v46 = 1.1920929e-7f * a2->f0x14_f32;
                v47 = *(uint128_t *)&g_149aac810;
                v48 = (uint128_t)as_u32(v46 * (float)(int32_t)((uint32_t)v44 & 0x7fffff));
                v49 = v_lshr32x4(v47, 11) ^ v47;
                v50 = (v_shl32x4(v49, 13) ^ v49) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v51 = v_lshr32x4(v50, 20) ^ v50;
                *(uint128_t *)&g_149aac810 = v51;
                v52 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v51, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v53 = v_fmul32x4(v52, v52);
                v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = rsqrtps(v55);
                *(uint128_t *)(((char *)(v45)) - 28) = v_fmuladd32x4((uint128_t)(uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55), v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56)), 0x3f800000), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fadd32x4(v14, *(uint128_u *)v20));
                v57 = *(uint64_u *)&g_149aac800;
                v58 = (uint64_t)(uint32_t)v57 * 0x5cdcfaa7 + (v57 >> 32);
                v11 = (uint64_t)(uint32_t)v58 * 0x5cdcfaa7 + (v58 >> 32);
                *(float_u *)(((char *)(v45)) - 12) = f32_fma(v39, (float)(int32_t)((uint32_t)v58 & 0x7fffff), v13);
                v59 = a2->f0x0_f32;
                v60 = a2->f0x4_f32;
                *(uint64_u *)&g_149aac800 = v11;
                *(float_u *)(((char *)(v45)) - 8) = 1.0f / f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), (v60 - v59) * 1.1920929e-7f, v59);
                *(uint32_u *)(((char *)(v45)) - 4) = 0;
                v41 = v41 + 32;
            } while (v40 != v41);
        }
        v15 = v15 + 1;
        *(uint32_u *)(g_149aabd14 + v19) = v38;
        v16 = ((char *)(v16)) + 352;
    } while (v15 != (uint64_t)v8);
    *(uint32_u *)g_149aabd10 = 0;
    return;
}

void sub_14335d8d0(uint128_t a1)
{
    uint64_t v1, v3, v6, v7, v13, v16, v17, v20, v22, v24;
    uint8_t v2, v4, v10, v19;
    uint32_t v5, v8, v9, v14, v15, v21;
    void *v11, *v18;
    struct s_14335e1a0_0 *v12;
    uint32_t v23;
    uint64_t local_70;
    uint128_t local_68;

    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint8_t *)&g_149aabcf0;
    v3 = sub_144f244d0((uint8_t)*(uint32_u *)(*(uint64_u *)&g_149aa5b88 + 84));
    v4 = *(uint8_t *)&g_149aabcf1;
    v5 = (uint32_t)v3 + 2;
    v6 = sub_144f244d0((uint8_t)*(uint32_u *)(*(uint64_u *)&g_149aa5b90 + 84));
    v7 = v1 << 2;
    *(uint32_u *)(g_149aabcd4 + v7) = 0;
    v8 = *(uint32_u *)&g_149aabcdc;
    v9 = (uint32_t)v6 + 2;
    *(uint32_u *)(g_149aabce0 + v7) = v8;
    if (v8 == 0) {
        v10 = 1;
    } else {
        local_70 = v1;
        v11 = (void *)(v1 * 48 + 0x149aa5c00);
        v12 = (struct s_14335e1a0_0 *)&g_149aa5e10;
        v13 = 0;
        do {
            v14 = *(uint32_u *)v11;
            local_68 = *(uint128_t *)(((char *)(v11)) - 96);
            sub_14335e1a0(v12, a1, v5 == v2, &local_68, v9 == v4, v14);
            v15 = *(uint32_u *)&g_149aabcdc;
            v13 = v13 + 1;
            v11 = ((char *)(v11)) + 16;
            v12 = ((struct s_14335e1a0_0 *)(((char *)((void *)v12)) + 8064));
        } while (v13 < v15);
        v1 = local_70;
        if (__builtin_expect(!!(v15 == 0), 1)) {
            v10 = 1;
        } else {
            v16 = v1 * 112;
            v17 = v16 + 0x149aa5cc0;
            v18 = (void *)&g_149aa7d70;
            v19 = 0;
            v20 = 0;
            v21 = v15;
            do {
                if (*(uint32_u *)(((char *)(v18)) - 152) != 5) {
                    v22 = v16 + (uint64_t)g_149aa5d20;
                    v23 = *(uint32_u *)v22;
                    v24 = v17 + ((int64_t)v23 << 5);
                    *(uint32_u *)v22 = v23 + 1;
                    *(uint128_t *)v24 = *(uint128_t *)(((char *)(v18)) - 16);
                    *(uint128_t *)(v24 + 16) = *(uint128_t *)v18;
                    v21 = *(uint32_u *)&g_149aabcdc;
                    v19 = 1;
                }
                v20 = v20 + 1;
                v18 = ((char *)(v18)) + 8064;
            } while (v20 < v21);
            v10 = ~v19 & 1;
        }
    }
    *(uint8_t *)(g_149aabcec + v1) = v10;
    if (v5 != v2) {
        *(uint8_t *)&g_149aabcf0 = *(uint8_t *)&g_149aabcf0 + 1;
    }
    if (v9 != v4) {
        *(uint8_t *)&g_149aabcf1 = *(uint8_t *)&g_149aabcf1 + 1;
    }
    if ((uint8_t)sub_14335daa0() == 0) {
        sub_14335e550(); return;
    }
    return;
}

int8_t sub_14335daa0(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return *(uint8_t *)(g_149aabcec + *(int32_u *)(g_14a210cb8 + 88));
        }
    }
    return *(uint8_t *)(g_149aabcec + *(int32_u *)(g_14a210cb8 + 92));
}

void sub_14335db40(void)
{
    uint64_t v1, v3, v4;
    struct s_14335e160_0 *v2;

    v1 = *(int32_u *)&g_14a210d10;
    if (*(uint32_u *)&g_149aabcdc != 0) {
        v2 = (struct s_14335e160_0 *)&g_149aa5e10;
        v3 = 0;
        do {
            sub_14335e160(v2);
            v3 = v3 + 1;
            v2 = ((struct s_14335e160_0 *)(((char *)((void *)v2)) + 8064));
        } while (v3 < *(uint32_u *)&g_149aabcdc);
    }
    *(uint8_t *)(g_149aabcec + v1) = 1;
    v4 = v1 << 2;
    *(uint32_u *)(g_149aabcd4 + v4) = 0;
    *(uint32_u *)&g_149aabcdc = 0;
    *(uint32_u *)(g_149aabce0 + v4) = 0;
    return;
}

float sub_14335dbb0(void)
{
    uint64_t v1, v2, v6;
    void *v3;
    int32_t v4, v5, v8;
    uint8_t v7;
    uint128_t local_58;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = 0;
    v3 = (void *)&g_149aa7d1c;
    v4 = 0;
    for (;;) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = *(uint32_u *)v1;
        if (((uint8_t)v5 & 6) != 0) {
            v6 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint32_u *)v1;
            } else {
                v7 = v5;
            }
            if ((v7 & 0x20) == 0) {
                v6 = 88;
            } else {
                v6 = 92;
            }
        }
        if (v2 >= *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v6) << 2))) {
            return as_f32(v4);
        }
        v8 = *(uint32_u *)v3;
        local_58 = *(uint128_t *)(((char *)(v3)) - 108);
        v4 = as_u32(f32_max_x86(as_f32(v4), as_f32((uint32_t)sub_14335e130(((struct s_140008a30_3 *)(&local_58)), v8))));
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 8064;
    }
}

void sub_14335dcb0(void)
{
    sub_14335e050(); return;
}

int32_t sub_14335dcc0(void)
{
    uint64_t v1, v2, v5;
    struct s_14335df10_0 *v3;
    uint32_t v4, v7;
    uint8_t v6;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = 0;
    v3 = (struct s_14335df10_0 *)&g_149aa5e10;
    for (;;) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = *(uint32_u *)v1;
        if (((uint8_t)v4 & 6) != 0) {
            v5 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v6 = *(uint32_u *)v1;
            } else {
                v6 = v4;
            }
            if ((v6 & 0x20) == 0) {
                v5 = 88;
            } else {
                v5 = 92;
            }
        }
        v7 = *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v5) << 2));
        if (v2 >= v7) {
            return v7;
        }
        sub_14335df10(v3);
        v2 = v2 + 1;
        v3 = ((struct s_14335df10_0 *)(((char *)((void *)v3)) + 8064));
    }
}

int8_t sub_14335dd90(uint128_t a1)
{
    int32_t v1, v5;
    uint8_t v2;
    void *v3;
    int64_t v4;

    v1 = *(uint32_u *)&g_149aacb30;
    if (v1 < 1) {
        v2 = 1;
    } else {
        v3 = (void *)&g_149aabd14;
        v4 = 0;
        v5 = v1;
        v2 = 1;
        do {
            if (*(uint32_u *)v3 != 0) {
                sub_14335de00(a1, (uint32_t)v4);
                v5 = *(uint32_u *)&g_149aacb30;
                v2 = 0;
            }
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 352;
        } while (v4 < v5);
    }
    return v2 & 1;
}

void sub_14335de00(float a1, int32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v14;
    float v3, v8, v11, v12;
    uint32_t v9;
    uint128_t v10;
    int32_t v13;

    v1 = (int64_t)a2 * 352;
    v2 = v1 + (uint64_t)g_149aabd10;
    v3 = *(float_u *)v2 - a1;
    *(float_u *)v2 = v3;
    if (v3 > 0.0f) {
        return;
    }
    v4 = v1 + (uint64_t)g_149aabd14;
    v5 = (int64_t)*(int32_u *)v4 - 1;
    v6 = v1 + (uint64_t)&g_149aabd00 + (v5 << 5);
    v7 = v6 + 56;
    v8 = *(float_u *)v7;
    v9 = *(uint32_u *)(v6 + 60);
    v10 = sinf(v8 * 3.1415927f);
    v11 = f32_fma(a1, *(float_u *)(v6 + 52), v8);
    v12 = as_f32((uint32_t)v10) * *(float_u *)(v6 + 48) * *(float_u *)&g_14ab49f18;
    *(float_u *)v7 = v11;
    if (v11 >= 1.0f) {
        *(uint32_u *)v4 = v5;
    }
    v13 = *(uint32_u *)&g_149aaca90;
    if (v13 != 16) {
        *(uint32_u *)&g_149aaca90 = v13 + 1;
        v14 = (int64_t)v13 << 5;
        *(uint128_t *)(g_149aac890 + v14) = *(uint128_t *)(v6 + 32);
        *(uint32_u *)(g_149aac8a0 + v14) = v9;
        *(float_u *)(g_149aac8a4 + v14) = v12;
    }
    return;
}

void sub_14335df10(struct s_14335df10_0 *a1)
{
    int32_t v1, v7;
    uint64_t v2, v8;
    void *v3;
    float v4, v5, v9, v10;
    uint32_t v6;

    if (a1->f0x1ec8_32 - 2 > 2) {
        return;
    }
    v1 = *(uint32_u *)&g_149aaca90;
    *(uint32_u *)&g_149aaca90 = v1 + 1;
    v2 = (int64_t)v1 << 5;
    v3 = ((char *)((void *)a1)) + 8016;
    *(uint128_t *)(g_149aac890 + v2) = *(uint128_t *)v3;
    *(uint32_u *)(g_149aac8a0 + v2) = *(uint32_u *)&g_148758710;
    if (a1->f0x1ec8_32 - 2 > 2 || (int32_t)a1->f0x1e80_32 < 1) {
        v4 = 0.0f;
    } else {
        v5 = a1->f0x1ea0_f32;
        v4 = f32_fma(a1->f0x1ea4_f32 - v5, a1->f0x1f0c_f32, v5) * a1->f0x14_f32;
    }
    v6 = *(uint32_u *)&g_148758718;
    *(float_u *)(g_149aac8a4 + v2) = v4 * a1->f0x1f1c_f32 * *(float_u *)&g_148758714;
    v7 = *(uint32_u *)&g_149aaca90;
    v8 = (int64_t)v7 << 5;
    *(uint32_u *)&g_149aaca90 = v7 + 1;
    *(uint128_t *)(g_149aac890 + v8) = *(uint128_t *)v3;
    *(uint32_u *)(g_149aac8a0 + v8) = v6;
    if (a1->f0x1ec8_32 - 2 > 2 || (int32_t)a1->f0x1e80_32 < 1) {
        v9 = 0.0f;
    } else {
        v10 = a1->f0x1ea0_f32;
        v9 = f32_fma(a1->f0x1ea4_f32 - v10, a1->f0x1f0c_f32, v10) * a1->f0x14_f32;
    }
    *(float_u *)(g_149aac8a4 + v8) = v9 * a1->f0x1f1c_f32 * *(float_u *)&g_14875871c;
    return;
}

float sub_14335e050(void)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v5;
    void *v4;
    uint8_t v7;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = 0;
    v3 = 0;
    v4 = (void *)&g_149aa7d2c;
    for (;;) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = *(uint32_u *)v1;
        if (((uint8_t)v5 & 6) != 0) {
            v6 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v7 = *(uint32_u *)v1;
            } else {
                v7 = v5;
            }
            if ((v7 & 0x20) == 0) {
                v6 = 88;
            } else {
                v6 = 92;
            }
        }
        if (v3 >= *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v6) << 2))) {
            return as_f32(v2);
        }
        v2 = as_u32(f32_max_x86(as_f32(v2), *(float_u *)v4));
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 8064;
    }
}

uint128_t sub_14335e130(struct s_14335e130_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0x0_f32;
    v2 = f32_fma(a2, a1->f0x4_f32 - v1, v1);
    return (uint128_t)(uint32_t)-(int32_t)(*(float_u *)&g_1487586f4 < v2) & (uint128_t)as_u32(v2);
}

void sub_14335e160(struct s_14335e160_0 *a1)
{
    a1->f0x1ec8_32 = 5;
    a1->f0x1eec_64 = 0;
    if ((int32_t)a1->f0x1e80_32 >= 1) {
        a1->f0x14_32 = 0;
    }
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)&g_14a210d10 << 2) + 7924) = 0;
    return;
}

void sub_14335e1a0(struct s_14335e1a0_0 *a1, float a2, uint8_t a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t v3, v4;
    float v5, v7, v10, v11, v13, v16, v17, v23, v24;
    uint128_t v6, v12, v14;
    void *v8, *v9, *v15, *v20;
    uint64_t v18, v19, v21, v22;
    uint128_t local_58;

    v1 = a1->f0x1ec8_32;
    if (__builtin_expect(!!(v1 == 5), 0)) {
        return;
    }
    if (v1 == 0) {
        v2 = a6;
        v3 = a5;
        v4 = *(uint8_t *)&g_149aacaa3;
        if (__builtin_expect(!!((((*(uint8_t *)&g_149aacaa2 & v3) ^ 1) | v4) != 0 || *(uint8_t *)&g_149aac880 != 1), 1)) {
            if ((a3 & v3) != 1) {
                return;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                a1->f0x1ec8_32 = 5;
                return;
            }
            a1->f0x1ec8_32 = 1;
            *(uint128_t *)(((char *)((void *)a1)) + 8016) = *(uint128_t *)a4;
            if (v4 == 0) {
                sub_14335ebf0(((struct s_14335ebf0_0 *)(a1)));
            } else {
                a1->f0x1f58_32 = v2;
            }
        } else {
            a1->f0x1f58_32 = v2;
            sub_14335ebf0(((struct s_14335ebf0_0 *)(a1)));
        }
        sub_14335ecc0(a1);
        a1->f0x1ec8_32 = 6;
        return;
    }
    v5 = a1->f0x1ee8_f32;
    if (v5 > 0.0f) {
        a1->f0x1ee8_f32 = v5 - a2;
        a1->f0x1ec8_32 = 6;
        return;
    }
    if (v1 == 6) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 8016);
        sub_144860b30(&local_58);
        a1->f0x1ec8_32 = 2;
    }
    v6 = (uint128_t)as_u32(a2);
    v7 = 1.0f / *(float_u *)&g_14875866c;
    v8 = ((char *)((void *)a1)) + ((int64_t)*(int32_u *)&g_14a210d10 << 2);
    *(uint32_u *)(((char *)(v8)) + 7932) = 0;
    a1->f0x1f20_64 = v_fadd32x4((uint128_t)a1->f0x1f20_64, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    a1->f0x1f2c_f32 = a2 + a1->f0x1f2c_f32;
    a1->f0x1eec_f32 = a2 + a1->f0x1eec_f32;
    v9 = ((char *)(v8)) + 7924;
    *(uint32_u *)v9 = 0;
    v10 = a1->f0x1ef0_f32;
    if (__builtin_expect(!!(v10 == 0.0f || a1->f0x1eec_f32 > v10), 0)) {
        a1->f0x1ec8_32 = 5;
        return;
    }
    if (a2 > 0.0f) {
        sub_14335eea0(a1);
        if (a1->f0x1ec8_32 == 3) {
            sub_14335ef10(((struct s_14335f0e0_0 *)(a1)));
        }
    }
    v11 = a1->f0x1eec_f32 / a1->f0x1ef0_f32;
    v12 = ~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
    *(uint32_u *)v9 = v12;
    sub_1440594e0(((struct s_14335f480_32 *)(a1->f0x1ec0_64)), v12, ((char *)((void *)a1)) + 7824);
    v13 = a1->f0x1f20_f32;
    if (!(v13 > v7)) {
        v14 = (uint128_t)as_u32(v13);
    } else {
        a1->f0x1f20_32 = 0;
        a1->f0x1f14_32 = a1->f0x1f18_32;
        v15 = (void *)a1->f0x1ed0_64;
        v16 = *(float_u *)&g_148758668;
        v17 = *(float_u *)&g_148758664;
        v18 = *(uint64_u *)v15;
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)v15 = v19;
        a1->f0x1f18_f32 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fffff), (v16 - v17) * 1.1920929e-7f, v17);
        v14 = 0;
    }
    if (a1->f0x1f2c_f32 > 1.0f / *(float_u *)&g_1487586a0) {
        a1->f0x1f2c_32 = 0;
        v20 = (void *)a1->f0x1ed0_64;
        v21 = *(uint64_u *)v20;
        v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        *(uint64_u *)v20 = v22;
        a1->f0x1f28_f32 = f32_fma(f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fffff), 2.3841858e-7f, -1.0f), *(float_u *)&g_1487586a4, a1->f0x1f28_f32);
    }
    v23 = as_f32((uint32_t)v14) * *(float_u *)&g_14875866c;
    v24 = a1->f0x1f14_f32;
    a1->f0x1f1c_f32 = f32_fma(as_f32((uint32_t)(~insert128(v14, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32))), a1->f0x1f18_f32 - v24, v24);
    return;
}

void sub_14335e550(void)
{
    uint64_t v1, v2, v11, v12, v15, v16;
    struct s_14335e550_32 *v3;
    uint8_t v4, v8;
    struct s_14335e550_33 *v5;
    uint32_t v6, v10, v13;
    struct s_14335e550_34 *v7;
    struct s_14335e550_35 *v9;
    struct s_14335e6e0_0 *v14;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[61];
    uint8_t local_78[61];

    v1 = *(int32_u *)&g_14a210d10;
    *(uint128_u *)&local_78[12] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint128_t *)&local_78[32] = 0;
    *(uint128_u *)&local_78[44] = 0;
    *(uint128_u *)&local_b8[12] = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint128_u *)&local_b8[44] = 0;
    *(uint8_t *)&local_78[60] = 1;
    *(uint8_t *)&local_b8[60] = 1;
    v2 = (v1 << 2) + (uint64_t)g_149aabcd4;
    *(uint32_u *)v2 = 0;
    v3 = ((struct s_14335e550_32 *)(*(ptr_u *)&g_149aa5b60));
    v4 = (uint8_t)sub_144db7900(((struct s_140004430_0 *)(v3)), ((struct s_140b96f50_2 *)(local_78)));
    if (v4 != 0) {
        v5 = (struct s_14335e550_33 *)v3->f0x0_64;
        v6 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32;
        *(uint32_u *)&local_78[12] = v6;
        *(uint32_u *)&local_78[8] = v6;
    }
    v7 = ((struct s_14335e550_34 *)(*(ptr_u *)&g_149aa5b68));
    v8 = (uint8_t)sub_144db7900(((struct s_140004430_0 *)(v7)), ((struct s_140b96f50_2 *)(local_b8)));
    if (v8 != 0) {
        v9 = (struct s_14335e550_35 *)v7->f0x0_64;
        v10 = ((uint32_t)v9->f0xc_16 & 0xfff) * v9->f0x8_32;
        *(uint32_u *)&local_b8[12] = v10;
        *(uint32_u *)&local_b8[8] = v10;
    }
    v11 = *(uint64_u *)local_78;
    if ((v8 & v4 & (v11 != 0)) != 1) {
        return;
    }
    v12 = *(uint64_u *)local_b8;
    if (v12 == 0) {
        return;
    }
    v13 = *(uint32_u *)&g_149aabcdc;
    local_c0 = v11;
    local_c8 = v12;
    local_cc = 0;
    if (v13 != 0) {
        v14 = (struct s_14335e6e0_0 *)&g_149aa5e10;
        v15 = 0;
        do {
            v16 = sub_14335e6e0(v14, &local_c0, &local_c8, &local_cc, (uint32_t)v15);
            *(uint32_u *)v2 = *(uint32_u *)v2 + (uint32_t)v16;
            v15 = v15 + 1;
            v14 = ((struct s_14335e6e0_0 *)(((char *)((void *)v14)) + 8064));
        } while (v15 < *(uint32_u *)&g_149aabcdc);
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_78)));
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_b8)));
    return;
}

int32_t sub_14335e6e0(struct s_14335e6e0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v12, v13, v15, v16, v21, v22, v24, v26, v27, v28, v29, v30,
        v31, v33, v35, v36, v41, v42, v43, v44, v45, v46, v47, v50, v53, v54, v55;
    uint32_t v6, v20, v49;
    uint128_t v10, v11, v14, v25, v48;
    uint32_t v17, v19;
    struct s_14335e6e0_32 *v18;
    uint16_t v23;
    uint64_t v32, v52, v56;
    uint8_t v34, v51;
    void *v37, *v38, *v40, *v57;
    int64_t v39;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;

    if (a1->f0x1ec8_32 - 2 > 2) {
        return 0;
    }
    v1 = a1->f0x1ea0_f32;
    v2 = a1->f0x1ea4_f32;
    local_108 = *(int32_u *)&g_14a210d10;
    v3 = f32_fma(v2 - v1, a1->f0x1f0c_f32, v1);
    v4 = a1->f0x1f70_f32;
    if (v4 != 0.0f) {
        v5 = a1->f0x1eec_f32 / v4;
        v6 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5));
    } else {
        v6 = 0x3f800000;
    }
    *(uint32_u *)(((char *)((void *)a1)) + (local_108 << 2) + 7932) = v6;
    v7 = v3 * a1->f0x1f1c_f32 * *(float_u *)&g_14ab49f18;
    sub_144f2b0e0(&local_e8);
    v8 = *(float_u *)&g_148758658;
    v9 = *(float_u *)&g_14875865c;
    if (v8 != v9) {
        v10 = v_fsub32x4(local_e8, *(uint128_u *)(((char *)((void *)a1)) + 8016));
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        v15 = (as_f32((uint32_t)v14) - v8) / (v9 - v8);
        v16 = as_f32((uint32_t)as_u128(powf(~insert128(v14, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32), *(uint32_u *)&g_148758660)));
    } else {
        v16 = 0.0f;
    }
    v17 = a1->f0x1e80_32;
    v18 = ((struct s_14335e6e0_32 *)(*(ptr_u *)a2));
    local_f8 = (uint64_t)a3;
    local_100 = (uint64_t)a2;
    if (v17 < 1) {
        v19 = v17;
        v20 = 0;
    } else {
        v21 = a1->f0x1ee0_f32;
        v22 = a1->f0xc_f32;
        v23 = a1->f0x1c_16;
        v24 = f32_fma(a1->f0x1ee4_f32 - v21, v16, v21);
        v25 = *(uint128_t *)a1;
        if (!(0.0f > v22)) {
            v26 = a1->f0x1eb0_f32;
            v27 = *(float_u *)&g_148758670;
            v28 = f32_fma(v22, *(float_u *)&g_148758674 - v27, v27) * a1->f0x1f24_f32;
            v29 = as_f32(as_u32(-0.5f - v28 + f32_round_ceil(v28)) & 0x7fffffff);
            v30 = v29 + v29;
            v31 = v30 * v30 * f32_fma(v22, a1->f0x1eb4_f32 - v26, v26);
        } else {
            v31 = 1.0f;
        }
        v32 = *(uint64_u *)a3;
        v33 = v31 * v7 * a1->f0x14_f32;
        v18->f0x0_64 = v25;
        v18->f0x8_32 = (uint32_t)(v25 >> 64);
        v34 = a5;
        v35 = v24 * a1->f0x10_f32;
        local_f0 = v32;
        v18->f0xc_f32 = f32_max_x86(v35 / v21, *(float_u *)&g_14875864c);
        v18->f0x10_f32 = v33;
        v18->f0x14_32 = a1->f0x18_32;
        v18->f0x18_32 = (uint32_t)sub_14335ebd0(a1->f0x1e_8, v34, (uint16_t)(v23 + *(uint32_u *)a4));
        if (__builtin_expect(!!(v17 == 1), 0)) {
            v19 = 1;
            v20 = 0;
        } else {
            v36 = 1.0f / v21;
            v37 = ((char *)((void *)a1)) + 62;
            v38 = ((char *)((void *)v18)) + 52;
            v20 = 0;
            v39 = 1;
            v19 = v17;
            do {
                v40 = ((char *)(v37)) - 18;
                v41 = *(float_u *)v40;
                if (0.0f > v41) {
                    v42 = 1.0f;
                } else {
                    v43 = a1->f0x1eb0_f32;
                    v44 = *(float_u *)&g_148758670;
                    v45 = f32_fma(v41, *(float_u *)&g_148758674 - v44, v44) * a1->f0x1f24_f32;
                    v46 = as_f32(as_u32(-0.5f - v45 + f32_round_ceil(v45)) & 0x7fffffff);
                    v47 = v46 + v46;
                    v42 = v47 * v47 * f32_fma(v41, a1->f0x1eb4_f32 - v43, v43);
                }
                v48 = *(uint128_t *)(((char *)(v37)) - 30);
                v49 = *(uint16_u *)(((char *)(v37)) - 2);
                v50 = v42 * v7 * *(float_u *)(((char *)(v37)) - 10);
                v51 = a5;
                v52 = (v49 << 5) + (uint64_t)a1;
                v53 = *(float_u *)(((char *)((void *)a1)) + (local_108 << 2) + 7932) - *(float_u *)(v52 + 24);
                v54 = v7 * *(float_u *)(v52 + 20);
                *(uint64_u *)(((char *)(v38)) - 24) = v48;
                *(uint32_u *)(((char *)(v38)) - 16) = (uint32_t)(v48 >> 64);
                v55 = v54 * as_f32((uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53)));
                *(float_u *)(((char *)(v38)) - 12) = f32_max_x86(v36 * (v24 * *(float_u *)(((char *)(v37)) - 14)), *(float_u *)&g_14875864c);
                *(float_u *)(((char *)(v38)) - 8) = v50;
                *(uint32_u *)(((char *)(v38)) - 4) = *(uint32_u *)(((char *)(v37)) - 6);
                *(uint32_u *)v38 = (uint32_t)sub_14335ebd0(*(uint8_t *)v37, v51, (uint16_t)(v49 + *(uint32_u *)a4));
                if (v55 > 0.0f && (v42 > 0.0f || 0.0f > *(float_u *)v40)) {
                    *(uint32_u *)(local_f0 + ((uint64_t)v20 << 2)) = *(uint32_u *)a4 + (uint32_t)v39;
                    v19 = a1->f0x1e80_32;
                    v20 = v20 + 1;
                }
                v39 = v39 + 1;
                v37 = ((char *)(v37)) + 32;
                v38 = ((char *)(v38)) + 28;
            } while (v39 < v19);
        }
    }
    v56 = v19;
    v57 = (void *)local_f8;
    *(uint32_u *)a4 = *(uint32_u *)a4 + v19;
    *(ptr_u *)local_100 = ((char *)((void *)v18)) + v56 + (v56 * 9 + v56 * 18);
    *(uint64_u *)v57 = *(uint64_u *)v57 + ((uint64_t)v20 << 2);
    return v20;
}

int32_t sub_14335ebd0(uint32_t a1, uint8_t a2, uint16_t a3)
{
    return a3 | (((uint32_t)a2 << 16) | (a1 << 24));
}

void sub_14335ebf0(struct s_14335ebf0_0 *a1)
{
    float v1;
    bool v2;
    uint128_t v3;
    uint64_t v4;
    void *v5;
    uint128_t local_38;

    v1 = *(float_u *)&g_14ab49f64;
    v2 = v1 > 0.0f;
    if (v2) {
        v3 = (uint128_t)as_u32(v1);
    } else {
        v3 = *(uint32_u *)&g_1487586e4;
    }
    v4 = v2 ? (uint64_t)&g_14ab49f54 : (uint64_t)&a1->f0x1f50_64;
    sub_142675290(&local_38, *(uint32_u *)v4, *(uint32_u *)(v4 + 4), v3);
    v5 = ((char *)((void *)a1)) + 8032;
    *(uint128_t *)v5 = local_38;
    a1->f0x1f68_f32 = f32_max_x86(a1->f0x1f68_f32, 0.0f);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint64_u *)v5 = a1->f0x1f50_64;
        *(uint64_u *)(((char *)(v5)) + 8) = 0;
    }
    sub_14335fdd0(a1);
    sub_14335fef0(a1); return;
}

void sub_14335ecc0(struct s_14335ecc0_0 *a1)
{
    void *v1;
    float v2, v6, v7, v8, v9, v10, v11, v16, v18;
    uint64_t v3, v4, v5, v17, v19, v20;
    uint32_t v12, v13;
    int32_t v14, v15;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x1e80_32 = 0;
    v1 = (void *)a1->f0x1ed0_64;
    v2 = *(float_u *)&g_148758644;
    v3 = *(uint64_u *)v1;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v6 = (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f;
    v7 = f32_fma(v6, *(float_u *)&g_148758648 - v2, v2);
    a1->f0x1ee0_f32 = v7;
    v8 = *(float_u *)&g_148758650;
    a1->f0x1ee4_f32 = f32_fma(v6, *(float_u *)&g_148758654 - v8, v8);
    v9 = *(float_u *)&g_14875863c;
    v10 = *(float_u *)&g_148758638;
    *(uint64_u *)v1 = v5;
    v11 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f, v9 - v10, v10);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 8016);
    sub_14335f2a0(a1, &local_38, 0, 0, v7, v11, 0xbf800000);
    v12 = a1->f0x1ee0_32;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 8032);
    sub_14335f2a0(a1, &local_48, 0, 0, v12, v11, 0xbf800000);
    sub_14335f360(((struct s_14335f360_0 *)(a1)));
    sub_14335f360(((struct s_14335f360_0 *)(a1)));
    sub_14335f360(((struct s_14335f360_0 *)(a1)));
    sub_14335f360(((struct s_14335f360_0 *)(a1)));
    sub_14335f360(((struct s_14335f360_0 *)(a1)));
    a1->f0x1f04_64 = 0;
    if ((int32_t)a1->f0x1e80_32 < 1) {
        return;
    }
    v13 = 0;
    do {
        sub_14335f3b0(a1, v13);
        v14 = a1->f0x1e80_32;
        v15 = v13 + 1;
        v13 = v15;
    } while ((int32_t)v13 < v14);
    if (v14 >= 1) {
        v16 = a1->f0x1f04_f32;
        v17 = (uint64_t)(uint32_t)v14 << 5;
        v18 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v16) & insert128(0x3f800000, as_u32(1.0f / v16), 0, 32)));
        v19 = 0;
        do {
            v20 = (uint64_t)a1 + v19 + 24;
            *(float_u *)v20 = v18 * *(float_u *)v20;
            v19 = v19 + 32;
        } while (v17 != v19);
    }
    return;
}

void sub_14335eea0(struct s_14335eea0_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x1f70_f32;
    if (v1 != 0.0f) {
        v2 = a1->f0x1eec_f32 / v1;
        if (0.0f > v2) {
            a1->f0x1ec8_32 = 2;
            return;
        }
        if (1.0f > f32_min_x86(1.0f, v2)) {
            a1->f0x1ec8_32 = 2;
            return;
        }
    }
    if (a1->f0x1ec8_32 != 2) {
        a1->f0x1ec8_32 = 4;
        return;
    }
    a1->f0x1ec8_32 = 3;
    return;
}

void sub_14335ef10(struct s_14335f0e0_0 *a1)
{
    uint128_t v1, v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint128_t local_188;
    uint8_t local_178[32];
    uint8_t local_158[80];
    uint8_t local_108[28];
    uint8_t local_e8[176];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 8032);
    local_188 = v1;
    if ((uint8_t)sub_1429822f0(&local_188) == 0) {
        return;
    }
    *(uint32_u *)local_178 = 33;
    *(uint128_t *)&local_178[16] = v1;
    *(uint128_t *)local_158 = 0;
    *(uint128_u *)&local_158[12] = 0;
    *(uint64_u *)&local_158[28] = 0x3f8000003f800000;
    *(uint32_u *)&local_158[36] = 0;
    *(uint64_u *)&local_158[40] = 0xbf800000bf800000;
    *(uint64_u *)&local_158[48] = 0x100000000;
    *(uint64_u *)&local_158[64] = 0;
    *(uint64_u *)&local_158[72] = 0x3f800000;
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[20] = 0xffffffff;
    ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_e8,   &v2);
    *(uint32_u *)&local_e8[24] = 0xfffcffff;
    *(uint32_u *)&local_e8[32] = 0;
    *(uint128_u *)&local_e8[36] = v_eq32x4(v2, v2);
    *(v256_u *)&local_e8[108] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[52] = 8;
    *(uint64_u *)&local_e8[124] = 0x3f8000003f800000;
    *(uint32_u *)&local_e8[132] = 0x3f800000;
    *(uint64_u *)&local_e8[144] = 0;
    *(uint8_t *)&local_e8[152] = 255;
    *(uint128_u *)&local_e8[154] = 0;
    *(uint32_u *)&local_e8[172] = 0xffffffff;
    sub_141c581a0(((struct s_141c581a0_0 *)(local_178)), 0, 6);
    sub_14335f0e0(a1);
    *(uint64_u *)&local_e8[52] = 8;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_108));
    if (v3 != NULL) {
        sub_1450cb0e0(v3, local_108);
    }
    *(uint64_u *)local_108 = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[16]));
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_158[16]);
    }
    *(uint64_u *)&local_158[16] = 0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[8]));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_158[8]);
    }
    *(uint64_u *)&local_158[8] = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_158));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_158);
    }
    return;
}

void sub_14335f0e0(struct s_14335f0e0_0 *a1)
{
    struct s_1407e7cc0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    uint128_t v5;
    uint8_t local_1e8[71];
    uint8_t local_1a1;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[60];
    uint128_t local_158;
    uint8_t local_148[264];

    if (a1->f0x1f74_8 != 1) {
        return;
    }
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_19c = 32;
    local_1a0 = 32;
    local_158 = *(uint128_t *)(((char *)((void *)a1)) + 8032);
    v2 = (uint32_t)sub_1453e2820(v1, &local_158, 10.0f, ((uint64_t)(local_148)), 32, ((uint64_t)(&local_19c)), ((uint64_t)(&local_1a0)), 0);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)(*(uint64_u *)(*(uint64_u *)(local_1e8 + (v3 << 3) + 160) - 32) & 0xfffffffffffffff0);
        if (v4 == NULL) goto continue_b8;
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)(((char *)(v4)) + 156)) == 0) goto continue_b8;
        if (((*(uint32_u *)(((char *)(v4)) + 180) | 4) & 0x3e) == 14) goto continue_b8;
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v5 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_198[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_198[32] = v5;
        *(ptr_u *)local_198 = local_198;
        *(uint32_u *)&local_198[8] = 8;
        *(uint32_u *)&local_198[24] = 0;
        *(uint8_t *)&local_198[28] = 0;
        *(uint64_u *)&local_198[16] = 0xffffffff00000000;
        *(uint32_u *)&local_198[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_198)));
        local_1a1 = 0;
        sub_142c62cc0(((struct s_1400016d0_33 *)(v4)), &local_1a1, ((struct s_14026d4b0_1 *)(local_198)));
    continue_b8:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void sub_14335f2a0(struct s_14335f2a0_0 *a1, void *a2, uint16_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    float v2, v6, v8, v10;
    int32_t v4;
    void *v5, *v7;
    uint64_t v9, v11;

    v1 = a5;
    v2 = as_f32(a6);
    v3 = a7;
    v4 = a1->f0x1e80_32;
    a1->f0x1e80_32 = v4 + 1;
    v5 = ((char *)((void *)a1)) + ((int64_t)v4 << 5);
    *(uint128_t *)v5 = *(uint128_t *)a2;
    *(uint32_u *)(((char *)(v5)) + 16) = v1;
    *(uint16_u *)(((char *)(v5)) + 28) = a3;
    *(uint32_u *)(((char *)(v5)) + 24) = 0xbf800000;
    *(uint8_t *)(((char *)(v5)) + 30) = 0;
    if (a4 == 0) {
        v6 = v2;
    } else {
        v7 = (void *)a1->f0x1ed0_64;
        v8 = *(float_u *)&g_148758678;
        v9 = *(uint64_u *)v7;
        v10 = (*(float_u *)&g_14875867c - v8) * 1.1920929e-7f;
        v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)v7 = v11;
        v6 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), v10, v8) * v2;
    }
    *(uint32_u *)(((char *)(v5)) + 12) = v3;
    *(float_u *)(((char *)(v5)) + 20) = f32_max_x86(v6, *(float_u *)&g_148758640);
    return;
}

void sub_14335f360(struct s_14335f360_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1e80_16;
    if (v1 >= 2) {
        v2 = ((char *)((void *)a1)) + 60;
        v3 = 1;
        do {
            sub_14335f480(((struct s_14335e1a0_0 *)(a1)), *(uint16_u *)v2, (uint16_t)v3);
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 32;
        } while (v1 != v3);
    }
    return;
}

void sub_14335f3b0(struct s_14335f3b0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v5;
    uint16_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v13;
    float v12;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 5);
    v2 = ((char *)(v1)) + 24;
    if (0.0f > *(float_u *)v2) {
        v3 = ((char *)(v1)) + 28;
        v4 = *(uint16_u *)v3;
        if (v4 != a2) {
            sub_14335f3b0(a1, v4);
            v5 = ((char *)((void *)a1)) + ((uint32_t)*(uint16_u *)v3 << 5);
            v6 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v5);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
            v12 = as_f32((uint32_t)v11) + *(float_u *)(((char *)(v5)) + 24);
            v13 = (uint32_t)v11;
            *(float_u *)v2 = v12;
            a1->f0x1f04_64 = v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), insert128(v11, as_u32(v12), 0, 32), 4, 1, 2, 3), (uint128_t)a1->f0x1f04_64);
        } else {
            *(uint32_u *)v2 = 0;
        }
    }
    return;
}

void sub_14335f480(struct s_14335f480_0 *a1, uint16_t a2, uint16_t a3)
{
    void *v1;
    float v2;
    uint64_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    sub_14335f510(a1, &local_38, a2, a3);
    v1 = (void *)a1->f0x1ed0_64;
    v2 = *(float_u *)(a1->f0x1ec0_64 + 16);
    v3 = *(uint64_u *)v1;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)v1 = v4;
    if (v2 >= (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f) {
        local_28 = local_38;
        sub_14335f840(a1, &local_28, a2, a3);
    }
    return;
}

void sub_14335f510(struct s_14335f510_0 *a1, void *a2, uint16_t a3, uint16_t a4)
{
    void *v1, *v2, *v3, *v25;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v29, v30, v31, v32, v33, v34, v35, v37, v38, v44, v45;
    struct s_14335f510_32 *v26;
    uint64_t v27, v28, v42;
    float v36, v39, v40, v41, v43, v46, v47, v48, v49;
    uint128_t local_78;

    v1 = ((char *)((void *)a1)) + ((uint32_t)a3 << 5);
    v2 = (void *)a1->f0x1ed8_64;
    v3 = ((char *)((void *)a1)) + ((uint32_t)a4 << 5);
    v4 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v9, v4);
    v11 = *(uint128_t *)v2;
    v12 = v_lshr32x4(v11, 11) ^ v11;
    v13 = (v_shl32x4(v12, 13) ^ v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_lshr32x4(v13, 20) ^ v13;
    *(uint128_t *)v2 = v14;
    v15 = v_shuffle32x4(v_fmul32x4(v10, 0x3f800000), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v18 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v19 = v_fmuladd32x4(v_fneg32x4(v18), u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v17));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
    } else {
        v24 = 0x3f80000000000000;
        v18 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    }
    v25 = (void *)a1->f0x1ed0_64;
    v26 = (struct s_14335f510_32 *)a1->f0x1ec0_64;
    v27 = *(uint64_u *)v25;
    v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
    v29 = v_fadd32x4(v_lshr32x4(v14, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v30 = (uint32_t)v29;
    v31 = v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v18)), v_shuffle32x4(v30, v30, 0, 0, 0, 0)));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v26->f0x1c_f32;
    v37 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35);
    v38 = v_fmul32x4(v37, v31);
    v39 = v26->f0x18_f32;
    v40 = f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fffff), v36 * 2.3841858e-7f, -v36) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)) & as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)));
    v41 = v26->f0x14_f32;
    v42 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
    *(uint64_u *)v25 = v42;
    v43 = f32_fma((float)(int32_t)((uint32_t)v42 & 0x7fffff), (v39 - v41) * 1.1920929e-7f, v41);
    v44 = *(uint128_t *)v1;
    v45 = *(uint128_t *)v3;
    v46 = *(float_u *)(((char *)(v1)) + 16);
    v47 = *(float_u *)(((char *)(v3)) + 20);
    v48 = f32_fma(v43, *(float_u *)(((char *)(v3)) + 16) - v46, v46);
    v49 = *(float_u *)(((char *)(v1)) + 20);
    local_78 = v_fmuladd32x4(v_fsub32x4(v45, v44), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0), v44));
    sub_14335f2a0(a1, &local_78, a3, 0, v48, f32_fma(v43, v47 - v49, v49), (uint32_t)(v45 >> 96));
    *(uint16_u *)(((char *)(v3)) + 28) = a1->f0x1e80_32 - 1;
    if (0.0f > v40) {
        v38 = v_fmuladd32x4(v_fneg32x4(v37), v31, u128(0x8000000080000000, 0x8000000080000000));
    }
    *(uint128_t *)a2 = v38;
    return;
}

void sub_14335f840(struct s_14335f840_0 *a1, void *a2, uint16_t a3, uint16_t a4)
{
    void *v1, *v9;
    struct s_14335f840_32 *v2;
    uint128_t v3, v4, v5, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v64;
    uint64_t v6, v11, v12, v14, v16;
    float v7, v15, v24, v38, v39, v61;
    uint16_t v8;
    uint32_t v10, v13, v62, v63;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a1->f0x1ed0_64;
    v2 = (struct s_14335f840_32 *)a1->f0x1ec0_64;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)a4 << 5));
    v5 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)a3 << 5));
    v6 = *(uint64_u *)v1;
    v8 = a1->f0x1e80_32 - 1;
    v7 = v2->f0x20_f32;
    v9 = ((char *)((void *)a1)) + ((uint32_t)v8 << 5);
    local_118 = v2->f0x24_32;
    v10 = v2->f0x28_32;
    v11 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)v1 = v12;
    local_11c = v10;
    local_d8 = *(uint128_t *)a2;
    local_10c = v2->f0x2c_32;
    v13 = v2->f0x30_32;
    v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    *(uint64_u *)v1 = v14;
    v15 = *(float_u *)(((char *)(v9)) + 12);
    local_110 = v13;
    local_e8 = *(uint128_t *)v9;
    if (__builtin_expect(!!(0.0f > v15), 1)) {
        v16 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)v1 = v16;
        v15 = (float)(int32_t)((uint32_t)v16 & 0x7fffff) * 1.1920929e-7f;
    }
    v17 = v_fsub32x4(v5, v4);
    local_114 = as_u32(v15);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v20, v_fmul32x4(v21, v21)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
    v23 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v22, v17);
    local_f8 = v23;
    local_108 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7))));
    v24 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), v7 * 2.3841858e-7f, -v7);
    v25 = (uint128_t)as_u32(v24 * 0.01111111f);
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = v_ftosi_rtz32x4(v_fadd32x4(v26, (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v28 = v_sitof32x4(v27);
    v29 = (uint128_t)as_u32(v24 * 0.017453292f);
    v30 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v28, v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v31, v30), v30);
    v33 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v27 & u128(0x100000001, 0x100000001);
    v35 = v_select32x4(v_sub32x4(0, v34), v32, v33);
    v36 = v_select32x4(v_eq32x4(v34, 0), v32, v33);
    v37 = v_select32x4(v_eq32x4(v_sub32x4(v27, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = as_f32(local_118);
    v39 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff), 1.1920929e-7f * (as_f32(local_11c) - v38), v38);
    v40 = (uint128_t)as_u32(v39 * 0.01111111f);
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = (uint128_t)as_u32(v39 * 0.017453292f);
    v43 = v_ftosi_rtz32x4(v_fadd32x4((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v41));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v42, v42, 0, 0, 0, 0)));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v_fmuladd32x4(v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v46, v45), v45);
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_sub32x4(0, v49), v48, v47);
    v51 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
    v52 = v_fmul32x4(v_shuffle32x4(v37, v37, 2, 3, 4, 7), 0x3f800000);
    v53 = v_fmul32x4(v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0));
    v54 = v_fadd32x4(v53, v52);
    v55 = v_shuffle32x4(v_shuffle64x2(v54, 0, 1, 3), v_fsub32x4(v52, v53), 0, 2, 4, 5);
    v56 = v_fmul32x4(v55, v_select32x4(v_eq32x4(v_sub32x4(v43, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v57 = v_fmul32x4(v55, v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v58 = v_shuffle32x4(v56, v56, 3, 2, 5, 7);
    v59 = v_fsub32x4(v58, v57);
    v60 = v_fadd32x4(v58, v57);
    v61 = as_f32(local_10c);
    v62 = local_114;
    v63 = *(uint32_u *)(((char *)(v9)) + 20);
    v64 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)) & as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v22))) * f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fffff), 1.1920929e-7f * (as_f32(local_110) - v61), v61));
    local_c8 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), local_d8, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6)), local_108, v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), local_f8))), v_shuffle32x4(v64, v64, 0, 0, 0, 0), local_e8);
    sub_14335f2a0(a1, &local_c8, v8, 1, 0, v63, v62);
    return;
}

void sub_14335fdd0(struct s_14335fdd0_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    float v4;
    uint8_t v5;
    uint8_t local_b8[16];
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[48];
    uint8_t local_38[32];

    local_8c = 0x7f7fffff;
    sub_145362750(local_78);
    local_88 = *(uint128_t *)&a1->f0x1f60_32;
    *(uint128_u *)local_b8 = 0;
    if ((uint32_t)sub_144f413e0(&local_88, &local_8c, 1, 0, *(uint64_u *)local_b8, __unset(stack_30), 1, ((uint64_t)(local_78)), 0) == 0) {
        a1->f0x1f74_8 = 0;
    } else {
        *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        v1 = *(uint128_t *)&a1->f0x1f60_32;
        v2 = v_shuffle32x4(v_shuffle32x4(v1, 0xc97423fe, 0, 1, 4, 3), (uint128_t)a1->f0x1f60_32, 0, 1, 2, 4);
        *(uint64_u *)&local_78[32] = 0xffffffff00000000;
        *(uint16_u *)&local_78[40] = 0xffff;
        *(uint128_t *)local_38 = v1;
        *(uint128_t *)&local_38[16] = v2;
        v3 = sub_1412952e0(local_38, ((uint64_t)(local_78)), 0, 4, 0);
        v4 = as_f32(local_8c);
        if ((uint32_t)v3 == 0 || v4 > *(float_u *)&local_78[8]) {
            a1->f0x1f68_f32 = v4 + -2.0f;
            v5 = 1;
        } else {
            v5 = 0;
        }
        a1->f0x1f74_8 = v5;
    }
    return;
}

void sub_14335fef0(struct s_14335fef0_0 *a1)
{
    void *v1;
    uint128_t v2, v3;
    float v4;
    uint8_t local_78[48];
    uint8_t local_38[32];

    if (a1->f0x1f74_8 != 0) {
        return;
    }
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 8032;
    v2 = *(uint128_t *)v1;
    *(uint64_u *)&local_78[32] = 0xffffffff00000000;
    *(uint16_u *)&local_78[40] = 0xffff;
    *(uint128_t *)local_38 = v_fadd32x4(v2, u128(0x42480000, 0x0));
    *(uint128_t *)&local_38[16] = v2;
    if ((uint32_t)sub_1412952e0(local_38, ((uint64_t)(local_78)), 0, 4, 0) == 0) {
        v3 = *(uint128_t *)v1;
        *(uint64_u *)&local_78[32] = 0xffffffff00000000;
        *(uint8_t *)&local_78[42] = 0;
        *(uint16_u *)&local_78[40] = 0xffff;
        *(uint128_t *)local_38 = v3;
        *(uint128_t *)&local_38[16] = v_fadd32x4(v3, u128(0x80000000c2480000, 0x8000000080000000));
        if ((uint32_t)sub_1412952e0(local_38, ((uint64_t)(local_78)), 0, 4, 0) == 0) {
            return;
        }
        v4 = *(float_u *)&local_78[8];
    } else {
        v4 = *(float_u *)&local_78[8] + 2.0f;
    }
    a1->f0x1f68_32 = as_u32(v4);
    return;
}

void sub_14335ffe0(void)
{
    uint64_t v1, v2, v3, v5, v6, v22, v27, v29, v30, v67;
    uint8_t v4, v11;
    uint64_t v7, v8, v9;
    uint32_t v10, v12, v70;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v28, v31, v32, v33, v39,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v62,
        v63, v66, v69;
    float v34, v35, v36, v37, v38, v40, v41, v59, v60, v64, v65;
    struct s_143360620_0 *v68;
    uint128_t local_138;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint64_u *)&g_149aabcb0 = *(uint64_u *)&g_149aabc90;
    v1 = sub_144059680();
    v2 = *(int32_u *)&g_14a210d10;
    v3 = *(uint64_u *)&g_148758700;
    *(uint32_u *)&g_149aabcd0 = v1;
    *(uint16_u *)&g_149aabcf0 = 0;
    *(uint8_t *)(g_149aabcec + v2) = 1;
    sub_14520bd90(local_128);
    sub_144f2b0e0(&local_138);
    v4 = *(uint8_t *)&g_149aacaa1;
    v5 = *(uint64_u *)&g_149aabc90;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v7 = (uint32_t)v6 & 0x7fffffff;
    v8 = *(int32_u *)(v3 + (((uint32_t)v1 << 7) + ((uint64_t)(uint32_t)v1 << 3)) + 52);
    v9 = v7 / v8;
    if ((int32_t)v9 != v9) __trap("de");
    v10 = v7 % v8;
    *(uint64_u *)&g_149aabc90 = v6;
    v11 = *(uint8_t *)&g_149aacaa2;
    if (v4 != 1) {
        v12 = v10 + 1;
        if (v11 == 0) goto L_b5;
        local_a8 = *(uint128_t *)&g_149aac860;
        sub_143272c40(&local_c8, &local_a8);
        v13 = local_138;
        v14 = v_fsub32x4(v13, (uint128_t)local_c8);
        *(uint128_t *)&local_128[48] = v13;
        v15 = 0;
        v16 = u128(0xbf000000bf000000, 0xbf000000bf000000);
    } else {
        v17 = local_138;
        *(uint128_t *)&local_128[48] = v17;
        v14 = v_fsub32x4(v17, *(uint128_u *)&g_149aacb10);
        *(uint16_u *)&g_149aacaa0 = 0;
        *(uint8_t *)&g_149aacaa3 = 1;
        v15 = 0;
        v16 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        v12 = 1;
    }
    v18 = v_shuffle32x4(v_fmul32x4(v14, v14), v15, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    *(uint128_t *)&local_128[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), v16, v_fneg32x4(v16)), v21, v21), v14);
L_b5:
    v22 = *(int32_u *)&g_14a210d10;
    *(uint32_u *)&g_149aabcdc = v12;
    *(uint32_u *)(g_149aabce0 + (v22 << 2)) = v12;
    ((uint64_t (*)(FD_ANYARGS))sub_14326f930)(  &v23);
    if (__builtin_expect(!!(v4 == 0), 1)) {
        if (v11 == 0 || *(uint8_t *)&g_149aac880 != 1) {
            v24 = *(uint32_u *)&local_128[36];
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = *(uint32_u *)&local_128[32];
            v27 = *(uint64_u *)&g_149aabc90;
            v28 = rcpps(v25);
            v29 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
            v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
            *(uint64_u *)&g_149aabc90 = v30;
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v25, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
            v32 = rcpps(v31);
            v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v34 = as_f32((uint32_t)v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31));
            v35 = v34 * v34;
            v36 = v35 * v35;
            v37 = f32_fma(v36 * v36 * v34, f32_fma(v35, f32_fma(v35, f32_fma(v35, f32_fma(v35, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v35 * v34, f32_fma(v35, f32_fma(v35, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v33 & (((uint32_t)v31 & 0x80000000) | 0x3fc90fdb)) + v34));
            v38 = *(float_u *)&local_128[32];
            v39 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 < 0.0f), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
            v40 = *(float_u *)&g_1487586e0;
            v41 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v38), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v25)), insert128(v39, as_u32(as_f32((uint32_t)v39) + v37), 0, 32), insert128(0x3b3bd74a, as_u32(v37), 0, 32)))), 57.295776f, -f32_fma(-(float)(int32_t)((uint32_t)v29 & 0x7fffff), v40 * 2.3841858e-7f, v40));
            v42 = (uint128_t)as_u32(v41 * 0.01111111f);
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = (uint128_t)as_u32(v41 * 0.017453292f);
            v45 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v46 = v_ftosi_rtz32x4(v_fadd32x4(v43, v45));
            v47 = v_sitof32x4(v46);
            v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v44, v44, 0, 0, 0, 0)));
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v51 = v46 & u128(0x100000001, 0x100000001);
            v52 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
            v53 = v_select32x4(v_eq32x4(v51, 0), v52, v50);
            v54 = v_select32x4(v_sub32x4(0, v51), v52, v50);
            v55 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
            v56 = v_fmul32x4(v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v57 = v_fmul32x4(v_shuffle32x4(v55, v55, 1, 0, 7, 7), 0x3f800000);
            v58 = v_fadd32x4(v56, v57);
            v59 = *(float_u *)&g_14ab49f1c;
            v60 = f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fffff), (*(float_u *)&g_14ab49f20 - v59) * 1.1920929e-7f, v59);
            v61 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 0, 6, 5), v_fsub32x4(v57, v56), 5, 1, -1, 3), v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), local_138);
            goto L_b12;
        }
        local_b8 = *(uint128_t *)&g_149aac860;
        sub_143272c40(&local_c8, &local_b8);
        v61 = local_c8;
    } else {
        v61 = *(uint128_t *)&g_149aacb10;
    }
    v62 = v_fsub32x4(v61, *(uint128_u *)&local_128[48]);
    v63 = v_fmul32x4(v62, v62);
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    v65 = as_f32(rsqrtss(as_u32(v64)));
    v60 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64));
L_b12:
    v66 = (uint32_t)v23;
    *(float_u *)&g_149aabce8 = v60;
    *(uint128_t *)&g_149aabcc0 = v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v61, 4, 5, 2, 3);
    if (*(uint32_u *)&g_149aabcdc != 0) {
        v67 = 0;
        v68 = (struct s_143360620_0 *)&g_149aa5e10;
        do {
            v69 = *(uint128_t *)&g_149aabcc0;
            v70 = *(uint32_u *)&g_149aabcd0;
            local_d8 = v61;
            local_e8 = v69;
            sub_143360620(v68, &local_e8, &local_d8, v70, v4, v67 == 0);
            v67 = v67 + 1;
            v68 = ((struct s_143360620_0 *)(((char *)((void *)v68)) + 8064));
        } while (v67 < *(uint32_u *)&g_149aabcdc);
    }
    *(uint8_t *)(g_149aabcee + v2) = 1;
    return;
}

void sub_143360620(struct s_143360620_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v5, v6, v7, v8, v9, v11, v12, v15, v18, v25, v26, v35, v37;
    struct s_143360620_32 *v4;
    float v10, v13, v14, v16, v17, v32, v34, v36;
    void *v19, *v24;
    uint128_t v20, v21, v22, v23, v27, v28, v29, v30, v31, v33;

    v1 = a6;
    v2 = a5;
    v3 = a4;
    v4 = (struct s_143360620_32 *)(*(uint64_u *)&g_148758700 + ((v3 << 7) + (v3 << 3)));
    a1->f0x1ec0_64 = (uint64_t)v4;
    a1->f0x1ed0_64 = (uint64_t)&g_149aabc90;
    v5 = *(uint64_u *)&g_149aabc90;
    a1->f0x1ed8_64 = (uint64_t)&g_149aabca0;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    a1->f0x1f0c_64 = v_fmul32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v6, (uint32_t)v7, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3400000034000000, 0x3400000034000000));
    v10 = *(float_u *)&g_148758664;
    v11 = *(int32_u *)&g_14a210d10;
    v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    v13 = (*(float_u *)&g_148758668 - v10) * 1.1920929e-7f;
    a1->f0x1f14_f32 = f32_fma(v13, (float)(int32_t)((uint32_t)v8 & 0x7fffff), v10);
    a1->f0x1f18_f32 = f32_fma(v13, (float)(int32_t)((uint32_t)v9 & 0x7fffff), v10);
    a1->f0x1f28_f32 = (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f;
    a1->f0x1f1c_64 = 0x3f800000;
    a1->f0x1eec_32 = 0;
    a1->f0x1f2c_64 = 0;
    a1->f0x1f34_32 = 0;
    *(uint32_u *)(((char *)((void *)a1)) + (v11 << 2) + 7924) = 0;
    v14 = v4->f0x0_f32;
    v15 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    a1->f0x1ef0_f32 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fffff) * 1.1920929e-7f, v4->f0x4_f32 - v14, v14);
    v16 = v4->f0x8_f32;
    v17 = v4->f0xc_f32;
    v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_149aabc90 = v18;
    v19 = ((char *)((void *)a1)) + 8000;
    a1->f0x1f70_f32 = f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fffff) * 1.1920929e-7f, v17 - v16, v16);
    *(uint128_t *)v19 = *(uint128_t *)a2;
    a1->f0x1ee8_32 = 0;
    a1->f0x1ec8_32 = 0;
    if (v1 == 0) {
        v20 = *(uint128_t *)&g_149aabca0;
        v21 = v_lshr32x4(v20, 11) ^ v20;
        v22 = (v_shl32x4(v21, 13) ^ v21) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v23 = v_lshr32x4(v22, 20) ^ v22;
        v24 = (void *)a1->f0x1ed0_64;
        *(uint128_t *)&g_149aabca0 = v23;
        v25 = *(uint64_u *)v24;
        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        v27 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v23, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v28 = v_fmul32x4(v27, v27);
        v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = rsqrtps(v30);
        v32 = 1.1920929e-7f * *(float_u *)(a1->f0x1ec0_64 + 64);
        *(uint64_u *)v24 = v26;
        v33 = (uint128_t)as_u32(v32 * (float)(int32_t)((uint32_t)v26 & 0x7fffff));
        *(uint128_t *)v19 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), (uint128_t)(uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0x3f800000), *(uint128_u *)v19);
        v34 = v4->f0x38_f32;
        v35 = *(uint64_u *)v24;
        v36 = v4->f0x3c_f32 - v34;
        v37 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
        *(uint64_u *)v24 = v37;
        a1->f0x1ee8_f32 = f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fffff), v36 * 1.1920929e-7f, v34);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8016) = *(uint128_t *)v19;
    if (v2 == 0) {
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8032) = *(uint128_t *)a3;
    sub_14335fdd0(((struct s_14335ebf0_0 *)(a1)));
    sub_14335fef0(((struct s_14335ebf0_0 *)(a1))); return;
}

void sub_143360a00(struct s_143360a00_0 *a1, struct s_143360a00_1 *a2, uint128_t a3)
{
    uint8_t v1, v11;
    struct s_143360a00_32 *v2;
    uint32_t v3, v8, v12, v15;
    uint64_t v4;
    struct s_143360a00_34 *v5;
    struct s_143360a00_35 *v6;
    struct s_143360a00_36 *v7;
    uint128_t v9, v13;
    float v10;
    struct s_143360a00_37 *v14;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[56];

    v1 = a1->f0x30_8;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        return;
    }
    v4 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_143360a00_34 *)sub_144f205d0(*(uint32_u *)v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143360a00_35 *)sub_14108b410(v5->f0x88_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_143360a00_36 *)sub_144057420(v6->f0x20_32);
    if (v7 != NULL) {
        v8 = v7->f0x0_32;
        if (v8 != 0) {
            local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_a8, local_98);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_98, 0,   &v9);
            v10 = v7->f0x4_f32;
            if (!(as_f32((uint32_t)v9) > v10 * v10)) {
                v11 = a1->f0x30_8;
                v12 = a1->f0xa0_32;
                v13 = insert128(a3, as_u32(as_f32((uint32_t)a3) - a2->f0x8_f32), 0, 32);
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_88 = (((uint32_t)v11 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_88[4] = 0;
                *(uint64_u *)&local_88[8] = 0;
                *(uint64_u *)&local_88[16] = 86;
                *(uint32_u *)&local_88[24] = v8;
                *(uint128_t *)&local_88[32] = *(uint128_t *)a2;
                *(uint32_u *)&local_88[48] = v12;
                *(float_u *)&local_88[52] = 1.0f - as_f32((uint32_t)sub_144e8f130(v13, v7->f0x8_32, v7->f0xc_32));
                sub_143360bb0(((struct s_143360bb0_0 *)(local_88)));
            }
        }
    }
    return;
}

void sub_143360bb0(struct s_143360bb0_0 *a1)
{
    uint64_t v1;
    struct s_143360bb0_32 *v2;
    uint32_t v3;
    uint8_t local_49;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[24];

    local_49 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143360bb0_32 *)sub_140058310(((struct s_140001830_35 *)(local_28)), v1, &local_49, 0, 0, 0);
    if (v2 != NULL) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        sub_1402dde10(v2, local_48, &local_38);
        sub_144e90390(v2, 0xbca972d6, a1->f0x34_32);
        sub_144e90390(v2, 0xcb9785a6, insert128(0x3f800000, as_u32(1.0f - a1->f0x34_f32), 0, 32));
        if (local_49 == 1) {
            v3 = a1->f0x30_32;
            sub_1452303e0(v2, v3);
            v2->f0x400_8 = 1;
            v2->f0x424_32 = v3;
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

void sub_143360c80(struct s_143360c80_0 *a1, struct s_143360c80_1 *a2)
{
    uint32_t v1, v4, v5, v29;
    uint64_t v2, v11, v22, v26;
    struct s_143360c80_32 *v3;
    void *v6, *v7, *v9, *v17;
    int32_t v8;
    struct s_143360c80_33 *v10;
    uint128_t v12, v13, v14, v15, v16;
    v256_t v18, v19, v20, v28;
    uint16_t v21, v23, v25, v27;
    struct s_1400b2470_0 *v24;
    uint32_t local_1c;

    v1 = a2->f0xc4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if ((*(uint8_t *)(((char *)(v7)) + 54) & 2) != 0 || (*(uint8_t *)(((char *)(v7)) + 49) & 0x40) != 0) {
                            a1->f0x32_8 = 0;
                        }
                    }
                }
            }
        }
    }
    a2->f0xe0_64 = 0;
    if (a1->f0x32_8 != 1) {
        *(uint128_t *)(((char *)((void *)a2)) + 112) = 0;
    } else {
        if (a2->f0xd8_32 == a1->f0x118_32) {
            a2->f0xe0_64 = a1->f0x120_64;
        }
        *(uint128_t *)(((char *)((void *)a2)) + 112) = *(uint128_t *)(((char *)((void *)a1)) + 176);
        *(uint128_t *)(((char *)((void *)a2)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 192);
        *(uint128_t *)(((char *)((void *)a2)) + 144) = *(uint128_t *)(((char *)((void *)a1)) + 208);
        *(uint128_t *)(((char *)((void *)a2)) + 160) = *(uint128_t *)(((char *)((void *)a1)) + 224);
    }
    v8 = a1->f0x8_32;
    if (v8 >= 6) {
        sub_141060780(&local_1c, (uint32_t)v8);
        v9 = (void *)sub_140bb4750(local_1c);
        if (v9 != NULL) {
            v10 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
            v11 = v10->f0x10_64 & a2->f0x100_64;
            if (__builtin_expect(!!(v11 >= v10->f0x18_32), 0)) {
                v11 = 0;
            }
            if (sub_140b6d360(v9, (uint8_t)((*(uint32_u *)(v10->f0x20_64 + v10->f0x1c_32 * v11 + 136) & 0x10) >> 4)) != 0) {
                a2->f0xe0_64 = 0;
            }
        }
    }
    if (a1->f0x32_8 == 1) {
        a1->f0x31_8 = 0;
        v12 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 64));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f800000);
    }
    v17 = ((char *)((void *)a1)) + 64;
    a1->f0x32_8 = 1;
    memcpy(v17, a2, 264);
    v18 = *(v256_u *)(((char *)((void *)a2)) + 272);
    v19 = *(v256_u *)(((char *)((void *)a2)) + 304);
    v20 = *(v256_u *)(((char *)((void *)a2)) + 354);
    *(v256_u *)(((char *)((void *)a1)) + 400) = *(v256_u *)(((char *)((void *)a2)) + 336);
    *(v256_u *)(((char *)((void *)a1)) + 336) = v18;
    *(v256_u *)(((char *)((void *)a1)) + 368) = v19;
    *(v256_u *)(((char *)((void *)a1)) + 418) = v20;
    if (v17 != a2) {
        v21 = a2->f0x182_16;
        if (v21 <= 8963) {
            v22 = ((uint64_t)v21 << 1) + (uint64_t)g_149e4a210;
            v23 = atomic_add16(v22, 1);
        }
        v24 = (struct s_1400b2470_0 *)sub_144fab510();
        v25 = a1->f0x1c2_16;
        if (v25 <= 8963) {
            v26 = ((uint64_t)v25 << 1) + (uint64_t)g_149e4a210;
            v27 = atomic_add16(v26, 0xffff);
            if (v27 == 1) {
                sub_1400b2470(v24, v25);
            }
        }
        a1->f0x1c2_16 = a2->f0x182_16;
    }
    a1->f0x1c4_32 = a2->f0x184_32;
    v28 = *(v256_u *)(((char *)((void *)a2)) + 417);
    *(v256_u *)(((char *)((void *)a1)) + 464) = *(v256_u *)(((char *)((void *)a2)) + 400);
    *(v256_u *)(((char *)((void *)a1)) + 481) = v28;
    v29 = *(uint32_u *)&g_14abbef40;
    a1->f0x214_32 = v29;
    a1->f0x210_32 = v29;
    return;
}

void sub_143360f60(struct s_143360f60_0 *a1, float a2)
{
    int32_t v1;
    void *v2;
    float v3;
    uint32_t v4, v6, v7, v8, v11, v12, v13, v14;
    uint8_t v5;
    uint128_t v9, v10, v15;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[24];
    uint8_t local_38[24];

    a1->f0x21c_f32 = a2 + a1->f0x21c_f32;
    if (a1->f0x32_8 != 1) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 >= 6) {
        sub_141060780(&local_d0, (uint32_t)v1);
        local_cc = 0;
        v2 = ((char *)((void *)a1)) + 64;
        local_68 = *(uint128_t *)v2;
        sub_145362640(((struct s_1400044d0_16 *)(&local_68)), &local_cc);
        v3 = as_f32(local_cc);
        if (!(v3 > 0.0f)) {
            v4 = a1->f0x104_32;
            v6 = a1->f0x13c_32;
            v5 = a1->f0x1d0_8;
            v7 = a1->f0x1e0_32;
            v8 = local_d0;
            local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v9 = *(uint128_t *)v2;
            *(uint32_u *)local_50 = v4;
            *(uint32_u *)&local_50[4] = 0;
            *(ptr_u *)&local_50[8] = a1;
            *(uint64_u *)&local_50[16] = 1;
            local_c8 = v9;
            sub_140294c00(((struct s_140001830_35 *)(local_50)), v8, &local_c8, &local_b8, ((uint64_t)(&local_a8)), v7, ((uint64_t)(((char *)((void *)a1)) + 320)), v6, v5);
        } else {
            v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), -1, -1, 4, -1), *(uint128_u *)v2);
            v11 = a1->f0x104_32;
            v12 = a1->f0x13c_32;
            v13 = a1->f0x1e0_32;
            v14 = local_d0;
            local_78 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            *(uint32_u *)local_38 = v11;
            *(uint32_u *)&local_38[4] = 0;
            *(ptr_u *)&local_38[8] = a1;
            *(uint64_u *)&local_38[16] = 2;
            local_98 = v10;
            local_88 = v15;
            sub_143361120(((struct s_140001830_35 *)(local_38)), v14, &local_98, &local_88, ((uint64_t)(&local_78)), v13, ((uint64_t)(((char *)((void *)a1)) + 320)), v12);
        }
    }
    return;
}

void sub_143361120(struct s_143361120_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1;
    struct s_143361120_32 *v2;
    uint32_t v3, v7;
    uint128_t v4, v6, v9;
    struct s_143361120_33 *v5;
    void *v8, *v10;
    uint8_t local_e9;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[24];
    uint8_t local_88[64];

    v1 = sub_145073ad0(1, 1, 0);
    v2 = (struct s_143361120_32 *)sub_140bb4750(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint128_t *)a4;
    local_b8 = *(uint128_t *)a5;
    local_c8 = *(uint128_t *)a3;
    local_e8 = v4;
    sub_1454f4db0(local_88, &local_c8, &local_e8, &local_b8);
    *(uint128_t *)local_a8 = *(uint128_u *)a1;
    *(uint64_u *)&local_a8[16] = a1->f0x10_64;
    v5 = (struct s_143361120_33 *)sub_140058310(((struct s_140001830_35 *)(local_a8)), v3, &local_e9, 0, 0, 0);
    if (v5 != NULL) {
        v6 = a6;
        v7 = a8;
        v8 = (void *)a7;
        sub_144e911f0(v5, local_d8, local_88);
        sub_144e90390(v5, 0x59454d01, v6);
        v5->f0x3bc_32 = ((uint32_t)(uint8_t)v1 << 13) | (v5->f0x3bc_32 & 0xffffdfff);
        v9 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v7)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v10 = ((char *)((void *)v5)) + 768;
        *(uint128_t *)v10 = v_shuffle32x4(v9, *(uint128_u *)v10, 0, 1, 2, 7);
        v5->f0x30c_32 = (uint32_t)(v9 >> 96);
        if (local_e9 == 1) {
            sub_140b6c9d0(v5);
        }
        sub_144876d60(v5, *(uint16_u *)v8);
    }
    return;
}

void *sub_1433612b0(void *a1, void *a2)
{
    uint64_t v1, v2;

    if (a2 == a1) {
        return a1;
    }
    *(uint64_u *)a1 = 32;
    v1 = *(uint64_u *)a2;
    if ((((uint32_t)v1 > 32) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 33) {
            *(uint32_u *)a1 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)(a1)) + 8, ((char *)(a2)) + 8, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = *(uint64_u *)a2;
    }
    *(uint64_u *)a1 = v2;
    *(uint64_u *)a2 = 32;
    return a1;
}

void sub_143361330(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0), 0)) {
            sub_140f7f0f0(*(uint32_u *)&g_14abbef4c); return;
        }
    }
    sub_143361370(); return;
}

void sub_143361370(void)
{
    struct s_143361370_32 *v1;
    int32_t v2, v5, v6, v11;
    uint64_t v3;
    struct s_143361370_33 *v4;
    void *v7, *v8;
    uint8_t v9;
    struct s_143361370_34 *v10;

    v1 = ((struct s_140a294e0_0 *)(*(ptr_u *)&g_14aaeb788));
    *(uint32_u *)&g_148618350 = 0;
    *(ptr_u *)&g_148618340 = (void *)&g_148618358;
    *(ptr_u *)&g_148618348 = (void *)&g_1486b8360;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    for (;;) {
        sub_140f7f990(v1);
        if (__builtin_expect(!!((uint8_t)sub_140f7fe50(v1, 0.0) != 0), 0)) {
            v2 = v1->f0xc0_32;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
                if (v4 != NULL) {
                    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                        v6 = v4->f0x30_32;
                        if ((v5 & v6) == v6) {
                            v7 = (void *)v4->f0x0_64;
                            if (v7 != NULL) {
                                v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                                v9 = *(uint8_t *)(((char *)(v8)) + 48);
                                v10 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                                v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) << 2;
                                if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v9 << 4)) + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1) {
                                    *(uint8_t *)(((char *)((void *)v1)) + *(int32_u *)&g_14a210d10 + 238) = 1;
                                    sub_140f7f660(v1);
                                }
                            }
                        }
                    }
                }
            }
        }
        v1 = (struct s_143361370_32 *)v1->f0x0_64;
        if (v1 == NULL) break;
    }
    return;
}

void sub_1433614a0(void *a1)
{
    sub_143361580(((uint64_t)(a1))); return;
}

void sub_1433614b0(void *a1)
{
    uint128_t v1, v5, v6, v7;
    int32_t v2;
    uint64_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df71b0)));
    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df71b0))); return;
    }
    v2 = *(uint32_u *)&g_149df70a0;
    if (v2 > 15) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df71b0))); return;
    }
    if (v2 >= 1) {
        v3 = (int64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = v_fsub32x4(v1, *(uint128_u *)(g_149df70b0 + v4));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df71b0))); return;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149df70a0 = v2 + 1;
    *(uint128_t *)(g_149df70b0 + ((int64_t)v2 << 4)) = *(uint128_t *)a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df71b0))); return;
}

void sub_143361580(uint64_t a1)
{
    prefetch_nta(a1);
    prefetch_nta(a1 + 64);
    prefetch_nta(a1 + 128);
    prefetch_nta(a1 + 192);
    prefetch_nta(a1 + 256);
    prefetch_nta(a1 + 320);
    return;
}

uint64_t sub_1433615b0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    struct s_1433615b0_32 *v2;
    uint32_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = ((struct s_1433615b0_32 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v2 == NULL) goto continue_1433615ee;
        if ((v2->f0x98_8 & 1) == 0 || (v2->f0x4c_8 & 0xf) != 4 || v2->f0x4d_8 < 240 || (v2->f0x4e_8 & 1) != 0) goto continue_1433615ee;
        v3 = v2->f0x48_32;
        *(uint32_u *)a3 = v3;
        if ((~v3 & 0x3fffff) == 0) {
            return 0;
        }
        v4 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v3);
        if (v4 == 0) {
            return 0;
        }
        return *(uint64_u *)v4;
    continue_1433615ee:
        v1 = v1 + 1;
    } while (a1 != v1);
    return 0;
}

int8_t sub_143361630(void *a1)
{
    return *(uint8_t *)(((char *)(a1)) + *(int32_u *)&g_14a210d10 + 238);
}

int32_t sub_143361640(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    if (a2 != 0) {
        v1 = a2;
        v2 = (v1 << 5) + (v1 << 7);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v4 = v4 + ((*(uint8_t *)(((char *)(a1)) + v3 + 156) & 4) == 0);
            v3 = v3 + 160;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_143361680(struct s_143361680_0 *a1, void *a2, uint32_t a3)
{
    struct s_1409b24e0_0 *v1, *v4, *v27, *v48, *v56, *v67, *v75;
    uint64_t v2, v5, v6, v7;
    uint32_t v3, v15, v17, v21, v23, v25, v26, v32, v33, v36, v47, v49, v55, v57, v58, v66, v68, v74,
        v76, v77;
    void *v8;
    uint8_t v9, v39, v40, v41, v59, v60;
    uint128_t v10, v11, v12, v13, v14, v16, v18, v19, v20, v22, v24, v28, v29, v30, v31, v34, v35, v37,
        v38, v42, v43, v44, v45, v46, v50, v51, v52, v53, v54, v61, v62, v63, v64, v65, v69, v70, v71,
        v72, v73;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (struct s_1409b24e0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_140f81990(v1, a1->f0x308_32, 0);
        a1->f0x20_64 = 0;
    }
    v2 = a3;
    v3 = (uint32_t)sub_143361640(a2, a3);
    if (v3 == 0) {
        a1->f0xec_8 = a1->f0xec_8 | 0x80;
    } else {
        v4 = (struct s_1409b24e0_0 *)sub_141420ce0();
        a1->f0x20_64 = (uint64_t)v4;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_143361d50(v4, v3 * 3) != 0), 1)) {
            a1->f0xec_8 = a1->f0xec_8 | 0x80;
            if (a3 != 0) {
                v5 = (v2 << 5) + (v2 << 7);
                *(uint64_u *)&local_108[24] = v5;
                v6 = 0;
                v7 = 0;
                do {
                    v8 = ((char *)(a2)) + v6;
                    v9 = *(uint8_t *)(((char *)(v8)) + 156);
                    if ((v9 & 4) != 0) goto continue_b13;
                    v10 = *(uint64_u *)(((char *)(v8)) + 96);
                    v11 = *(uint64_u *)v8;
                    v12 = *(uint64_u *)(((char *)(v8)) + 48);
                    v13 = *(uint64_u *)(((char *)(v8)) + 72);
                    v14 = *(uint64_u *)(((char *)(v8)) + 32);
                    v15 = *(uint32_u *)(((char *)(v8)) + 124);
                    v16 = *(uint64_u *)(((char *)(v8)) + 16);
                    v17 = *(uint32_u *)(((char *)(v8)) + 140);
                    v18 = *(uint64_u *)(((char *)(v8)) + 8);
                    v19 = *(uint64_u *)(((char *)(v8)) + 56);
                    v20 = *(uint64_u *)(((char *)(v8)) + 104);
                    v21 = *(uint32_u *)(((char *)(v8)) + 136);
                    v22 = *(uint64_u *)(((char *)(v8)) + 40);
                    v23 = *(uint32_u *)(((char *)(v8)) + 152);
                    v24 = *(uint64_u *)(((char *)(v8)) + 112);
                    v25 = *(uint32_u *)(((char *)(v8)) + 120);
                    v26 = *(uint32_u *)(((char *)(v8)) + 148);
                    v27 = (struct s_1409b24e0_0 *)a1->f0x20_64;
                    v28 = *(uint64_u *)(((char *)(v8)) + 80);
                    v29 = *(uint64_u *)(((char *)(v8)) + 64);
                    v30 = *(uint64_u *)(((char *)(v8)) + 88);
                    __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v8)) + 24),   &v31);
                    local_158 = v15;
                    v32 = *(uint32_u *)(((char *)(v8)) + 128);
                    local_150 = v17;
                    v33 = *(uint32_u *)(((char *)(v8)) + 144);
                    __unknown("unlifted vcvtph2ps",   v12,   &v34);
                    __unknown("unlifted vcvtph2ps",   v11,   &v35);
                    local_15c = v21;
                    local_154 = v23;
                    local_14c = v32;
                    v36 = *(uint32_u *)(((char *)(v8)) + 132);
                    local_118 = v31;
                    __unknown("unlifted vcvtph2ps",   v10,   &v37);
                    *(uint128_t *)local_108 = v34;
                    local_128 = v37;
                    local_148 = v35;
                    __unknown("unlifted vcvtph2ps",   v13,   &v38);
                    local_138 = v38;
                    v39 = v9 & 1;
                    if (v39 == 0 || (v9 & 2) != 0) {
                        v41 = (v9 >> 1) & 1;
                        v40 = (v9 >> 3) & 1;
                        sub_1409b23c0(v27, (uint32_t)v7, &local_148, &local_138, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(local_108)), v25, v36, v33, v39, v41, v40);
                        __unknown("unlifted vcvtph2ps",   v18,   &v42);
                        __unknown("unlifted vcvtph2ps",   v14,   &v43);
                        __unknown("unlifted vcvtph2ps",   v19,   &v44);
                        __unknown("unlifted vcvtph2ps",   v28,   &v45);
                        __unknown("unlifted vcvtph2ps",   v20,   &v46);
                        v47 = local_15c;
                        a1->f0xec_8 = a1->f0xec_8 & 0x7f;
                        v48 = (struct s_1409b24e0_0 *)a1->f0x20_64;
                        v49 = local_158;
                        local_118 = v43;
                        *(uint128_t *)local_108 = v44;
                        local_128 = v46;
                        local_138 = v45;
                        local_148 = v42;
                        sub_1409b23c0(v48, (uint32_t)(v7 + 1), &local_148, &local_138, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(local_108)), v49, v47, v26, v39, v41, v40);
                        __unknown("unlifted vcvtph2ps",   v16,   &v50);
                        __unknown("unlifted vcvtph2ps",   v22,   &v51);
                        __unknown("unlifted vcvtph2ps",   v29,   &v52);
                        __unknown("unlifted vcvtph2ps",   v30,   &v53);
                        __unknown("unlifted vcvtph2ps",   v24,   &v54);
                        v55 = local_154;
                        a1->f0xec_8 = a1->f0xec_8 & 0x7f;
                        v56 = (struct s_1409b24e0_0 *)a1->f0x20_64;
                        v57 = local_150;
                        v58 = local_14c;
                        *(uint128_t *)local_108 = v52;
                        local_118 = v51;
                        local_138 = v53;
                        local_128 = v54;
                        local_148 = v50;
                        sub_1409b23c0(v56, (uint32_t)(v7 + 2), &local_148, &local_138, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(local_108)), v58, v57, v55, v39, v41, v40);
                        a1->f0xec_8 = a1->f0xec_8 & 0x7f;
                    } else {
                        v59 = (v9 >> 1) & 1;
                        v60 = (v9 >> 3) & 1;
                        sub_1409b23c0(v27, (uint32_t)v7, &local_148, &local_138, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(local_108)), v25, v36, v33, 1, v59, v60);
                        __unknown("unlifted vcvtph2ps",   v18,   &v61);
                        __unknown("unlifted vcvtph2ps",   v14,   &v62);
                        __unknown("unlifted vcvtph2ps",   v19,   &v63);
                        __unknown("unlifted vcvtph2ps",   v28,   &v64);
                        __unknown("unlifted vcvtph2ps",   v20,   &v65);
                        v66 = local_15c;
                        v67 = (struct s_1409b24e0_0 *)a1->f0x20_64;
                        v68 = local_158;
                        *(uint128_t *)local_108 = v63;
                        local_118 = v62;
                        local_128 = v65;
                        local_138 = v64;
                        local_148 = v61;
                        sub_1409b23c0(v67, (uint32_t)(v7 + 1), &local_148, &local_138, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(local_108)), v68, v66, v26, 1, v59, v60);
                        __unknown("unlifted vcvtph2ps",   v16,   &v69);
                        __unknown("unlifted vcvtph2ps",   v22,   &v70);
                        __unknown("unlifted vcvtph2ps",   v29,   &v71);
                        __unknown("unlifted vcvtph2ps",   v30,   &v72);
                        __unknown("unlifted vcvtph2ps",   v24,   &v73);
                        v74 = local_154;
                        v75 = (struct s_1409b24e0_0 *)a1->f0x20_64;
                        v76 = local_150;
                        v77 = local_14c;
                        *(uint128_t *)local_108 = v71;
                        local_118 = v70;
                        local_128 = v73;
                        local_138 = v72;
                        local_148 = v69;
                        sub_1409b23c0(v75, (uint32_t)(v7 + 2), &local_148, &local_138, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(local_108)), v77, v76, v74, 1, v59, v60);
                    }
                    v5 = *(uint64_u *)&local_108[24];
                    v7 = (uint32_t)v7 + 3;
                continue_b13:
                    v6 = v6 + 160;
                } while (v5 != v6);
            }
            if ((uint8_t)sub_140f83bd0(((struct s_1409b24e0_0 *)(a1->f0x20_64))) != 0) {
                return;
            }
        }
        sub_140f81990(((struct s_1409b24e0_0 *)(a1->f0x20_64)), a1->f0x308_32, 1);
        a1->f0x20_64 = 0;
    }
    return;
}

int32_t sub_143361d50(struct s_143361d50_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint32_t v1, v4;
    uint64_t v2;
    int32_t v3;
    struct s_140b69400_0 *v5;
    uint8_t local_2b0[316];
    uint32_t local_170;

    sub_141420e80(local_2b0, &g_14875843c);
    sub_141420f10(((struct s_141420f10_0 *)(local_2b0)), a2, 1);
    v1 = *(uint32_u *)&local_2b0[312];
    if (((uint8_t)v1 & 1) != 0) {
        v2 = sub_140f83f70(((int64_t)(local_2b0)), a2);
    } else {
        v2 = ((v1 >> 2) & 0xff) * a2;
    }
    v3 = (uint32_t)v2 + *(uint32_u *)local_2b0;
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    v4 = (rbp & 0xffffffffffffff00) | 1;
    v5 = (struct s_140b69400_0 *)sub_141962d10((int64_t)v3, 1);
    a1->f0x18_64 = (uint64_t)v5;
    if (v5 == NULL) {
        v4 = 0;
    } else {
        sub_141420e80(&local_170, &g_14875843c);
        sub_141420f10(((struct s_141420f10_0 *)(&local_170)), a2, 1);
        if (__builtin_expect(!!(local_170 != 0), 1)) {
            sub_140b69280(&local_170, v5);
            v4 = (rbp & 0xffffffffffffff00) | (uint8_t)(a1->f0x18_64 != 0);
        }
        *(uint64_u *)&g_148758580 = *(uint64_u *)&g_148758580 + v3;
        a1->f0x10_32 = a2;
    }
    return v4;
}

void sub_143361e40(struct s_143361e40_0 *a1, struct s_143361fb0_0 *a2)
{
    uint64_t v1, v4, v5, v6, v10, v11, v12, v13, v15;
    uint32_t v2, v9, v14;
    bool v3;
    void *v7, *v8;
    uint16_t v16, v17, v18;
    uint8_t local_72[50];

    v1 = a1->f0x8_64;
    v2 = (uint32_t)v1 & 0x7fff;
    v3 = (int16_t)v1 < 0;
    *(uint64_u *)&local_72[10] = v2;
    if (v2 == 0) {
        return;
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 24);
    *(uint64_u *)&local_72[34] = v4 + 12;
    v5 = v4 + ((uint32_t)*(uint64_u *)&local_72[10] << 4) + 12;
    *(uint64_u *)&local_72[26] = v5;
    *(uint64_u *)&local_72[18] = v5 + (((v1 >> 16) & 0x7fffff) << 2);
    *(uint32_u *)&local_72[6] = (uint32_t)v3 + 1;
    v6 = 0;
    do {
        v7 = *(ptr_u *)&local_72[34];
        *(uint64_u *)&local_72[42] = v6;
        v8 = ((char *)(v7)) + (v6 << 4);
        v9 = *(uint32_u *)v8;
        v10 = (uint64_t)((v9 >> 7) & 0x7f) + 1;
        v11 = ((uint32_t)(*(uint16_u *)(((char *)(v8)) + 4) + ((uint64_t)(v9 & 0x4000) << 2)) << ((uint8_t)*(uint32_u *)&local_72[6] & 0x1f)) + *(uint64_u *)&local_72[18];
        v12 = *(uint64_u *)&local_72[26] + ((*(uint16_u *)(((char *)(v8)) + 6) + ((uint64_t)(v9 & 0x8000) << 1)) << 2);
        v13 = 0;
        do {
            v14 = *(uint32_u *)(v12 + (v13 << 2));
            v15 = v14 & 0x7f;
            if ((int8_t)a1->f0x9_8 < 0) {
                v16 = *(uint16_u *)(v11 + (v15 << 2));
                v17 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 7) & 0x7f) << 2));
                v18 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 14) & 0x7f) << 2));
            } else {
                v16 = *(uint16_u *)(v11 + (v15 << 1));
                v17 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 7) & 0x7f) << 1));
                v18 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 14) & 0x7f) << 1));
            }
            *(uint16_u *)local_72 = v16;
            *(uint16_u *)&local_72[2] = v17;
            *(uint16_u *)&local_72[4] = v18;
            sub_143361fb0(a2, ((struct s_1407f0320_2 *)(local_72)));
            v13 = v13 + 1;
        } while (v10 != v13);
        v6 = *(uint64_u *)&local_72[42] + 1;
    } while (v6 != *(uint64_u *)&local_72[10]);
    return;
}

void sub_143361fb0(struct s_143361fb0_0 *a1, struct s_143361fb0_1 *a2)
{
    int16_t v1, v2, v3, v5;
    uint8_t v4;
    void *v6, *v46, *v47, *v48;
    uint128_t v7, v11, v12, v28, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44, v45;
    uint64_t v8, v9, v13, v14, v15, v16, v17, v18;
    struct s_1407f0420_0 *v10, *v19, *v20, *v21, *v22, *v23;
    uint32_t v24, v25, v26, v27, v34, v35, v36, v37;
    float v29;
    bool v30;
    uint64_t local_448;
    uint64_t local_440;
    uint64_t local_438;
    uint64_t local_430;
    uint64_t local_428;
    uint64_t local_420;
    uint64_t local_418;
    uint8_t local_408[48];
    uint8_t local_3d8[16];
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint8_t local_37c[116];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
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
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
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
    uint128_t local_f8;

    v1 = a2->f0x0_16;
    v2 = a2->f0x2_16;
    v3 = a2->f0x4_16;
    if (*(uint8_t *)a1->f0x0_64 == 0) {
        v4 = *(uint8_t *)a1->f0x8_64;
        if (v4 == 57 || v4 == 12) {
            ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cbab0(v1, ((struct s_1455cbab0_2 *)(local_3d8)));
            v5 = *(uint16_u *)local_3d8;
        } else {
            v6 = *(ptr_u *)a1->f0x18_64;
            ((struct class_1465f4440 *)(a1->f0x10_64))->sub_140e46d10(local_3d8, v1);
            v5 = *(uint16_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)local_3d8 << 1));
        }
    } else {
        v5 = 0;
    }
    if (*(uint32_u *)a1->f0x20_64 != v5) {
        if (*(uint8_t *)a1->f0x0_64 != 1) {
            return;
        }
    }
    sub_1407f0420(((struct s_1407f0420_0 *)(a1->f0x10_64)), ((struct s_14005d3e0_0 *)(local_3d8)), v1);
    sub_1407f0420(((struct s_1407f0420_0 *)(a1->f0x10_64)), ((struct s_14005d3e0_0 *)(&local_1c8)), v2);
    sub_1407f0420(((struct s_1407f0420_0 *)(a1->f0x10_64)), ((struct s_14005d3e0_0 *)(&local_1d8)), v3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_388)), v1, 0);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_390)), v2, 0);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_398)), v3, 0);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3a0)), v1, 1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3a8)), v2, 1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3b0)), v3, 1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3b8)), v1, 2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3c0)), v2, 2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1a0)), v3, 2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1a8)), v1, 3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1b0)), v2, 3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1b8)), v3, 3);
    v7 = local_1b8;
    v8 = local_1a8;
    v9 = local_1b0;
    v10 = (struct s_1407f0420_0 *)a1->f0x10_64;
    v11 = local_388;
    v12 = local_3a0;
    v13 = local_390;
    v14 = local_3a8;
    v15 = local_398;
    v16 = local_3b0;
    v17 = local_3b8;
    v18 = local_3c0;
    *(uint64_u *)&local_37c[100] = local_1a0;
    *(uint64_u *)&local_37c[108] = 0;
    *(uint128_t *)&local_37c[84] = v7;
    ((struct class_1465f4440 *)(v10))->sub_1420cd640(local_408, v1);
    v19 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[44] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v19))->sub_1420cd640(local_408, v2);
    v20 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[40] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v20))->sub_1420cd640(local_408, v3);
    v21 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[36] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v21))->sub_1455cba00(local_408, v1, 1);
    v22 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[32] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v22))->sub_1455cba00(local_408, v2, 1);
    v23 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[28] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v23))->sub_1455cba00(local_408, v3, 1);
    v24 = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cba00(local_408, v1, 2);
    v25 = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cba00(local_408, v2, 2);
    v26 = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cba00(local_408, v3, 2);
    v27 = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1443a4d10(((struct s_14005d3e0_0 *)(local_408)), v1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1443a4d10(((struct s_14005d3e0_0 *)(&local_1e8)), v2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1443a4d10(((struct s_14005d3e0_0 *)(&local_1f8)), v3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd6e0(((struct s_140006c10_32 *)(&local_208)), v1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd6e0(((struct s_140006c10_32 *)(&local_218)), v2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd6e0(((struct s_140006c10_32 *)(&local_228)), v3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd690(local_37c, v1);
    v28 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)local_37c)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v29 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 3, 3, 7, 7));
    v30 = f32_unordered(v29, 0.0f);
    if (f32_lessgreater(v29, 0.0f) || v30) {
        return;
    }
    *(uint128_t *)&local_37c[36] = v12;
    local_238 = v28;
    v31 = v_shuffle64x2(v11, *(uint128_u *)&local_37c[36], 0, 2);
    local_128 = ((uint128_t)v9 << 64) | v18;
    local_138 = ((uint128_t)v8 << 64) | v17;
    local_148 = ((uint128_t)v16 << 64) | v15;
    local_158 = ((uint128_t)v14 << 64) | v13;
    local_168 = v31;
    *(uint128_t *)&local_37c[68] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v27)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_248 = *(uint128_t *)&local_37c[68];
    *(uint128_t *)&local_37c[52] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v26)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_258 = *(uint128_t *)&local_37c[52];
    *(uint128_t *)&local_37c[20] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v25)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_268 = *(uint128_t *)&local_37c[20];
    *(uint128_t *)&local_37c[4] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v24)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v32 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)&local_408[28]));
    local_278 = *(uint128_t *)&local_37c[4];
    v33 = local_228;
    v34 = *(uint32_u *)&local_408[32];
    local_288 = v_fmul32x4(v32, u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_2d8 = v33;
    v35 = *(uint32_u *)&local_408[36];
    local_298 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v34)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v36 = *(uint32_u *)&local_408[40];
    local_2a8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v35)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v37 = *(uint32_u *)&local_408[44];
    local_2b8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v36)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v38 = local_218;
    v39 = v_shuffle64x2(*(uint128_t *)&local_37c[100], *(uint128_u *)&local_37c[84], 0, 2);
    local_2c8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v37)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v40 = local_208;
    local_2e8 = v38;
    v41 = local_1f8;
    local_118 = v39;
    v42 = local_1c8;
    v43 = local_1e8;
    local_2f8 = v40;
    local_308 = v41;
    v44 = *(uint128_t *)local_408;
    local_188 = v42;
    local_f8 = v43;
    v45 = local_1d8;
    local_108 = v44;
    local_178 = v45;
    local_198 = *(uint128_t *)local_3d8;
    v46 = (void *)a1->f0x38_64;
    v47 = *(ptr_u *)a1->f0x30_64;
    local_418 = (uint64_t)&local_238;
    local_420 = (uint64_t)&local_248;
    local_428 = (uint64_t)&local_258;
    local_430 = (uint64_t)&local_268;
    local_438 = (uint64_t)&local_278;
    local_440 = (uint64_t)&local_288;
    local_448 = (uint64_t)&local_298;
    sub_1433628e0(v47, v46, &local_198, &local_188, ((uint64_t)(&local_178)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_308)), ((uint64_t)(&local_2f8)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2c8)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2a8)), __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8));
    v48 = *(ptr_u *)a1->f0x40_64;
    *(uint32_u *)v48 = *(uint32_u *)v48 + 3;
    return;
}

void sub_1433628e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint64_t a24, uint64_t a25, uint64_t a26, uint64_t a27)
{
    struct s_1433628e0_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18,
        *v19, *v20, *v21, *v22, *v23, *v28, *v66;
    uint32_t v24, v60, v61;
    uint64_t v25;
    uint128_t v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62, v63, v64, v65;

    v1 = (struct s_1433628e0_32 *)a27;
    v2 = (void *)a11;
    v3 = (void *)a8;
    v4 = (void *)a20;
    v5 = (void *)a26;
    v6 = (void *)a23;
    v7 = (void *)a10;
    v8 = (void *)a7;
    v9 = (void *)a25;
    v10 = (void *)a17;
    v11 = (void *)a18;
    v12 = (void *)a14;
    v13 = (void *)a16;
    v14 = (void *)a21;
    v15 = (void *)a13;
    v16 = (void *)a15;
    v17 = (void *)a24;
    v18 = (void *)a12;
    v19 = (void *)a9;
    v20 = (void *)a6;
    v21 = (void *)a19;
    v22 = (void *)a22;
    v23 = (void *)a5;
    v24 = *(uint32_u *)a2;
    if (v24 <= 4095) {
        *(uint32_u *)a2 = v24 + 1;
        v25 = (uint64_t)v24 * 160;
        v26 = *(uint128_u *)a3;
        __unknown("unlifted vcvtps2ph",   v26,   v26,   &v27);
        v28 = ((char *)(a1)) + v25;
        *(uint64_u *)v28 = v27;
        v29 = *(uint128_u *)a4;
        __unknown("unlifted vcvtps2ph",   v29,   v29,   &v30);
        *(uint64_u *)(((char *)(v28)) + 8) = v30;
        v31 = *(uint128_u *)v23;
        __unknown("unlifted vcvtps2ph",   v31,   v31,   &v32);
        *(uint64_u *)(((char *)(v28)) + 16) = v32;
        v33 = *(uint128_u *)v20;
        v34 = *(uint128_u *)v19;
        __unknown("unlifted vcvtps2ph",   v33,   v33,   &v35);
        v36 = *(uint128_u *)v18;
        v37 = *(uint128_u *)v16;
        v38 = *(uint128_u *)v15;
        v39 = *(uint128_t *)v14;
        v40 = v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)v17, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000)));
        v41 = *(uint128_u *)v13;
        __unknown("unlifted vcvtps2ph",   v38,   v38,   &v42);
        v43 = *(uint128_u *)v12;
        v44 = *(uint128_t *)v11;
        v45 = *(uint128_u *)v10;
        __unknown("unlifted vcvtps2ph",   v43,   v43,   &v46);
        *(uint64_u *)(((char *)(v28)) + 24) = v35;
        __unknown("unlifted vcvtps2ph",   v34,   v34,   &v47);
        *(uint64_u *)(((char *)(v28)) + 48) = v47;
        __unknown("unlifted vcvtps2ph",   v36,   v36,   &v48);
        *(uint64_u *)(((char *)(v28)) + 72) = v48;
        __unknown("unlifted vcvtps2ph",   v37,   v37,   &v49);
        *(uint64_u *)(((char *)(v28)) + 96) = v49;
        *(uint32_u *)(((char *)(v28)) + 120) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v44, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        *(uint32_u *)(((char *)(v28)) + 132) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v39, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        *(uint32_u *)(((char *)(v28)) + 144) = pshufb(v40, 0xc080400);
        v50 = *(uint128_u *)v7;
        v51 = *(uint128_u *)v8;
        v52 = v_fmuladd32x4(*(uint128_t *)v9, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v53 = v_fmuladd32x4(*(uint128_t *)v22, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v54 = v_fmuladd32x4(*(uint128_t *)v21, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000));
        __unknown("unlifted vcvtps2ph",   v51,   v51,   &v55);
        __unknown("unlifted vcvtps2ph",   v50,   v50,   &v56);
        *(uint64_u *)(((char *)(v28)) + 32) = v55;
        *(uint64_u *)(((char *)(v28)) + 56) = v56;
        *(uint64_u *)(((char *)(v28)) + 80) = v42;
        __unknown("unlifted vcvtps2ph",   v41,   v41,   &v57);
        *(uint64_u *)(((char *)(v28)) + 104) = v57;
        *(uint32_u *)(((char *)(v28)) + 124) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v54, 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        *(uint32_u *)(((char *)(v28)) + 136) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v53, 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        *(uint32_u *)(((char *)(v28)) + 148) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v52, 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v58 = *(uint128_u *)v3;
        v59 = *(uint128_u *)v2;
        v60 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)v5, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v61 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)v6, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v62 = v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)v4, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000)));
        __unknown("unlifted vcvtps2ph",   v59,   v59,   &v63);
        __unknown("unlifted vcvtps2ph",   v58,   v58,   &v64);
        *(uint64_u *)(((char *)(v28)) + 40) = v64;
        *(uint64_u *)(((char *)(v28)) + 64) = v63;
        *(uint64_u *)(((char *)(v28)) + 88) = v46;
        __unknown("unlifted vcvtps2ph",   v45,   v45,   &v65);
        *(uint64_u *)(((char *)(v28)) + 112) = v65;
        *(uint32_u *)(((char *)(v28)) + 128) = pshufb(v62, 0xc080400);
        *(uint32_u *)(((char *)(v28)) + 140) = v61;
        *(uint32_u *)(((char *)(v28)) + 152) = v60;
        v66 = ((char *)(v28)) + 156;
        *(uint8_t *)v66 = ((v1->f0x8_f32 > 0.0f) << 3) | (*(uint8_t *)v66 & 0xf0);
    }
    return;
}

void sub_143362cc0(struct s_143362cc0_0 *a1, struct s_143362e30_0 *a2)
{
    uint64_t v1, v4, v5, v6, v10, v11, v12, v13, v15;
    uint32_t v2, v9, v14;
    bool v3;
    void *v7, *v8;
    uint16_t v16, v17, v18;
    uint8_t local_72[50];

    v1 = a1->f0x8_64;
    v2 = (uint32_t)v1 & 0x7fff;
    v3 = (int16_t)v1 < 0;
    *(uint64_u *)&local_72[10] = v2;
    if (v2 == 0) {
        return;
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 24);
    *(uint64_u *)&local_72[34] = v4 + 12;
    v5 = v4 + ((uint32_t)*(uint64_u *)&local_72[10] << 4) + 12;
    *(uint64_u *)&local_72[26] = v5;
    *(uint64_u *)&local_72[18] = v5 + (((v1 >> 16) & 0x7fffff) << 2);
    *(uint32_u *)&local_72[6] = (uint32_t)v3 + 1;
    v6 = 0;
    do {
        v7 = *(ptr_u *)&local_72[34];
        *(uint64_u *)&local_72[42] = v6;
        v8 = ((char *)(v7)) + (v6 << 4);
        v9 = *(uint32_u *)v8;
        v10 = (uint64_t)((v9 >> 7) & 0x7f) + 1;
        v11 = ((uint32_t)(*(uint16_u *)(((char *)(v8)) + 4) + ((uint64_t)(v9 & 0x4000) << 2)) << ((uint8_t)*(uint32_u *)&local_72[6] & 0x1f)) + *(uint64_u *)&local_72[18];
        v12 = *(uint64_u *)&local_72[26] + ((*(uint16_u *)(((char *)(v8)) + 6) + ((uint64_t)(v9 & 0x8000) << 1)) << 2);
        v13 = 0;
        do {
            v14 = *(uint32_u *)(v12 + (v13 << 2));
            v15 = v14 & 0x7f;
            if ((int8_t)a1->f0x9_8 < 0) {
                v16 = *(uint16_u *)(v11 + (v15 << 2));
                v17 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 7) & 0x7f) << 2));
                v18 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 14) & 0x7f) << 2));
            } else {
                v16 = *(uint16_u *)(v11 + (v15 << 1));
                v17 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 7) & 0x7f) << 1));
                v18 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 14) & 0x7f) << 1));
            }
            *(uint16_u *)local_72 = v16;
            *(uint16_u *)&local_72[2] = v17;
            *(uint16_u *)&local_72[4] = v18;
            sub_143362e30(a2, ((struct s_1407f0320_2 *)(local_72)));
            v13 = v13 + 1;
        } while (v10 != v13);
        v6 = *(uint64_u *)&local_72[42] + 1;
    } while (v6 != *(uint64_u *)&local_72[10]);
    return;
}

void sub_143362e30(struct s_143362e30_0 *a1, struct s_143362e30_1 *a2)
{
    int16_t v1, v2, v3, v5;
    uint8_t v4;
    void *v6, *v46, *v47, *v55, *v57, *v58, *v59, *v60, *v61, *v74, *v82;
    uint128_t v7, v11, v12, v28, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v51,
        v52, v53, v54, v56, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77,
        v78, v79, v80, v81;
    uint64_t v8, v9, v13, v14, v15, v16, v17, v18;
    struct s_1407f0420_0 *v10, *v19, *v20, *v21, *v22, *v23;
    uint32_t v24, v25, v26, v27, v34, v35, v36, v37;
    float v29;
    bool v30;
    struct s_143362e30_32 *v50;
    uint64_t local_438;
    uint64_t local_430;
    uint64_t local_428;
    uint64_t local_420;
    uint64_t local_418;
    uint64_t local_410;
    uint64_t local_408;
    uint8_t local_3f8[40];
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[16];
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint32_t local_37c;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[128];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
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
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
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
    uint128_t local_f8;

    v1 = a2->f0x0_16;
    v2 = a2->f0x2_16;
    v3 = a2->f0x4_16;
    if (*(uint8_t *)a1->f0x0_64 == 0) {
        v4 = *(uint8_t *)a1->f0x8_64;
        if (v4 == 57 || v4 == 12) {
            ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cbab0(v1, ((struct s_1455cbab0_2 *)(local_3b8)));
            v5 = *(uint16_u *)local_3b8;
        } else {
            v6 = *(ptr_u *)a1->f0x18_64;
            ((struct class_1465f4440 *)(a1->f0x10_64))->sub_140e46d10(local_3b8, v1);
            v5 = *(uint16_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)local_3b8 << 1));
        }
    } else {
        v5 = 0;
    }
    if (*(uint32_u *)a1->f0x20_64 != v5) {
        if (*(uint8_t *)a1->f0x0_64 != 1) {
            return;
        }
    }
    sub_1407f0420(((struct s_1407f0420_0 *)(a1->f0x10_64)), ((struct s_14005d3e0_0 *)(local_3b8)), v1);
    sub_1407f0420(((struct s_1407f0420_0 *)(a1->f0x10_64)), ((struct s_14005d3e0_0 *)(local_348)), v2);
    sub_1407f0420(((struct s_1407f0420_0 *)(a1->f0x10_64)), ((struct s_14005d3e0_0 *)(&local_358)), v3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_388)), v1, 0);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_390)), v2, 0);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_398)), v3, 0);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3c0)), v1, 1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3c8)), v2, 1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3d0)), v3, 1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3a0)), v1, 2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3a8)), v2, 2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1a0)), v3, 2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1a8)), v1, 3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1b0)), v2, 3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1b8)), v3, 3);
    v7 = local_1b8;
    v8 = local_1a8;
    v9 = local_1b0;
    v10 = (struct s_1407f0420_0 *)a1->f0x10_64;
    v11 = local_388;
    v12 = local_3c0;
    v13 = local_390;
    v14 = local_3c8;
    v15 = local_398;
    v16 = local_3d0;
    v18 = local_3a8;
    v17 = local_3a0;
    *(uint64_u *)&local_348[112] = local_1a0;
    *(uint64_u *)&local_348[120] = 0;
    *(uint128_t *)&local_348[96] = v7;
    ((struct class_1465f4440 *)(v10))->sub_1420cd640(local_3f8, v1);
    v19 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_3f8[36] = *(uint32_u *)local_3f8;
    ((struct class_1465f4440 *)(v19))->sub_1420cd640(local_3f8, v2);
    v20 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_3f8[32] = *(uint32_u *)local_3f8;
    ((struct class_1465f4440 *)(v20))->sub_1420cd640(local_3f8, v3);
    v21 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_3f8[28] = *(uint32_u *)local_3f8;
    ((struct class_1465f4440 *)(v21))->sub_1455cba00(local_3f8, v1, 1);
    v22 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_3f8[24] = *(uint32_u *)local_3f8;
    ((struct class_1465f4440 *)(v22))->sub_1455cba00(local_3f8, v2, 1);
    v23 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_3f8[20] = *(uint32_u *)local_3f8;
    ((struct class_1465f4440 *)(v23))->sub_1455cba00(local_3f8, v3, 1);
    v24 = *(uint32_u *)local_3f8;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cba00(local_3f8, v1, 2);
    v25 = *(uint32_u *)local_3f8;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cba00(local_3f8, v2, 2);
    v26 = *(uint32_u *)local_3f8;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cba00(local_3f8, v3, 2);
    v27 = *(uint32_u *)local_3f8;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1443a4d10(((struct s_14005d3e0_0 *)(local_3f8)), v1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1443a4d10(((struct s_14005d3e0_0 *)(&local_368)), v2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1443a4d10(((struct s_14005d3e0_0 *)(&local_378)), v3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd6e0(((struct s_140006c10_32 *)(&local_1c8)), v1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd6e0(((struct s_140006c10_32 *)(&local_1d8)), v2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd6e0(((struct s_140006c10_32 *)(&local_1e8)), v3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd690(&local_37c, v1);
    v28 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(local_37c)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v29 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 3, 3, 7, 7));
    v30 = f32_unordered(v29, 0.0f);
    if (f32_lessgreater(v29, 0.0f) || v30) {
        return;
    }
    *(uint128_t *)&local_348[48] = v12;
    local_1f8 = v28;
    v31 = v_shuffle64x2(v11, *(uint128_u *)&local_348[48], 0, 2);
    local_128 = ((uint128_t)v9 << 64) | v18;
    local_138 = ((uint128_t)v8 << 64) | v17;
    local_148 = ((uint128_t)v16 << 64) | v15;
    local_158 = ((uint128_t)v14 << 64) | v13;
    local_168 = v31;
    *(uint128_t *)&local_348[80] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v27)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_208 = *(uint128_t *)&local_348[80];
    *(uint128_t *)&local_348[64] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v26)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_218 = *(uint128_t *)&local_348[64];
    *(uint128_t *)&local_348[32] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v25)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_228 = *(uint128_t *)&local_348[32];
    *(uint128_t *)&local_348[16] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v24)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v32 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)&local_3f8[20]));
    local_238 = *(uint128_t *)&local_348[16];
    v33 = local_1e8;
    v34 = *(uint32_u *)&local_3f8[24];
    local_248 = v_fmul32x4(v32, u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_298 = v33;
    v35 = *(uint32_u *)&local_3f8[28];
    local_258 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v34)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v36 = *(uint32_u *)&local_3f8[32];
    local_268 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v35)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v37 = *(uint32_u *)&local_3f8[36];
    local_278 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v36)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v38 = local_1d8;
    v39 = v_shuffle64x2(*(uint128_t *)&local_348[112], *(uint128_u *)&local_348[96], 0, 2);
    local_288 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v37)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v40 = local_1c8;
    local_2a8 = v38;
    v41 = local_378;
    local_118 = v39;
    v42 = *(uint128_t *)local_348;
    v43 = local_368;
    local_2b8 = v40;
    local_2c8 = v41;
    v44 = *(uint128_t *)local_3f8;
    local_188 = v42;
    local_f8 = v43;
    v45 = local_358;
    local_108 = v44;
    local_178 = v45;
    local_198 = *(uint128_t *)local_3b8;
    v46 = (void *)a1->f0x38_64;
    v47 = *(ptr_u *)a1->f0x30_64;
    local_408 = (uint64_t)&local_1f8;
    local_410 = (uint64_t)&local_208;
    local_418 = (uint64_t)&local_218;
    local_420 = (uint64_t)&local_228;
    local_428 = (uint64_t)&local_238;
    local_430 = (uint64_t)&local_248;
    local_438 = (uint64_t)&local_258;
    sub_1433628e0(v47, v46, &local_198, &local_188, ((uint64_t)(&local_178)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_2c8)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8));
    v48 = local_358;
    v49 = *(uint128_t *)local_348;
    v50 = (struct s_143362e30_32 *)a1->f0x40_64;
    v51 = *(uint128_t *)local_3b8;
    v52 = local_3d0;
    v53 = local_3c8;
    v54 = local_3c0;
    v55 = (void *)v50->f0x0_64;
    v56 = v_fadd32x4(v_fadd32x4(local_368, local_378), *(uint128_u *)local_3f8);
    v57 = ((char *)(v55)) + 64;
    *(uint128_t *)v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v49, v48), v51), *(uint128_u *)v57);
    v58 = (void *)v50->f0x8_64;
    *(uint32_u *)v58 = *(uint32_u *)v58 + 3;
    v59 = (void *)v50->f0x10_64;
    *(uint128_t *)v59 = v_fmin_x86_32x4(v_fmin_x86_32x4(v51, v49), v_fmin_x86_32x4(v48, *(uint128_u *)v59));
    v60 = (void *)v50->f0x18_64;
    *(uint128_t *)v60 = v_fmax_x86_32x4(v_fmax_x86_32x4(v51, v49), v_fmax_x86_32x4(v48, *(uint128_u *)v60));
    v61 = ((char *)(v55)) + 720;
    *(uint128_t *)v61 = v_fadd32x4(v56, *(uint128_u *)v61);
    if (*(uint8_t *)v50->f0x20_64 != 1) {
        return;
    }
    v62 = v_fsub32x4(v53, v54);
    v63 = v_fsub32x4(v52, v54);
    v64 = (uint32_t)v63;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = v_shuffle32x4(v62, v62, 1, 1, 5, 5);
    v67 = (uint32_t)v62;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = v_shuffle32x4(v63, v63, 1, 1, 5, 5);
    v70 = v_fmuladd32x4(v68, v69, v_fneg32x4(v_fmul32x4(v65, v66)));
    if ((v_fcmp_ueq32x4(v70, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v71 = v_fsub32x4(v48, v51);
    v72 = v_fsub32x4(v49, v51);
    v73 = rcpps(v70);
    v74 = (void *)v50->f0x28_64;
    v75 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73);
    v76 = v_fmul32x4(v75, v_fmuladd32x4(v72, v69, v_fneg32x4(v_fmul32x4(v71, v66))));
    v77 = v_fmul32x4(v75, v_fmuladd32x4(v71, v68, v_fneg32x4(v_fmul32x4(v72, v65))));
    v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    *(float_u *)v74 = *(float_u *)v74 + 1.0f;
    v82 = (void *)v50->f0x30_64;
    *(float_u *)v82 = f32_sqrt((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) * 0.5f) + *(float_u *)v82;
    return;
}

void sub_1433638d0(void)
{
    struct s_1433638d0_32 *v1, *v4;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11;
    bool v12;
    uint128_t local_28;

    sub_144f2b0e0(&local_28);
    v1 = ((struct s_1433638d0_32 *)(*(ptr_u *)&g_14aaeb788));
    if (v1 == NULL) {
        return;
    }
    v2 = local_28;
    v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    v4 = NULL;
    do {
        v5 = v1->f0x2c0_32;
        v6 = v1->f0x2c4_32;
        v7 = v1->f0x2c8_32;
        v8 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 272), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 256), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v1)) + 240), v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 288)))), v2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = (v_fcmp_uge32x4(v3, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v4 = v12 ? v1 : v4;
        if (v12) {
            v3 = v11;
        }
        v1 = (struct s_1433638d0_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    if (v4 != NULL) {
        v4->f0xec_8 = v4->f0xec_8 | 0x10;
    }
    return;
}

void sub_1433639a0(struct s_1433639a0_0 *a1, struct s_1433639a0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1433639a0_32 *v1;
    uint64_t v2, v3, v9, v15, v18, v23, v37, v45, v91;
    uint8_t v4, v14, v81, v89, v92, v93, v94, v95;
    uint32_t v5, v8, v10, v11, v16, v83, v84;
    struct s_1433639a0_34 *v6;
    struct s_1433639a0_35 *v7;
    struct s_1433639a0_36 *v12;
    struct s_1433639a0_37 *v13;
    void *v17, *v19, *v87;
    struct s_1433639a0_39 *v20;
    struct s_1433639a0_41 *v21;
    uint16_t v22, v35, v36;
    struct s_1433639a0_45 *v24;
    uint128_t v25, v26, v27, v28, v31, v32, v33, v34, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    struct s_1433639a0_42 *v29;
    struct s_1433639a0_44 *v30;
    struct s_1433639a0_47 *v82;
    struct s_1433639a0_48 *v85;
    struct s_1433639a0_49 *v86;
    float v88;
    struct s_1412807b0_2 *v90;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[6];
    uint32_t local_dc;

    a1->f0xa0_64 = 0;
    v1 = (struct s_1433639a0_32 *)sub_144e258f0(a2);
    v2 = sub_14010a630(v1, *(uint32_u *)(*(uint64_u *)(v1->f0x1a8_64 + 32) + (int64_t)(int16_t)a3 * 112 + 8));
    v3 = ((uint64_t)(sub_140f806a0(a2->f0x9c_32, ((char *)((void *)a1)) + 224)));
    v4 = a1->f0xed_8;
    local_f0 = v3;
    a1->f0xed_8 = (v4 & 0xf8) | 4;
    if (a2->f0x30_8 != 2) {
        v5 = 0xffffffff;
    } else {
        v6 = (struct s_1433639a0_34 *)a2->f0x20_64;
        v7 = ((struct s_140960750_34 *)(*(ptr_u *)v6->f0xf8_64));
        if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xa2_16) {
            v8 = 81;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xa4_16) {
            v8 = 82;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xa6_16) {
            v8 = 83;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xa8_16) {
            v8 = 84;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xaa_16) {
            v8 = 85;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xac_16) {
            v8 = 86;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xae_16) {
            v8 = 87;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xb0_16) {
            v8 = 88;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xb2_16) {
            v8 = 89;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xb4_16) {
            v8 = 90;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xb6_16) {
            v8 = 91;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xb8_16) {
            v8 = 92;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v7->f0xba_16) {
            v8 = 93;
        } else {
            if ((uint32_t)v2 != (uint32_t)(int16_t)v7->f0xbc_16) goto L_b16;
            v8 = 94;
        }
        a1->f0xcc_32 = v8;
    L_b16:
        v9 = sub_1420562b0(v6, (uint32_t)v2);
        v10 = a2->f0x9c_32;
        v5 = v9;
        if (a2->f0xfa_8 != 1) {
            v11 = v10;
        } else if ((uint8_t)sub_14037f1d0(v10) == 0) {
            v11 = v10;
        } else {
            v12 = (struct s_1433639a0_36 *)sub_144f1bf10(v10);
            sub_1414b0aa0(v12->f0x8_64, a1->f0xcc_32);
            v11 = a2->f0x9c_32;
        }
        v13 = (struct s_1433639a0_37 *)sub_14502b780(v11);
        if (v13 != NULL) {
            v14 = (a1->f0xed_8 & 0xfe) | ((uint8_t)(v13->f0x254_32 >> 15) & 1);
            a1->f0xed_8 = v14;
            a1->f0xed_8 = (v14 & 0xfd) | ((uint8_t)(v13->f0x254_32 >> 15) & 2);
        }
        if (a1->f0xcc_32 == 81) {
            sub_140f81c90(&local_dc);
            v15 = sub_14010a630(v1, local_dc);
            sub_144e25ab0(v1, ((struct s_1402c5990_0 *)(local_e8)), (uint32_t)v15);
            v16 = *(uint32_u *)local_e8;
            v17 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v18 = (uint32_t)(uint16_t)v16 << 4;
            v19 = ((char *)(v17)) + v18;
            if (*(uint16_u *)(((char *)(v19)) + 8) == (uint16_t)(v16 >> 16)) {
                v20 = ((struct s_1433639a0_39 *)(*(ptr_u *)v19));
                if (v20 != NULL) {
                    v21 = ((struct s_1404c2310_39 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
                    if (v21 != NULL) {
                        if (__builtin_expect(!!(v21->f0x10_8 == 6), 1)) {
                            v22 = *(uint16_u *)&local_e8[4];
                            if (v22 != 0xfffe) {
                                local_f8 = (uint64_t)v21;
                                v23 = ((uint64_t)(sub_1403dc2f0(v20, v22)));
                                v24 = (struct s_1433639a0_45 *)local_f8;
                                if ((uint16_t)v23 == 0xffff || (uint16_t)v23 >= v24->f0x9a_16) goto L_b39;
                                v21 = ((struct s_1404c2310_39 *)(*(ptr_u *)(v24->f0x70_64 + ((uint64_t)(uint16_t)v23 << 3))));
                                if (v21 == NULL) goto L_b39;
                                v17 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v17)) + v18 + 8) != (uint16_t)(v16 >> 16)), 0)) {
                                    v25 = 0;
                                    v26 = 0x3f800000;
                                    v27 = 0x3f80000000000000;
                                    v28 = u128(0x3f800000, 0x0);
                                    goto L_b38;
                                }
                            }
                        }
                        v29 = ((struct s_1433639a0_42 *)(*(ptr_u *)(((char *)(v17)) + v18)));
                        if (v29 == NULL) {
                            v25 = 0;
                            v26 = 0x3f800000;
                            v27 = 0x3f80000000000000;
                            v28 = u128(0x3f800000, 0x0);
                        } else {
                            v30 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v29->f0x8_64 + 32)));
                            if (v30 == NULL) {
                                v31 = 0x3f800000;
                                v32 = 0x3f80000000000000;
                                v33 = u128(0x3f800000, 0x0);
                                v34 = 0;
                            } else if (v30->f0x10_8 != 6) {
                                v31 = 0x3f800000;
                                v32 = 0x3f80000000000000;
                                v33 = u128(0x3f800000, 0x0);
                                v34 = 0;
                            } else {
                                v35 = *(uint16_u *)&local_e8[4];
                                if (v35 != 0xfffe) {
                                    local_f8 = (uint64_t)v21;
                                    v36 = (uint16_t)sub_1403dc2f0(v29, v35);
                                    if (__builtin_expect(!!(v36 == 0xffff), 0)) {
                                        v31 = 0x3f800000;
                                        v32 = 0x3f80000000000000;
                                        v33 = u128(0x3f800000, 0x0);
                                        v34 = 0;
                                        v21 = (struct s_1433639a0_41 *)local_f8;
                                    } else {
                                        v21 = (struct s_1433639a0_41 *)local_f8;
                                        if (v36 >= v30->f0x9a_16) {
                                            v31 = 0x3f800000;
                                            v32 = 0x3f80000000000000;
                                            v33 = u128(0x3f800000, 0x0);
                                            v34 = 0;
                                        } else {
                                            v37 = v30->f0x78_64 + ((uint32_t)v36 << 6);
                                            v31 = *(uint128_t *)v37;
                                            v32 = *(uint128_t *)(v37 + 16);
                                            v33 = *(uint128_t *)(v37 + 32);
                                            v34 = *(uint128_t *)(v37 + 48);
                                        }
                                    }
                                } else {
                                    v31 = 0x3f800000;
                                    v32 = 0x3f80000000000000;
                                    v33 = u128(0x3f800000, 0x0);
                                    v34 = 0;
                                }
                            }
                            v38 = *(uint128_t *)(((char *)((void *)v29)) + 128);
                            v39 = *(uint128_t *)(((char *)((void *)v29)) + 80);
                            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v38);
                            v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
                            v44 = v_fround_rtz32x4(v_fmul32x4(v41, v43));
                            v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                            v46 = ((uint128_t)v45 << 64) | v45;
                            v47 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v46, 0, 1, 2, 4);
                            v48 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v51 = rsqrtps(v50);
                            v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v29)) + 96), 4, 5, 6, 3);
                            v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
                            v54 = rcpps(v53);
                            v55 = v_select32x4(v_fcmp_oeq32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
                            v56 = v_fmul32x4(v31, v55);
                            v57 = v_fmul32x4(v32, v55);
                            v58 = v_fmul32x4(v55, v33);
                            v59 = (uint32_t)v56;
                            v60 = (uint32_t)v57;
                            v61 = (uint32_t)v58;
                            v62 = (uint32_t)v34;
                            v63 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v29)) + 112), 4, 5, 6, 3);
                            v64 = v_fmuladd32x4(v63, v_shuffle32x4(v34, v34, 2, 2, 2, 2), v_fmuladd32x4(v52, v_shuffle32x4(v34, v34, 1, 1, 1, 1), v_fmuladd32x4(v39, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v47)));
                            v65 = v_shuffle32x4(v64, v46, 0, 1, 2, 4);
                            v66 = v_fround_rtz32x4(v_fmul32x4(v65, v43));
                            v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
                            v25 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v47), 0, 1, 2, 7);
                            v26 = v_fmuladd32x4(v63, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v39)));
                            v27 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v39))), 0, 0, 1, 2, 7);
                            v28 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v39))), 0, 0, 1, 2, 7);
                        }
                    L_b38:
                        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v69 = v21->f0x40_32;
                        v70 = v21->f0x44_32;
                        v71 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        v72 = v21->f0x48_32;
                        v73 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                        v74 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                        v75 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v77 = v_shuffle32x4(v74, v73, 0, 4, 1, 5);
                        v78 = v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v68, v68, 1, 3), v25)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v76, v76, 1, 3), v_fneg32x4(v71)));
                        v79 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
                        v80 = (uint32_t)v78;
                        *(uint128_t *)(((char *)((void *)a1)) + 176) = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v74, v73, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v77, v79, 2, 6, 3, 7), v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v77, v79, 0, 4, 1, 5)))), (uint128_t)v21->f0x14_32, 0, 1, 2, 4);
                    }
                }
            }
        }
    }
L_b39:
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_64 = 0;
    a1->f0x1b0_64 = 8;
    a1->f0x160_64 = 4;
    a1->f0x31c_32 = *(uint32_u *)&g_14aaec130;
    v81 = a2->f0x30_8;
    v82 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v81 << 3))));
    v83 = (uint32_t)(((uint64_t)a2 - v82->f0x0_64) / v82->f0x8_32) & 0x1ffff;
    a1->f0xc0_32 = (((uint32_t)v81 & 0x1f) << 17) | v83 | ((*(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2)) << 5) & 0xffc00000);
    a1->f0xc4_32 = *(uint32_u *)(a2->f0x20_64 + 92);
    a1->f0xc8_16 = a3;
    a1->f0xcc_32 = (uint32_t)sub_1433644d0(a2, (uint32_t)v2);
    a1->f0xd0_64 = a4;
    sub_143364600(a1, a2);
    a1->f0xdc_32 = 0xffffffff;
    v84 = v5 != -1 ? v5 : (uint32_t)v2;
    a1->f0xe4_32 = v84;
    a1->f0xe8_32 = 0;
    a1->f0x18_64 = sub_140f7fba0(a1, a2);
    a1->f0x318_32 = 0;
    a1->f0xec_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 704) = 0;
    a1->f0x14e_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 238) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 270) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 302) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 752) = v256(0, 0, 0, 0);
    sub_1403db270(((char *)((void *)a1)) + 784);
    v85 = (struct s_1433639a0_48 *)a1->f0x18_64;
    if (__builtin_expect(!!(v85 == NULL), 1)) {
        v86 = (struct s_1433639a0_49 *)local_f0;
        v87 = *(ptr_u *)v86->f0x50_64;
        v88 = 1.0f;
        v89 = a1->f0xdc_32 == -1;
        v90 = ((struct s_140026960_0 *)(*(ptr_u *)v87));
    } else {
        v91 = v85->f0x50_64;
        v86 = (struct s_1433639a0_49 *)local_f0;
        if ((v85->f0x60_32 & 0xff0000) == 0) {
            v88 = 1.0f;
        } else {
            v88 = v85->f0x64_f32 * 0.5f;
        }
        if (v91 <= (uint64_t)&v85->f0x60_32) {
            v88 = 1.0f;
        }
        v90 = ((struct s_140026960_0 *)(*(ptr_u *)*(uint64_u *)v86->f0x50_64));
        a1->f0xdc_32 = v85->f0x46_16;
        v89 = 0;
    }
    a1->f0x314_32 = as_u32(v88);
    if (v89 != 0 || a1->f0xe4_32 == -1) {
        v92 = a1->f0xec_8;
    } else {
        if (*(uint8_t *)&g_14aaec140 != 1) {
            sub_143364680(a1, ((struct s_140001140_32 *)(v90)), v84);
        } else {
            sub_1414209d0(a1, ((struct s_140001140_32 *)(v90)), v84);
        }
        v93 = a1->f0xec_8;
        if ((v93 & 0x10) != 0) {
            v94 = v93;
        } else {
            sub_1412807b0(((struct s_140f81190_0 *)(((char *)((void *)a1)) + 800)), ((struct s_1412807b0_1 *)(v86)), v90, a1->f0xdc_32);
            v94 = a1->f0xec_8;
        }
        v95 = v94 | 1;
        a1->f0xec_8 = v95;
        v92 = v95;
    }
    if ((((v92 >> 4) | ~v92) & 1) != 0) {
        return;
    }
    sub_141563ce0(a2->f0x9c_32, a3); return;
}

struct class_1463f9f10 *class_1463f9f10::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct s_143364370_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, this);
        this->f0x28_64 = 0;
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974aa8));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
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
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int8_t class_1463f9f10__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xb1389614 && a2 != 0x5fe8ed09) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x9423cddb);
    }
    return v1;
}

void *class_1463f9f10__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5fe8ed09;
    return a2;
}

void *class_1463f9f10::vf71(void *a2)
{
    void *v1;

    v1 = (void *)this->f0xe0_64;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 912);
    *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)(((char *)(v1)) + 928);
    return a2;
}

int32_t sub_1433644d0(struct s_1433644d0_0 *a1, uint32_t a2)
{
    struct s_1433644d0_33 *v1;

    if (__builtin_expect(!!(a1->f0x30_8 != 2), 0)) {
        return 0xffffffff;
    }
    v1 = ((struct s_140960750_34 *)(*(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248)));
    if ((uint32_t)(int16_t)v1->f0xa2_16 == a2) {
        return 81;
    }
    if ((uint32_t)(int16_t)v1->f0xa4_16 == a2) {
        return 82;
    }
    if ((uint32_t)(int16_t)v1->f0xa6_16 == a2) {
        return 83;
    }
    if ((uint32_t)(int16_t)v1->f0xa8_16 == a2) {
        return 84;
    }
    if ((uint32_t)(int16_t)v1->f0xaa_16 == a2) {
        return 85;
    }
    if ((uint32_t)(int16_t)v1->f0xac_16 == a2) {
        return 86;
    }
    if ((uint32_t)(int16_t)v1->f0xae_16 == a2) {
        return 87;
    }
    if ((uint32_t)(int16_t)v1->f0xb0_16 == a2) {
        return 88;
    }
    if ((uint32_t)(int16_t)v1->f0xb2_16 == a2) {
        return 89;
    }
    if ((uint32_t)(int16_t)v1->f0xb4_16 == a2) {
        return 90;
    }
    if ((uint32_t)(int16_t)v1->f0xb6_16 == a2) {
        return 91;
    }
    if ((uint32_t)(int16_t)v1->f0xb8_16 == a2) {
        return 92;
    }
    if ((uint32_t)(int16_t)v1->f0xba_16 == a2) {
        return 93;
    }
    return (uint32_t)-(int32_t)((uint32_t)(int16_t)v1->f0xbc_16 != a2) | 0x5e;
}

void sub_143364600(struct s_143364600_0 *a1, struct s_143364600_1 *a2)
{
    uint64_t v1, v5;
    struct s_143364600_32 *v2;
    uint8_t v3;
    struct s_143364600_33 *v4;

    a1->f0xd8_8 = 1;
    v1 = a1->f0xd0_16;
    v2 = ((struct s_140f84160_36 *)(*(ptr_u *)&g_14a9b33c0));
    if (__builtin_expect(!!(v1 == v2->f0x148_64 || v1 == v2->f0x150_64), 0)) {
        v3 = 0;
        a1->f0xd8_8 = v3;
        return;
    }
    if (__builtin_expect(!!(v1 != v2->f0x158_64 && v1 != v2->f0x160_64), 1)) {
        return;
    }
    v4 = (struct s_143364600_33 *)a2->f0x20_64;
    if (v4 == NULL) {
        v3 = 1;
    } else {
        v5 = v4->f0x60_64;
        v3 = ((v5 == 0xc5e4aeb024ef5932) | (v5 == 0xcd057bc2593d22f6)) + 1;
    }
    a1->f0xd8_8 = v3;
    return;
}

void sub_143364680(struct s_143361680_0 *a1, struct s_143364680_1 *a2, uint32_t a3)
{
    void *v1, *v4;
    uint8_t v2, v8;
    bool v3;
    uint128_t v5, v6, v7;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    local_58 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_68 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v1 = ((char *)((void *)a1)) + 720;
    *(uint128_t *)v1 = 0;
    v2 = atomic_cas8((uint64_t)&g_148758368, 0, 1);
    v3 = (uint8_t)-v2 != 0;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)&g_148618340;
    }
    *(ptr_u *)&local_48[8] = &local_68;
    *(ptr_u *)local_48 = &local_58;
    local_6c = 0;
    *(ptr_u *)&local_48[16] = a1;
    sub_1433647a0(((struct s_1404184a0_51 *)(a1)), v4, ((uint64_t)(&local_6c)), ((void *)(a2->f0x8_64)), a3, ((uint64_t)(local_48)));
    sub_143361680(a1, v4, local_6c);
    *(uint128_t *)(((char *)((void *)a1)) + 704) = v_fmul32x4(v_fadd32x4(local_68, local_58), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(local_6c * 3));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v6);
    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), *(uint128_u *)v1);
    if (!v3) {
        v8 = atomic_cas8((uint64_t)&g_148758368, 1, 0);
    }
    return;
}

void sub_1433647a0(struct s_1433647a0_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v10;
    struct s_1433647a0_32 *v2;
    uint64_t v3, v8, v12, v13;
    struct s_1433647a0_33 *v4;
    struct s_1433647a0_35 *v5;
    bool v7;
    struct s_1433647a0_37 *v9;
    void *v11, *v14;
    uint8_t local_25a;
    uint8_t local_259;
    uint8_t local_258[6];
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_240[72];
    uint8_t local_1f8[456];

    v1 = a5;
    local_248 = (uint64_t)a2;
    v2 = ((struct s_1433647a0_32 *)(*(ptr_u *)(((char *)(a4)) + ((uint64_t)a1->f0xdc_32 << 3))));
    v3 = v2->f0x18_64;
    local_250 = v3 != 0 ? v3 : (uint64_t)&g_1465f6da0;
    v4 = (struct s_1433647a0_33 *)v2->f0x8_64;
    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->ctor(((struct s_14098c0e0_32 *)(v4)));
    local_259 = *(uint8_t *)(v4->f0x40_64 + 280);
    v5 = (struct s_1433647a0_35 *)v2->f0x40_64;
    if (v5 == NULL) {
        local_25a = 0;
    } else if ((int64_t)v5->f0x8_64 > -1) {
        local_25a = 0;
    } else {
        v6 = *(uint32_u *)*(uint64_u *)(v5->f0x0_64 + 24);
        if (__builtin_expect(!!((v6 >> 29) & 1), 0)) {
            v7 = ((v6 >> 17) & 0xfff) == v1;
            local_25a = v7;
            if (!v7) {
                ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
                return;
            }
        } else {
            local_25a = 0;
        }
    }
    v8 = a6;
    *(ptr_u *)&local_240[8] = &local_259;
    *(ptr_u *)local_240 = &local_25a;
    *(ptr_u *)&local_240[16] = local_1f8;
    *(ptr_u *)&local_240[24] = &local_250;
    *(ptr_u *)&local_240[32] = &a5;
    *(ptr_u *)&local_240[40] = a1;
    *(ptr_u *)&local_240[48] = &local_248;
    *(uint64_u *)&local_240[56] = a3;
    *(uint64_u *)&local_240[64] = v8;
    if ((uint8_t)sub_144d9db40(v5) != 0) {
        sub_143364940(v5, ((struct s_143364ab0_0 *)(local_240)));
        ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
        return;
    }
    v9 = (struct s_1433647a0_37 *)v2->f0x10_64;
    v10 = v9->f0x8_32;
    if (v10 < 3) {
        ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
        return;
    }
    v11 = (void *)v9->f0x18_64;
    v12 = (uint64_t)((v10 / 3) << 1) * 3;
    v13 = 0;
    for (;;) {
        v14 = ((char *)(v11)) + v13;
        *(uint32_u *)local_258 = *(uint32_u *)v14;
        *(uint16_u *)&local_258[4] = *(uint16_u *)(((char *)(v14)) + 4);
        sub_143364ab0(((struct s_143364ab0_0 *)(local_240)), ((struct s_1407f0320_2 *)(local_258)));
        v13 = v13 + 6;
        if (v12 == v13) {
            ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
            return;
        }
    }
}

void sub_143364940(struct s_143364940_0 *a1, struct s_143364ab0_0 *a2)
{
    uint64_t v1, v4, v5, v6, v10, v11, v12, v13, v15;
    uint32_t v2, v9, v14;
    bool v3;
    void *v7, *v8;
    uint16_t v16, v17, v18;
    uint8_t local_72[50];

    v1 = a1->f0x8_64;
    v2 = (uint32_t)v1 & 0x7fff;
    v3 = (int16_t)v1 < 0;
    *(uint64_u *)&local_72[10] = v2;
    if (v2 == 0) {
        return;
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 24);
    *(uint64_u *)&local_72[34] = v4 + 12;
    v5 = v4 + ((uint32_t)*(uint64_u *)&local_72[10] << 4) + 12;
    *(uint64_u *)&local_72[26] = v5;
    *(uint64_u *)&local_72[18] = v5 + (((v1 >> 16) & 0x7fffff) << 2);
    *(uint32_u *)&local_72[6] = (uint32_t)v3 + 1;
    v6 = 0;
    do {
        v7 = *(ptr_u *)&local_72[34];
        *(uint64_u *)&local_72[42] = v6;
        v8 = ((char *)(v7)) + (v6 << 4);
        v9 = *(uint32_u *)v8;
        v10 = (uint64_t)((v9 >> 7) & 0x7f) + 1;
        v11 = ((uint32_t)(*(uint16_u *)(((char *)(v8)) + 4) + ((uint64_t)(v9 & 0x4000) << 2)) << ((uint8_t)*(uint32_u *)&local_72[6] & 0x1f)) + *(uint64_u *)&local_72[18];
        v12 = *(uint64_u *)&local_72[26] + ((*(uint16_u *)(((char *)(v8)) + 6) + ((uint64_t)(v9 & 0x8000) << 1)) << 2);
        v13 = 0;
        do {
            v14 = *(uint32_u *)(v12 + (v13 << 2));
            v15 = v14 & 0x7f;
            if ((int8_t)a1->f0x9_8 < 0) {
                v16 = *(uint16_u *)(v11 + (v15 << 2));
                v17 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 7) & 0x7f) << 2));
                v18 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 14) & 0x7f) << 2));
            } else {
                v16 = *(uint16_u *)(v11 + (v15 << 1));
                v17 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 7) & 0x7f) << 1));
                v18 = *(uint16_u *)(v11 + ((uint64_t)((v14 >> 14) & 0x7f) << 1));
            }
            *(uint16_u *)local_72 = v16;
            *(uint16_u *)&local_72[2] = v17;
            *(uint16_u *)&local_72[4] = v18;
            sub_143364ab0(a2, ((struct s_1407f0320_2 *)(local_72)));
            v13 = v13 + 1;
        } while (v10 != v13);
        v6 = *(uint64_u *)&local_72[42] + 1;
    } while (v6 != *(uint64_u *)&local_72[10]);
    return;
}

void sub_143364ab0(struct s_143364ab0_0 *a1, struct s_143364ab0_1 *a2)
{
    int16_t v1, v2, v3, v5;
    uint8_t v4;
    void *v6, *v46, *v47, *v52, *v53, *v55, *v56;
    uint128_t v7, v11, v12, v28, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44, v45, v49, v50, v51,
        v54;
    uint64_t v8, v9, v13, v14, v15, v16, v17, v18;
    struct s_1407f0420_0 *v10, *v19, *v20, *v21, *v22, *v23;
    uint32_t v24, v25, v26, v27, v34, v35, v36, v37;
    float v29;
    bool v30;
    struct s_143364ab0_32 *v48;
    uint64_t local_448;
    uint64_t local_440;
    uint64_t local_438;
    uint64_t local_430;
    uint64_t local_428;
    uint64_t local_420;
    uint64_t local_418;
    uint8_t local_408[48];
    uint8_t local_3d8[16];
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint32_t local_37c;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[128];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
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
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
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
    uint128_t local_f8;

    v1 = a2->f0x0_16;
    v2 = a2->f0x2_16;
    v3 = a2->f0x4_16;
    if (*(uint8_t *)a1->f0x0_64 == 0) {
        v4 = *(uint8_t *)a1->f0x8_64;
        if (v4 == 57 || v4 == 12) {
            ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cbab0(v1, ((struct s_1455cbab0_2 *)(local_3d8)));
            v5 = *(uint16_u *)local_3d8;
        } else {
            v6 = *(ptr_u *)a1->f0x18_64;
            ((struct class_1465f4440 *)(a1->f0x10_64))->sub_140e46d10(local_3d8, v1);
            v5 = *(uint16_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)local_3d8 << 1));
        }
    } else {
        v5 = 0;
    }
    if (*(uint32_u *)a1->f0x20_64 != v5) {
        if (*(uint8_t *)a1->f0x0_64 != 1) {
            return;
        }
    }
    sub_1407f0420(((struct s_1407f0420_0 *)(a1->f0x10_64)), ((struct s_14005d3e0_0 *)(local_3d8)), v1);
    sub_1407f0420(((struct s_1407f0420_0 *)(a1->f0x10_64)), ((struct s_14005d3e0_0 *)(local_348)), v2);
    sub_1407f0420(((struct s_1407f0420_0 *)(a1->f0x10_64)), ((struct s_14005d3e0_0 *)(&local_358)), v3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_388)), v1, 0);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_390)), v2, 0);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_398)), v3, 0);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3a0)), v1, 1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3a8)), v2, 1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3b0)), v3, 1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3b8)), v1, 2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_3c0)), v2, 2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1a0)), v3, 2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1a8)), v1, 3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1b0)), v2, 3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_14516d8f0(((struct s_140427a00_2 *)(&local_1b8)), v3, 3);
    v7 = local_1b8;
    v8 = local_1a8;
    v9 = local_1b0;
    v10 = (struct s_1407f0420_0 *)a1->f0x10_64;
    v11 = local_388;
    v12 = local_3a0;
    v13 = local_390;
    v14 = local_3a8;
    v15 = local_398;
    v16 = local_3b0;
    v17 = local_3b8;
    v18 = local_3c0;
    *(uint64_u *)&local_348[112] = local_1a0;
    *(uint64_u *)&local_348[120] = 0;
    *(uint128_t *)&local_348[96] = v7;
    ((struct class_1465f4440 *)(v10))->sub_1420cd640(local_408, v1);
    v19 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[44] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v19))->sub_1420cd640(local_408, v2);
    v20 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[40] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v20))->sub_1420cd640(local_408, v3);
    v21 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[36] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v21))->sub_1455cba00(local_408, v1, 1);
    v22 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[32] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v22))->sub_1455cba00(local_408, v2, 1);
    v23 = (struct s_1407f0420_0 *)a1->f0x10_64;
    *(uint32_u *)&local_408[28] = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(v23))->sub_1455cba00(local_408, v3, 1);
    v24 = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cba00(local_408, v1, 2);
    v25 = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cba00(local_408, v2, 2);
    v26 = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1455cba00(local_408, v3, 2);
    v27 = *(uint32_u *)local_408;
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1443a4d10(((struct s_14005d3e0_0 *)(local_408)), v1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1443a4d10(((struct s_14005d3e0_0 *)(&local_368)), v2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1443a4d10(((struct s_14005d3e0_0 *)(&local_378)), v3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd6e0(((struct s_140006c10_32 *)(&local_1c8)), v1);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd6e0(((struct s_140006c10_32 *)(&local_1d8)), v2);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd6e0(((struct s_140006c10_32 *)(&local_1e8)), v3);
    ((struct class_1465f4440 *)(a1->f0x10_64))->sub_1420cd690(&local_37c, v1);
    v28 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(local_37c)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v29 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 3, 3, 7, 7));
    v30 = f32_unordered(v29, 0.0f);
    if (f32_lessgreater(v29, 0.0f) || v30) {
        return;
    }
    *(uint128_t *)&local_348[48] = v12;
    local_1f8 = v28;
    v31 = v_shuffle64x2(v11, *(uint128_u *)&local_348[48], 0, 2);
    local_128 = ((uint128_t)v9 << 64) | v18;
    local_138 = ((uint128_t)v8 << 64) | v17;
    local_148 = ((uint128_t)v16 << 64) | v15;
    local_158 = ((uint128_t)v14 << 64) | v13;
    local_168 = v31;
    *(uint128_t *)&local_348[80] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v27)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_208 = *(uint128_t *)&local_348[80];
    *(uint128_t *)&local_348[64] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v26)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_218 = *(uint128_t *)&local_348[64];
    *(uint128_t *)&local_348[32] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v25)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_228 = *(uint128_t *)&local_348[32];
    *(uint128_t *)&local_348[16] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v24)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v32 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)&local_408[28]));
    local_238 = *(uint128_t *)&local_348[16];
    v33 = local_1e8;
    v34 = *(uint32_u *)&local_408[32];
    local_248 = v_fmul32x4(v32, u128(0x3b8080813b808081, 0x3b8080813b808081));
    local_298 = v33;
    v35 = *(uint32_u *)&local_408[36];
    local_258 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v34)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v36 = *(uint32_u *)&local_408[40];
    local_268 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v35)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v37 = *(uint32_u *)&local_408[44];
    local_278 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v36)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v38 = local_1d8;
    v39 = v_shuffle64x2(*(uint128_t *)&local_348[112], *(uint128_u *)&local_348[96], 0, 2);
    local_288 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v37)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v40 = local_1c8;
    local_2a8 = v38;
    v41 = local_378;
    local_118 = v39;
    v42 = *(uint128_t *)local_348;
    local_2b8 = v40;
    v43 = local_368;
    local_2c8 = v41;
    v44 = *(uint128_t *)local_408;
    local_f8 = v43;
    local_188 = v42;
    v45 = local_358;
    local_108 = v44;
    local_178 = v45;
    local_198 = *(uint128_t *)local_3d8;
    v46 = (void *)a1->f0x38_64;
    v47 = *(ptr_u *)a1->f0x30_64;
    local_418 = (uint64_t)&local_1f8;
    local_420 = (uint64_t)&local_208;
    local_428 = (uint64_t)&local_218;
    local_430 = (uint64_t)&local_228;
    local_438 = (uint64_t)&local_238;
    local_440 = (uint64_t)&local_248;
    local_448 = (uint64_t)&local_258;
    sub_1433628e0(v47, v46, &local_198, &local_188, ((uint64_t)(&local_178)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_2c8)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8));
    v48 = (struct s_143364ab0_32 *)a1->f0x40_64;
    v50 = *(uint128_t *)local_348;
    v49 = local_358;
    v51 = *(uint128_t *)local_3d8;
    v52 = (void *)v48->f0x0_64;
    v53 = (void *)v48->f0x10_64;
    v54 = v_fadd32x4(v_fadd32x4(local_368, local_378), *(uint128_u *)local_408);
    *(uint128_t *)v52 = v_fmin_x86_32x4(v_fmin_x86_32x4(v51, v50), v_fmin_x86_32x4(v49, *(uint128_u *)v52));
    v55 = (void *)v48->f0x8_64;
    *(uint128_t *)v55 = v_fmax_x86_32x4(v_fmax_x86_32x4(v51, v50), v_fmax_x86_32x4(v49, *(uint128_u *)v55));
    v56 = ((char *)(v53)) + 720;
    *(uint128_t *)v56 = v_fadd32x4(v54, *(uint128_u *)v56);
    return;
}

int32_t sub_143365450(int8_t a1)
{
    return *(uint32_u *)*(uint64_u *)(g_14674bdd8 + ((int64_t)a1 << 3));
}

int32_t sub_143365470(int8_t a1)
{
    return *(uint32_u *)*(uint64_u *)(g_14674bdf0 + ((int64_t)a1 << 3));
}

int32_t sub_143365490(uint8_t a1)
{
    return *(uint32_u *)(a1 == 0 ? (uint64_t)&g_14aaebfe0 : (uint64_t)&g_14aaebfec);
}

void sub_1433654b0(struct s_1433654b0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v9;
    bool v4;
    v256_t v6, v7, v8, v10, v11;

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149dea5b0;
    v2 = *(uint32_u *)&g_149dea5b4;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            return;
        }
        v3 = atomic_cas32((uint64_t)&g_149dea5b4, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    v6 = *(v256_u *)a1;
    v7 = *(v256_u *)(((char *)((void *)a1)) + 32);
    v8 = *(v256_u *)(((char *)((void *)a1)) + 64);
    v9 = (uint64_t)(uint32_t)v5 * 208;
    *(v256_u *)(g_149dea618 + v9) = *(v256_u *)(((char *)((void *)a1)) + 88);
    *(v256_u *)(g_149dea600 + v9) = v8;
    *(v256_u *)(g_149dea5e0 + v9) = v7;
    *(v256_u *)(g_149dea5c0 + v9) = v6;
    *(uint32_u *)(g_149dea638 + v9) = a1->f0x78_32;
    v10 = *(v256_u *)(((char *)((void *)a1)) + 128);
    v11 = *(v256_u *)(((char *)((void *)a1)) + 160);
    *(v256_u *)(g_149dea669 + v9) = *(v256_u *)(((char *)((void *)a1)) + 169);
    *(v256_u *)(g_149dea660 + v9) = v11;
    *(v256_u *)(g_149dea640 + v9) = v10;
    return;
}

void sub_143365590(void *a1)
{
    void *v1, *v2;
    uint32_t v3, v5;
    uint64_t v4, v7, v10;
    bool v6;
    v256_t v8, v9;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(a1)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
        return;
    }
    v1 = ((char *)(a1)) + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v2 = ((char *)(a1)) + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_149deb2c0;
    v4 = *(uint32_u *)&g_149deb2c4;
    for (;;) {
        if ((uint32_t)v4 == v3) {
            return;
        }
        v5 = atomic_cas32((uint64_t)&g_149deb2c4, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 != v5) {
            v4 = v7;
        } else {
            break;
        }
    }
    v8 = *(v256_u *)a1;
    v9 = *(v256_u *)v1;
    v10 = (uint64_t)(uint32_t)v7 * 80;
    *(v256_u *)(g_149deb300 + v10) = *(v256_u *)v2;
    *(v256_u *)(g_149deb2f0 + v10) = v9;
    *(v256_u *)(g_149deb2d0 + v10) = v8;
    return;
}

void *sub_143365640(struct s_140cdbe10_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_140cdbe10(a1, a2);
    if (v1 == NULL) {
        return sub_140f82940(a1, (uint32_t)a2);
    }
    return v1;
}

void sub_143365670(void)
{
    sub_140ee11a0(); return;
}

int8_t sub_143365680(struct s_143365680_0 *a1)
{
    uint8_t v1, v4;
    uint64_t v2, v5, v6;
    uint32_t v3;

    if (a1->f0xe8_32 == *(uint32_u *)&g_14abbef44) {
        return 0;
    }
    v1 = a1->f0xec_8;
    if ((v1 & 0x10) != 0 || ((((v1 & 2) == 0) | ~v1) & 1) != 0 || (a1->f0x20_64 == 0 && a1->f0x8_32 == 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(((uint8_t)v3 & 6) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v2;
        } else {
            v4 = v3;
        }
        if ((v4 & 0x20) == 0) {
            v5 = 88;
            v6 = *(int32_u *)(g_14a210cb8 + v5);
            return *(uint8_t *)(((char *)((void *)a1)) + v6 + 238);
        }
    }
    v5 = 92;
    v6 = *(int32_u *)(g_14a210cb8 + v5);
    return *(uint8_t *)(((char *)((void *)a1)) + v6 + 238);
}

void sub_143365770(void)
{
    sub_1455be0b0();
    sub_1420155e0();
    sub_1439d24d0();
    sub_1433657f0();
    sub_1403a8f50();
    sub_142983b00();
    sub_143365900();
    sub_140e5f870();
    sub_140a64cd0();
    sub_141f913e0();
    sub_14200baf0();
    sub_1452d5850();
    sub_1454f4cb0();
    sub_1404e6120();
    sub_140bbf5f0(((struct s_140bbf5f0_0 *)(*(uint64_u *)&g_1492e32c8)), __noarg, __noarg, __noarg);
    sub_140b16960();
    sub_14025f740();
    sub_142e6a460();
    sub_142371b30();
    sub_1401f4640();
    sub_143365dd0(); return;
}

void sub_1433657f0(void)
{
    struct s_1433657f0_32 *v1;
    struct s_1433657f0_33 *v2;
    uint32_t v3, v4, v7, v8, v9, v18, v19;
    void *v5, *v14;
    uint64_t v6, v11, v13, v15, v17;
    int32_t v10, v16;
    struct s_1433657f0_34 *v12;

    v1 = ((struct s_1433657f0_32 *)(*(ptr_u *)&g_14909a410));
    if ((uint8_t)sub_14524dab0(((struct s_1401348f0_32 *)(v1)), ((struct s_140b96f50_2 *)(((char *)((void *)v1)) + 144))) != 0) {
        v2 = (struct s_1433657f0_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        v1->f0x9c_32 = v3;
        v1->f0x98_32 = v3;
    }
    v5 = *(ptr_u *)&g_14909a438;
    v4 = *(uint32_u *)&g_14909a440;
    v6 = v4;
    v7 = (v4 << 5) | 0x1f;
    while ((int32_t)v6 >= 1) {
        v8 = *(uint32_u *)(((char *)(v5)) + (v6 << 2) - 4);
        v6 = v6 - 1;
        v9 = v7 - 32;
        if (v8 != 0) {
            v10 = clz32(v8);
            if ((int32_t)(((uint32_t)v6 << 5) | 0x1f) < v10) break;
            v11 = (uint64_t)(v9 - v10) + 1;
            v12 = ((struct s_1433657f0_34 *)(*(ptr_u *)&g_14909a410));
            v13 = 0;
            do {
                v14 = (void *)v12->f0x90_64;
                if (v14 == NULL || v13 >= v12->f0x84_32) goto continue_b12;
                v15 = v12->f0x80_32 * (uint32_t)v13;
                v16 = *(uint32_u *)(((char *)(v14)) + v15);
                if (v16 > -1) goto continue_b12;
                v17 = v12->f0x78_64 + v15;
                v18 = *(uint32_u *)v17;
                if (__builtin_expect(!!(((v18 ^ v16) & 0x70000000) == 0), 0)) {
                    v19 = (uint32_t)v16 & 0xfffffff;
                    *(uint32_u *)v17 = (v18 & 0xf0000000) | v19;
                    *(uint32_u *)(g_14909a448 + (v13 << 2)) = v19;
                    v12 = ((struct s_1433657f0_34 *)(*(ptr_u *)&g_14909a410));
                }
            continue_b12:
                v13 = v13 + 1;
            } while (v11 != v13);
            break;
        }
        v7 = v9;
    }
    return;
}

void sub_143365900(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v10, v12, v13, v15, v19, v22, v23, v25, v27, v29, v30, v36, v42, v43, v48, v51;
    int32_t v2, v3, v4, v5, v6, v7, v9, v11, v21, v34, v35, v38, v39, v46, v47, v49;
    bool v8;
    uint16_t v14, v16, v17, v20, v26, v28;
    struct s_1400b2470_0 *v18;
    struct s_1400b2470_0 *v24;
    int32_t v31;
    struct s_143365900_32 *v32;
    uint64_t v33;
    struct s_143365900_34 *v37;
    void *v40, *v41, *v50;
    struct s_143365900_35 *v44;
    struct s_143365900_36 *v45;
    struct s_143365900_37 *v52, *v53;
    uint8_t local_298[254];
    uint8_t local_198[340];
    uint32_t local_44;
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
    *(uint32_u *)&g_1499f6f10 = 0;
    v1 = (uint64_t)local_298;
    while (*(uint32_u *)&g_1499d12e4 != *(uint32_u *)&g_1499d12e8) {
        r13 = (uint32_t)r13 | 0x7fff;
        for (;;) {
        continue_b30:
            if (*(uint32_u *)&g_1499d12e4 != *(uint32_u *)&g_1499d12e8) {
                v2 = *(uint32_u *)&g_1499d12e0;
                v3 = v2 - 1;
                for (;;) {
                    v4 = *(uint32_u *)&g_1499d12e4;
                    v5 = v4 + 1;
                    v6 = *(uint32_u *)(*(uint64_u *)&g_1499d12f0 + ((uint64_t)(v4 & v3) << 2));
                    if (v6 != v5) goto continue_143365bfd;
                    v7 = atomic_cas32((uint64_t)&g_1499d12e4, v4, v5);
                    v8 = v4 == v7;
                    v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
                    if (v8) {
                        v10 = v9 & v3;
                        r13 = *(uint16_u *)(*(uint64_u *)&g_1499d12f8 + (v10 << 1));
                        *(uint32_u *)(*(uint64_u *)&g_1499d12f0 + (v10 << 2)) = v4 + v2;
                        break;
                    }
                continue_143365bfd:
                    if (v5 > v6) goto continue_b30;
                }
            }
            v11 = (uint32_t)r13 & 0x7fff;
            if ((uint16_t)v11 == 0x7fff) break;
            if ((int16_t)r13 < 0) {
                v12 = v1 - 32;
                sub_1433664b0(*(uint64_u *)(g_1499abac8 + ((uint64_t)v11 << 3)));
            } else {
                v13 = (uint64_t)v11 * 592;
                v12 = v1 - 32;
                memcpy(local_298, ((char *)((void *)&g_1499ac2e0)) + v13, 252);
                v14 = *(uint16_u *)(g_1499ac3dc + v13);
                *(uint16_u *)&local_298[252] = v14;
                if (v14 <= 8963) {
                    v15 = ((uint64_t)v14 << 1) + (uint64_t)g_149e4a210;
                    v16 = atomic_add16(v15, 1);
                }
                memcpy(local_198, ((char *)((void *)&g_1499ac3e0)) + v13, 324);
                if (__builtin_expect(!!((uint8_t)sub_141950a30(((struct s_141950a30_0 *)(local_298))) == 0), 0)) {
                    sub_145d539c0(((struct s_145d539c0_0 *)(local_298)));
                    v17 = *(uint16_u *)&local_298[252];
                } else {
                    v17 = v14;
                }
                v18 = (struct s_1400b2470_0 *)sub_144fab510();
                if (v17 > 8963) break;
                v19 = ((uint64_t)v17 << 1) + (uint64_t)g_149e4a210;
                v20 = atomic_add16(v19, 0xffff);
                if (v20 != 1) break;
                sub_1400b2470(v18, v17);
            }
            v1 = v12 + 32;
            break;
        }
    }
    *(uint32_u *)&g_1499abac4 = 0;
    v21 = *(uint32_u *)&g_1499ac2d4;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 592;
        v23 = 0;
        do {
            v24 = (struct s_1400b2470_0 *)sub_144fab510();
            v25 = v23 + (uint64_t)g_1499ac3dc;
            v26 = *(uint16_u *)v25;
            if (v26 >= 8964) goto continue_b4;
            v27 = ((uint64_t)v26 << 1) + (uint64_t)g_149e4a210;
            v28 = atomic_add16(v27, 0xffff);
            if (__builtin_expect(!!(v28 == 1), 0)) {
                sub_1400b2470(v24, v26);
            }
        continue_b4:
            *(uint16_u *)v25 = 0xffff;
            v23 = v23 + 592;
        } while (v22 != v23);
    }
    *(uint32_u *)&g_1499ac2d4 = 0;
    v29 = (((uint64_t)*(uint32_u *)&g_1499d1f04 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v30 = v1 - v29;
    sub_140c900f0(0xa281cf65, 2);
    v31 = *(uint32_u *)&g_1499d1f04 - 1;
    if (v31 < 0) {
        sub_140c8fea0(0xa281cf65, 2);
    } else {
        v32 = ((struct s_143365900_32 *)(((char *)((void *)&g_1499d1f10)) + (uint64_t)(uint32_t)v31 * 592));
        v33 = (uint32_t)v31;
        v34 = 0;
        for (;;) {
            *(uint8_t *)(v32->f0x10_64 + 8) = 0;
            sub_145577be0(v32);
            if ((uint8_t)sub_143366550(v32) == 0) {
                if ((uint8_t)sub_145203160(v32) != 0) goto continue_b21;
                v35 = v32->f0x18_32;
                v36 = (uint64_t)v35 & 0x1ffff;
                if (v36 != 0x1ffff) {
                    v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                    if (v37 != NULL) {
                        v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                        if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                            v39 = v37->f0x30_32;
                            if ((v38 & v39) == v39) {
                                v40 = (void *)v37->f0x0_64;
                                if (v40 != NULL) {
                                    v41 = ((char *)(v40)) + (uint32_t)v36 * v37->f0x8_32;
                                    if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v41)) + 48) & 0x1f)) & 1) {
                                        v32->f0x121_8 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_1405249a0)(v41, 28);
                                    }
                                }
                            }
                        }
                    }
                }
                v42 = v32->f0x10_64;
                *(uint32_u *)&g_1499f6f10 = *(uint32_u *)&g_1499f6f10 + 1;
                *(uint64_u *)(v30 + ((uint64_t)v34 << 3)) = v42;
                v34 = v34 + 1;
            } else {
                sub_141804a60((uint32_t)v33);
            }
        continue_b21:
            if (__builtin_expect(!!(v33 > 0), 1)) {
                v32 = ((struct s_143365900_32 *)(((char *)((void *)v32)) - 592));
                v33 = v33 - 1;
            } else {
                break;
            }
        }
        sub_140c8fea0(0xa281cf65, 2);
        if (v34 != 0) {
            v43 = 0;
            do {
                v44 = ((struct s_143365900_35 *)(*(ptr_u *)(v30 + (v43 << 3))));
                if (v44->f0x8_8 == 0) {
                    v45 = (struct s_143365900_36 *)v44->f0x0_64;
                    sub_14062b880(v45->f0x58_32, v45->f0x84_8, &local_44);
                    v44->f0x8_8 = (uint8_t)sub_141f66ec0(local_44);
                }
                v43 = v43 + 1;
            } while (v34 != v43);
        }
    }
    v46 = *(uint32_u *)&g_1499f6f38;
    v47 = *(uint32_u *)&g_1499f6f40;
    if (__builtin_expect(!!(((v47 != 0) & (v46 != 0)) != 1), 1)) {
        *(uint32_u *)&g_1499f6f40 = 0;
        return;
    }
    v48 = 0;
    v49 = v47;
    for (;;) {
        v50 = *(ptr_u *)&g_1499f6f30;
        v51 = v48 << 3;
        v52 = ((struct s_143365900_37 *)(*(ptr_u *)(((char *)(v50)) + v51)));
        if (v52 != NULL) {
            do {
                v53 = (struct s_143365900_37 *)v52->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 24);
                v49 = v49 - 1;
                v52 = v53;
            } while (v52 != NULL);
            v50 = *(ptr_u *)&g_1499f6f30;
        }
        *(uint64_u *)(((char *)(v50)) + v51) = 0;
        v48 = v48 + 1;
        if (((v48 < v46) & (v49 != 0)) == 0) break;
    }
    *(uint32_u *)&g_1499f6f40 = 0;
    return;
}

void sub_143365dd0(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14909a2f0 != 0) {
        v1 = atomic_add32((uint64_t)&g_14909a2f0, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(((void *)(*(uint64_u *)&g_14909a2f8)));
        }
        *(uint32_u *)&g_14909a2f0 = 0;
    }
    return;
}

uint64_t sub_143365e10(struct s_143365e10_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v20, *v24;
    uint32_t v2, v15, v16, v17, v18, v19, v21, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v22, v23, v27;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    v10 = 0;
    do {
        *(uint64_u *)(((char *)(v1)) + v10) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v1)) + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 80;
    } while (v9 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v11 = (uint64_t)v2 * 80 + (uint64_t)v1;
    do {
        v12 = 0;
        do {
            v13 = ((char *)(v1)) + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b10;
            v14 = (uint64_t)v1 + (v12 << 2) + 16;
            v15 = *(uint32_u *)v14;
            v16 = a1->f0x0_32 - 1;
            v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (void *)a1->f0x8_64;
            v21 = (v19 >> 7) & v16;
            v22 = v21 * 80;
            v23 = v21;
            for (;;) {
                v24 = ((char *)(v20)) + v22;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v16;
                v22 = v23 * 80;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v19 & 0x7f;
            *(uint32_u *)(((char *)(v24)) + (v27 << 2) + 16) = *(uint32_u *)v14;
            *(uint8_t *)v13 = 128;
        continue_b10:
            v12 = v12 + 1;
        } while (v12 != 16);
        v1 = ((char *)(v1)) + 80;
    } while ((uint64_t)v1 != v11);
    return (uint64_t)v1;
}

void sub_143365f70(void *a1, float a2, float a3)
{
    float v1, v8, v9, v11, v12, v14, v15, v16;
    uint128_t v2, v3, v4, v5, v6, v10, v13, v21;
    uint32_t v7;
    int32_t v17, v18, v19, v20;

    v1 = f32_fma(a3 - a2, *(float_u *)&g_149aacaf8, a2) * 0.01f;
    if (!(v1 > 66.0f)) {
        v2 = 0x437f0000;
    } else {
        v3 = powf(v1 + -60.0f, -0.13320476f);
        v2 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 329.69873f), 0, 32);
    }
    if (66.0f >= v1) {
        v4 = insert128(0x42c6f10d, as_u32(f32_fma(as_f32((uint32_t)as_u128(logf(v1))), 99.4708f, -161.11957f)), 0, 32);
        if (19.0f >= v1) {
            v5 = 0;
        } else {
            v5 = insert128(0x430a848a, as_u32(f32_fma(as_f32((uint32_t)as_u128(logf(v1 + -10.0f))), 138.51773f, -305.0448f)), 0, 32);
        }
    } else {
        v6 = powf(v1 + -60.0f, -0.075514846f);
        v4 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 288.12216f), 0, 32);
        v5 = 0x437f0000;
    }
    v7 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v4, 0, 4, 2, 3), v5, 0, 1, 4, 3), v2, 0, 1, 2, 4), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    v8 = (float)(int32_t)((v7 >> 16) & 0xff);
    v9 = v8 * 0.003921569f;
    if (__builtin_expect(!!(0.0f >= v9), 0)) {
        v10 = 0;
    } else if (0.04045f >= v9) {
        v10 = insert128(__clobbered_xmm3, as_u32(v8 * 0.000303527f), 0, 32);
    } else if (!(1.0f >= v9)) {
        v10 = 0x3f800000;
    } else {
        v10 = powf(f32_fma(v8, 0.003717127f, 0.052132703f), 2.4f);
    }
    v11 = (float)(int32_t)(uint32_t)(uint8_t)(v7 >> 8);
    v12 = v11 * 0.003921569f;
    if (0.0f >= v12) {
        v13 = 0;
    } else if (0.04045f >= v12) {
        v13 = insert128(__clobbered_xmm3, as_u32(v11 * 0.000303527f), 0, 32);
    } else if (!(1.0f >= v12)) {
        v13 = 0x3f800000;
    } else {
        v13 = powf(f32_fma(v11, 0.003717127f, 0.052132703f), 2.4f);
    }
    v14 = (float)(int32_t)(uint32_t)(uint8_t)v7;
    v15 = v14 * 0.003921569f;
    if (__builtin_expect(!!(0.0f >= v15), 0)) {
        v16 = 0.0f;
        v17 = f32_to_i32_trunc((float)(int32_t)(v7 >> 24) + 0.5f);
        v18 = f32_to_i32_trunc(f32_fma(v16, 255.0f, 0.5f));
        v19 = v17 > 254 ? 255 : v17;
        v20 = v18 < 255 ? v18 : 255;
        v21 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v10, v13, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
        *(uint32_u *)a1 = (uint32_t)(v21 >> 32) | (uint32_t)v21 | (~(v20 >> 31) & v20) | ((~(v19 >> 31) & v19) << 24);
        return;
    }
    if (0.04045f >= v15) {
        v16 = v14 * 0.000303527f;
    } else if (!(1.0f >= v15)) {
        v16 = 1.0f;
    } else {
        v16 = as_f32((uint32_t)as_u128(powf(f32_fma(v14, 0.003717127f, 0.052132703f), 2.4f)));
    }
    v17 = f32_to_i32_trunc((float)(int32_t)(v7 >> 24) + 0.5f);
    v18 = f32_to_i32_trunc(f32_fma(v16, 255.0f, 0.5f));
    v19 = v17 > 254 ? 255 : v17;
    v20 = v18 < 255 ? v18 : 255;
    v21 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v10, v13, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
    *(uint32_u *)a1 = (uint32_t)(v21 >> 32) | (uint32_t)v21 | (~(v20 >> 31) & v20) | ((~(v19 >> 31) & v19) << 24);
    return;
}

void sub_1433662b0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4, *v7, *v8;
    struct s_1433662b0_36 *v9;
    struct s_1433662b0_37 *v10;
    struct s_1433662b0_39 *v11;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e6fc6c;
    memset(a1, 0, (uint64_t)v1 * 184);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 272;
    v3 = 0;
    v4 = ((char *)(a1)) + 168;
    do {
        v5 = *(uint64_u *)&g_149e6fc70 + v3;
        *(uint64_u *)(((char *)(v4)) - 16) = *(uint64_u *)(v5 + 32);
        *(uint64_u *)(((char *)(v4)) - 8) = *(uint64_u *)(v5 + 48);
        *(uint128_u *)v4 = *(uint128_t *)(v5 + 64);
        v6 = *(uint64_u *)&g_14a943aa8;
        v7 = ((char *)(v4)) - 24;
        *(uint32_u *)v7 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - v6) >> 5);
        v8 = ((char *)(v4)) - 20;
        *(uint32_u *)v8 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v6) >> 5);
        local_30 = 0;
        v9 = (struct s_1433662b0_36 *)sub_140134770(*(uint64_u *)(v5 + 8), &local_30);
        v10 = (struct s_1433662b0_37 *)local_30;
        if (v10 != NULL) {
            if (v9 == NULL) {
                v9 = ((struct s_1433662b0_36 *)(*(ptr_u *)&g_14a92da38));
            }
            *(uint32_u *)v7 = (uint32_t)((*(uint64_u *)(v9->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            *(uint32_u *)(((char *)(v4)) - 168) = (int8_t)v10->f0x10_8;
            *(uint32_u *)(((char *)(v4)) - 164) = (int8_t)v10->f0x14_8;
            *(uint64_u *)(((char *)(v4)) - 160) = v10->f0x0_64;
            *(uint64_u *)(((char *)(v4)) - 152) = v10->f0x18_64;
        }
        local_30 = 0;
        v11 = (struct s_1433662b0_39 *)sub_140134770(*(uint64_u *)(v5 + 16), &local_30);
        if (local_30 == 0) goto continue_b10;
        if (v11 == NULL) {
            v11 = ((struct s_1433662b0_39 *)(*(ptr_u *)&g_14a958678));
        }
        *(uint32_u *)v8 = (uint32_t)((*(uint64_u *)(v11->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    continue_b10:
        v3 = v3 + 272;
        v4 = ((char *)(v4)) + 184;
    } while (v2 != v3);
    return;
}

void *sub_143366420(void *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(uint32_u *)&g_149e6ffc8;
    v2 = ((int64_t)v1 << 3) + 5534842568;
    v3 = a2;
    v4 = a1;
    while ((uint64_t)v3 != v2) {
        v5 = ((char *)(v3)) + 8;
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v3 = v5;
        v4 = ((char *)(v4)) + 8;
    }
    *(uint32_u *)&g_149e6ffc8 = v1 - (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 3);
    return a1;
}

int32_t sub_143366470(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149e6fc6c;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_149e6fc70;
    v3 = 0;
    while (*(uint32_u *)v2 != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 272;
    }
    return v3;
}

void sub_1433664b0(uint64_t a1)
{
    uint32_t v1;
    struct s_1433664b0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_1499f6f70;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1433664b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1499f6f68 + ((uint64_t)((uint32_t)a1 % v1) << 3))));
    if (v2 == NULL) {
        return;
    }
    while (v2->f0x0_64 != a1) {
        v2 = (struct s_1433664b0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = *(uint32_u *)&g_1499d1f04 - 1;
    if (v3 < 0) {
        return;
    }
    v4 = ((char *)((void *)&g_1499d2128)) + (uint64_t)(uint32_t)v3 * 592;
    v5 = (uint32_t)v3;
    for (;;) {
        if (*(uint64_u *)v4 == a1) {
            sub_141804a60((uint32_t)v5);
        }
        if (v5 > 0) {
            v4 = ((char *)(v4)) - 592;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_143366550(struct s_143366550_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8, v12, v19;
    uint64_t v2, v3, v16, v18;
    struct s_143366550_32 *v4;
    struct s_143366550_33 *v9;
    void *v10;
    uint128_t v11, v13;
    struct s_143366550_34 *v14, *v15, *v17;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = *(uint32_u *)&g_1499f6f38;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = ((struct s_143366550_33 *)(*(ptr_u *)(*(uint64_u *)&g_1499f6f30 + ((uint64_t)((uint32_t)v3 % v7) << 3))));
        for (;;) {
            if (v9 == NULL) {
                v8 = 0;
                break;
            }
            if (v3 != v9->f0x0_64) goto continue_1433665f5;
            v10 = ((char *)((void *)a1)) + 32;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0) {
                v11 = a1->f0xe4_32;
                v12 = a1->f0x0_32;
                local_48 = 0;
                if ((uint8_t)sub_143366700(v12, v10, v11, 0, __unset(stack_28), __unset(stack_30)) != 0) {
                    v8 = 0;
                    break;
                }
            }
            v8 = 1;
            break;
        continue_1433665f5:
            v9 = (struct s_143366550_33 *)v9->f0x10_64;
        }
    }
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    sub_141a9b770(((struct s_140337170_32 *)(local_38)), ((struct s_14005a140_33 *)(&g_14ab4e8d0)), 1);
    v14 = ((struct s_143366550_34 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v14 != NULL) {
        v15 = NULL;
        do {
            v16 = v14->f0x20_64;
            if (v16 < v3 || (v16 <= v3 && (int32_t)v14->f0x28_32 <= -2)) {
                v14 = (struct s_143366550_34 *)(v14->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v15 = v14;
                v14 = (struct s_143366550_34 *)v14->f0x10_64;
            }
        } while (v14 != NULL);
        if (v15 == NULL) {
            v17 = NULL;
        } else {
            v18 = v15->f0x20_64;
            if (v3 < v18) {
                v17 = NULL;
            } else {
                v17 = (struct s_143366550_34 *)(v3 > v18 ? (uint64_t)v15 : ((int32_t)v15->f0x28_32 < 0 ? (uint64_t)v15 : 0));
            }
        }
    } else {
        v17 = NULL;
    }
    if (*(uint8_t *)&local_38[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_38)));
    }
    if (v17 == NULL) {
        v19 = 0;
    } else {
        *(uint128_t *)local_38 = v13;
        v19 = (uint8_t)sub_141838940(((struct s_141838940_0 *)(v17)), local_38, 0xffffffff, 0);
    }
    return v19 | v8;
}

int32_t sub_143366700(uint32_t a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    struct s_143366700_32 *v1;
    uint64_t v2, v5, v13, v18, v19, v26, v27, v28, v30, v31, v32, v34, v35, v36, v37, v41, v47, v48;
    struct s_143366700_33 *v3;
    uint32_t v4, v40, v42, v45;
    v256_t v6, v7, v8, v9, v10, v11;
    uint16_t v12, v17, v43;
    struct s_143366700_34 *v14, *v16;
    void *v15, *v25;
    uint128_t v20, v21, v22, v24;
    float v23;
    struct s_140f0a560_0 *v29;
    struct s_143366700_36 *v33;
    struct s_143366700_38 *v38;
    struct s_143366700_40 *v39, *v44;
    struct s_143366700_41 *v46;
    uint32_t local_e14;
    uint64_t local_e10;
    uint64_t local_e08;
    uint64_t local_e00;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    local_e14 = a1;
    v1 = (struct s_143366700_32 *)sub_1440579f0(a1);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v2;
    }
    if (__builtin_expect(!!(v1->f0x8_16 == 0), 0)) {
        return v2;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dd8)));
    v3 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_dd8));
    local_e08 = (uint64_t)v1;
    if (v3->f0x1e_8 != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v4 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8e8[32] = v4;
            }
            memcpy(local_8c0, local_db0, v5);
            *(uint32_u *)&local_8e8[36] = v4;
            v1 = (struct s_143366700_32 *)local_e08;
        }
        v6 = *(v256_u *)&local_db0[1024];
        v7 = *(v256_u *)&local_db0[1101];
        v8 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
        v9 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8c0[1101] = v7;
        *(v256_u *)&local_8c0[1088] = v8;
        *(v256_u *)&local_8c0[1024] = v6;
        v10 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_448 = v9;
        v11 = *(v256_u *)&local_db0[1192];
        *(v256_u *)&local_448[32] = v10;
        *(v256_u *)&local_448[48] = v11;
    }
    *(uint64_u *)&local_dd8[16] = 0;
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 0x20020c2;
    *(uint64_u *)&local_8c0[1104] = 0x200000;
    *(uint8_t *)&local_448[31] = *(uint8_t *)&local_448[31] | 0x20;
    *(uint128_t *)local_dd8 = 0;
    *(uint64_u *)&local_dd8[24] = 0x20ffffffff;
    *(uint32_u *)&local_dd8[32] = 0;
    *(uint8_t *)&local_dd8[36] = 0;
    *(ptr_u *)&local_448[376] = local_dd8;
    sub_144ec6720();
    v12 = *(uint16_u *)&local_dd8[28];
    v13 = (uint32_t)v12 << 6;
    v14 = (struct s_143366700_34 *)sub_144f97130(v13);
    if (__builtin_expect(!!(v12 != 0 && v14 != NULL), 1)) {
        v15 = ((char *)((void *)v14)) + v13;
        v16 = v14;
        do {
            *(v256_u *)(((char *)((void *)v16)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v16 = v256(0, 0, 0, 0);
            v16->f0x20_64 = 0xffffffff00000000;
            v16->f0x28_16 = 0xffff;
            v16 = ((struct s_1400dd220_37 *)(((char *)((void *)v16)) + 64));
        } while (v16 != v15);
    }
    *(ptr_u *)local_dd8 = v14;
    sub_144ec6670();
    *(uint8_t *)&local_dd8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(*(uint64_u *)local_dd8)), *(uint16_u *)&local_dd8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_dd8;
    v17 = v1->f0x8_16;
    local_e00 = v17;
    if (v17 != 0) {
        local_e10 = (uint64_t)a4;
        v18 = 0;
        for (;;) {
            v19 = v1->f0x0_64 + (v18 << 4);
            v20 = *(uint32_u *)v19;
            v21 = *(uint32_u *)(v19 + 4);
            v22 = *(uint32_u *)(v19 + 8);
            v23 = as_f32((uint32_t)a3) * *(float_u *)(v19 + 12);
            v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)(((char *)(a2)) + 48))));
            sub_144e71130(*(uint32_u *)&local_dd8[24]);
            *(uint16_u *)&local_dd8[30] = 0;
            *(uint32_u *)&local_dd8[32] = 0;
            v25 = *(ptr_u *)local_dd8;
            if (__builtin_expect(!!(v25 != NULL), 1)) {
                memset(v25, 0, (uint32_t)*(uint16_u *)&local_dd8[28] << 6);
                if (*(uint16_u *)&local_dd8[28] != 0) {
                    v26 = 0;
                    v27 = 42;
                    do {
                        v26 = v26 + 1;
                        v28 = *(uint64_u *)local_dd8 + v27;
                        *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v28 = 0;
                        *(uint16_u *)(v28 - 2) = 0xffff;
                        v27 = v27 + 64;
                    } while (v26 < *(uint16_u *)&local_dd8[28]);
                }
            }
            v29 = (struct s_140f0a560_0 *)sub_144febb80(local_8e8);
            local_df8 = v24;
            local_de8 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
            sub_140f0a560(v29, &local_df8, &local_de8);
            v30 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
            v2 = (uint32_t)v30;
            if (a4 != NULL && (((uint8_t)v30 ^ 1) | (*(uint64_u *)a4 != 0)) == 0 && *(uint16_u *)&local_dd8[30] != 0) {
                v31 = 32;
                v32 = 0;
                do {
                    v33 = (struct s_143366700_36 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_dd8 + v31));
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if (v33 == NULL) break;
                    if (__builtin_expect(!!(((uint32_t)28 >> (v33->f0x30_32 & 0x1f)) & 1), 0)) {
                        if ((uint8_t)sub_144057a50(local_e14) != 0) goto continue_143366aff;
                    }
                    if (sub_144fa4a90(v33->f0x9c_32) != 0) goto continue_143366aff;
                    v34 = *(uint64_u *)(*(uint64_u *)local_dd8 + (v32 << 6) + 32);
                    v35 = sub_145d53980(v33, v34);
                    *(uint32_u *)a5 = v35;
                    *(ptr_u *)local_e10 = v33;
                    v36 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v34 << 4);
                    if (*(uint16_u *)(v36 + 8) != (uint16_t)(v34 >> 16)) {
                        v37 = 0;
                    } else {
                        v38 = ((struct s_143366700_38 *)(*(ptr_u *)v36));
                        if (v38 == NULL) {
                            v37 = 0;
                        } else {
                            v39 = ((struct s_14010e990_37 *)(*(ptr_u *)(v38->f0x8_64 + 32)));
                            if (v39 == NULL) {
                                v37 = 0;
                            } else if (v39->f0x10_8 != 6) {
                                v40 = v34 >> 48;
                                v34 = v40 == 0xffff ? 0 : v40;
                                v37 = VCALL(v39, 9)(v39, v34);
                            } else {
                                v41 = v34 >> 32;
                                if ((uint16_t)(v34 >> 32) == 0xfffe) {
                                    v42 = v34 >> 48;
                                    v34 = v42 == 0xffff ? 0 : v42;
                                    v37 = VCALL(v39, 9)(v39, v34);
                                } else {
                                    v43 = (uint16_t)sub_1403dc2f0(v38, v41);
                                    if (v43 == 0xffff) {
                                        v37 = 0;
                                    } else if (v43 >= v39->f0x9a_16) {
                                        v37 = 0;
                                    } else {
                                        v44 = ((struct s_14010e990_37 *)(*(ptr_u *)(v39->f0x70_64 + ((uint64_t)v43 << 3))));
                                        if (v44 == NULL) {
                                            v37 = 0;
                                        } else {
                                            v45 = v34 >> 48;
                                            v34 = v45 == 0xffff ? 0 : v45;
                                            v37 = VCALL(v44, 9)(v44, v34);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    *(uint64_u *)a6 = v37;
                    v46 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                    v47 = v37 & v46->f0x10_64;
                    if (__builtin_expect(!!(v47 >= v46->f0x18_32), 0)) {
                        v47 = 0;
                    }
                    v2 = (v34 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v46->f0x20_64 + v46->f0x1c_32 * v47 + 64) != 85);
                    break;
                continue_143366aff:
                    v32 = v32 + 1;
                    v31 = v31 + 64;
                } while (v32 < *(uint16_u *)&local_dd8[30]);
            }
            if ((uint8_t)v2 == 0) break;
            v18 = v18 + 1;
            if (v18 >= local_e00) break;
            v1 = (struct s_143366700_32 *)local_e08;
            a4 = (void *)local_e10;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_dd8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v48 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v48 && v48 != 0), 0)) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v2;
}

void sub_143366cd0(struct s_143366cd0_0 *a1)
{
    uint128_t xmm11;
    void *v1, *v8, *v10, *v11, *v16, *v20;
    float v2, v3, v4, v19, v40, v41, v44, v45, v46, v47, v48, v49, v50, v52;
    uint32_t v5;
    struct s_143366cd0_32 *v6;
    uint128_t v7, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v51, v53, v54, v55;
    v256_t v9;

    v1 = (void *)a1->f0x100_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x224_f32;
    v3 = a1->f0x220_f32;
    v4 = a1->f0x240_f32;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v5 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v5 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
        v5 = *(uint32_u *)&g_14abbef4c;
    } else {
        v5 = 0;
    }
    v6 = ((struct s_140168500_37 *)(*(ptr_u *)v1));
    v7 = v_eq32x4(xmm11, xmm11);
    v8 = ((char *)((void *)v6)) + 48;
    v9 = *(v256_u *)v8;
    v10 = ((char *)((void *)v6)) + 64;
    v11 = *(ptr_u *)a1->f0x108_64;
    *(v256_u *)(((char *)(v11)) + 64) = *(v256_u *)v10;
    *(v256_u *)(((char *)(v11)) + 48) = v9;
    v12 = a1->f0xe4_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint128_t *)v8;
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 560);
    v16 = ((char *)((void *)v6)) + 80;
    v17 = rcpps(v13);
    v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, *(uint128_u *)v10, 3, 0, 7, 4), *(uint128_u *)v16, 0, 2, 7, 7), v14, 0, 1, 2, 7);
    v19 = v6->f0x2c_f32;
    v20 = ((char *)((void *)a1)) + 272;
    v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), *(uint128_u *)v20);
    v22 = v_fsub32x4(v18, v15);
    if ((~v_fcmp_olt32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & v7) != 0 || (~v_fcmp_olt32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & v7) != 0) {
        v23 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
        v24 = (uint128_t)as_u32(v2 * v2);
        v25 = (uint128_t)as_u32(v3 * (v2 * -0.2f));
        v26 = v_fmuladd32x4(v_fneg32x4(v23), v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0))), v21);
        v27 = v_fmuladd32x4(v26, v23, v18);
        v15 = v_shuffle32x4(v27, (uint128_t)as_u32(f32_max_x86(v19 + v4, as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)))), 0, 1, 4, 3);
    } else {
        v26 = 0;
    }
    v28 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
    v33 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v15, v32), 0x3f80000000000000);
    v34 = v_fmul32x4(v33, 0x3f800000);
    v35 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_shuffle32x4(v34, v34, 2, 0, 5, 7));
    v36 = acosf(v_shuffle64x2(v33, v33, 1, 2));
    v37 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
    v38 = v_shuffle64x2(v35, v35, 1, 2);
    v39 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v32, as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v30)), 0, 32);
    v40 = as_f32((uint32_t)v39) * 10.0f;
    v41 = as_f32((uint32_t)(~insert128(v39, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v40)), 0, 32))) * as_f32((uint32_t)v36);
    v42 = cosf(v41);
    v43 = sinf(v41);
    v44 = 1.0f - as_f32((uint32_t)v42);
    v45 = as_f32((uint32_t)v35) * v44;
    v46 = as_f32((uint32_t)v38) * as_f32((uint32_t)v43);
    v47 = as_f32((uint32_t)v37) * v45;
    v48 = as_f32((uint32_t)v38) * v45;
    v49 = as_f32((uint32_t)v37) * as_f32((uint32_t)v43);
    v50 = as_f32((uint32_t)v35) * as_f32((uint32_t)v43);
    v51 = v_shuffle32x4(insert128(v35, as_u32(f32_fma(v44, as_f32((uint32_t)v35) * as_f32((uint32_t)v35), as_f32((uint32_t)v42))), 0, 32), insert128(v38, as_u32(v48 + v49), 0, 32), 0, 4, 2, 3);
    v52 = v44 * (as_f32((uint32_t)v37) * as_f32((uint32_t)v38));
    v53 = (uint128_t)as_u32(v52 + v50);
    v54 = v_shuffle32x4(v_shuffle32x4(insert128(v37, as_u32(v47 - v46), 0, 32), insert128(v37, as_u32(f32_fma(v44, as_f32((uint32_t)v37) * as_f32((uint32_t)v37), as_f32((uint32_t)v42))), 0, 32), 0, 4, 2, 3), v15, 0, 4, 1, 5);
    *(uint128_t *)v8 = v_shuffle32x4(v51, v54, 0, 4, 1, 5);
    *(uint128_t *)v10 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v51, insert128(v37, as_u32(v47 + v46), 0, 32), 0, 1, 4, 3), insert128(0x3f800000, as_u32(v52 - v50), 0, 32), 0, 1, 2, 4), v54, 2, 6, 3, 7);
    *(uint128_t *)v16 = v_shuffle32x4(v_shuffle32x4(insert128(v38, as_u32(v48 - v49), 0, 32), insert128(v38, as_u32(f32_fma(v44, as_f32((uint32_t)v38) * as_f32((uint32_t)v38), as_f32((uint32_t)v42))), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v15, 2, 6, 3, 7), 0, 4, 1, 5);
    v55 = a1->f0xe4_32;
    *(uint128_t *)v20 = v_fmul32x4(v26, v_shuffle32x4(v55, v55, 0, 0, 0, 0));
    return;
}

void *sub_143367030(void *a1)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v16, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v18;
    struct s_143367030_32 *v12, *v13;
    struct s_143367030_33 *v20;

    v1 = *(uint32_u *)&g_1499f6f70;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1499f6f70 = v2;
        *(uint64_u *)&g_1499f6f68 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_1499f6f68 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_1499f6f7f = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_1499f6f7f == 0;
    }
    v6 = *(uint32_u *)&g_1499f6f78 + 1;
    *(uint32_u *)&g_1499f6f78 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_1499f6f68;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_1499f6f68;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_143367030_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_143367030_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_1499f6f70 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = *(uint32_u *)&g_1499f6f70;
        }
        *(ptr_u *)&g_1499f6f68 = v7;
        v4 = v15;
    }
    v16 = *(uint64_u *)a1;
    v17 = (uint64_t)((uint32_t)v16 % v4) << 3;
    v18 = ((char *)(v7)) + v17;
    v19 = *(uint64_u *)v18;
    v20 = (struct s_143367030_33 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_64 = v16;
        v20->f0x8_32 = 0;
        v20->f0x10_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return *(ptr_u *)(*(uint64_u *)&g_1499f6f68 + v17);
}

int32_t sub_1433671b0(uint32_t a1)
{
    uint32_t v1, v30, v31;
    struct s_1433671b0_34 *v2;
    struct s_1433671b0_35 *v3;
    struct s_1433671b0_36 *v4;
    struct s_1433671b0_37 *v5, *v7, *v11, *v15, *v32;
    uint16_t v6, v10;
    uint64_t v8, v9, v12, v14, v16, v19, v21, v28;
    struct s_1433671b0_40 *v13;
    struct s_1433671b0_42 *v17, *v18;
    void *v20, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v33;
    uint32_t local_3c;
    uint8_t local_38[6];

    v1 = *(uint32_u *)&g_14909a3dc;
    if (v1 == 0) {
        return a1;
    }
    sub_142495c30(((struct s_140978560_40 *)(*(uint64_u *)&g_14909a418)));
    sub_142495fe0(((struct s_140978560_40 *)(*(uint64_u *)&g_14909a418)), (uint64_t)((uint8_t)a1 != 0) * 3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14909a430));
    if (v3 != NULL) {
        v4 = (struct s_1433671b0_36 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = (struct s_1433671b0_37 *)v2->f0x12a8_64;
            *(uint16_u *)&local_38[4] = v3->f0x16_16;
            *(uint32_u *)local_38 = v3->f0x12_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 1, v4, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14909a404;
    if (v6 != 0) {
        v7 = (struct s_1433671b0_37 *)v2->f0x12a8_64;
        v8 = *(uint64_u *)&g_14909a430;
        v9 = (uint64_t)v7 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_14909a40c;
    if (v10 != 0) {
        v11 = (struct s_1433671b0_37 *)v2->f0x12a8_64;
        v12 = (uint32_t)v10 >> 2;
        sub_144d9dcc0(v11, v10, ((void *)(*(uint64_u *)&g_14909a3e0)), (uint64_t)v1 << 2, 4, 0);
        sub_144d9dcb0(v11, v10, 0);
        *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x6200) = 0;
    }
    v13 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14909a3f8));
    v14 = *(uint8_t *)&g_14909a400;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_1433671b0_37 *)v2->f0x12a8_64;
    v16 = v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff) * 24;
    v15->f0x12298_64 = v16 + 48;
    v17 = ((struct s_140004430_0 *)(*(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v16 + 53) << 3))));
    v18 = (struct s_1433671b0_42 *)v15->f0x10_64;
    if (v18 != v17) {
        if (v17 == NULL || v18 == NULL) {
            v19 = 0x700002f0ff;
        } else {
            v20 = (void *)v18->f0xe8_64;
            if (v20 == NULL) {
                v21 = 4113;
            } else {
                v22 = (void *)v17->f0xe8_64;
                if (v22 == NULL) {
                    v21 = 4113;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                    v21 = 4113;
                } else if (v17->f0x108_8 != v18->f0x108_8) {
                    v21 = 4113;
                } else {
                    v21 = 0;
                }
            }
            v23 = (void *)v18->f0xf0_64;
            if (v23 == NULL) {
                v21 = v21 | 0x2022;
            } else {
                v24 = (void *)v17->f0xf0_64;
                if (v24 == NULL) {
                    v21 = v21 | 0x2022;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                    v21 = v21 | 0x2022;
                } else if (v17->f0x109_8 != v18->f0x109_8) {
                    v21 = v21 | 0x2022;
                }
            }
            v25 = (void *)v18->f0xf8_64;
            if (v25 == NULL) {
                v21 = v21 | 0x4044;
            } else {
                v26 = (void *)v17->f0xf8_64;
                if (v26 == NULL) {
                    v21 = v21 | 0x4044;
                } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                    v21 = v21 | 0x4044;
                } else if (v17->f0x10a_8 != v18->f0x10a_8) {
                    v21 = v21 | 0x4044;
                }
            }
            v27 = (void *)v18->f0x100_64;
            if (v27 == NULL) {
                v28 = v21 | 0x8088;
                v19 = v28 | 0x20000;
            } else {
                v29 = (void *)v17->f0x100_64;
                if (v29 == NULL) {
                    v21 = v21 | 0x8088;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                    v21 = v21 | 0x8088;
                } else if (v17->f0x10b_8 != v18->f0x10b_8) {
                    v21 = v21 | 0x8088;
                }
                v19 = v21 | 0x20000;
            }
        }
        v15->f0x10_64 = (uint64_t)v17;
        v15->f0x20_64 = v15->f0x20_64 | v19;
    }
    v30 = v1 + 63;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = (struct s_1433671b0_37 *)v2->f0x12a8_64;
    }
    v31 = v30 >> 6;
    local_3c = v1;
    sub_144e89080(v15, ((struct s_140121c70_1 *)(&local_3c)), 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = (struct s_1433671b0_37 *)v2->f0x12a8_64;
    v32->f0x121a4_8 = 1;
    sub_140056a20(v32, v31, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v32->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v32) != 0) {
            v33 = (void *)v32->f0x12198_64;
            while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
                sub_140037a50(v33, 0, 1);
            }
            sub_140056cb0(v32, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(v2->f0x12a8_64 + 0x12748) = 0;
    return ((uint64_t)&v2->f0x12a8_64 & 0xffffffffffffff00) | 1;
}

void sub_1433675e0(uint8_t a1)
{
    struct s_140a9cd70_0 *v1;
    uint32_t v2, v6, v7, v8, v55, v56, v69, v70;
    struct s_1433675e0_37 *v3;
    struct s_1433675e0_35 *v4, *v16, *v19, *v21, *v25, *v29, *v33, *v50, *v52, *v64, *v66;
    int32_t v5, v54, v68;
    uint64_t v9, v11, v12, v22, v23, v26, v27, v30, v32, v34, v37, v39, v46, v51, v57, v58, v59, v65;
    uint16_t v10, v20, v24, v28, v49, v63;
    struct s_1433675e0_34 *v13;
    struct s_1433675e0_39 *v14;
    struct s_1433675e0_40 *v15;
    struct s_1433675e0_42 *v17;
    struct s_1433675e0_43 *v18;
    struct s_1433675e0_47 *v31;
    struct s_1433675e0_49 *v35, *v36;
    void *v38, *v40, *v41, *v42, *v43, *v44, *v45, *v47, *v60, *v61, *v62;
    struct s_1433675e0_50 *v48;
    struct s_1433675e0_54 *v53;
    struct s_1433675e0_63 *v67;
    struct s_1453f1950_0 *v71;
    uint8_t local_48[6];

    v1 = ((struct s_140a9cd70_0 *)(*(ptr_u *)&g_14909a410));
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140a9cd70(v1, ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    }
    v2 = *(uint32_u *)&g_14909a3cc;
    if (v2 != 0) {
        sub_142496270(((struct s_140978560_40 *)(*(uint64_u *)&g_14909a418)), a1);
        if (*(uint16_u *)&g_14909a40e != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = ((struct s_140135120_38 *)(*(ptr_u *)&g_14909a410));
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v5 = v3->f0x50_32;
            if (__builtin_expect(!!(v5 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v5) & 0x7ffffff0) != 0), 0)) {
                v6 = (uint32_t)sub_144f244b0((uint8_t)v3->f0x54_32, (uint32_t)(v5 + 1) & 0xf);
                v7 = atomic_cas32((uint64_t)&v3->f0x50_32, (uint32_t)v5, v6);
                v8 = v6;
            } else {
                v8 = v5;
            }
            v9 = sub_144f244b0((uint8_t)v3->f0x54_32, v8 & 0xf);
            v10 = *(uint16_u *)&g_14909a40e;
            if (v10 != 0) {
                v11 = *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v9 << 3) + 88);
                v12 = (uint64_t)v4 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v12 != v11) {
                    *(uint64_u *)v12 = v11;
                    v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v14 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14909eaa8));
        if (v14 != NULL) {
            v15 = (struct s_1433675e0_40 *)v14->f0x8_64;
            if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v16 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
                *(uint16_u *)&local_48[4] = v14->f0x16_16;
                *(uint32_u *)local_48 = v14->f0x12_32;
                v16->f0x121a4_8 = 1;
                sub_144dbce00(v16, 0, v15, ((struct s_140037f30_1 *)(local_48)), 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14909a430));
        if (v17 != NULL) {
            v18 = (struct s_1433675e0_43 *)v17->f0x8_64;
            if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v19 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
                *(uint16_u *)&local_48[4] = v17->f0x16_16;
                *(uint32_u *)local_48 = v17->f0x12_32;
                v19->f0x121a4_8 = 1;
                sub_144dbce00(v19, 1, v18, ((struct s_140037f30_1 *)(local_48)), 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v20 = *(uint16_u *)&g_14909a402;
        if (v20 != 0) {
            v21 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
            v22 = *(uint64_u *)&g_14909eaa8;
            v23 = (uint64_t)v21 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v23 != v22) {
                *(uint64_u *)v23 = v22;
                v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(uint16_u *)&g_14909a404;
        if (v24 != 0) {
            v25 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
            v26 = *(uint64_u *)&g_14909a430;
            v27 = (uint64_t)v25 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v27 != v26) {
                *(uint64_u *)v27 = v26;
                v25->f0x20_64 = v25->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = *(uint16_u *)&g_14909a406;
        if (v28 != 0) {
            v29 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
            v30 = (uint32_t)v28 >> 2;
            sub_144d9dcc0(v29, v28, ((void *)(*(uint64_u *)&g_14909a3e8)), (uint64_t)*(uint32_u *)&g_14909a3f0 * 92, 92, 0);
            sub_144d9dcb0(v29, v28, 0);
            *(uint16_u *)(((char *)((void *)v29)) + (v30 << 1) + 0x6200) = 0;
        }
        v31 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14909a3f8));
        v32 = *(uint8_t *)&g_14909a400;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v33 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
        v34 = v31->f0xc70_64 + (uint64_t)((*(uint32_u *)(v31->f0xc68_64 + (v32 << 2)) >> 15) & 0x1ff) * 24;
        v33->f0x12298_64 = v34;
        v35 = ((struct s_140004430_0 *)(*(ptr_u *)(v31->f0xc60_64 + ((uint64_t)*(uint8_t *)(v34 + 5) << 3))));
        v36 = (struct s_1433675e0_49 *)v33->f0x10_64;
        if (v36 != v35) {
            if (v35 == NULL || v36 == NULL) {
                v37 = 0x700002f0ff;
            } else {
                v38 = (void *)v36->f0xe8_64;
                if (v38 == NULL) {
                    v39 = 4113;
                } else {
                    v40 = (void *)v35->f0xe8_64;
                    if (v40 == NULL) {
                        v39 = 4113;
                    } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                        v39 = 4113;
                    } else if (v35->f0x108_8 != v36->f0x108_8) {
                        v39 = 4113;
                    } else {
                        v39 = 0;
                    }
                }
                v41 = (void *)v36->f0xf0_64;
                if (v41 == NULL) {
                    v39 = v39 | 0x2022;
                } else {
                    v42 = (void *)v35->f0xf0_64;
                    if (v42 == NULL) {
                        v39 = v39 | 0x2022;
                    } else if (*(uint64_u *)v41 != *(uint64_u *)v42) {
                        v39 = v39 | 0x2022;
                    } else if (v35->f0x109_8 != v36->f0x109_8) {
                        v39 = v39 | 0x2022;
                    }
                }
                v43 = (void *)v36->f0xf8_64;
                if (v43 == NULL) {
                    v39 = v39 | 0x4044;
                } else {
                    v44 = (void *)v35->f0xf8_64;
                    if (v44 == NULL) {
                        v39 = v39 | 0x4044;
                    } else if (*(uint64_u *)v43 != *(uint64_u *)v44) {
                        v39 = v39 | 0x4044;
                    } else if (v35->f0x10a_8 != v36->f0x10a_8) {
                        v39 = v39 | 0x4044;
                    }
                }
                v45 = (void *)v36->f0x100_64;
                if (v45 == NULL) {
                    v46 = v39 | 0x8088;
                    v37 = v46 | 0x20000;
                } else {
                    v47 = (void *)v35->f0x100_64;
                    if (v47 == NULL) {
                        v39 = v39 | 0x8088;
                    } else if (*(uint64_u *)v45 != *(uint64_u *)v47) {
                        v39 = v39 | 0x8088;
                    } else if (v35->f0x10b_8 != v36->f0x10b_8) {
                        v39 = v39 | 0x8088;
                    }
                    v37 = v39 | 0x20000;
                }
            }
            v33->f0x10_64 = (uint64_t)v35;
            v33->f0x20_64 = v33->f0x20_64 | v37;
        }
        v48 = ((struct s_1433675e0_50 *)(*(ptr_u *)&g_14909a3d0));
        if (v48->f0x8_64 != 0) {
            if (v48->f0x10_32 != 0) {
                if (v48->f0x18_64 != 0 && v48->f0x20_32 != 0 && v48->f0x24_32 != -1) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v33 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
                    }
                    sub_144e35310(v33, ((struct s_1400f8e20_33 *)(((char *)((void *)v48)) + 24)), ((struct s_1400f8e20_33 *)(((char *)((void *)v48)) + 24)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v49 = *(uint16_u *)&g_14909a40a;
                if (v49 != 0) {
                    v50 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
                    v51 = (uint32_t)v49 >> 2;
                    sub_144d9dcc0(v50, v49, ((void *)(v48->f0x0_64)), 12, 12, 0);
                    sub_144d9dcb0(v50, v49, 0);
                    *(uint16_u *)(((char *)((void *)v50)) + (v51 << 1) + 0x6200) = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v52 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
                *(uint32_u *)local_48 = v48->f0x14_32;
                sub_144e89080(v52, ((struct s_140121c70_1 *)(local_48)), 1, 0);
                sub_143367f40(v48->f0x8_64, v48->f0x10_32, v48->f0x28_8);
                v53 = ((struct s_140135120_38 *)(*(ptr_u *)&g_14909a410));
                if (__builtin_expect(!!(v53 != NULL && *(uint16_u *)&g_14909a40e != 0), 0)) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v53 = ((struct s_140135120_38 *)(*(ptr_u *)&g_14909a410));
                    }
                    v54 = v53->f0x50_32;
                    if (v54 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v54) & 0x7ffffff0) != 0) {
                        v55 = (uint32_t)sub_144f244b0((uint8_t)v53->f0x54_32, (uint32_t)(v54 + 1) & 0xf);
                        v56 = atomic_cas32((uint64_t)&v53->f0x50_32, (uint32_t)v54, v55);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        if (__builtin_expect(!!(v2 != 1), 0)) {
            v57 = 88;
            v58 = (uint64_t)v2 - 1;
            do {
                v59 = *(uint64_u *)&g_14909a3d0 + v57;
                v60 = (void *)(v59 - 32);
                if (*(uint64_u *)v60 == 0) goto continue_b117;
                v61 = (void *)(v59 - 24);
                if (*(uint32_u *)v61 == 0) goto continue_b117;
                v62 = (void *)(v59 - 16);
                if (*(uint64_u *)v62 != 0 && *(uint32_u *)(v59 - 8) != 0 && *(uint32_u *)(v59 - 4) != -1) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144e35310(((struct s_140004430_0 *)(v13->f0x12a8_64)), ((struct s_1400f8e20_33 *)(v62)), ((struct s_1400f8e20_33 *)(v62)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v63 = *(uint16_u *)&g_14909a40a;
                if (v63 != 0) {
                    v64 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
                    v65 = (uint32_t)v63 >> 2;
                    sub_144d9dcc0(v64, v63, ((void *)(*(uint64_u *)(v59 - 40))), 12, 12, 0);
                    sub_144d9dcb0(v64, v63, 0);
                    *(uint16_u *)(((char *)((void *)v64)) + (v65 << 1) + 0x6200) = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v66 = (struct s_1433675e0_35 *)v13->f0x12a8_64;
                *(uint32_u *)local_48 = *(uint32_u *)(v59 - 20);
                sub_144e89080(v66, ((struct s_140121c70_1 *)(local_48)), 1, 0);
                sub_143367f40(*(uint64_u *)v60, *(uint32_u *)v61, *(uint8_t *)v59);
                v67 = ((struct s_140135120_38 *)(*(ptr_u *)&g_14909a410));
                if (v67 != NULL && *(uint16_u *)&g_14909a40e != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = ((struct s_140135120_38 *)(*(ptr_u *)&g_14909a410));
                    }
                    v68 = v67->f0x50_32;
                    if (__builtin_expect(!!(v68 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v68) & 0x7ffffff0) != 0), 0)) {
                        v69 = (uint32_t)sub_144f244b0((uint8_t)v67->f0x54_32, (uint32_t)(v68 + 1) & 0xf);
                        v70 = atomic_cas32((uint64_t)&v67->f0x50_32, (uint32_t)v68, v69);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            continue_b117:
                v57 = v57 + 48;
                v58 = v58 - 1;
            } while (v58 != 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(v13->f0x12a8_64 + 0x12748) = 0;
        sub_1424962a0(((struct s_140978560_40 *)(*(uint64_u *)&g_14909a418)));
    }
    v71 = ((struct s_142373cc0_39 *)(*(ptr_u *)&g_14909a410));
    if (v71 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f1950(v71, ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)))); return;
}

void sub_143367f40(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    uint64_t v2, v4, v6, v8, v11, v13, v20;
    struct s_143367f40_35 *v3, *v7;
    struct s_143367f40_36 *v5;
    struct s_143367f40_38 *v9, *v10;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14909a408;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(v3, v1, ((void *)(a1)), (uint64_t)a2 * 52, 52, 0);
        sub_144d9dcb0(v3, v1, 0);
        *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 0x6200) = 0;
    }
    v5 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14909a3f8));
    v6 = *(uint8_t *)&g_14909a400;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v8 = v5->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v5->f0xc68_64 + (v6 << 2)) >> 15) & 0x1ff) + a3) * 24;
    v7->f0x12298_64 = v8;
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)(v5->f0xc60_64 + ((uint64_t)*(uint8_t *)(v8 + 5) << 3))));
    v10 = (struct s_143367f40_38 *)v7->f0x10_64;
    if (v10 != v9) {
        if (v9 == NULL || v10 == NULL) {
            v11 = 0x700002f0ff;
        } else {
            v12 = (void *)v10->f0xe8_64;
            if (v12 == NULL) {
                v13 = 4113;
            } else {
                v14 = (void *)v9->f0xe8_64;
                if (v14 == NULL) {
                    v13 = 4113;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v13 = 4113;
                } else if (v9->f0x108_8 != v10->f0x108_8) {
                    v13 = 4113;
                } else {
                    v13 = 0;
                }
            }
            v15 = (void *)v10->f0xf0_64;
            if (v15 == NULL) {
                v13 = v13 | 0x2022;
            } else {
                v16 = (void *)v9->f0xf0_64;
                if (v16 == NULL) {
                    v13 = v13 | 0x2022;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v13 = v13 | 0x2022;
                } else if (v9->f0x109_8 != v10->f0x109_8) {
                    v13 = v13 | 0x2022;
                }
            }
            v17 = (void *)v10->f0xf8_64;
            if (v17 == NULL) {
                v13 = v13 | 0x4044;
            } else {
                v18 = (void *)v9->f0xf8_64;
                if (v18 == NULL) {
                    v13 = v13 | 0x4044;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v13 = v13 | 0x4044;
                } else if (v9->f0x10a_8 != v10->f0x10a_8) {
                    v13 = v13 | 0x4044;
                }
            }
            v19 = (void *)v10->f0x100_64;
            if (v19 == NULL) {
                v20 = v13 | 0x8088;
                v11 = v20 | 0x20000;
            } else {
                v21 = (void *)v9->f0x100_64;
                if (v21 == NULL) {
                    v13 = v13 | 0x8088;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v13 = v13 | 0x8088;
                } else if (v9->f0x10b_8 != v10->f0x10b_8) {
                    v13 = v13 | 0x8088;
                }
                v11 = v13 | 0x20000;
            }
        }
        v7->f0x10_64 = (uint64_t)v9;
        v7->f0x20_64 = v7->f0x20_64 | v11;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v7->f0x121a4_8 = 1;
    sub_140056a20(v7, 1, 1, a2);
    if ((*(uint32_u *)v7->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v7) == 0), 1)) {
        return;
    }
    v22 = (void *)v7->f0x12198_64;
    while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
        sub_140037a50(v22, 0, 1);
    }
    sub_140056cb0(v7, __noarg, __noarg); return;
}

int8_t sub_143368210(void)
{
    return *(uint8_t *)&g_148617b70;
}

uint64_t sub_143368220(void)
{
    return *(uint64_u *)&g_148617d40;
}

uint64_t sub_143368230(void)
{
    return *(uint64_u *)&g_148617d48;
}

void sub_143368240(uint128_t a1, float a2)
{
    uint64_t v1, v2, v4, v5, v8, v14, v16;
    struct s_143368240_35 *v3, *v6;
    uint128_t v7, v12, v13;
    struct s_143368240_37 *v9;
    int32_t v10;
    float v11;
    struct s_143368240_39 *v15;
    void *v17;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_149dd6f38;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v3->f0x12320_64 != v1) {
        v3->f0x12320_64 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x1237d_8 != 6) {
        v3->f0x1237d_8 = 6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 6) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v4 = v3->f0x12190_32;
    v5 = v4 << 2;
    *(uint32_u *)(g_149ab3b80 + v5) = 1;
    *(uint32_u *)(g_149ab3be0 + v5) = 90;
    v3->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v4 << 3)) = ((uint64_u)(sub_14517a290(v3, 90, 24, g_149ab3bb0 + v5)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v7 = (uint128_t)as_u32(a2);
    v8 = ((uint64_t)v6->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v9 = ((struct s_140064f50_2 *)(*(ptr_u *)v8));
    *(ptr_u *)v8 = ((char *)((void *)v9)) + 24;
    v9->f0x0_64 = 0;
    v9->f0x10_64 = 0x3f0000003f000000;
    v9->f0x8_64 = 0xffffffff00000000;
    v10 = 0;
    do {
        v11 = 0.07139984f * (float)v10;
        v12 = sinf(v11);
        v13 = cosf(v11);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v14 = ((uint64_t)v6->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v15 = ((struct s_143368240_39 *)(*(ptr_u *)v14));
        *(ptr_u *)v14 = ((char *)((void *)v15)) + 24;
        v15->f0x0_f32 = as_f32((uint32_t)v13) * as_f32((uint32_t)a1);
        v15->f0x4_32 = 0;
        v15->f0x8_f32 = as_f32((uint32_t)v12) * as_f32((uint32_t)a1);
        v15->f0xc_32 = 0xffffffff;
        v15->f0x10_64 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v13, v12, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = v10 + 1;
    } while (v10 != 89);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v16 = (uint64_t)v6->f0x12190_32 << 2;
    sub_144f54050(v6, *(uint32_u *)(g_149ab3be0 + v16), ((void *)(*(uint32_u *)(g_149ab3b80 + v16))), *(uint32_u *)(g_149ab3bb0 + v16));
    if (__builtin_expect(!!((*(uint32_u *)v6->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_14517a220(v6); return;
    }
    if ((uint8_t)sub_144e88f60(v6) == 0) {
        sub_14517a220(v6); return;
    }
    v17 = (void *)v6->f0x12198_64;
    while ((*(uint32_u *)v17 & 0xe000000) != 0x2000000) {
        sub_140037a50(v17, 0, 1);
    }
    sub_140056cb0(v6, __noarg, __noarg);
    sub_14517a220(v6); return;
}

void sub_143368520(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_1499a2624;
    sub_1407b6e50();
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v3 = 0;
        do {
            sub_143368570(((struct s_143368570_0 *)(*(uint64_u *)&g_148759790 + v3)));
            v3 = v3 + 96;
        } while (v2 != v3);
    }
    sub_140280020(); return;
}

void sub_143368570(struct s_143368570_0 *a1)
{
    float v1;
    uint16_t v2, v13, v19;
    uint64_t v3, v11, v12, v14, v15, v17, v18;
    struct s_143368570_35 *v4, *v7;
    struct s_1454793f0_0 *v5;
    uint8_t v6, v9, v10;
    struct s_143368570_38 *v8;
    uint32_t v16;

    if (a1->f0x49_8 != 0) {
        return;
    }
    v1 = a1->f0x3c_f32;
    if (!(v1 > 0.0f)) {
        return;
    }
    sub_1433687c0(((struct s_1433687c0_0 *)(a1)), v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)(a1->f0x58_8 != 0 ? (uint64_t)&g_149ab399a : (uint64_t)&g_149dd6f42);
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    if (v4->f0x12378_16 != v2) {
        v4->f0x12378_16 = v2;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    sub_143368d00(((struct s_140218480_32 *)(a1)));
    v5 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_14999f608));
    v6 = *(uint8_t *)&g_14999f610;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v5, ((struct s_140004430_0 *)(*(uint64_u *)v3)), v6, 0);
    sub_143368e70(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v8 = (struct s_143368570_38 *)v7->f0x12748_64;
    if (v8 == NULL) {
        v7->f0x12748_64 = 0;
        return;
    }
    v9 = v8->f0xa_8;
    if (__builtin_expect(!!((v9 & 0xf) == 0), 1)) {
        v7->f0x12748_64 = 0;
        return;
    }
    if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
        v10 = v7->f0x12750_8;
        if (v7->f0x1236c_8 != v10) {
            v7->f0x1236c_8 = v10;
            v11 = v7->f0x12520_64;
            if (__builtin_expect(!!(v7->f0x123ec_8 == v10), 0)) {
                v12 = v11 & 0xfffffffffff7ffff;
            } else {
                v12 = v11 | 0x80000;
            }
            v7->f0x12520_64 = v12;
        }
    }
    if ((v9 & 2) != 0) {
        v13 = v7->f0x12752_16;
        if (v7->f0x1236e_16 != v13) {
            v7->f0x1236e_16 = v13;
            v14 = v7->f0x12520_64;
            if (__builtin_expect(!!(v7->f0x123ee_16 == v13), 0)) {
                v15 = v14 & 0xffffffffffefffff;
            } else {
                v15 = v14 | 0x100000;
            }
            v7->f0x12520_64 = v15;
        }
    }
    if (__builtin_expect(!!((v9 & 8) != 0), 1)) {
        v16 = v7->f0x12758_32;
        if (v7->f0x12368_32 != v16) {
            v7->f0x12368_32 = v16;
            v17 = v7->f0x12520_64;
            if (__builtin_expect(!!(v7->f0x123e8_32 == v16), 0)) {
                v18 = v17 & 0xfffffffffdffffff;
            } else {
                v18 = v17 | 0x2000000;
            }
            v7->f0x12520_64 = v18;
        }
    }
    if ((v9 & 4) != 0) {
        v19 = v7->f0x12754_16;
        if (v7->f0x12378_16 != v19) {
            v7->f0x12378_16 = v19;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
        }
    }
    v7->f0x12748_64 = 0;
    return;
}

void sub_1433687c0(struct s_1433687c0_0 *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60;
    uint32_t v46;
    float v61;
    uint16_t v62, v68;
    uint64_t v63, v65, v69, v70, v71;
    struct s_1433687c0_35 *v64, *v66;
    struct s_1433687c0_38 *v67;
    uint8_t local_158[176];

    *(uint64_u *)&local_158[40] = 0;
    v1 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x30_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v2 = *(uint32_u *)&g_148fdbdb8;
    sub_1450cc340(f32_min_x86(f32_max_x86(as_f32((uint32_t)(v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000))), 0.0f), 1.0f));
    if (__builtin_expect(!!(a1->f0x59_8 != 0), 0)) {
        v3 = *(uint32_u *)&g_14ab4b754;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    } else {
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v5 = v_fmul32x4(v1, v4);
    *(uint64_u *)local_158 = v5;
    *(uint32_u *)&local_158[8] = (uint32_t)(v5 >> 64);
    *(uint32_u *)&local_158[12] = a1->f0x34_32;
    v6 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32), 4, 5, 6, 3);
    v7 = v_fmul32x4(v6, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v15 = v9 & u128(0x100000001, 0x100000001);
    v16 = v_select32x4(v_eq32x4(v15, 0), v14, v13);
    v17 = v_select32x4(v_sub32x4(0, v15), v14, v13);
    v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = (uint32_t)v18;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(v19, v18, 2, 6, 3, 7);
    v24 = (uint32_t)v19;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_fmul32x4(v23, v_shuffle32x4(v18, v19, 1, 1, 5, 4));
    v27 = v_shuffle32x4(v_shuffle32x4(v20, v19, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v28 = v_fmul32x4(v23, v_shuffle32x4(v19, v20, 1, 1, 5, 4));
    v29 = a1->f0x14_32;
    v30 = v_fmuladd32x4(v27, v25, v_fmul32x4(v22, v26));
    v31 = a1->f0x10_32;
    v32 = v_fmuladd32x4(v_fneg32x4(v22), v27, v_fmul32x4(v26, v25));
    v33 = v_fmul32x4(v28, 0);
    v34 = a1->f0x18_32;
    v35 = v_fmuladd32x4(v32, 0, v_fmuladd32x4(v30, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v33));
    v36 = v_fmuladd32x4(0, v30, v33);
    v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v38 = v_fmuladd32x4(v32, 0, v_fmuladd32x4(v30, 0, v_fmul32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v39 = v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v36);
    v40 = v_fmuladd32x4(0, v32, v36);
    v41 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    *(uint64_u *)&local_158[48] = v38;
    *(uint32_u *)&local_158[56] = (uint32_t)(v38 >> 64);
    *(uint32_u *)&local_158[60] = 0;
    *(uint64_u *)&local_158[64] = v35;
    *(uint32_u *)&local_158[72] = (uint32_t)(v35 >> 64);
    *(uint32_u *)&local_158[76] = 0;
    *(uint64_u *)&local_158[80] = v39;
    *(uint32_u *)&local_158[88] = (uint32_t)(v39 >> 64);
    *(uint32_u *)&local_158[92] = 0;
    *(uint64_u *)&local_158[96] = v40;
    v46 = v_shuffle64x2(v40, v40, 1, 2);
    *(uint32_u *)&local_158[104] = v46;
    *(uint32_u *)&local_158[108] = 0x3f800000;
    v47 = v_fmuladd32x4(v_fneg32x4(v37), v43, v_fmul32x4(v42, v41));
    v48 = v_fmuladd32x4(v_fneg32x4(v45), v41, v_fmul32x4(v37, v44));
    v49 = v_fmuladd32x4(v_fneg32x4(v42), v44, v_fmul32x4(v45, v43));
    v50 = v_shuffle32x4(v_fmul32x4(v47, v39), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
    v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v54 = rcpps(v53);
    v55 = v_shuffle32x4(v48, v47, 0, 4, 1, 5);
    v56 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
    v57 = v_fmul32x4(v_shuffle32x4(v55, v52, 0, 4, 1, 5), v56);
    v58 = v_fmul32x4(v_shuffle32x4(v55, v52, 2, 6, 3, 7), v56);
    v59 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v48, v47, 2, 6, 3, 7), v_shuffle64x2(v49, v49, 1, 2), 0, 4, 1, 5), v56);
    *(uint64_u *)&local_158[112] = v57;
    *(uint32_u *)&local_158[120] = (uint32_t)(v57 >> 64);
    *(uint32_u *)&local_158[124] = 0;
    *(uint64_u *)&local_158[128] = v58;
    *(uint32_u *)&local_158[136] = (uint32_t)(v58 >> 64);
    *(uint32_u *)&local_158[140] = 0;
    *(uint64_u *)&local_158[144] = v59;
    *(uint32_u *)&local_158[152] = (uint32_t)(v59 >> 64);
    *(uint32_u *)&local_158[156] = 0;
    *(uint64_u *)&local_158[160] = v40;
    *(uint32_u *)&local_158[168] = v46;
    *(uint32_u *)&local_158[172] = 0x3f800000;
    v60 = *(uint128_t *)a1;
    *(uint64_u *)&local_158[16] = v60;
    *(uint32_u *)&local_158[24] = (uint32_t)(v60 >> 64);
    *(float_u *)&local_158[28] = a2;
    v61 = a1->f0x38_f32;
    *(float_u *)&local_158[32] = v61 * 0.5f;
    *(float_u *)&local_158[36] = 2.0f / v61;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = *(uint16_u *)&g_14999f612;
    v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v62 != 0) {
        v64 = ((struct s_140004430_0 *)(*(ptr_u *)v63));
        v65 = (uint32_t)v62 >> 2;
        sub_144da8e20(v64, v62, sub_144e3d460(v64, v62, local_158, 176));
        *(uint16_u *)(((char *)((void *)v64)) + (v65 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v66 = ((struct s_140004430_0 *)(*(ptr_u *)v63));
    v67 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_144e6b070())) + 8)));
    v68 = *(uint16_u *)&g_14999f614;
    if (v67 == NULL) {
        v69 = 0;
    } else {
        v69 = v67->f0x28_64;
    }
    if (v68 != 0) {
        v70 = (uint32_t)v68 >> 2;
        v71 = (uint64_t)v66 + (v70 << 3) + 64;
        if (*(uint64_u *)v71 != v69) {
            *(uint64_u *)v71 = v69;
            v66->f0x20_64 = v66->f0x20_64 | ((uint64_t)1 << ((uint8_t)v68 & 3));
            sub_144d9dcb0(v66, v68, 0);
            *(uint16_u *)(((char *)((void *)v66)) + (v70 << 1) + 0x6200) = 0;
        }
    }
    sub_143368f50();
    return;
}

void sub_143368d00(struct s_143368d00_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    float v5;
    uint64_t v6;
    struct s_143368d00_36 *v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v2 = 0;
    }
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v5 = a1->f0x38_f32;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v7 = ((struct s_140655840_16 *)(*(ptr_u *)v6));
    v8 = *(uint128_t *)(((char *)((void *)v7)) + 64);
    v9 = *(uint128_t *)(((char *)((void *)v7)) + 80);
    v10 = *(uint128_t *)(((char *)((void *)v7)) + 96);
    v11 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    if (v2 != 0) {
        sub_1455db994();
        v7 = ((struct s_140655840_16 *)(*(ptr_u *)v6));
    }
    v12 = (uint32_t)v3;
    v13 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v10, v_fmul32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
    v14 = v_fadd32x4(v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_shuffle32x4(v11, v11, 2, 2, 6, 6)), v_shuffle32x4(v13, v13, 2, 2, 6, 6));
    v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    v16 = (uint128_t)as_u32(v5 * 0.5f);
    v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v4);
    sub_1408628f0(insert128(v15, as_u32(as_f32((uint32_t)v15) + f32_max_x86(f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)))), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), v7->f0x6d4_32, 0); return;
}

void sub_143368e70(struct s_143368e70_0 *a1)
{
    uint64_t v1;
    int32_t v2;
    uint128_t local_18;

    if (a1->f0x49_8 == 1) {
        if (a1->f0x48_8 != 0) {
            v1 = 3;
            sub_1407b6fd0();
            sub_140862790(((struct s_140862790_0 *)(g_148759730 + v1 * 24))); return;
        }
    }
    v2 = a1->f0x38_32;
    local_18 = *(uint128_t *)a1;
    v1 = 2 - (uint64_t)((uint32_t)sub_143368ed0(&local_18, v2) - 1);
    sub_1407b6fd0();
    sub_140862790(((struct s_140862790_0 *)(g_148759730 + v1 * 24))); return;
}

int32_t sub_143368ed0(void *a1, float a2)
{
    float v1, v7;
    uint128_t v2, v3, v4, v5, v6, v8;

    v1 = a2 * 9.0f;
    v2 = v_fsub32x4(*(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840), *(uint128_u *)a1);
    v3 = (uint128_t)as_u32(v1 * v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 3;
    }
    v7 = a2 * 6.0f;
    v8 = (uint128_t)as_u32(v7 * v7);
    return (uint32_t)((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + 1;
}

void sub_143368f50(void)
{
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_144e6c030(local_28, local_58, local_48, local_38, 0);
    sub_145004c30(local_58, local_48, local_38);
    return;
}

void sub_143368fa0(void)
{
    uint64_t v1, v2, v4, v15, v16, v17, v18, v20, v23, v34, v35, v38, v42, v47, v49, v50, v51, v56, v63,
        v64, v66, v67, v69, v70;
    void *v3, *v13, *v14, *v22, *v33, *v36, *v58;
    struct s_1453f1950_0 *v5;
    struct s_143368fa0_37 *v6;
    uint8_t v7, v8, v21, v27, v28, v39, v44, v52, v61, v62;
    struct s_143368fa0_38 *v9;
    struct s_143368fa0_39 *v10;
    struct s_143368fa0_40 *v11;
    uint32_t v12, v19, v32, v37, v68;
    uint128_t v24, v40;
    struct s_1453f1950_0 *v25;
    struct s_143368fa0_45 *v26;
    struct s_143368fa0_46 *v29;
    struct s_143368fa0_47 *v30;
    struct s_143368fa0_48 *v31;
    struct s_143368fa0_53 *v41;
    struct s_143368fa0_35 *v43, *v55, *v57, *v59;
    uint16_t v45, v46, v54, v65, v71;
    struct s_143368fa0_57 *v48;
    struct s_1454793f0_0 *v53;
    struct s_143368fa0_65 *v60;
    uint8_t local_88[72];

    if ((uint8_t)sub_14335daa0() != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 11);
    v2 = *(int32_u *)&g_14a210d14;
    v3 = ((char *)((void *)g_149aabcee)) + v2;
    if (*(uint8_t *)v3 != 1) {
        v4 = v2;
    } else {
        sub_143369990();
        v4 = *(int32_u *)&g_14a210d14;
        *(uint8_t *)v3 = 0;
    }
    v5 = ((struct s_142373cc0_39 *)(*(ptr_u *)&g_149aa5b88));
    if (v5 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453f1950(v5, ((struct s_140004430_0 *)(*(uint64_u *)v1)));
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v7 = v6->f0x8_8;
        if (v7 != 0) {
            v8 = v7;
        } else {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v9->f0x8_8;
        }
        v10 = ((struct s_143368fa0_39 *)(*(ptr_u *)&g_149aa5b88));
        *(uint128_u *)&local_88[12] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint128_t *)&local_88[32] = 0;
        *(uint128_u *)&local_88[44] = 0;
        *(uint8_t *)&local_88[60] = 1;
        if (v8 == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_14524dab0(((struct s_1401348f0_32 *)(v10)), ((struct s_140b96f50_2 *)(local_88))) != 0) {
            v11 = (struct s_143368fa0_40 *)v10->f0x0_64;
            v12 = ((uint32_t)v11->f0xc_16 & 0xfff) * v11->f0x8_32;
            *(uint32_u *)&local_88[12] = v12;
            *(uint32_u *)&local_88[8] = v12;
            v13 = *(ptr_u *)local_88;
            if (v13 != NULL) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_88[64] = v2;
                v15 = v4 * 48 + (uint64_t)&g_149aa5ba0;
                v16 = *(uint64_u *)v14 + 4824;
                v17 = 0;
                v18 = 0;
                for (;;) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v19 = *(uint32_u *)v16;
                    if (__builtin_expect(!!(((uint8_t)v19 & 6) != 0), 0)) {
                        v20 = 92;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v21 = *(uint32_u *)v16;
                        } else {
                            v21 = v19;
                        }
                        if ((v21 & 0x20) == 0) {
                            v20 = 88;
                        } else {
                            v20 = 92;
                        }
                    }
                    if (v17 >= *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v20) << 2))) break;
                    v22 = ((char *)(v13)) + v18;
                    v23 = *(uint64_u *)(((char *)(v22)) + 4);
                    v24 = *(uint32_u *)v22;
                    *(uint128_t *)(v15 + v18) = v_shuffle32x4(v_shuffle32x4(insert128(v24, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v24, 0, 1, 2, 4);
                    v17 = v17 + 1;
                    v18 = v18 + 16;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144e8abd0(((struct s_140b96f50_2 *)(local_88)));
                v2 = *(uint64_u *)&local_88[64];
            }
        }
        v4 = *(int32_u *)&g_14a210d14;
    }
    v25 = ((struct s_142373cc0_39 *)(*(ptr_u *)&g_149aa5b90));
    if (v25 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453f1950(v25, ((struct s_140004430_0 *)(*(uint64_u *)v1)));
        v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v27 = v26->f0x8_8;
        if (v27 != 0) {
            v28 = v27;
        } else {
            sub_1455db994();
            v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v28 = v29->f0x8_8;
        }
        v30 = ((struct s_143368fa0_47 *)(*(ptr_u *)&g_149aa5b90));
        *(uint128_u *)&local_88[12] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint128_t *)&local_88[32] = 0;
        *(uint128_u *)&local_88[44] = 0;
        *(uint8_t *)&local_88[60] = 1;
        if (v28 == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_14524dab0(((struct s_1401348f0_32 *)(v30)), ((struct s_140b96f50_2 *)(local_88))) != 0) {
            v31 = (struct s_143368fa0_48 *)v30->f0x0_64;
            v32 = ((uint32_t)v31->f0xc_16 & 0xfff) * v31->f0x8_32;
            *(uint32_u *)&local_88[12] = v32;
            *(uint32_u *)&local_88[8] = v32;
            v33 = *(ptr_u *)local_88;
            if (v33 != NULL) {
                v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
                v35 = 0;
                v36 = ((char *)((void *)&g_149aa5c00)) + v4 * 48;
                for (;;) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v37 = *(uint32_u *)v34;
                    if (((uint8_t)v37 & 6) != 0) {
                        v38 = 92;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v39 = *(uint32_u *)v34;
                        } else {
                            v39 = v37;
                        }
                        if ((v39 & 0x20) == 0) {
                            v38 = 88;
                        } else {
                            v38 = 92;
                        }
                    }
                    if (v35 >= *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v38) << 2))) break;
                    v40 = *(uint64_u *)(((char *)(v33)) + (v35 << 3));
                    *(uint128_t *)v36 = v_shuffle32x4(v40, v40, 0, 1, 4, 4);
                    v35 = v35 + 1;
                    v36 = ((char *)(v36)) + 16;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144e8abd0(((struct s_140b96f50_2 *)(local_88)));
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (__builtin_expect(!!(v41->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e3d5c0(v41, local_88, 0);
    }
    v41->f0x715_8 = 1;
    v42 = (v2 << 2) + (uint64_t)g_149aabcd4;
    if (*(uint32_u *)v42 != 0) {
        sub_14336a880();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v44 = *(uint8_t *)&g_14a9583d8;
        if (v43->f0x1236c_8 != v44) {
            v43->f0x1236c_8 = v44;
            v43->f0x12520_64 = ((uint32_t)(v43->f0x123ec_8 != v44) << 19) | (v43->f0x12520_64 & 0xfffffffffff7ffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v43 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
        v45 = *(uint16_u *)&g_14909ebc0;
        if (v43->f0x1236e_16 != v45) {
            v43->f0x1236e_16 = v45;
            v43->f0x12520_64 = ((uint32_t)(v43->f0x123ee_16 != v45) << 20) | (v43->f0x12520_64 & 0xffffffffffefffff);
        }
        v46 = *(uint16_u *)&g_149aa5c9a;
        if (v46 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v47 = v46;
            } else {
                sub_1455db994();
                v47 = *(uint16_u *)&g_149aa5c9a;
                v43 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            }
            v48 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_1487586b8));
            if (v48 == NULL) {
                v49 = 0;
            } else {
                v49 = v48->f0x28_64;
            }
            if ((uint16_t)v47 != 0) {
                v50 = (uint32_t)(uint16_t)v47 >> 2;
                v51 = (uint64_t)v43 + (v50 << 3) + 64;
                if (*(uint64_u *)v51 != v49) {
                    *(uint64_u *)v51 = v49;
                    v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v47 & 3));
                    sub_144d9dcb0(v43, v47, 0);
                    *(uint16_u *)(((char *)((void *)v43)) + (v50 << 1) + 0x6200) = 0;
                }
            }
        }
        v52 = *(uint8_t *)&g_149aa5c8e;
        v53 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_149aa5b70));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v53, ((struct s_140004430_0 *)(*(uint64_u *)v1)), v52, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = *(uint16_u *)&g_149aa5c80;
        v55 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        if (v55->f0x12378_16 != v54) {
            v55->f0x12378_16 = v54;
            v55->f0x12522_8 = v55->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v55 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
        if (v55->f0x1237d_8 != 4) {
            v55->f0x1237d_8 = 4;
            v55->f0x12520_64 = ((uint32_t)(v55->f0x123fd_8 != 4) << 18) | (v55->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v55 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
        v56 = *(uint64_u *)&g_149aa5c60;
        if (v55->f0x12638_64 != v56) {
            v55->f0x12638_64 = v56;
            v55->f0x12523_8 = v55->f0x12523_8 | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v55 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
        *(uint32_u *)local_88 = *(uint32_u *)(g_149aa5c68 + ((int64_t)*(int32_u *)&g_149aa5c9c << 2));
        sub_144da1210(((struct s_14005d3e0_34 *)(v55)), ((struct s_140121c70_1 *)(local_88)), 1, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v57 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        sub_14248ce00(v57, 48, *(uint32_u *)v42, 0, 0);
        if (__builtin_expect(!!((*(uint32_u *)v57->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v57) != 0) {
                v58 = (void *)v57->f0x12198_64;
                while ((*(uint32_u *)v58 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v58, 0, 1);
                }
                sub_140056cb0(v57, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v59 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v60 = (struct s_143368fa0_65 *)v59->f0x12748_64;
        if (v60 != NULL) {
            v61 = v60->f0xa_8;
            if ((v61 & 0xf) != 0) {
                if (__builtin_expect(!!((v61 & 1) != 0), 0)) {
                    v62 = v59->f0x12750_8;
                    if (v59->f0x1236c_8 != v62) {
                        v59->f0x1236c_8 = v62;
                        v63 = v59->f0x12520_64;
                        if (__builtin_expect(!!(v59->f0x123ec_8 == v62), 0)) {
                            v64 = v63 & 0xfffffffffff7ffff;
                        } else {
                            v64 = v63 | 0x80000;
                        }
                        v59->f0x12520_64 = v64;
                    }
                }
                if ((v61 & 2) != 0) {
                    v65 = v59->f0x12752_16;
                    if (v59->f0x1236e_16 != v65) {
                        v59->f0x1236e_16 = v65;
                        v66 = v59->f0x12520_64;
                        if (__builtin_expect(!!(v59->f0x123ee_16 == v65), 0)) {
                            v67 = v66 & 0xffffffffffefffff;
                        } else {
                            v67 = v66 | 0x100000;
                        }
                        v59->f0x12520_64 = v67;
                    }
                }
                if (__builtin_expect(!!((v61 & 8) != 0), 1)) {
                    v68 = v59->f0x12758_32;
                    if (v59->f0x12368_32 != v68) {
                        v59->f0x12368_32 = v68;
                        v69 = v59->f0x12520_64;
                        if (__builtin_expect(!!(v59->f0x123e8_32 == v68), 0)) {
                            v70 = v69 & 0xfffffffffdffffff;
                        } else {
                            v70 = v69 | 0x2000000;
                        }
                        v59->f0x12520_64 = v70;
                    }
                }
                if ((v61 & 4) != 0) {
                    v71 = v59->f0x12754_16;
                    if (v59->f0x12378_16 != v71) {
                        v59->f0x12378_16 = v71;
                        v59->f0x12522_8 = v59->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v59->f0x12748_64 = 0;
        ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, __noarg);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    return;
}

void sub_143369990(void)
{
    uint64_t r8;
    struct s_143369990_34 *v1;
    struct s_143369990_35 *v2;
    uint64_t v3, v5, v7, v13, v14, v16, v18, v31, v33, v36, v38, v45, v48, v64, v66, v67, v69, v72, v74,
        v81, v84, v90, v101, v102, v103, v109, v111, v112, v114, v117, v119, v126, v129;
    void *v4, *v37, *v39, *v40, *v41, *v42, *v43, *v44, *v46, *v51, *v73, *v75, *v76, *v77, *v78, *v79,
        *v80, *v82, *v87, *v118, *v120, *v121, *v122, *v123, *v124, *v125, *v127, *v132;
    uint32_t v6, v12, v15, v17, v24, v47, v50, v54, v55, v56, v61, v62, v63, v83, v86, v93, v94, v95,
        v106, v107, v108, v128, v131;
    uint8_t v8, v11, v19, v20, v26, v49, v85, v130;
    float v9, v23;
    uint128_t v10, v133;
    uint32_t v21, v53, v60, v92, v105;
    bool v22;
    uint16_t v25, v29, v30, v59, v65, v98, v100, v110;
    struct s_143369990_42 *v27;
    struct s_143369990_43 *v28;
    struct s_143369990_44 *v32;
    struct s_143369990_45 *v34, *v35, *v70, *v71, *v115, *v116;
    struct s_143369990_48 *v52;
    struct s_143369990_49 *v57;
    struct s_143369990_50 *v58;
    struct s_143369990_51 *v68;
    struct s_143369990_55 *v88;
    struct s_143369990_56 *v89;
    struct s_143369990_57 *v91;
    struct s_143369990_58 *v96;
    struct s_143369990_59 *v97;
    struct s_143369990_60 *v99;
    struct s_143369990_61 *v104;
    struct s_143369990_62 *v113;
    uint32_t local_e0;
    uint16_t local_dc;
    uint8_t local_d9;
    uint8_t local_d8[8];
    uint8_t local_c8[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r8 = __clobbered_r8;
    }
    v1 = ((struct s_140873c20_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    v2 = (struct s_143369990_35 *)v1->f0x12a8_64;
    v3 = 0;
    v4 = (void *)&g_149aa7d50;
    v5 = (uint64_t)&local_c8[12];
    for (;;) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            r8 = __clobbered_r8;
        }
        v6 = v1->f0x12d8_32;
        if (((uint8_t)v6 & 6) != 0) {
            v7 = 92;
            v8 = v6;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = v1->f0x12d8_32;
                r8 = __clobbered_r8;
            } else {
                v8 = v6;
            }
            if ((v8 & 0x20) != 0) {
                v7 = 92;
            } else {
                v7 = 88;
            }
        }
        if (v3 < *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v7) << 2))) goto continue_143369a84;
        v9 = *(float_u *)&g_14ab4b620;
        v10 = *(uint32_u *)&g_148758688;
        v11 = *(uint8_t *)&g_149aacaa3;
        v12 = (r8 & 0xffffffffffffff00) | *(uint8_t *)&g_149aacaa2;
        if (v9 > 0.0f) {
            v7 = 0;
            v13 = (uint64_t)local_c8;
            for (;;) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v8 = v1->f0x12d8_32;
                    v12 = v12;
                }
                if ((v8 & 6) != 0) {
                    v14 = 92;
                } else {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        local_d9 = v12;
                        sub_1455db994();
                        v8 = v1->f0x12d8_32;
                        v12 = (__clobbered_r8 & 0xffffffffffffff00) | local_d9;
                    }
                    if ((v8 & 0x20) != 0) {
                        v14 = 92;
                    } else {
                        v14 = 88;
                    }
                }
                if (v7 >= *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v14) << 2))) break;
                *(uint64_u *)v13 = *(uint64_u *)&g_14ab4b608;
                v7 = v7 + 1;
                v13 = v13 + 16;
            }
        }
        if (v11 == 0) {
            v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), (uint128_t)as_u32(v9), v10);
            if ((uint8_t)v12 != 0 && *(uint8_t *)&g_149aac880 == 1) {
                v7 = 0;
                v16 = (uint64_t)local_c8;
                for (;;) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v17 = v1->f0x12d8_32;
                    if (((uint8_t)v17 & 6) != 0) {
                        v18 = 92;
                    } else {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                            v19 = v1->f0x12d8_32;
                        } else {
                            v19 = v17;
                        }
                        if ((v19 & 0x20) == 0) {
                            v18 = 88;
                        } else {
                            v18 = 92;
                        }
                    }
                    if (v7 >= *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v18) << 2))) break;
                    sub_14336b000(local_d8);
                    *(uint64_u *)v16 = *(uint64_u *)local_d8;
                    v7 = v7 + 1;
                    v16 = v16 + 16;
                }
                v15 = 0;
            }
        } else {
            v15 = *(uint32_u *)&g_149aacb20;
        }
        v20 = *(uint8_t *)&g_148758690;
        *(uint32_u *)&local_c8[56] = 0;
        *(uint32_u *)&local_c8[76] = v11;
        v21 = (uint64_t)v20 - 1;
        v22 = v20 < 2;
        if (__builtin_expect(!!(v20 <= 1), 0)) {
            v15 = 0;
        }
        *(uint32_u *)&local_c8[60] = v15;
        if (v22) {
            v23 = 0.0f;
        } else {
            v23 = 1.0f / (float)v21;
        }
        v24 = *(uint32_u *)&g_14875868c;
        v25 = *(uint16_u *)&g_149aa5c92;
        *(float_u *)&local_c8[64] = v23;
        *(uint32_u *)&local_c8[68] = v20;
        *(uint32_u *)&local_c8[72] = v24;
        *(uint64_u *)&local_c8[48] = 0x3c00000000000080;
        if (v25 != 0) {
            v7 = (uint32_t)v25 >> 2;
            sub_144da8e20(v2, v25, sub_144e3d460(v2, v25, local_c8, 80));
            *(uint16_u *)(((char *)((void *)v2)) + (v7 << 1) + 0x70c0) = 0;
            if (*(uint32_u *)&local_c8[48] > 128) {
                return;
            }
        }
        if (*(uint8_t *)&g_149aacaa2 == 1 && *(uint8_t *)&g_149aacaa3 == 0) {
            if (*(uint8_t *)&g_149aac880 != 0) {
                v26 = 1;
                goto L_b87;
            }
        }
        v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_149aa5b80));
        local_e0 = v27->f0x12_32;
        local_dc = v27->f0x16_16;
        v28 = (struct s_143369990_43 *)v27->f0x8_64;
        if (v28 != NULL && (uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            v29 = local_dc;
            *(uint32_u *)local_d8 = local_e0;
            *(uint16_u *)&local_d8[4] = v29;
            sub_144dbce00(v2, 1, v28, ((struct s_140037f30_1 *)(local_d8)), 261);
            v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_149aa5b80));
        }
        v30 = *(uint16_u *)&g_149aa5c86;
        if (v30 != 0) {
            v31 = (uint64_t)v2 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v31 != (uint64_t)v27) {
                *(ptr_u *)v31 = v27;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
            }
        }
        v32 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149aa5b70));
        v33 = v32->f0xc70_64 + (uint64_t)((*(uint32_u *)(v32->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149aa5c8c << 2)) >> 15) & 0x1ff) * 24;
        v2->f0x12298_64 = v33;
        v34 = ((struct s_140004430_0 *)(*(ptr_u *)(v32->f0xc60_64 + ((uint64_t)*(uint8_t *)(v33 + 5) << 3))));
        v35 = (struct s_143369990_45 *)v2->f0x10_64;
        if (v35 != v34) {
            if (v34 == NULL || v35 == NULL) {
                v36 = 0x700002f0ff;
            } else {
                v37 = (void *)v35->f0xe8_64;
                if (v37 == NULL) {
                    v38 = 4113;
                } else {
                    v39 = (void *)v34->f0xe8_64;
                    if (v39 == NULL) {
                        v38 = 4113;
                    } else if (*(uint64_u *)v37 != *(uint64_u *)v39) {
                        v38 = 4113;
                    } else if (v34->f0x108_8 != v35->f0x108_8) {
                        v38 = 4113;
                    } else {
                        v38 = 0;
                    }
                }
                v40 = (void *)v35->f0xf0_64;
                if (v40 == NULL) {
                    v38 = v38 | 0x2022;
                } else {
                    v41 = (void *)v34->f0xf0_64;
                    if (v41 == NULL) {
                        v38 = v38 | 0x2022;
                    } else if (*(uint64_u *)v40 != *(uint64_u *)v41) {
                        v38 = v38 | 0x2022;
                    } else if (v34->f0x109_8 != v35->f0x109_8) {
                        v38 = v38 | 0x2022;
                    }
                }
                v42 = (void *)v35->f0xf8_64;
                if (v42 == NULL) {
                    v38 = v38 | 0x4044;
                } else {
                    v43 = (void *)v34->f0xf8_64;
                    if (v43 == NULL) {
                        v38 = v38 | 0x4044;
                    } else if (*(uint64_u *)v42 != *(uint64_u *)v43) {
                        v38 = v38 | 0x4044;
                    } else if (v34->f0x10a_8 != v35->f0x10a_8) {
                        v38 = v38 | 0x4044;
                    }
                }
                v44 = (void *)v35->f0x100_64;
                if (v44 == NULL) {
                    v45 = v38 | 0x8088;
                    v36 = v45 | 0x20000;
                } else {
                    v46 = (void *)v34->f0x100_64;
                    if (v46 == NULL) {
                        v38 = v38 | 0x8088;
                    } else if (*(uint64_u *)v44 != *(uint64_u *)v46) {
                        v38 = v38 | 0x8088;
                    } else if (v34->f0x10b_8 != v35->f0x10b_8) {
                        v38 = v38 | 0x8088;
                    }
                    v36 = v38 | 0x20000;
                }
            }
            v2->f0x10_64 = (uint64_t)v34;
            v2->f0x20_64 = v2->f0x20_64 | v36;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v47 = v1->f0x12d8_32;
        if (__builtin_expect(!!(((uint8_t)v47 & 6) != 0), 1)) {
            v48 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v49 = v1->f0x12d8_32;
            } else {
                v49 = v47;
            }
            if ((v49 & 0x20) == 0) {
                v48 = 88;
            } else {
                v48 = 92;
            }
        }
        v50 = *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v48) << 2));
        v2->f0x121a4_8 = 1;
        sub_140056a20(v2, v50, v20, v20);
        if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
            v2->f0x12748_64 = 0;
            v26 = 0;
        } else if ((uint8_t)sub_144e88f60(v2) != 0) {
            v51 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v51 & 0xe000000) != 0x2000000) {
                sub_140037a50(v51, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
            v2->f0x12748_64 = 0;
            v26 = 0;
        } else {
            v2->f0x12748_64 = 0;
            v26 = 0;
        }
    L_b87:
        v52 = ((struct s_140135120_38 *)(*(ptr_u *)&g_149aa5b90));
        v53 = v52->f0x50_32;
        if (v53 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v53) & 0x7ffffff0) != 0) {
            v54 = (uint32_t)sub_144f244b0((uint8_t)v52->f0x54_32, (uint32_t)(v53 + 1) & 0xf);
            v55 = atomic_cas32((uint64_t)&v52->f0x50_32, (uint32_t)v53, v54);
            v56 = v54;
        } else {
            v56 = v53;
        }
        v57 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v52)) + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v52->f0x54_32, v56 & 0xf) << 3) + 88)));
        local_e0 = v57->f0x12_32;
        local_dc = v57->f0x16_16;
        v58 = (struct s_143369990_50 *)v57->f0x8_64;
        if (v58 != NULL && (uint16_t)(v58->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            v59 = local_dc;
            *(uint32_u *)local_d8 = local_e0;
            *(uint16_u *)&local_d8[4] = v59;
            sub_144dbce00(v2, 1, v58, ((struct s_140037f30_1 *)(local_d8)), 261);
            v52 = ((struct s_140135120_38 *)(*(ptr_u *)&g_149aa5b90));
        }
        v60 = v52->f0x50_32;
        if (v60 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v60) & 0x7ffffff0) != 0) {
            v61 = (uint32_t)sub_144f244b0((uint8_t)v52->f0x54_32, (uint32_t)(v60 + 1) & 0xf);
            v62 = atomic_cas32((uint64_t)&v52->f0x50_32, (uint32_t)v60, v61);
            v63 = v61;
        } else {
            v63 = v60;
        }
        v64 = sub_144f244b0((uint8_t)v52->f0x54_32, v63 & 0xf);
        v65 = *(uint16_u *)&g_149aa5c88;
        if (v65 != 0) {
            v66 = *(uint64_u *)(((char *)((void *)v52)) + ((uint64_t)(uint32_t)v64 << 3) + 88);
            v67 = (uint64_t)v2 + ((uint64_t)((uint32_t)v65 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v67 != v66) {
                *(uint64_u *)v67 = v66;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v65 & 3));
            }
        }
        v68 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149aa5b70));
        v69 = v68->f0xc70_64 + (uint64_t)((*(uint32_u *)(v68->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149aa5c8f << 2)) >> 15) & 0x1ff) * 24;
        v2->f0x12298_64 = v69;
        v70 = ((struct s_140004430_0 *)(*(ptr_u *)(v68->f0xc60_64 + ((uint64_t)*(uint8_t *)(v69 + 5) << 3))));
        v71 = (struct s_143369990_45 *)v2->f0x10_64;
        if (v71 != v70) {
            if (v70 == NULL || v71 == NULL) {
                v72 = 0x700002f0ff;
            } else {
                v73 = (void *)v71->f0xe8_64;
                if (v73 == NULL) {
                    v74 = 4113;
                } else {
                    v75 = (void *)v70->f0xe8_64;
                    if (v75 == NULL) {
                        v74 = 4113;
                    } else if (*(uint64_u *)v73 != *(uint64_u *)v75) {
                        v74 = 4113;
                    } else if (v70->f0x108_8 != v71->f0x108_8) {
                        v74 = 4113;
                    } else {
                        v74 = 0;
                    }
                }
                v76 = (void *)v71->f0xf0_64;
                if (v76 == NULL) {
                    v74 = v74 | 0x2022;
                } else {
                    v77 = (void *)v70->f0xf0_64;
                    if (v77 == NULL) {
                        v74 = v74 | 0x2022;
                    } else if (*(uint64_u *)v76 != *(uint64_u *)v77) {
                        v74 = v74 | 0x2022;
                    } else if (v70->f0x109_8 != v71->f0x109_8) {
                        v74 = v74 | 0x2022;
                    }
                }
                v78 = (void *)v71->f0xf8_64;
                if (v78 == NULL) {
                    v74 = v74 | 0x4044;
                } else {
                    v79 = (void *)v70->f0xf8_64;
                    if (v79 == NULL) {
                        v74 = v74 | 0x4044;
                    } else if (*(uint64_u *)v78 != *(uint64_u *)v79) {
                        v74 = v74 | 0x4044;
                    } else if (v70->f0x10a_8 != v71->f0x10a_8) {
                        v74 = v74 | 0x4044;
                    }
                }
                v80 = (void *)v71->f0x100_64;
                if (v80 == NULL) {
                    v81 = v74 | 0x8088;
                    v72 = v81 | 0x20000;
                } else {
                    v82 = (void *)v70->f0x100_64;
                    if (v82 == NULL) {
                        v74 = v74 | 0x8088;
                    } else if (*(uint64_u *)v80 != *(uint64_u *)v82) {
                        v74 = v74 | 0x8088;
                    } else if (v70->f0x10b_8 != v71->f0x10b_8) {
                        v74 = v74 | 0x8088;
                    }
                    v72 = v74 | 0x20000;
                }
            }
            v2->f0x10_64 = (uint64_t)v70;
            v2->f0x20_64 = v2->f0x20_64 | v72;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v83 = v1->f0x12d8_32;
        if (((uint8_t)v83 & 6) != 0) {
            v84 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v85 = v1->f0x12d8_32;
            } else {
                v85 = v83;
            }
            if ((v85 & 0x20) == 0) {
                v84 = 88;
            } else {
                v84 = 92;
            }
        }
        v86 = *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v84) << 2));
        v2->f0x121a4_8 = 1;
        sub_140056a20(v2, v86, 1, 1);
        if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v87 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v87 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v87, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            }
        }
        v2->f0x12748_64 = 0;
        if (v26 != 0) {
            return;
        }
        v88 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149aa5b78 + 40)));
        v89 = (struct s_143369990_56 *)v88->f0x8_64;
        if ((v89->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v89->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b135;
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_d8 = 0xffffffff;
            *(uint16_u *)&local_d8[4] = 0xffff;
            v90 = (uint64_t)local_d8;
        } else {
            if ((uint16_t)(v89->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b135;
            *(uint16_u *)&local_d8[4] = v88->f0x16_16;
            *(uint32_u *)local_d8 = v88->f0x12_32;
            v2->f0x121a4_8 = 1;
            v90 = (uint64_t)local_d8;
        }
        sub_144dbce00(v2, 0, v89, ((struct s_140037f30_1 *)(v90)), 259);
    L_b135:
        v91 = ((struct s_140135120_38 *)(*(ptr_u *)&g_149aa5b88));
        v92 = v91->f0x50_32;
        if (v92 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v92) & 0x7ffffff0) != 0) {
            v93 = (uint32_t)sub_144f244b0((uint8_t)v91->f0x54_32, (uint32_t)(v92 + 1) & 0xf);
            v94 = atomic_cas32((uint64_t)&v91->f0x50_32, (uint32_t)v92, v93);
            v95 = v93;
        } else {
            v95 = v92;
        }
        v96 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v91)) + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v91->f0x54_32, v95 & 0xf) << 3) + 88)));
        local_e0 = v96->f0x12_32;
        local_dc = v96->f0x16_16;
        v97 = (struct s_143369990_59 *)v96->f0x8_64;
        if (v97 != NULL && (uint16_t)(v97->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            v98 = local_dc;
            *(uint32_u *)local_d8 = local_e0;
            *(uint16_u *)&local_d8[4] = v98;
            sub_144dbce00(v2, 1, v97, ((struct s_140037f30_1 *)(local_d8)), 261);
        }
        v99 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149aa5b78));
        v100 = *(uint16_u *)&g_149aa5c84;
        if (v99 == NULL) {
            v101 = 0;
        } else {
            v101 = v99->f0x28_64;
        }
        if (v100 != 0) {
            v102 = (uint32_t)v100 >> 2;
            v103 = (uint64_t)v2 + (v102 << 3) + 64;
            if (*(uint64_u *)v103 != v101) {
                *(uint64_u *)v103 = v101;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v100 & 3));
                sub_144d9dcb0(v2, v100, 0);
                *(uint16_u *)(((char *)((void *)v2)) + (v102 << 1) + 0x6200) = 0;
            }
        }
        v104 = ((struct s_140135120_38 *)(*(ptr_u *)&g_149aa5b88));
        v105 = v104->f0x50_32;
        if (v105 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v105) & 0x7ffffff0) != 0) {
            v106 = (uint32_t)sub_144f244b0((uint8_t)v104->f0x54_32, (uint32_t)(v105 + 1) & 0xf);
            v107 = atomic_cas32((uint64_t)&v104->f0x50_32, (uint32_t)v105, v106);
            v108 = v106;
        } else {
            v108 = v105;
        }
        v109 = sub_144f244b0((uint8_t)v104->f0x54_32, v108 & 0xf);
        v110 = *(uint16_u *)&g_149aa5c8a;
        if (v110 != 0) {
            v111 = *(uint64_u *)(((char *)((void *)v104)) + ((uint64_t)(uint32_t)v109 << 3) + 88);
            v112 = (uint64_t)v2 + ((uint64_t)((uint32_t)v110 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v112 != v111) {
                *(uint64_u *)v112 = v111;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v110 & 3));
            }
        }
        v113 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149aa5b70));
        v114 = v113->f0xc70_64 + (uint64_t)((*(uint32_u *)(v113->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149aa5c8d << 2)) >> 15) & 0x1ff) * 24;
        v2->f0x12298_64 = v114;
        v115 = ((struct s_140004430_0 *)(*(ptr_u *)(v113->f0xc60_64 + ((uint64_t)*(uint8_t *)(v114 + 5) << 3))));
        v116 = (struct s_143369990_45 *)v2->f0x10_64;
        if (v116 != v115) {
            if (v115 == NULL || v116 == NULL) {
                v117 = 0x700002f0ff;
            } else {
                v118 = (void *)v116->f0xe8_64;
                if (v118 == NULL) {
                    v119 = 4113;
                } else {
                    v120 = (void *)v115->f0xe8_64;
                    if (v120 == NULL) {
                        v119 = 4113;
                    } else if (*(uint64_u *)v118 != *(uint64_u *)v120) {
                        v119 = 4113;
                    } else if (v115->f0x108_8 != v116->f0x108_8) {
                        v119 = 4113;
                    } else {
                        v119 = 0;
                    }
                }
                v121 = (void *)v116->f0xf0_64;
                if (v121 == NULL) {
                    v119 = v119 | 0x2022;
                } else {
                    v122 = (void *)v115->f0xf0_64;
                    if (v122 == NULL) {
                        v119 = v119 | 0x2022;
                    } else if (*(uint64_u *)v121 != *(uint64_u *)v122) {
                        v119 = v119 | 0x2022;
                    } else if (v115->f0x109_8 != v116->f0x109_8) {
                        v119 = v119 | 0x2022;
                    }
                }
                v123 = (void *)v116->f0xf8_64;
                if (v123 == NULL) {
                    v119 = v119 | 0x4044;
                } else {
                    v124 = (void *)v115->f0xf8_64;
                    if (v124 == NULL) {
                        v119 = v119 | 0x4044;
                    } else if (*(uint64_u *)v123 != *(uint64_u *)v124) {
                        v119 = v119 | 0x4044;
                    } else if (v115->f0x10a_8 != v116->f0x10a_8) {
                        v119 = v119 | 0x4044;
                    }
                }
                v125 = (void *)v116->f0x100_64;
                if (v125 == NULL) {
                    v126 = v119 | 0x8088;
                    v117 = v126 | 0x20000;
                } else {
                    v127 = (void *)v115->f0x100_64;
                    if (v127 == NULL) {
                        v119 = v119 | 0x8088;
                    } else if (*(uint64_u *)v125 != *(uint64_u *)v127) {
                        v119 = v119 | 0x8088;
                    } else if (v115->f0x10b_8 != v116->f0x10b_8) {
                        v119 = v119 | 0x8088;
                    }
                    v117 = v119 | 0x20000;
                }
            }
            v2->f0x10_64 = (uint64_t)v115;
            v2->f0x20_64 = v2->f0x20_64 | v117;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v128 = v1->f0x12d8_32;
        if (((uint8_t)v128 & 6) != 0) {
            v129 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v130 = v1->f0x12d8_32;
            } else {
                v130 = v128;
            }
            if ((v130 & 0x20) == 0) {
                v129 = 88;
            } else {
                v129 = 92;
            }
        }
        v131 = *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v129) << 2));
        v2->f0x121a4_8 = 1;
        sub_140056a20(v2, v131, 1, 1);
        if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
            v2->f0x12748_64 = 0;
            return;
        }
        if ((uint8_t)sub_144e88f60(v2) == 0) {
            v2->f0x12748_64 = 0;
            return;
        }
        v132 = (void *)v2->f0x12198_64;
        while ((*(uint32_u *)v132 & 0xe000000) != 0x2000000) {
            sub_140037a50(v132, 0, 1);
        }
        sub_140056cb0(v2, __noarg, __noarg);
        v2->f0x12748_64 = 0;
        return;
    continue_143369a84:
        v133 = *(uint128_t *)v4;
        *(uint64_u *)(v5 - 12) = v133;
        *(uint32_u *)(v5 - 4) = (uint32_t)(v133 >> 64);
        *(uint32_u *)v5 = 0;
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 8064;
        v5 = v5 + 16;
    }
}

void sub_14336a880(void)
{
    int32_t v1, v3, v4, v9;
    uint64_t v2, v5, v6, v8, v10, v18, v20, v21, v28, v30, v31, v35, v38, v40, v41, v43, v44;
    void *v7;
    uint8_t v11;
    struct s_144e6cf90_0 *v12;
    struct s_14336a880_36 *v13;
    struct s_14336a880_33 *v14, *v24;
    bool v15, v25;
    struct s_14336a880_38 *v16, *v19, *v26, *v29, *v36, *v42, *v45;
    uint16_t v17, v27, v32, v33, v34, v37;
    struct s_144e6cf90_0 *v22;
    struct s_14336a880_40 *v23;
    struct s_14336a880_45 *v39;
    uint8_t local_f8[6];
    uint8_t local_f0[192];

    v1 = *(uint32_u *)&g_14ab4b5e8;
    *(uint32_u *)local_f0 = 0x3f800000;
    *(v256_u *)&local_f0[4] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f0[36] = 0x3f8000003f800000;
    *(uint32_u *)&local_f0[48] = 0x3f800000;
    *(v256_u *)&local_f0[52] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f0[84] = 0x3f8000003f800000;
    *(uint32_u *)&local_f0[96] = 0x3f800000;
    *(v256_u *)&local_f0[100] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f0[132] = 0x3f8000003f800000;
    v2 = *(uint64_u *)&g_148758680;
    *(uint64_u *)&local_f0[176] = 0;
    *(uint64_u *)&local_f0[144] = v2;
    v3 = *(uint32_u *)&g_14ab4b5e4;
    *(uint64_u *)&local_f0[152] = 0x41000000;
    sub_143365f70(local_f8, v3, v1);
    v4 = *(uint32_u *)&g_1487586f8;
    *(uint128_u *)&local_f0[160] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)local_f8)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint32_u *)&local_f0[188] = 1;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    *(uint32_u *)&local_f0[184] = v4;
    v6 = 0;
    v7 = (void *)&g_149aa5e10;
    v8 = (uint64_t)local_f0;
    for (;;) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v9 = *(uint32_u *)v5;
        if (((uint8_t)v9 & 6) != 0) {
            v10 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v11 = *(uint32_u *)v5;
            } else {
                v11 = v9;
            }
            if ((v11 & 0x20) == 0) {
                v10 = 88;
            } else {
                v10 = 92;
            }
        }
        if (v6 < *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v10) << 2))) goto continue_14336a9dc;
        if (*(uint16_u *)&g_149aa5c94 != 0) {
            v12 = ((struct s_140004430_0 *)(*(ptr_u *)&g_149aa5b60));
            v13 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)(uint32_t)sub_144e6cf90(v12) << 3))));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = ((struct s_140873c20_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v15 = v13 == NULL;
            if (!v15) {
                if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v16 = (struct s_14336a880_38 *)v14->f0x12a8_64;
                    v16->f0x121a4_8 = 1;
                    *(uint32_u *)local_f8 = 0xffffffff;
                    *(uint16_u *)&local_f8[4] = 0xffff;
                    sub_144dbce00(v16, 0, v13, ((struct s_140037f30_1 *)(local_f8)), 257);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = *(uint16_u *)&g_149aa5c94;
            if (v15) {
                v18 = 0;
            } else {
                v18 = v13->f0x28_64;
            }
            if (v17 != 0) {
                v19 = (struct s_14336a880_38 *)v14->f0x12a8_64;
                v20 = (uint32_t)v17 >> 2;
                v21 = (uint64_t)v19 + (v20 << 3) + 64;
                if (*(uint64_u *)v21 != v18) {
                    *(uint64_u *)v21 = v18;
                    v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
                    sub_144d9dcb0(v19, v17, 0);
                    *(uint16_u *)(((char *)((void *)v19)) + (v20 << 1) + 0x6200) = 0;
                }
            }
        }
        if (*(uint16_u *)&g_149aa5c96 != 0) {
            v22 = ((struct s_140004430_0 *)(*(ptr_u *)&g_149aa5b68));
            v23 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)sub_144e6cf90(v22) << 3))));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v24 = ((struct s_140873c20_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v25 = v23 == NULL;
            if (!v25) {
                if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v26 = (struct s_14336a880_38 *)v24->f0x12a8_64;
                    v26->f0x121a4_8 = 1;
                    *(uint32_u *)local_f8 = 0xffffffff;
                    *(uint16_u *)&local_f8[4] = 0xffff;
                    sub_144dbce00(v26, 0, v23, ((struct s_140037f30_1 *)(local_f8)), 257);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = *(uint16_u *)&g_149aa5c96;
            if (v25) {
                v28 = 0;
            } else {
                v28 = v23->f0x28_64;
            }
            if (v27 != 0) {
                v29 = (struct s_14336a880_38 *)v24->f0x12a8_64;
                v30 = (uint32_t)v27 >> 2;
                v31 = (uint64_t)v29 + (v30 << 3) + 64;
                if (*(uint64_u *)v31 != v28) {
                    *(uint64_u *)v31 = v28;
                    v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
                    sub_144d9dcb0(v29, v27, 0);
                    *(uint16_u *)(((char *)((void *)v29)) + (v30 << 1) + 0x6200) = 0;
                }
            }
        }
        v32 = *(uint16_u *)&g_149aa5c90;
        if (v32 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v33 = v32;
            } else {
                sub_1455db994();
                v34 = *(uint16_u *)&g_149aa5c90;
                if (v34 == 0) goto L_b42;
                v33 = v34;
            }
            v35 = (uint32_t)v33 >> 2;
            v36 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            sub_144da8e20(v36, v33, sub_144e3d460(v36, v33, local_f0, 192));
            *(uint16_u *)(((char *)((void *)v36)) + (v35 << 1) + 0x70c0) = 0;
        }
    L_b42:
        v37 = *(uint16_u *)&g_149aa5c98;
        if (v37 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v38 = v37;
            } else {
                sub_1455db994();
                v38 = *(uint16_u *)&g_149aa5c98;
            }
            v39 = ((struct s_140125ba0_53 *)(*(ptr_u *)&g_1487586b0));
            if (v39 == NULL) {
                v40 = 0;
            } else {
                v40 = v39->f0x28_64;
            }
            if ((uint16_t)v38 != 0) {
                v41 = (uint32_t)(uint16_t)v38 >> 2;
                v42 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
                v43 = (uint64_t)v42 + (v41 << 3) + 64;
                if (*(uint64_u *)v43 != v40) {
                    *(uint64_u *)v43 = v40;
                    v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
                    sub_144d9dcb0(v42, v38, 0);
                    *(uint16_u *)(((char *)((void *)v42)) + (v41 << 1) + 0x6200) = 0;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v45 = ((struct s_140004430_0 *)(*(ptr_u *)v44));
        if (v45->f0x12320_64 != 0) {
            v45->f0x12320_64 = 0;
            v45->f0x12522_8 = v45->f0x12522_8 | 0x80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v45 = ((struct s_140004430_0 *)(*(ptr_u *)v44));
        }
        if (v45->f0x12530_32 != 0) {
            *(v256_t *)(((char *)((void *)v45)) + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v45)) + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v45)) + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v45)) + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v45)) + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v45)) + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v45)) + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v45)) + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v45)) + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v45)) + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v45)) + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v45)) + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v45)) + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v45)) + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v45)) + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v45)) + 0x12618) = v256(0, 0, 0, 0);
            v45->f0x12523_8 = v45->f0x12523_8 | 0x20;
        }
        v45->f0x12530_32 = 0;
        return;
    continue_14336a9dc:
        sub_14336ae80(v7, ((struct s_14336ae80_1 *)(v8)));
        v6 = v6 + 1;
        v7 = ((char *)(v7)) + 8064;
        v8 = v8 + 48;
    }
}

void sub_14336ae80(void *a1, struct s_14336ae80_1 *a2)
{
    uint64_t v1, v7, v13;
    uint128_t v2, v5, v9, v10, v14, v15, v16, v17, v18;
    uint16_t v3;
    void *v4, *v6, *v12;
    float v8, v11, v19;

    v1 = *(int32_u *)&g_14a210d14;
    a2->f0x20_32 = *(uint32_u *)(((char *)(a1)) + 7976);
    v2 = powf(10.0f, *(uint32_u *)&g_148758698);
    a2->f0x28_f32 = as_f32((uint32_t)v2) * *(float_u *)&g_148758694 * *(float_u *)(((char *)(a1)) + 7940);
    v3 = *(uint16_u *)&g_1487586c8;
    if (v3 == 0) {
        v4 = *(ptr_u *)&g_1487586d8;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = *(uint128_t *)v4;
        }
    } else {
        v6 = *(ptr_u *)&g_1487586c0;
        v7 = (uint64_t)v3 - 1;
        v5 = *(uint128_t *)(((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 5) + 16);
        if (v3 != 1) {
            v8 = *(float_u *)(((char *)(a1)) + (v1 << 2) + 7924);
            v9 = *(uint128_t *)(((char *)(v6)) + 32);
            v10 = *(uint128_t *)(((char *)(v6)) + 48);
            if (!(as_f32((uint32_t)v9) > v8)) {
                v11 = as_f32((uint32_t)v9);
                v12 = ((char *)(v6)) + 80;
                for (;;) {
                    v13 = v7 - 1;
                    if (v7 == 1) goto L_b11;
                    v9 = *(uint128_t *)(((char *)(v12)) - 16);
                    v14 = *(uint128_t *)v12;
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v9) > v8)), 0)) {
                        v7 = v13;
                        v11 = as_f32((uint32_t)v9);
                        v12 = ((char *)(v12)) + 32;
                        v10 = v14;
                    } else {
                        v15 = v10;
                        v10 = v14;
                        break;
                    }
                }
            } else {
                v11 = as_f32((uint32_t)*(uint128_t *)v6);
                v15 = *(uint128_t *)(((char *)(v6)) + 16);
            }
            v16 = (uint128_t)as_u32(v8 - v11);
            v5 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fsub32x4(v10, v15), v15);
        }
    }
L_b11:
    v17 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)&g_14875869c, 0, 1, 2, 4), v5);
    *(uint128_u *)a2 = v_shuffle32x4(v17, v_fmax_x86_32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), u128(0x3400000034000000, 0x3400000034000000)), 0, 1, 2, 7);
    v18 = *(uint128_t *)(((char *)(a1)) + 8032);
    a2->f0x10_64 = v18;
    a2->f0x18_32 = (uint32_t)(v18 >> 64);
    a2->f0x1c_32 = *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 7932);
    v19 = *(float_u *)(((char *)(a1)) + 7944);
    a2->f0x24_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v19), insert128(0x3f800000, as_u32(1.0f / v19), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_14336b000(void *a1)
{
    uint64_t v1, v4, v5;
    uint128_t v2, v8, v9, v10;
    float v3, v6, v7;
    uint128_t local_78;
    uint64_t local_68;

    v1 = *(uint64_u *)&g_149aac800;
    v2 = *(uint128_t *)&g_149aac860;
    v3 = *(float_u *)&g_149aac850 * 1.1920929e-7f;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_149aac800 = v5;
    local_78 = v2;
    v6 = v3 * (float)(int32_t)((uint32_t)v4 & 0x7fffff);
    v7 = (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 7.490141e-7f;
    sub_143272c40(&local_68, &local_78);
    v8 = local_68;
    v9 = sinf(v7);
    v10 = cosf(v7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, -1, -1), v10, 0, 1, -1, 4), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v8);
    return;
}
