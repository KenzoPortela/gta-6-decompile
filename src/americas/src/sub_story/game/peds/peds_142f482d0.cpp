#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140668730.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/network/network_14068ddf0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f70.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/scene/scene_140c9b460.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ea90.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/peds/peds_14130c350.h"
#include "americas/src/sub_story/game/audio/audio_14134a2b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ee50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/text/text_1418939f0.h"
#include "americas/src/sub_story/game/system/system_141945dc0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/network/network_141a58960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/network/network_141b2dbc0.h"
#include "americas/src/sub_story/game/peds/peds_141c39670.h"
#include "americas/src/sub_story/game/peds/peds_141c39690.h"
#include "americas/src/sub_story/game/network/network_141df5ac0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_14246b790.h"
#include "americas/src/sub_story/game/physics/physics_1424e2b50.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/physics/physics_142f397a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/audio/audio_143b1ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/peds/peds_143ccb990.h"
#include "americas/src/sub_story/game/weapons/weapons_143d58430.h"
#include "americas/src/sub_story/game/peds/peds_14475df80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/physics/physics_145447430.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145812650.h"
#include "americas/src/sub_story/game/physics/physics_1459fccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"
#include "americas/src/sub_story/game/script/script_145b1cab0.h"
#include "americas/src/sub_story/game/script/script_145b1cc10.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"

int8_t sub_142f482d0(struct s_142f482d0_0 *a1)
{
    struct s_142f482d0_32 *v1;
    uint32_t v2;
    struct s_142f482d0_33 *v3;
    uint8_t v4;
    uint64_t v5;
    uint128_t local_28;

    if ((a1->f0xb272_8 & 0x40) != 0) {
        return 0;
    }
    v1 = (struct s_142f482d0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_142f482d0_33 *)sub_144dd7510(v2);
    if (v3 != NULL) {
        v4 = v3->f0xfa_8;
        if (v4 <= 6 && ((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0xb238_32 != 0), 0)) {
        return 0;
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    if ((uint8_t)sub_142af63c0(a1->f0x2b50_32, &local_28) == 0) {
        return 0;
    }
    v5 = sub_142f4daf0(a1->f0xac34_32, a1->f0xb26f_8);
    if ((uint8_t)v5 != 0) {
        v5 = sub_142f48b30(((struct s_142f48b30_0 *)(a1)));
        if (v5 == 0) {
            v5 = sub_142f4db80(((struct s_142f4db80_0 *)(a1)));
            if (v5 == 0) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_142f483a0(struct s_142f483a0_0 *a1)
{
    uint64_t v1, v2, v3, v8, v15, v16, v17, v18, v19, v29, v30, v31, v32, v33, v38;
    int32_t v4, v6, v13, v20, v21, v23, v24, v27, v34, v35, v37, v40, v41, v43, v44, v45, v46, v47;
    struct s_142f483a0_32 *v5;
    struct s_142f483a0_33 *v7;
    struct s_142f483a0_34 *v9;
    struct s_142468950_3 *v10;
    v256_t v11, v12, v25, v26;
    uint8_t v14, v28;
    struct s_142f483a0_36 *v22;
    struct s_142f483a0_35 *v36;
    void *v39, *v42;
    uint8_t local_500[88];
    uint8_t local_4a8[17];
    uint8_t local_481[429];
    uint8_t local_2d0[28];
    uint8_t local_2b0[88];
    uint8_t local_258[17];
    uint8_t local_231[429];
    uint8_t local_80[28];
    uint8_t local_60[32];

    if (__builtin_expect(!!((a1->f0xb244_8 & 2) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_142f482d0(a1) == 0) {
        return;
    }
    if ((a1->f0xaca8_8 & 1) == 0 && a1->f0xb224_32 == 1) {
        a1->f0xb244_8 = a1->f0xb244_8 | 0x10;
    }
    sub_142f48ae0(a1);
    v1 = sub_1409d3e70(0x3972c7e6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v2 = a1->f0xb240_64;
    a1->f0xb240_64 = ((uint8_t)v1 == 0 ? v2 : v2 & 0xfffffffdfffeffff) | 0x200000000;
    a1->f0xb11c_32 = (uint32_t)sub_144fd53c0();
    a1->f0xb21a_8 = a1->f0xb21a_8 + 1;
    a1->f0xb170_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xb271_8 = a1->f0xb271_8 & 0x9f;
    v3 = sub_142f48b30(((struct s_142f48b30_0 *)(a1)));
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint32_u *)local_2b0 = v4;
    *(ptr_u *)local_500 = local_2b0;
    *(ptr_u *)&local_500[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_500[8] = (void *)sub_142f48c10;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_500)));
    v7 = (struct s_142f483a0_33 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (__builtin_expect(!!(a1->f0xb238_32 == 0 && v7 != NULL), 1)) {
        if ((a1->f0xaca8_8 & 2) != 0) {
            if ((uint8_t)sub_144da28f0(v7->f0x9c_32) != 0) {
                sub_145bb6d40(a1, 1, 0);
            }
        }
    }
    if ((a1->f0xb26e_8 & 4) != 0) {
        a1->f0xb246_8 = a1->f0xb246_8 | 4;
    }
    sub_145bba060(a1, 0);
    a1->f0xaca8_8 = a1->f0xaca8_8 & 0xf0;
    sub_14113ea90(a1, 0);
    sub_142f48c90(a1, 0);
    a1->f0xb268_32 = 0;
    a1->f0xb1dc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    if (v7 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1410a7b00(a1, 1) != 0), 0)) {
            v8 = sub_1410a9b10(v7);
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_500))->ctor();
            *(ptr_u *)local_500 = (void *)&g_1466e56c0;
            *(uint32_u *)&local_2d0[24] = 0x1ffff;
            v9 = (struct s_142f483a0_34 *)sub_144f68b80(v7->f0x9c_32);
            if (__builtin_expect(!!(v9 != NULL), 1)) {
                v10 = (struct s_142468950_3 *)sub_145d27550(((struct s_140031a00_38 *)(sub_1410a9d40(v9, a1->f0x2b50_32))), 1, 0);
                sub_142468950(((struct class_1466e56c0 *)(local_2b0)), (uint32_t)v8, v7, v10, a1->f0xb224_32);
                v11 = *(v256_u *)&local_2b0[28];
                v12 = *(v256_u *)&local_2b0[56];
                v13 = *(uint32_u *)&local_2b0[24];
                *(uint128_u *)&local_500[8] = *(uint128_u *)&local_2b0[8];
                *(uint32_u *)&local_500[24] = v13;
                *(v256_u *)&local_500[28] = v11;
                *(v256_u *)&local_500[56] = v12;
                sub_14106a4a0(((struct s_140003fc0_0 *)(local_4a8)), ((struct s_1400095e0_32 *)(local_258)));
                v14 = *(uint8_t *)&local_258[16];
                if (*(uint8_t *)&local_4a8[16] == 1) {
                    if (v14 == 0) {
                        v15 = *(uint64_u *)&local_481[417];
                        if (v15 == 0) goto L_b39;
                        ((fn_t)v15)((uint64_t)local_481 & 0xfffffffffffffff0);
                        goto L_b39;
                    }
                    v16 = *(uint64_u *)&local_481[417];
                    if (v16 != 0) {
                        ((fn_t)v16)((uint64_t)local_481 & 0xfffffffffffffff0);
                    }
                    v17 = *(uint64_u *)&local_231[409];
                    if (v17 != 0) {
                        ((fn_t)v17)((uint64_t)local_481 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                    }
                    v18 = *(uint64_u *)&local_231[417];
                    *(uint64_u *)&local_481[401] = *(uint64_u *)&local_231[401];
                    *(uint64_u *)&local_481[409] = v17;
                } else {
                    if (v14 == 0) goto L_b39;
                    v19 = *(uint64_u *)&local_231[409];
                    if (v19 != 0) {
                        ((fn_t)v19)((uint64_t)local_481 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                    }
                    v18 = *(uint64_u *)&local_231[417];
                    *(uint64_u *)&local_481[401] = *(uint64_u *)&local_231[401];
                    *(uint64_u *)&local_481[409] = v19;
                }
                v20 = *(uint32_u *)&local_231[425];
                *(uint64_u *)&local_481[417] = v18;
                *(uint32_u *)&local_481[425] = v20;
            L_b39:
                *(uint8_t *)&local_4a8[16] = *(uint8_t *)&local_258[16];
                sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d0)), ((struct s_1400095e0_32 *)(local_80)));
                v21 = *(uint32_u *)&local_80[24];
                *(uint64_u *)&local_2d0[16] = *(uint64_u *)&local_80[16];
                *(uint32_u *)&local_2d0[24] = v21;
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2b0))->dtor();
                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v23 = v9->f0x5f2c_32;
                v24 = (uint32_t)(((uint64_t)v7 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_2b0 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                *(uint32_u *)&local_2b0[4] = v23;
                *(ptr_u *)local_60 = local_2b0;
                *(ptr_u *)&local_60[8] = (void *)sub_140004380;
                *(ptr_u *)&local_60[16] = (void *)sub_14236c450;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_500)), ((struct s_140064f50_2 *)(local_60)));
            } else {
                sub_142468950(((struct class_1466e56c0 *)(local_2b0)), (uint32_t)v8, v7, 0, a1->f0xb224_32);
                v25 = *(v256_u *)&local_2b0[28];
                v26 = *(v256_u *)&local_2b0[56];
                v27 = *(uint32_u *)&local_2b0[24];
                *(uint128_u *)&local_500[8] = *(uint128_u *)&local_2b0[8];
                *(uint32_u *)&local_500[24] = v27;
                *(v256_u *)&local_500[28] = v25;
                *(v256_u *)&local_500[56] = v26;
                sub_14106a4a0(((struct s_140003fc0_0 *)(local_4a8)), ((struct s_1400095e0_32 *)(local_258)));
                v28 = *(uint8_t *)&local_258[16];
                if (*(uint8_t *)&local_4a8[16] == 1) {
                    if (v28 == 0) {
                        v29 = *(uint64_u *)&local_481[417];
                        if (v29 == 0) goto L_b20;
                        ((fn_t)v29)((uint64_t)local_481 & 0xfffffffffffffff0);
                        goto L_b20;
                    }
                    v30 = *(uint64_u *)&local_481[417];
                    if (v30 != 0) {
                        ((fn_t)v30)((uint64_t)local_481 & 0xfffffffffffffff0);
                    }
                    v31 = *(uint64_u *)&local_231[409];
                    if (v31 != 0) {
                        ((fn_t)v31)((uint64_t)local_481 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                    }
                    v32 = *(uint64_u *)&local_231[417];
                    *(uint64_u *)&local_481[401] = *(uint64_u *)&local_231[401];
                    *(uint64_u *)&local_481[409] = v31;
                } else {
                    if (v28 == 0) goto L_b20;
                    v33 = *(uint64_u *)&local_231[409];
                    if (v33 != 0) {
                        ((fn_t)v33)((uint64_t)local_481 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                    }
                    v32 = *(uint64_u *)&local_231[417];
                    *(uint64_u *)&local_481[401] = *(uint64_u *)&local_231[401];
                    *(uint64_u *)&local_481[409] = v33;
                }
                v34 = *(uint32_u *)&local_231[425];
                *(uint64_u *)&local_481[417] = v32;
                *(uint32_u *)&local_481[425] = v34;
            L_b20:
                *(uint8_t *)&local_4a8[16] = *(uint8_t *)&local_258[16];
                sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d0)), ((struct s_1400095e0_32 *)(local_80)));
                v35 = *(uint32_u *)&local_80[24];
                *(uint64_u *)&local_2d0[16] = *(uint64_u *)&local_80[16];
                *(uint32_u *)&local_2d0[24] = v35;
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2b0))->dtor();
            }
            sub_140365c60(((struct s_14019a870_32 *)(local_500)));
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_500))->dtor();
        }
        v36 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab248));
        v37 = v36->f0xc_32;
        if (v37 == 0) {
            v38 = 0;
        } else {
            v39 = (void *)v36->f0x28_64;
            v40 = v36->f0x30_32;
            v38 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v39)) + ((uint64_t)((uint32_t)v38 & 0x1ffff) << 2)) & v40) == 0) break;
                v41 = (uint32_t)v38 + 1;
                if (v37 == v41) goto L_b36;
                v38 = v41;
            }
        }
        for (;;) {
        continue_b35:
            if ((uint32_t)v38 == v37) break;
            v42 = (void *)(v36->f0x8_32 * (uint32_t)v38 + v36->f0x0_64);
            if (((uint64_t)(sub_140e4f370(*(uint32_u *)(((char *)(v42)) + (uint64_t)a1->f0xb238_32 * 480 + 0x56f0), 1))) == (uint64_t)a1) {
                sub_142dc3c50(((struct s_1400ea470_0 *)(v42)), a1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
            v43 = v36->f0xc_32;
            v44 = v38 + 1;
            v45 = v43 > v44 ? v43 : v44;
            v46 = v45 - 1;
            for (;;) {
                if (v46 == (uint32_t)v38) break;
                v47 = (uint32_t)v38 + 1;
                if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)(v47 & 0x1ffff) << 2)) & v36->f0x30_32) == 0) {
                    v38 = v47;
                    goto continue_b35;
                }
                v38 = v47;
            }
            v38 = v45;
        }
    }
L_b36:
    sub_142f48cb0(a1, 1);
    a1->f0xb247_8 = a1->f0xb247_8 & 0xf3;
    return;
}

int32_t sub_142f48ac0(uint64_t a1)
{
    return *(uint32_u *)(g_149e44844 + ((uint64_t)!((a1 >> 36) & 1) << 2));
}

int32_t sub_142f48ae0(struct s_142f48ae0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32);
    if ((uint8_t)v1 != 0) {
        v1 = sub_144fd53c0();
        a1->f0xb1b8_32 = v1;
        a1->f0xb272_8 = a1->f0xb272_8 & 0xf0;
        a1->f0xb240_64 = a1->f0xb240_64 & 0xfffffefff9feffff;
    }
    return v1;
}

uint64_t sub_142f48b30(struct s_142f48b30_0 *a1)
{
    uint128_t v1, v9, v10, v11;
    uint32_t v2, v4, v5;
    struct s_142f48b30_32 *v3;
    void *v6, *v8;
    float v7;
    uint128_t local_48;
    uint128_t local_38;

    ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(a1,   &v1);
    v2 = a1->f0x3410_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = as_f32((uint32_t)v1) + 100.0f;
            v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
            local_48 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2ad0), local_38);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                if ((uint8_t)sub_142f48e70(((struct s_1400016d0_33 *)(v8))) != 0) {
                    return (uint64_t)v8;
                }
            }
        }
    }
    return 0;
}

void sub_142f48c10(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f48c10_32 *v2;
    void *v5, *v6;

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
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if ((uint8_t)sub_142f48e70(((struct s_1400016d0_33 *)(v6))) != 0) {
                sub_142f48f90(((struct s_1400016d0_33 *)(v6)), 0, 0); return;
            }
        }
    }
    return;
}

int8_t sub_142f48c90(struct s_142f48c90_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xb270_8 & 0xef) | (a2 << 4);
    a1->f0xb270_8 = v1;
    return v1;
}

void sub_142f48cb0(struct s_142f48cb0_0 *a1, uint8_t a2)
{
    void *v1;
    uint32_t v2, v7, v8, v11, v15, v16;
    uint64_t v3, v6, v12;
    struct s_142f48cb0_33 *v4;
    struct s_145b1cab0_2 *v5, *v9, *v10;
    struct s_142f48cb0_32 *v13;
    struct s_145b1cc10_2 *v14, *v17, *v18;
    struct class_1462b03e0 *v19;
    uint8_t local_138[57];
    uint8_t local_f8[240];

    v1 = ((char *)((void *)a1)) + 0x2ad0;
    if (a2 == 0) {
        *(uint128_t *)local_138 = 0;
        *(uint32_u *)&local_138[16] = a1->f0x2b58_32;
        *(uint128_t *)&local_138[32] = *(uint128_t *)v1;
        *(uint32_u *)&local_138[52] = a1->f0x2b50_32;
        *(uint8_t *)&local_138[56] = 1;
        *(uint32_u *)&local_138[48] = a1->f0x2c2c_32;
        v2 = a1->f0x2a78_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v5 = NULL;
                ((struct class_1463a6030 *)((struct class_1463a6030 *)local_f8))->ctor(local_138, v5);
                v6 = (uint64_t)local_f8;
            } else {
                v7 = v4->f0x30_32;
                v8 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v9 = (struct s_145b1cab0_2 *)((((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
                ((struct class_1463a6030 *)((struct class_1463a6030 *)local_f8))->ctor(local_138, v9);
                v6 = (uint64_t)local_f8;
            }
        } else {
            v10 = NULL;
            ((struct class_1463a6030 *)((struct class_1463a6030 *)local_f8))->ctor(local_138, v10);
            v6 = (uint64_t)local_f8;
        }
    } else {
        *(uint128_t *)local_138 = 0;
        *(uint32_u *)&local_138[16] = a1->f0x2b58_32;
        *(uint128_t *)&local_138[32] = *(uint128_t *)v1;
        *(uint32_u *)&local_138[52] = a1->f0x2b50_32;
        *(uint8_t *)&local_138[56] = 1;
        *(uint32_u *)&local_138[48] = a1->f0x2c2c_32;
        v11 = a1->f0x2a78_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                v14 = NULL;
                ((struct class_1463a5750 *)((struct class_1463a5750 *)local_f8))->ctor(local_138, v14);
                v6 = (uint64_t)local_f8;
            } else {
                v15 = v13->f0x30_32;
                v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                v17 = (struct s_145b1cc10_2 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                ((struct class_1463a5750 *)((struct class_1463a5750 *)local_f8))->ctor(local_138, v17);
                v6 = (uint64_t)local_f8;
            }
        } else {
            v18 = NULL;
            ((struct class_1463a5750 *)((struct class_1463a5750 *)local_f8))->ctor(local_138, v18);
            v6 = (uint64_t)local_f8;
        }
    }
    v19 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v19->vt->vf1(v19, v6, 0);
    ((struct class_146209880 *)((struct class_146209880 *)v6))->dtor();
    return;
}

int32_t sub_142f48e70(struct s_142f48e70_0 *a1)
{
    struct s_142f48e70_33 *v1;
    uint64_t v2;
    struct s_142f48e70_35 *v3;
    uint32_t v4;
    struct s_142f48e70_36 *v5;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    v1 = (struct s_142f48e70_33 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x16_8 & 0x10) != 0) {
        return 0;
    }
    if ((*(uint8_t *)&g_14a1e8940 & 0x54) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142f49a90(a1, 0, 1) == 0) {
        return 0;
    }
    local_248 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_248, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76f8c;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[32] = 0x20000;
    *(uint32_u *)&local_218[60] = 2;
    *(uint64_u *)&local_218[64] = v2;
    v3 = (struct s_142f48e70_35 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
    v4 = ((uint64_t)local_218 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_142f48e70_36 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 49);
    if (v5 == NULL) {
        return v4;
    }
    if ((v5->f0x1c_8 & 4) == 0) {
        return v4;
    }
    return 0;
}

void *sub_142f48f90(struct s_142f48f90_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v14;
    struct s_142f48f90_33 *v2;
    uint32_t v3, v10, v12;
    uint64_t v4;
    struct s_142f48f90_35 *v5;
    struct s_142f48f90_37 *v6, *v8, *v9;
    struct s_142f48f90_36 *v7;
    struct s_142f48f90_38 *v11;
    uint128_t v13;
    struct s_1452e2b10_0 *v15;
    uint128_t local_2a8;
    uint64_t local_290;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[32];
    uint8_t local_238[72];

    if ((uint8_t)sub_142f48e70(a1) == 0) {
        return NULL;
    }
    v1 = ((char *)((void *)a1)) + 112;
    local_268 = *(uint128_t *)v1;
    if ((uint32_t)sub_142f49200(&local_268) != 0) {
        return NULL;
    }
    v2 = (struct s_142f48f90_33 *)sub_144db7b80(a1->f0x9c_32);
    if (v2 == NULL || (v2->f0x16_8 & 0x10) == 0) {
        *(ptr_u *)local_258 = &local_290;
        local_290 = (uint64_t)a1;
        *(ptr_u *)&local_258[8] = (void *)sub_142f49240;
        *(ptr_u *)&local_258[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_258[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_258)));
    }
    if (a3 != 0) {
        v3 = 0;
    } else {
        local_278 = *(uint128_t *)v1;
        sub_144dc3790(&local_278, local_238);
        *(v256_u *)local_258 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_238[16] = 0;
        *(uint8_t *)&local_238[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)&g_14ab77214;
        *(uint32_u *)&local_238[56] = 109;
        *(uint128_u *)&local_238[40] = 0;
        *(uint128_u *)&local_238[28] = 0;
        *(uint32_u *)&local_238[40] = 128;
        *(uint32_u *)&local_238[60] = 2;
        *(uint64_u *)&local_238[64] = v4;
        v5 = (struct s_142f48f90_35 *)sub_140ba5010(((struct s_140004850_16 *)(local_258)));
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = ((struct s_142f48f90_37 *)(*(ptr_u *)&g_149e40a68));
            v3 = 0;
            a3 = ((uint64_t)(sub_141c39670(((void *)(v6->f0x168_64)), v6->f0x170_16, v6->f0xd0_32)));
        } else {
            v7 = (struct s_142f48f90_36 *)sub_144f93d60(v5->f0x24_32, ((void *)(v5->f0x28_64)), 103);
            if (v7 == NULL) {
                v8 = ((struct s_142f48f90_37 *)(*(ptr_u *)&g_149e40a68));
                v3 = 0;
                a3 = ((uint64_t)(sub_141c39670(((void *)(v8->f0x168_64)), v8->f0x170_16, v8->f0xd0_32)));
            } else {
                v9 = ((struct s_142f48f90_37 *)(*(ptr_u *)&g_149e40a68));
                a3 = ((uint64_t)(sub_141c39670(((void *)(v9->f0x168_64)), v9->f0x170_16, v7->f0x1c_32)));
                v3 = v7->f0x18_32;
                if (a3 == 0) {
                    a3 = ((uint64_t)(sub_141c39670(((void *)(v9->f0x168_64)), v9->f0x170_16, v9->f0xd0_32)));
                }
            }
        }
    }
    local_288 = *(uint128_t *)v1;
    sub_144dc3790(&local_288, &local_2a8);
    *(ptr_u *)&local_258[8] = a1;
    *(uint16_u *)local_258 = (uint16_t)sub_1450caf90(a1, &local_258[8]);
    *(uint32_u *)&local_258[16] = 0x1ffff;
    if (a2 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    v13 = local_2a8;
    *(uint32_u *)&local_258[16] = v10;
    *(uint64_u *)&local_258[24] = a3;
    *(uint128_t *)local_238 = v13;
    *(uint32_u *)&local_238[16] = v3;
    *(uint32_u *)&local_238[20] = 3;
    v14 = (void *)sub_141c39690(((struct s_141c39690_0 *)(local_258)), 1);
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_258[8]));
    if (v15 == NULL) {
        return v14;
    }
    sub_1452e2b10(v15, *(uint16_u *)local_258);
    return v14;
}

int32_t sub_142f49200(void *a1)
{
    uint32_t v1;
    uint128_t local_28;
    uint8_t local_18[16];

    local_28 = *(uint128_t *)a1;
    sub_144dc3790(&local_28, local_18);
    v1 = (uint32_t)(uint8_t)sub_1454ada80(((struct s_140025f40_2 *)(local_18)), 1) << 1;
    return v1;
}

uint64_t sub_142f49240(void *a1)
{
    struct s_142f49240_32 *v1;
    struct s_142f49240_33 *v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_142f49240_33 *)sub_145049640(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v2 = (struct s_142f49240_33 *)sub_145049640(v1->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    v2->f0x16_8 = v2->f0x16_8 | 0x10;
    return (uint64_t)v2;
}

void sub_142f492b0(struct s_142f492b0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v8, v9;
    struct s_142f492b0_32 *v6;
    struct s_145b1cab0_2 *v7;
    struct class_1462b03e0 *v10;
    uint8_t local_138[57];
    uint8_t local_f8[240];

    v1 = a1->f0x2b58_32;
    *(uint128_t *)local_138 = 0;
    v2 = v1 + (uint64_t)g_14a1e886c;
    *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
    v3 = v1 + (uint64_t)g_14a1e8871;
    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    *(uint32_u *)&local_138[16] = v1;
    *(uint128_t *)&local_138[32] = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    *(uint32_u *)&local_138[52] = a1->f0x2b50_32;
    *(uint8_t *)&local_138[56] = 0;
    *(uint32_u *)&local_138[48] = a1->f0x2c2c_32;
    v4 = a1->f0x2a78_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (struct s_145b1cab0_2 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
        }
    } else {
        v7 = NULL;
    }
    ((struct class_1463a6030 *)((struct class_1463a6030 *)local_f8))->ctor(local_138, v7);
    v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v10->vt->vf1(v10, local_f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    return;
}

struct class_146399600 *class_146399600::ctor(struct s_1400016d0_33 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a6;
    v2 = a5;
    local_38 = *(uint128_t *)a3;
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->ctor_2(a2, &local_38, 3, a4, v2, v1);
    this->vt = ((struct class_146399600_vtbl *)((void *)&g_146399600));
    this->f0x8_64 = (uint64_t)"pH";
    this->f0x2cc0_64 = 4;
    this->f0x2cf4_32 = 0x1ffff;
    sub_142f49560(((struct s_142f49560_0 *)(((char *)((void *)this)) + 0x2ce0)));
    this->f0x2d00_32 = 0;
    this->f0x2d24_32 = 0x1ffff;
    sub_142f49560(((struct s_142f49560_0 *)(((char *)((void *)this)) + 0x2d10)));
    this->f0x2d30_32 = 0;
    this->f0x2d54_32 = 0x1ffff;
    sub_142f49560(((struct s_142f49560_0 *)(((char *)((void *)this)) + 0x2d40)));
    this->f0x2d60_32 = 0;
    this->f0x2d84_32 = 0x1ffff;
    sub_142f49560(((struct s_142f49560_0 *)(((char *)((void *)this)) + 0x2d70)));
    this->f0x2d90_32 = 0;
    this->f0x2db4_32 = 0x1ffff;
    sub_142f49560(((struct s_142f49560_0 *)(((char *)((void *)this)) + 0x2da0)));
    this->f0x2dc0_32 = 0;
    this->f0x2de4_32 = 0x1ffff;
    sub_142f49560(((struct s_142f49560_0 *)(((char *)((void *)this)) + 0x2dd0)));
    this->f0x2df0_32 = 0;
    this->f0x2e00_64 = 0x1ffffffffffff;
    sub_14525fbb0(((char *)((void *)this)) + 0x2e08);
    this->f0x2e10_64 = 0xffffffff0001ffff;
    this->f0x2e18_8 = 0;
    this->f0x2e1c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x2e20_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x2e24_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2e30) = 0;
    this->f0x2e48_32 = 0;
    this->f0x2e4c_8 = 0;
    this->f0x2e58_64 = 0;
    this->f0x2e68_64 = 0;
    this->f0x2e78_64 = 0;
    local_48 = *(uint128_t *)a3;
    this->vt->vf18(this, &local_48);
    return this;
}

void sub_142f49560(struct s_142f49560_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x1ffff00000000;
    a1->f0x1c_16 = 0xffff;
    return;
}

struct class_146399600 *class_146399600::vf0(uint32_t a2)
{
    struct s_142f49580_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02ceb8));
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

uint64_t class_146399600::vf8(uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[132];

    sub_140d141e0(this, local_f8);
    local_fc = 0xffffffff;
    sub_140f504e0(((struct class_146399310 *)(this)), local_f8, &local_fc);
    ((struct class_146399970 *)((struct class_146399970 *)local_e8))->ctor(a3, a2, this, ((uint64_t)(local_f8)));
    v1 = local_fc;
    *(uint32_u *)&local_e8[64] = a4;
    *(uint32_u *)&local_e8[128] = v1;
    v2 = sub_142f42c00(((struct s_140128470_33 *)(local_e8)));
    ((struct class_1463998b0 *)((struct class_1463998b0 *)local_e8))->ctor_2();
    return v2;
}

void class_146399600::vf15()
{
    this->f0x2e48_32 = this->f0x2e48_32 + 1;
    return;
}

void class_146399600::vf31(struct s_141a58960_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142f49700_32 *v2;
    void *v5;
    struct s_142f49700_33 *v6;
    struct s_142f49700_34 *v7;
    struct s_142f49700_35 *v8;
    uint64_t v9;
    uint128_t local_288;
    uint8_t local_270[592];

    v1 = a2->f0x58_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
        return;
    }
    sub_145812650(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 1024);
    v6 = (struct s_142f49700_33 *)sub_1451ad2b0(this->f0x2a78_32);
    if (v6 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
        return;
    }
    v7 = (struct s_142f49700_34 *)sub_1451e6790(v6->f0x9c_32);
    if (v7 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
        return;
    }
    v8 = (struct s_142f49700_35 *)v7->f0x80_64;
    if (v8 != NULL && v8->f0x30_8 == 3) {
        v9 = sub_1410a9b10(v8);
        local_288 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
        sub_14246b790(((struct class_1466e56c0 *)(local_270)), (uint32_t)v9, &local_288, v8);
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_270))) != 0) {
            sub_140365c60(((struct s_14019a870_32 *)(local_270)));
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    }
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
    return;
}

struct class_146671b30 *sub_142f49820(void)
{
    struct s_142f49820_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146671b30 *v10;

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
            v10 = ((struct class_146671b30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146671b30 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146399600::vf58()
{
    struct s_142f498b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142f498b0_32 *)sub_1451ad2b0(this->f0x2a78_32);
    if (v1 != NULL) {
        v1 = (struct s_142f498b0_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = atomic_and8((uint64_t)v1 + 3785, 247);
        }
    }
    return (uint64_t)v1;
}

int32_t class_146399600::vf63(uint128_t a2)
{
    struct s_142f498f0_32 *v1;
    void *v2;
    uint32_t v3, v7;
    uint128_t v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    if ((*(uint8_t *)&g_14a1e8940 & 0x54) != 0 || (int32_t)this->f0x2e48_32 > 7) {
        return 0;
    }
    v1 = (struct s_142f498f0_32 *)sub_1451ad2b0(this->f0x2a78_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142f49a90(v1, (this->f0x2c23_8 & 0x10) >> 4, 0) == 0) {
        return 0;
    }
    v2 = ((char *)((void *)v1)) + 112;
    local_58 = *(uint128_t *)v2;
    v3 = v1->f0x9c_32;
    sub_142f49c60(&local_58, v3);
    sub_142f49d00(this, __noarg, __noarg, __noarg);
    sub_142f49ec0(this, v1);
    if (__builtin_expect(!!(this->f0x2e24_8 != 0), 0)) {
        return 0;
    }
    if (this->f0x2c83_8 != 0) {
        if ((uint8_t)((struct class_146398d60 *)(this))->sub_140f4a230(a2) != 0 || this->f0x2c91_8 == this->f0x2c83_8) {
            return 0;
        }
    }
    this->f0x2b60_32 = v1->f0xa0_32;
    local_68 = *(uint128_t *)v2;
    sub_144dc3790(&local_68, &local_48);
    sub_140f50c00(((struct class_146399310 *)(this)), &local_48);
    v4 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)this)) + 0x2b00));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 9.0f), 1)) {
        sub_140073530(((struct class_14670d520 *)(local_38)), this->f0x2e08_32, this->f0x2e0c_32);
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_38))) == 0) {
            return 0;
        }
    }
    v7 = (uint32_t)((struct class_146398d60 *)((struct class_146398d60 *)this))->vf63(a2);
    return v7;
}

uint64_t class_146399600__vf83(void)
{
    return (uint64_t)&g_149e44370;
}

uint64_t class_146399600__vf84(void)
{
    return (uint64_t)&g_149e44338;
}

int8_t sub_142f49a90(struct s_142f49a90_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v6, v10;
    struct s_142f49a90_32 *v2;
    uint64_t v3, v4, v5, v7;
    struct s_142f49a90_33 *v8;
    uint16_t v9;
    bool v11, v12;
    void *v13;
    uint128_t v14, v15, v16;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[116];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
    L_b22:
        return 0;
    }
    v2 = (struct s_142f49a90_32 *)a1->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v2->f0x264_32) == 0) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 16) & 2) == 0 && (*(uint8_t *)(v3 + 156) & 2) == 0) {
            return 0;
        }
    }
    if (a2 == 0) {
        v4 = sub_144e23940(v1);
        if ((uint8_t)sub_145125400(a1, (uint32_t)v4) == 0) {
            return 0;
        }
        v2 = (struct s_142f49a90_32 *)a1->f0x20_64;
    }
    if ((v2->f0x294_8 & 1) == 0) {
        return 0;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, local_d8);
    if ((uint8_t)sub_14522b360(((void *)(*(uint64_u *)&g_14a9e88c0)), *(uint32_u *)local_d8, *(uint32_u *)&local_d8[4]) == 0) {
        return 0;
    }
    v5 = sub_144dd1230(a1->f0x9c_32);
    if (v5 != 0 && (*(uint8_t *)(v5 + 16) & 1) != 0) {
        return 0;
    }
    if (a3 == 0) {
        return 1;
    }
    local_b8 = *(uint128_t *)local_d8;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_a8)), &local_b8, 100.0f);
    *(uint32_u *)&local_a8[88] = 0x3fff;
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_a8))) == 0) {
        return 0;
    }
    v6 = *(uint32_u *)&local_a8[112];
    v7 = (uint64_t)v6 & 0xffff;
    if (v7 == 0xffff || (uint32_t)v7 > 4799) {
        return 0;
    }
    v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120)));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x8_16;
    v10 = v6 >> 16;
    v11 = v9 != 0;
    v12 = v8->f0x48_16 != 0;
    if (v10 >= v9 || (v11 | v12) == 0) {
        return 0;
    }
    v13 = (void *)v8->f0x0_64;
    if (v13 != NULL) {
        v5 = (uint64_t)v10 * 52;
        v14 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)(v13)) + v5));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 10000.0f) goto L_b22;
        return 1;
    }
    return 0;
}

void sub_142f49c60(void *a1, uint32_t a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    struct s_140aa5ab0_0 *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        local_48 = *(uint128_t *)a1;
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v2 = v_fsub32x4(local_28, local_38);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 22500.0f)) {
            v5 = (struct s_140aa5ab0_0 *)sub_144e591d0(a2);
            if (v5 != NULL) {
                sub_140aa5ab0(v5, 5000); return;
            }
        }
    }
    return;
}

void sub_142f49d00(struct class_146399600 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v3, v5, v6, v7, v9;
    uint8_t local_29;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1->f0x2e24_8 != 0), 0)) {
        return;
    }
    v1 = a1->f0x2e08_32;
    if (v1 == 0) {
        if ((uint8_t)sub_142f4b950(a1, __noarg, __noarg, a4) == 0) {
            return;
        }
        if ((uint8_t)sub_142f4b980(a1, __noarg, __noarg, __noarg) == 0) {
            return;
        }
        v2 = a1->f0x2e08_32;
    } else {
        v2 = v1;
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), v2, a1->f0x2e0c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        return;
    }
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_28))) == 0) {
        return;
    }
    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_28))) == 0) {
        v3 = sub_144fd53c0();
        v4 = a1->f0x2e1c_32;
        v5 = sub_144dc06d0(v4, (uint32_t)v3);
        v6 = sub_144fd53c0();
        if (__builtin_expect(!!((uint32_t)v5 > 0x240c83ff), 0)) {
            a1->f0x2e1c_32 = v6;
        } else if ((uint32_t)sub_144dc06d0(v4, (uint32_t)v6) >= 0x2711) {
            sub_142f4c870(a1, local_28);
        }
        if (__builtin_expect(!!((uint8_t)sub_140e2bfc0(((struct s_140014c20_0 *)(local_28))) == 0), 0)) {
            sub_1405222d0(((struct class_14670d520 *)(local_28)));
        }
    } else if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(local_28)), 0) == 0) {
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_28))) != 0) {
            return;
        }
        a1->f0x2e25_8 = 1;
        local_29 = 0;
        sub_142f4cae0(a1, ((struct class_14670d520 *)(local_28)), &local_29, __noarg);
        v7 = sub_144fd53c0();
        v8 = a1->f0x2e20_32;
        if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v8, (uint32_t)v7) > 0x240c83ff), 0)) {
            a1->f0x2e20_32 = (uint32_t)sub_144fd53c0();
        } else if (local_29 == 1) {
            v9 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v8, (uint32_t)v9) >= 0x2bf21) {
                sub_142f4c870(a1, local_28);
                sub_142f4d3a0(a1->f0x2a78_32, 0);
            }
        }
    } else {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_28))->vf3();
        sub_142f4c900(a1, __noarg, __noarg, __noarg);
    }
    return;
}

void sub_142f49ec0(struct class_146399600 *a1, struct s_142f49ec0_1 *a2)
{
    struct s_142f49ec0_32 *v1;
    uint64_t v2, v15, v16, v17, v18, v25, v26, v27, v29, v51, v61, v71;
    uint128_t v3, v4, v5, v6, v7, v8, v13, v14, v19, v23, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v60;
    void *v9, *v10, *v11, *v12, *v22, *v58, *v67;
    v256_t v20, v21, v52, v53, v54, v55, v56, v57;
    struct s_142f49ec0_33 *v24;
    float v28;
    uint32_t v50, v59, v64, v66, v68, v69, v70, v72, v73, v75, v76, v77, v79, v81, v82, v83, v84, v86,
        v87, v88, v89, v91, v92, v93, v94, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106;
    uint16_t v62;
    struct s_142f49ec0_35 *v63;
    struct s_142f49ec0_36 *v65;
    int16_t v74, v80, v85, v90, v95, v100;
    struct s_142f49ec0_37 *v78;
    uint64_t local_f78;
    uint64_t local_f70;
    uint64_t local_f68;
    uint64_t local_f60;
    uint64_t local_f58;
    uint64_t local_f50;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[64];
    uint8_t local_e58[40];
    uint8_t local_e30[1133];
    uint8_t local_9b8[400];
    uint8_t local_828[572];
    uint8_t local_5e8[40];
    uint8_t local_5c0[1240];

    local_f08 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f08, &local_f48);
    v1 = (struct s_142f49ec0_32 *)sub_144dd7510(a2->f0x9c_32);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2, &local_f48)   == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2, 0xffffffff))), ((struct s_14002cac0_1 *)(local_e58)), 0x8133de19);
        if (*(uint8_t *)local_e58 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_e58[4];
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf29(v2, local_e98);
    v3 = v_shuffle32x4(0, *(uint128_u *)&local_e98[32], 4, 5, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    if ((uint8_t)sub_142f4acc0(a1, a2, __noarg, u128(0x358637bd358637bd, 0x358637bd358637bd)) != 0) {
        sub_142f4b080(a1);
        sub_142f4b0b0(a1);
        v9 = ((char *)((void *)a1)) + 0x2ce0;
        sub_142f49560(((struct s_142f49560_0 *)(v9)));
        v10 = ((char *)((void *)a1)) + 0x2d10;
        sub_142f49560(((struct s_142f49560_0 *)(v10)));
        v11 = ((char *)((void *)a1)) + 0x2d40;
        sub_142f49560(((struct s_142f49560_0 *)(v11)));
        v12 = ((char *)((void *)a1)) + 0x2d70;
        sub_142f49560(((struct s_142f49560_0 *)(v12)));
        sub_142f49560(((struct s_142f49560_0 *)(((char *)((void *)a1)) + 0x2da0)));
        sub_142f49560(((struct s_142f49560_0 *)(((char *)((void *)a1)) + 0x2dd0)));
        *(uint128_t *)(((char *)((void *)a1)) + 0x2e30) = local_f48;
        a1->f0x2e40_32 = *(uint32_u *)&g_14abbef40;
        if (v1 == NULL) {
            v13 = *(uint128_t *)&local_e98[48];
            local_ec8 = v_fadd32x4(v13, v8);
            sub_142f4b2c0(((struct s_142f49560_0 *)(v9)), ((struct s_140014c20_0 *)(&local_ec8)), 0);
            local_ed8 = v_fsub32x4(v13, v8);
            sub_142f4b2c0(((struct s_142f49560_0 *)(v10)), ((struct s_140014c20_0 *)(&local_ed8)), 0);
            v14 = v_fadd32x4(v8, v8);
            local_ee8 = v_fadd32x4(v13, v14);
            sub_142f4b2c0(((struct s_142f49560_0 *)(v11)), ((struct s_140014c20_0 *)(&local_ee8)), 1);
            a1->f0x2d5c_16 = 0;
            local_ef8 = v_fsub32x4(v13, v14);
            sub_142f4b2c0(((struct s_142f49560_0 *)(v12)), ((struct s_140014c20_0 *)(&local_ef8)), 1);
            a1->f0x2d8c_16 = 1;
            v15 = 4;
        } else {
            v16 = sub_144eb3780(v1->f0x9c_32);
            if (v16 == 0) {
                v15 = 2;
            } else {
                v17 = sub_1450e1d80(((struct s_1404e0980_0 *)(v16 + 64)), a2);
                v18 = sub_140566f90((uint32_t)v17, v1, 0, 0, 0);
                if ((int32_t)v18 < 0) {
                    v15 = 2;
                } else {
                    sub_14096c770(local_e58, v1, (uint32_t)v18, 0, 0);
                    v19 = *(uint128_t *)&local_e30[8];
                    local_ea8 = v19;
                    sub_142f4b2c0(((struct s_142f49560_0 *)(v9)), ((struct s_140014c20_0 *)(&local_ea8)), 1);
                    local_eb8 = v_fsub32x4(v19, *(uint128_u *)(((char *)((void *)v1)) + 80));
                    sub_142f4b2c0(((struct s_142f49560_0 *)(v10)), ((struct s_140014c20_0 *)(&local_eb8)), 2);
                    v15 = 2;
                }
            }
        }
        v20 = zext256_64(5 - v15);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = ((char *)(v9)) + ((uint32_t)(v15 * 3) << 4);
        *(uint32_u *)(((char *)(v22)) + 24) = 3;
        if (((uint8_t)(v_sgt64x2(trunc128_256(v21), 0) >> 64) & 1) != 0) {
            *(uint32_u *)(((char *)(v9)) + ((uint32_t)((v15 | 1) * 3) << 4) + 24) = 3;
        }
        if (((uint8_t)v_sgt64x2(extract128_256(v21, 128), 1) & 1) != 0) {
            *(uint32_u *)(((char *)(v22)) + 120) = 3;
        }
        if (((uint8_t)(v_sgt64x2(extract128_256(v21, 128), u128(0x2, 0x2)) >> 64) & 1) != 0) {
            *(uint32_u *)(((char *)(v22)) + 168) = 3;
        }
    }
    v23 = *(uint128_t *)&local_e98[48];
    v24 = ((struct s_142f49560_0 *)(((char *)((void *)a1)) + 0x2ce0));
    local_f78 = (uint64_t)v24;
    v25 = 6;
    for (;;) {
        if (v24->f0x10_32 == 2) goto continue_b21;
        if (v24->f0x18_32 == 3) {
            sub_142f49560(v24);
            v26 = *(uint64_u *)&g_146df5b88;
            v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            v28 = (float)(int32_t)((uint32_t)v27 & 0x7fff);
            v29 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
            v30 = (uint128_t)as_u32(v28 * 0.00012207404f);
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = (uint128_t)as_u32(v28 * 0.00019175345f);
            v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v34 = v_sitof32x4(v33);
            v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
            v36 = v_fmul32x4(v35, v35);
            v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
            v38 = v33 & u128(0x100000001, 0x100000001);
            v39 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v40 = v_select32x4(v_eq32x4(v38, 0), v37, v39);
            v41 = v_select32x4(v_sub32x4(0, v38), v37, v39);
            *(uint64_u *)&g_146df5b88 = v29;
            v42 = v_fmul32x4(v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v8);
            v43 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v33, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v8);
            v44 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
            v45 = v_fadd32x4(v42, v44);
            v8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v42), v45, 0, 4, 1, 5), v_shuffle32x4(v8, v45, 2, 1, 5, 7), 2, 1, 4, 6);
            v46 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v29 & 0x7fff), 4.5777764e-5f, 1.5f));
            v47 = v_fmuladd32x4(v8, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v23);
            local_f38 = v47;
            if (__builtin_expect(!!((uint8_t)sub_142f4b330(a1, &local_f38) == 0), 0)) {
                local_f28 = v47;
                sub_142f4b2c0(v24, ((struct s_140014c20_0 *)(&local_f28)), 3);
            }
        }
        if (v24->f0x10_32 != 1) goto continue_b21;
        v48 = *(uint128_t *)v24;
        v49 = v_fadd32x4(v48, u128(0x3fe66666, 0x0));
        *(uint32_u *)&local_9b8[368] = 0;
        *(uint128_u *)&local_9b8[376] = 0;
        *(ptr_u *)&local_9b8[392] = local_828;
        *(uint32_u *)&local_9b8[384] = 6;
        *(uint64_u *)&local_828[48] = 128;
        *(uint32_u *)&local_828[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_5e8)));
        if (!(*(uint8_t *)(*(uint64_u *)local_5e8 + 30) != 3)) {
            v50 = *(uint32_u *)&local_5e8[36];
            *(v256_u *)local_e58 = *(v256_u *)local_5e8;
            *(uint64_u *)&local_e58[32] = 256;
            if (v50 != 0) {
                v51 = (uint64_t)v50 << 2;
                if (v50 >= 257) {
                    *(uint32_u *)&local_e58[32] = v50;
                }
                memcpy(local_e30, local_5c0, v51);
                *(uint32_u *)&local_e58[36] = v50;
            }
            v52 = *(v256_u *)&local_5c0[1024];
            v53 = *(v256_u *)&local_5c0[1101];
            v54 = *(v256_u *)&local_5c0[1088];
            *(v256_u *)&local_e30[1056] = *(v256_u *)&local_5c0[1056];
            v55 = *(v256_u *)&local_5c0[1144];
            *(v256_u *)&local_e30[1101] = v53;
            *(v256_u *)&local_e30[1088] = v54;
            *(v256_u *)&local_e30[1024] = v52;
            v56 = *(v256_u *)&local_5c0[1176];
            *(v256_u *)local_9b8 = v55;
            v57 = *(v256_u *)&local_5c0[1208];
            *(v256_u *)&local_9b8[32] = v56;
            *(v256_u *)&local_9b8[64] = v57;
        } else {
            memcpy(local_e58, local_5e8, 1280);
        }
        *(ptr_u *)local_e58 = local_9b8;
        v58 = (void *)sub_144febb80(local_e58);
        *(uint128_t *)local_5e8 = v_fadd32x4(v48, u128(0x3f000000, 0x0));
        *(uint128_t *)&local_5e8[16] = v49;
        local_f18 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        sub_1453159b0(v58, local_5e8, &local_f18);
        *(uint64_u *)&local_e30[1096] = 0x20021c4;
        sub_1400d0320(((struct s_140095710_0 *)(local_e58)), ((struct s_1400016d0_33 *)(a1->f0x2e58_64)), 0);
        sub_1400d0320(((struct s_140095710_0 *)(local_e58)), ((struct s_1400016d0_33 *)(a1->f0x2e68_64)), 0);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e58)), 0) != 0) {
            v59 = 3;
        } else {
            v60 = v_fadd32x4(local_f48, u128(0x3dcccccd, 0x0));
            *(uint128_t *)local_5e8 = v49;
            local_f18 = u128(0x3e8000003e800000, 0x3e8000003e800000);
            *(uint128_t *)&local_5e8[16] = v60;
            sub_1453159b0(v58, local_5e8, &local_f18);
            if (v1 != NULL) {
                sub_1400d0320(((struct s_140095710_0 *)(local_e58)), v1, 0);
            }
            v59 = (uint32_t)(uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e58)), 0) | 2;
        }
        v24->f0x10_32 = v59;
        *(uint64_u *)&local_828[48] = 128;
        *(uint32_u *)&local_9b8[388] = 0;
        v61 = *(uint64_u *)&local_9b8[392];
        if (__builtin_expect(!!((uint64_t)local_828 != v61 && v61 != 0), 0)) {
            sub_144d9c130(v61);
        }
        *(uint32_u *)&local_9b8[384] = 6;
        *(uint64_u *)&local_9b8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e58)));
        break;
    continue_b21:
        if (v25 == 1) break;
        v24 = ((struct s_142f49560_0 *)(((char *)((void *)v24)) + 48));
        v25 = v25 - 1;
    }
    v62 = a1->f0x20_16;
    if (__builtin_expect(!!(v62 == 0), 1)) {
        return;
    }
    v63 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    local_f60 = (uint64_t)a1 + 0x2d70;
    local_f58 = (uint64_t)a1 + 0x2d40;
    local_f50 = (uint64_t)a1 + 0x2d10;
    local_f68 = (uint64_t)a1 + 0x2da0;
    local_f70 = (uint64_t)a1 + 0x2dd0;
    v64 = 0;
    do {
        v65 = (struct s_142f49ec0_36 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v64);
        if (v65 == NULL) goto continue_b40;
        v66 = v65->f0x58_32;
        if (((v66 != 0x1ffff) & (uint8_t)sub_1403f15c0(v66, v65->f0x88_32)) != 1) goto continue_b40;
        v67 = (void *)v63->f0x28_64;
        v68 = v63->f0x30_32;
        v69 = v66 & 0x1ffff;
        v70 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)v69 << 2));
        if ((~v70 & v68) != 0) goto continue_b40;
        if ((v70 & 0x7fe0000) != (v66 & 0xfffe0000)) goto continue_b40;
        v71 = v63->f0x0_64;
        if (v71 == 0) goto continue_b40;
        v72 = v63->f0x8_32;
        v73 = v69 * v72;
        if (sub_142f4b3d0(a1, ((void *)(v71 + v73))) != 0) goto continue_b40;
        if (a1->f0x2cf0_32 == 2) {
            v74 = a1->f0x2cfc_16;
            if (v74 != -1) {
                v75 = *(uint32_u *)(local_f78 + (int64_t)v74 * 48 + 20);
                if (v75 == 0x1ffff) goto L_b54;
                v76 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v75 & 0x1ffff) << 2));
                if ((~v76 & v68) != 0) goto L_b54;
                if ((v76 & 0x7fe0000) != (v75 & 0xfffe0000)) goto L_b54;
            }
            v77 = a1->f0x2cf4_32;
            if (v77 == 0x1ffff) {
                v78 = (struct s_142f49ec0_37 *)local_f78;
                goto L_b94;
            }
            v79 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v77 & 0x1ffff) << 2));
            if ((~v79 & v68) != 0) {
                v78 = (struct s_142f49ec0_37 *)local_f78;
                goto L_b94;
            }
            if ((v79 & 0x7fe0000) != (v77 & 0xfffe0000)) {
                v78 = (struct s_142f49ec0_37 *)local_f78;
                goto L_b94;
            }
        }
    L_b54:
        if (a1->f0x2d20_32 == 2) {
            v80 = a1->f0x2d2c_16;
            if (v80 != -1) {
                v81 = *(uint32_u *)(local_f78 + (int64_t)v80 * 48 + 20);
                if (v81 == 0x1ffff) goto L_b62;
                v82 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v81 & 0x1ffff) << 2));
                if ((~v82 & v68) != 0) goto L_b62;
                if ((v82 & 0x7fe0000) != (v81 & 0xfffe0000)) goto L_b62;
            }
            v83 = a1->f0x2d24_32;
            if (v83 == 0x1ffff) {
                v78 = (struct s_142f49ec0_37 *)local_f50;
                goto L_b94;
            }
            v84 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v83 & 0x1ffff) << 2));
            if ((~v84 & v68) != 0) {
                v78 = (struct s_142f49ec0_37 *)local_f50;
                goto L_b94;
            }
            if ((v84 & 0x7fe0000) != (v83 & 0xfffe0000)) {
                v78 = (struct s_142f49ec0_37 *)local_f50;
                goto L_b94;
            }
        }
    L_b62:
        if (a1->f0x2d50_32 == 2) {
            v85 = a1->f0x2d5c_16;
            if (v85 != -1) {
                v86 = *(uint32_u *)(local_f78 + (int64_t)v85 * 48 + 20);
                if (v86 == 0x1ffff) goto L_b70;
                v87 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v86 & 0x1ffff) << 2));
                if ((~v87 & v68) != 0) goto L_b70;
                if ((v87 & 0x7fe0000) != (v86 & 0xfffe0000)) goto L_b70;
            }
            v88 = a1->f0x2d54_32;
            if (v88 == 0x1ffff) {
                v78 = (struct s_142f49ec0_37 *)local_f58;
                goto L_b94;
            }
            v89 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v88 & 0x1ffff) << 2));
            if ((~v89 & v68) != 0) {
                v78 = (struct s_142f49ec0_37 *)local_f58;
                goto L_b94;
            }
            if ((v89 & 0x7fe0000) != (v88 & 0xfffe0000)) {
                v78 = (struct s_142f49ec0_37 *)local_f58;
                goto L_b94;
            }
        }
    L_b70:
        if (a1->f0x2d80_32 == 2) {
            v90 = a1->f0x2d8c_16;
            if (v90 != -1) {
                v91 = *(uint32_u *)(local_f78 + (int64_t)v90 * 48 + 20);
                if (v91 == 0x1ffff) goto L_b78;
                v92 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v91 & 0x1ffff) << 2));
                if ((~v92 & v68) != 0) goto L_b78;
                if ((v92 & 0x7fe0000) != (v91 & 0xfffe0000)) goto L_b78;
            }
            v93 = a1->f0x2d84_32;
            if (v93 == 0x1ffff) {
                v78 = (struct s_142f49ec0_37 *)local_f60;
                goto L_b94;
            }
            v94 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v93 & 0x1ffff) << 2));
            if ((~v94 & v68) != 0) {
                v78 = (struct s_142f49ec0_37 *)local_f60;
                goto L_b94;
            }
            if ((v94 & 0x7fe0000) != (v93 & 0xfffe0000)) {
                v78 = (struct s_142f49ec0_37 *)local_f60;
                goto L_b94;
            }
        }
    L_b78:
        if (a1->f0x2db0_32 == 2) {
            v95 = a1->f0x2dbc_16;
            if (v95 != -1) {
                v96 = *(uint32_u *)(local_f78 + (int64_t)v95 * 48 + 20);
                if (v96 == 0x1ffff) goto L_b86;
                v97 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v96 & 0x1ffff) << 2));
                if ((~v97 & v68) != 0) goto L_b86;
                if ((v97 & 0x7fe0000) != (v96 & 0xfffe0000)) goto L_b86;
            }
            v98 = a1->f0x2db4_32;
            if (v98 == 0x1ffff) {
                v78 = (struct s_142f49ec0_37 *)local_f68;
                goto L_b94;
            }
            v99 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v98 & 0x1ffff) << 2));
            if ((~v99 & v68) != 0) {
                v78 = (struct s_142f49ec0_37 *)local_f68;
                goto L_b94;
            }
            if ((v99 & 0x7fe0000) != (v98 & 0xfffe0000)) {
                v78 = (struct s_142f49ec0_37 *)local_f68;
                goto L_b94;
            }
        }
    L_b86:
        if (a1->f0x2de0_32 != 2) goto continue_b40;
        v100 = a1->f0x2dec_16;
        if (v100 != -1) {
            v101 = *(uint32_u *)(local_f78 + (int64_t)v100 * 48 + 20);
            if (v101 == 0x1ffff) goto continue_b40;
            v102 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v101 & 0x1ffff) << 2));
            if ((~v102 & v68) != 0) goto continue_b40;
            if ((v102 & 0x7fe0000) != (v101 & 0xfffe0000)) goto continue_b40;
        }
        v103 = a1->f0x2de4_32;
        if (v103 == 0x1ffff) {
            v78 = (struct s_142f49ec0_37 *)local_f70;
        } else {
            v104 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)(v103 & 0x1ffff) << 2));
            if ((~v104 & v68) != 0) {
                v78 = (struct s_142f49ec0_37 *)local_f70;
            } else {
                if ((v104 & 0x7fe0000) == (v103 & 0xfffe0000)) goto continue_b40;
                v78 = (struct s_142f49ec0_37 *)local_f70;
            }
        }
    L_b94:
        v105 = (v73 / v72) & 0x1ffff;
        v78->f0x14_32 = (*(uint32_u *)(((char *)(v67)) + ((uint64_t)v105 << 2)) & 0xfffe0000) | v105;
    continue_b40:
        v106 = v64 + 1;
        v64 = v106;
    } while (v62 != v64);
    return;
}

int32_t sub_142f4acc0(struct class_146399600 *a1, struct s_142f4acc0_1 *a2, uint64_t a3, uint128_t a4)
{
    int64_t v1, v5, v6, v8, v9, v11, v12, v13, v19, v20, v26, v27;
    uint128_t v2, v3, v4;
    struct s_142f4acc0_32 *v7;
    uint32_t v10;
    struct s_142f4acc0_33 *v14;
    struct s_142f4acc0_35 *v15, *v17;
    uint16_t v16, v23, v30;
    struct class_14651c7e0 *v18;
    struct s_142f4acc0_36 *v21;
    struct s_142f4acc0_38 *v22, *v24;
    struct class_14651c7e0 *v25;
    struct s_142f4acc0_39 *v28;
    struct s_142f4acc0_41 *v29;
    struct class_14651c7e0 *v31;
    uint64_t local_c60;
    uint64_t local_c58;
    uint8_t local_c50[16];
    uint8_t local_c40[36];
    uint128_t local_c18;
    uint128_t local_c08;
    uint8_t local_bf8[1680];
    uint8_t local_568[1320];

    if ((uint32_t)sub_144dc06c0(a1->f0x2e44_32) < 100) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    a1->f0x2e44_32 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_144dc06c0(a1->f0x2e40_32) <= 249) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_c18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c18, &local_c08);
    v2 = v_fsub32x4(local_c08, *(uint128_u *)(((char *)((void *)a1)) + 0x2e30));
    *(uint32_u *)&local_c40[32] = 0;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v1 = ((uint64_t)&local_c08 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.2f);
    if ((uint8_t)sub_142f4b610(a1, ((struct s_142f4b610_1 *)(local_c40)), 0, a4) == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = *(uint64_u *)&local_c40[16];
        v6 = *(uint64_u *)&local_c40[8];
    }
    sub_1453725b0(((struct s_144ee9d60_0 *)(local_568)), ((struct class_146208640 *)(a2->f0x38_64)));
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_bf8)), ((struct class_1461bf888 *)(local_568)), 0);
    *(ptr_u *)local_c50 = local_bf8;
    *(uint64_u *)&local_c50[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c50)));
    v7 = ((struct s_141893a00_33 *)(*(ptr_u *)local_c50));
    if (v7 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bf8)));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_c60 = v5;
    do {
        v8 = ((uint64_t)(sub_1451f53e0(v7->f0x664_32)));
        if (v8 == 0 || (v8 != v6 && v8 != v5)) goto continue_b51;
        sub_144e3ba40(v7->f0x658_64, &local_c58);
        v9 = local_c58;
        v10 = v9 >> 48;
        v11 = (uint32_t)(uint16_t)v9 << 4;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v11;
        if (!(*(uint16_u *)(v12 + 8) != (uint16_t)(v9 >> 16))) {
            v14 = ((struct s_142f4acc0_33 *)(*(ptr_u *)v12));
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = ((struct s_142f4acc0_35 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
                if (__builtin_expect(!!(v15 == NULL), 0)) {
                    v13 = 0;
                    v5 = local_c60;
                } else {
                    if ((uint16_t)(v9 >> 32) == 0xfffe) {
                        VCALL(v15, 9)(v15, v10 == 0xffff ? 0 : v10,   &v13);
                    } else if (v15->f0x10_8 != 6) {
                        VCALL(v15, 9)(v15, v10 == 0xffff ? 0 : v10,   &v13);
                    } else {
                        v16 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(v9 >> 32));
                        if (v16 == 0xffff) {
                            v13 = 0;
                            v5 = local_c60;
                            goto L_b23;
                        }
                        if (v16 >= v15->f0x9a_16) {
                            v13 = 0;
                            v5 = local_c60;
                            goto L_b23;
                        }
                        v17 = ((struct s_142f4acc0_35 *)(*(ptr_u *)(v15->f0x70_64 + ((uint64_t)v16 << 3))));
                        if (v17 == NULL) {
                            v13 = 0;
                            v5 = local_c60;
                            goto L_b23;
                        }
                        VCALL(v17, 9)(v17, v10 == 0xffff ? 0 : v10,   &v13);
                    }
                    v5 = local_c60;
                }
            }
        } else {
            v13 = 0;
        }
    L_b23:
        v18 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v18->vt->vf13)(v18, v13, 0xb8ee372b)   == 0) {
            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v11;
            if (*(uint16_u *)(v19 + 8) != (uint16_t)(v9 >> 16)) {
                v20 = 0;
            } else {
                v21 = ((struct s_142f4acc0_36 *)(*(ptr_u *)v19));
                if (v21 == NULL) {
                    v20 = 0;
                } else {
                    v22 = ((struct s_142f4acc0_38 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
                    if (v22 == NULL) {
                        v20 = 0;
                        v5 = local_c60;
                    } else {
                        if ((uint16_t)(v9 >> 32) == 0xfffe) {
                            VCALL(v22, 9)(v22, v10 == 0xffff ? 0 : v10,   &v20);
                        } else if (v22->f0x10_8 != 6) {
                            VCALL(v22, 9)(v22, v10 == 0xffff ? 0 : v10,   &v20);
                        } else {
                            v23 = (uint16_t)sub_1403dc2f0(v21, (uint16_t)(uint32_t)(v9 >> 32));
                            if (v23 == 0xffff) {
                                v20 = 0;
                            } else if (v23 >= v22->f0x9a_16) {
                                v20 = 0;
                            } else {
                                v24 = ((struct s_142f4acc0_38 *)(*(ptr_u *)(v22->f0x70_64 + ((uint64_t)v23 << 3))));
                                if (v24 == NULL) {
                                    v20 = 0;
                                } else {
                                    VCALL(v24, 9)(v24, v10 == 0xffff ? 0 : v10,   &v20);
                                }
                            }
                        }
                        v5 = local_c60;
                    }
                }
            }
            v25 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v25->vt->vf13)(v25, v20, 0xffe241fd)   == 0) {
                v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v11;
                if (*(uint16_u *)(v26 + 8) != (uint16_t)(v9 >> 16)) {
                    v27 = 0;
                } else {
                    v28 = ((struct s_142f4acc0_39 *)(*(ptr_u *)v26));
                    if (v28 == NULL) {
                        v27 = 0;
                    } else {
                        v29 = ((struct s_140443a80_39 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
                        if (v29 == NULL) {
                            v27 = 0;
                            v5 = local_c60;
                        } else {
                            if ((uint16_t)(v9 >> 32) != 0xfffe && v29->f0x10_8 == 6) {
                                v30 = (uint16_t)sub_1403dc2f0(v28, (uint16_t)(uint32_t)(v9 >> 32));
                                if (v30 == 0xffff) {
                                    v27 = 0;
                                    goto L_b48;
                                }
                                if (v30 >= v29->f0x9a_16) {
                                    v27 = 0;
                                    goto L_b48;
                                }
                                v29 = ((struct s_140443a80_39 *)(*(ptr_u *)(v29->f0x70_64 + ((uint64_t)v30 << 3))));
                                if (v29 == NULL) {
                                    v27 = 0;
                                    goto L_b48;
                                }
                            }
                            VCALL(v29, 9)(v29, v10 == 0xffff ? 0 : v10,   &v27);
                        L_b48:
                            v5 = local_c60;
                        }
                    }
                }
                v31 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v31->vt->vf13)(v31, v27, 0x22f5c74c)   == 0) goto continue_b51;
            }
        }
        v1 = (v1 & 0xffffffffffffff00) | 1;
    continue_b51:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c50)));
        v7 = ((struct s_141893a00_33 *)(*(ptr_u *)local_c50));
    } while (v7 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bf8)));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142f4b080(struct s_142f4b080_0 *a1)
{
    sub_140c3b8f0(a1->f0x2e00_16);
    sub_140c3b8f0(a1->f0x2e02_16);
    a1->f0x2e00_32 = 0xffffffff;
    return;
}

void sub_142f4b0b0(struct class_146399600 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v14;
    struct s_142f4b0b0_32 *v3;
    void *v6, *v11, *v12, *v13;
    struct s_142f4b0b0_33 *v8;
    uint128_t v9, v15, v16;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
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
    if (a1->f0x2e00_16 < 2048) {
        return;
    }
    if (a1->f0x2e02_16 < 2048) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_142f4b0b0_33 *)sub_1451ad2b0(v1);
    if (v8 == NULL) {
        local_98 = *(uint128_t *)(((char *)(v6)) + v7 + 112);
        sub_144dc3790(&local_98, local_d8);
        v9 = *(uint128_t *)local_d8;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 81))(v8)   == 0), 0)) {
            v10 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v8, 21)(v8, 0xffffffff))), ((struct s_14002cac0_1 *)(local_d8)), 0x8133de19);
            if (*(uint8_t *)local_d8 == 0) {
                v10 = 0xffffffff;
            } else {
                v10 = *(uint32_u *)&local_d8[4];
            }
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->vf29(v10, local_d8);
        v9 = *(uint128_t *)&local_d8[48];
    }
    v11 = ((char *)(v6)) + v7;
    v12 = ((char *)(v11)) + 68;
    v13 = ((char *)(v11)) + 84;
    v14 = *(uint64_u *)atan2f;
    v15 = ((fn_t)v14)(*(uint32_u *)v12, *(uint32_u *)v13);
    local_68 = v9;
    local_58 = u128(0x4000000040800000, 0x4000000040000000);
    ((void (*)(FD_ANYARGS))sub_140681290)(local_d8, &local_68, &local_58, v15, 129, 0x1ffff);
    a1->f0x2e00_16 = *(uint16_u *)local_d8;
    v16 = ((fn_t)v14)(*(uint32_u *)v12, *(uint32_u *)v13);
    local_88 = v9;
    local_78 = u128(0x3f00000040800000, 0x3f0000003f000000);
    ((void (*)(FD_ANYARGS))sub_140681290)(local_d8, &local_88, &local_78, v16, 135, 0x1ffff);
    a1->f0x2e02_16 = *(uint16_u *)local_d8;
    return;
}

void sub_142f4b2c0(struct s_142f4b2c0_0 *a1, struct s_142f4b2c0_1 *a2, uint32_t a3)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_39;
    uint128_t local_38;

    local_39 = 0;
    local_38 = *(uint128_t *)a2;
    v1 = sub_140039840(&local_38, &local_39, 0, 0.0, 4);
    if (local_39 != 1) {
        v2 = 3;
    } else {
        a2->f0x8_32 = v1;
        v2 = 1;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = v2;
    a1->f0x18_32 = a3;
    a1->f0x20_32 = a1->f0x20_32 + 1;
    return;
}

int8_t sub_142f4b330(struct class_146399600 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t v2;

    v1 = *(uint128_t *)a2;
    v2 = 1;
    v3 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 0x2ce0));
    v4 = v_fmul32x4(v3, v3);
    if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) && (v5 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 0x2d10)), v6 = v_fmul32x4(v5, v5), !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) && (v7 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 0x2d40)), v8 = v_fmul32x4(v7, v7), !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) && (v9 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 0x2d70)), v10 = v_fmul32x4(v9, v9), !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) && (v11 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 0x2da0)), v12 = v_fmul32x4(v11, v11), !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))))) {
        v13 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 0x2dd0));
        v14 = v_fmul32x4(v13, v13);
        if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
            v2 = 0;
        }
    }
    return v2;
}

void *sub_142f4b3d0(struct s_142f4b3d0_0 *a1, void *a2)
{
    struct s_142f4b3d0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26;
    uint64_t v3, v8, v12, v16, v20, v24;
    void *v6;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x2cf4_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v1->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v4 * v1->f0x8_32 + v1->f0x0_64;
        }
    }
    if (v3 == (uint64_t)a2) {
        v6 = ((char *)((void *)a1)) + 0x2ce0;
    } else {
        v7 = a1->f0x2d24_32;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v1->f0x30_32) != 0) {
                v8 = 0;
            } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v8 = 0;
            } else {
                v8 = v9 * v1->f0x8_32 + v1->f0x0_64;
            }
        }
        if (v8 == (uint64_t)a2) {
            v6 = ((char *)((void *)a1)) + 0x2d10;
        } else {
            v11 = a1->f0x2d54_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v1->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v13 * v1->f0x8_32 + v1->f0x0_64;
                }
            }
            if (v12 == (uint64_t)a2) {
                v6 = ((char *)((void *)a1)) + 0x2d40;
            } else {
                v15 = a1->f0x2d84_32;
                if (v15 == 0x1ffff) {
                    v16 = 0;
                } else {
                    v17 = v15 & 0x1ffff;
                    v18 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v17 << 2));
                    if ((~v18 & v1->f0x30_32) != 0) {
                        v16 = 0;
                    } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                        v16 = 0;
                    } else {
                        v16 = v17 * v1->f0x8_32 + v1->f0x0_64;
                    }
                }
                if (v16 == (uint64_t)a2) {
                    v6 = ((char *)((void *)a1)) + 0x2d70;
                } else {
                    v19 = a1->f0x2db4_32;
                    if (v19 == 0x1ffff) {
                        v20 = 0;
                    } else {
                        v21 = v19 & 0x1ffff;
                        v22 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v21 << 2));
                        if ((~v22 & v1->f0x30_32) != 0) {
                            v20 = 0;
                        } else if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                            v20 = 0;
                        } else {
                            v20 = v21 * v1->f0x8_32 + v1->f0x0_64;
                        }
                    }
                    if (v20 != (uint64_t)a2) {
                        v23 = a1->f0x2de4_32;
                        v24 = (uint64_t)a1 + 0x2dd0;
                        if (v23 != 0x1ffff) {
                            v25 = v23 & 0x1ffff;
                            v26 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v25 << 2));
                            if ((~v26 & v1->f0x30_32) == 0 && (v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                                return (void *)(v25 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2 ? v24 : 0);
                            }
                        }
                        return (void *)(0 == (uint64_t)a2 ? v24 : 0);
                    }
                    v6 = ((char *)((void *)a1)) + 0x2da0;
                }
            }
        }
    }
    return v6;
}

int32_t sub_142f4b610(struct class_146399600 *a1, struct s_142f4b610_1 *a2, uint8_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint64_t v1, v6, v9, v11, v24, v26, v33, v34, v39, v41, v44, v46;
    int32_t v2;
    bool v3;
    v256_t v4, v5, v7, v8, v12, v14, v40, v42, v43, v47, v49;
    void *v10, *v45;
    uint128_t v13, v15, v16, v27, v48, v50, v51;
    uint32_t v17, v19, v21, v22, v23, v25, v28, v30, v31, v32, v35, v38;
    struct s_142f4b610_32 *v18;
    struct s_142f4b610_33 *v20;
    struct s_142f4b610_34 *v29;
    struct s_142f4b610_35 *v36;
    struct s_142f4b610_36 *v37;
    uint64_t local_48;

    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = a2->f0x20_32;
    v3 = v2 < 1;
    if (__builtin_expect(!!(!v3), 0)) {
        v4 = concat256_128(ymm3h, a4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint32_t)(v2 + 3) & 0xfffffffc;
        v7 = zext256_64((uint64_t)((int64_t)v2 - 1));
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = ((char *)((void *)a2)) + ((int64_t)v2 << 3) - 24;
        do {
            v11 = v9 + 4;
            v12 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v5);
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_sext32to64x4(v_shuffle32x4(v13, v13, 3, 2, 1, 0));
            __unknown("unlifted vpmaskmovq mem=read",   v10,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
            __unknown("unlifted vpmaskmovq mem=rw",   v10,   trunc128_256(v14),   v16,   extract128_256(v14, 128),   v15);
            v9 = v11;
            v10 = ((char *)(v10)) - 32;
        } while (v6 != v9);
        a4 = trunc128_256(v5);
    }
    v17 = v2 + 1;
    a2->f0x20_32 = v17;
    a2->f0x0_64 = v1;
    if (a1->f0x20_16 != 2) {
        return 0;
    }
    v18 = (struct s_142f4b610_32 *)sub_1454382e0(((void *)(a1->f0x18_64)), 2, 0);
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18->f0x58_32;
    if (((v19 != 0x1ffff) & (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1403f15c0)(v19, v18->f0x88_32, 0)) != 1) {
        return 0;
    }
    v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v21 = v19 & 0x1ffff;
    v22 = v20->f0x30_32;
    v23 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
    if ((~v23 & v22) != 0) {
        return 0;
    }
    if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
        return 0;
    }
    v24 = v20->f0x0_64;
    if (v24 == 0) {
        return 0;
    }
    v25 = v20->f0x8_32;
    local_48 = v25;
    v26 = v24 + v21 * v25;
    if (v3) {
        v27 = 0;
    } else {
        memmove(((char *)((void *)a2)) + 16, ((char *)((void *)a2)) + 8, ((uint64_t)v17 << 3) - 8);
        a4 = __clobbered_xmm3;
        v27 = __clobbered_ymm3h;
    }
    v28 = v2 + 2;
    a2->f0x20_32 = v28;
    a2->f0x8_64 = v26;
    v29 = (struct s_142f4b610_34 *)sub_1454382e0(((void *)(a1->f0x18_64)), 2, 1);
    if (v29 == NULL) {
        return 0;
    }
    v30 = v29->f0x58_32;
    if (((v30 != 0x1ffff) & (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1403f15c0)(v30, v29->f0x88_32, 1)) != 1) {
        return 0;
    }
    v31 = v30 & 0x1ffff;
    v32 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v31 << 2));
    if ((~v32 & v22) != 0 || (v32 & 0x7fe0000) != (v30 & 0xfffe0000)) {
        return 0;
    }
    v33 = v20->f0x0_64;
    if (v33 == 0) {
        return 0;
    }
    v34 = v33 + v25 * v31;
    if (!v3) {
        memmove(((char *)((void *)a2)) + 24, ((char *)((void *)a2)) + 16, ((uint64_t)v28 << 3) - 16);
        a4 = __clobbered_xmm3;
        v27 = __clobbered_ymm3h;
    }
    v35 = v2 + 3;
    a2->f0x20_32 = v35;
    a2->f0x10_64 = v34;
    v36 = (struct s_142f4b610_35 *)sub_1409a68c0(a1->f0x2c_32, ((void *)(a1->f0x30_64)), 0);
    if (v36 == NULL) {
        return 0;
    }
    v37 = (struct s_142f4b610_36 *)sub_141637000(v36->f0x10_32);
    if (v37 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        if ((uint8_t)sub_144dd0a60(v37->f0x9c_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14505aa40(v37, 1) == 0) {
            return 0;
        }
        v38 = a2->f0x20_32;
        a4 = __clobbered_xmm3;
        v27 = __clobbered_ymm3h;
    } else {
        v38 = v35;
    }
    if ((int32_t)v38 >= 4) {
        v39 = v38;
        v40 = concat256_128(v27, a4);
        v41 = v38 & 0x7ffffffc;
        v42 = zext256_64(v39 - 4);
        v43 = xor256(v_shuffle64x4(v42, v42, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v44 = 0;
        v45 = ((char *)((void *)a2)) + (v39 << 3) - 24;
        do {
            v46 = v44 + 4;
            v47 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43), v_eq32x8(v40, v40));
            v48 = ((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47));
            v49 = v_sext32to64x4(v_shuffle32x4(v48, v48, 3, 2, 1, 0));
            __unknown("unlifted vpmaskmovq mem=read",   v45,   trunc128_256(v49),   extract128_256(v49, 128),   &v50,   &v51);
            __unknown("unlifted vpmaskmovq mem=rw",   v45,   trunc128_256(v49),   v51,   extract128_256(v49, 128),   v50);
            v44 = v46;
            v45 = ((char *)(v45)) - 32;
        } while (v41 != v44);
    }
    a2->f0x20_32 = v38 + 1;
    a2->f0x18_64 = (uint64_t)v37;
    return 1;
}

int32_t sub_142f4b950(struct class_146399600 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1;
    uint8_t local_28[36];

    if ((a1->f0x2e4c_8 & 2) != 0) {
        *(uint32_u *)&local_28[32] = 0;
        v1 = sub_142f4b610(a1, ((struct s_142f4b610_1 *)(local_28)), 0, a4);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_142f4b980(struct class_146399600 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v13, v15, v17, v18, v20, v23, v24, v25, v35, v36, v39, v40, v41, v47,
        v55, v68, v71, v73, v75, v77;
    struct s_142f4b980_33 *v2;
    struct s_141215fe0_0 *v7;
    uint64_t v8, v14, v26, v27, v29, v32, v37, v38, v48, v57, v58, v59, v60, v62, v69, v78, v79, v80;
    v256_t v9, v43, v49, v50, v51, v52, v53, v54;
    uint128_t v10, v11, v44, v45, v46;
    struct s_142f4b980_36 *v12;
    struct s_142f4b980_37 *v16;
    struct s_142f4b980_38 *v19;
    struct s_140522a80_2 *v21;
    struct s_142f4b980_39 *v22;
    struct s_142f4b980_40 *v28;
    uint8_t v30, v34;
    struct s_142f4b980_46 *v31;
    void *v33, *v56, *v64, *v66;
    struct s_140522a80_2 *v42;
    uint16_t v61;
    struct s_142f4b980_49 *v63, *v65;
    struct s_142f4b980_48 *v67;
    struct s_142f4d770_1 *v70;
    struct s_142f4d770_1 *v72;
    struct s_142f4d770_1 *v74;
    struct s_142f4d770_1 *v76;
    uint8_t local_1790[32];
    uint8_t local_1770[88];
    uint128_t local_1718;
    uint128_t local_1708;
    uint8_t local_16f8[64];
    uint8_t local_16b8[16];
    uint8_t local_16a8[32];
    uint8_t local_1688[32];
    uint8_t local_1668[32];
    uint8_t local_1648[32];
    uint8_t local_1628[48];
    uint8_t local_15f8[162];
    uint8_t local_1548[997];
    uint8_t local_1158[400];
    uint8_t local_fc8[572];
    uint8_t local_d88[37];
    uint8_t local_d58[2032];
    uint8_t local_558[40];
    uint8_t local_530[1224];

    __chkstk();
    v1 = a1->f0x2e04_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) goto L_b13;
        }
    }
    v4 = (uint32_t)sub_145309360(((struct s_14075c920_0 *)(((char *)((void *)a1)) + 0x2e10)));
    if (v4 != 5) {
        if (v4 != 0) {
            return 0;
        }
        v5 = *(uint32_u *)(((char *)(sub_1409a68c0(a1->f0x2c_32, ((void *)(a1->f0x30_64)), 0))) + 16);
        v6 = *(uint32_u *)(((char *)(sub_141637000(v5))) + 156);
        v7 = (struct s_141215fe0_0 *)sub_142f4d620(v6);
        if (v7 == NULL) {
            sub_14068de80(((struct s_14068de80_0 *)(&local_15f8[16])), 0x3fffff, 4);
            *(uint64_u *)local_1548 = 0;
            *(uint16_u *)&local_1548[8] = 1;
            ((void (*)(FD_ANYARGS))sub_14068ddf0)(local_15f8, 255, 4);
            *(uint8_t *)local_15f8 = 27;
            *(uint64_u *)&local_15f8[96] = 0x69a90ee1885248a2;
            v8 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
            v9 = *(v256_u *)(v8 + 64);
            *(v256_u *)&local_15f8[32] = *(v256_u *)(v8 + 80);
            *(v256_u *)&local_15f8[16] = v9;
            v10 = *(uint128_t *)(v8 + 112);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_15f8[64] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
            *(uint32_u *)&local_15f8[112] = 26;
            *(uint8_t *)&local_15f8[161] = *(uint8_t *)&local_15f8[161] & 0xfe;
            *(uint8_t *)&local_15f8[80] = 1;
            sub_140c50080(((struct s_1409ab5e0_0 *)(local_16b8)));
            *(ptr_u *)local_1648 = local_d88;
            *(ptr_u *)&local_1648[8] = (void *)sub_142f4d720;
            *(v256_u *)local_1688 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_1648[16] = (void *)sub_140004380;
            *(v256_u *)local_1668 = v256(0, 0, 0, 0);
            *(v256_u *)local_16a8 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_1648[24] = (void *)sub_140004380;
            sub_143b1efa0(((struct s_14075c920_0 *)(((char *)((void *)a1)) + 0x2e10)), local_1648, local_16a8, ((struct s_1412772b0_1 *)(local_15f8)), ((uint64_t)(local_1688)), ((uint64_t)(local_1668)), ((uint64_t)(local_16b8)));
            sub_14501e9e0(((struct s_140324ed0_0 *)(local_1548)));
            return 0;
        }
        sub_141215fe0(v7, 26);
        sub_14031ebd0(((struct class_1462e6510 *)(v7)), 0);
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = (uint32_t)(((uint64_t)v7 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        a1->f0x2e04_32 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        return 0;
    }
    v14 = ((uint64_t)(sub_143b1ede0(a1->f0x2e10_32)));
    if (v14 == 0) {
        v15 = 0x1ffff;
        a1->f0x2e04_32 = v15;
        a4 = __clobbered_xmm3;
    } else {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v17 = (uint32_t)((v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        a1->f0x2e04_32 = v18;
        a4 = __clobbered_xmm3;
    }
L_b13:
    *(uint32_u *)&local_1770[32] = 0;
    if ((uint8_t)sub_142f4b610(a1, ((struct s_142f4b610_1 *)(local_1770)), 0, a4) == 0) {
        return 0;
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1770));
    v20 = a1->f0x2e04_32;
    if (v20 == 0x1ffff) {
        v21 = NULL;
    } else {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v23 = v20 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) != 0) {
            v21 = NULL;
        } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
            v21 = NULL;
        } else {
            v21 = (struct s_140522a80_2 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
        }
    }
    if (v19 == NULL) {
        return 0;
    }
    v25 = v19->f0x9c_32;
    v26 = *(uint64_u *)&local_1770[8];
    v27 = *(uint64_u *)&local_1770[16];
    v28 = (struct s_142f4b980_40 *)sub_144d9f7c0(v25);
    if (v28 == NULL) {
        if ((uint8_t)sub_14501cbf0(v25) != 0) {
            v29 = ((uint64_t)(((char *)(sub_144d9f7c0(v25))) + 3785));
            v30 = atomic_or8(v29, 8);
            return 0;
        }
        v31 = (struct s_142f4b980_46 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v19, 0x2002c, 0, 1, 5);
        if (__builtin_expect(!!(v31 == NULL), 1)) {
            return 0;
        }
        v32 = v31->f0x70_64;
        v33 = (void *)(((uint64_t)v31 + 31) & 0xfffffffffffffff0);
        if (v32 != 0) {
            ((fn_t)v32)(v33);
        }
        if (v33 != NULL) {
            *(ptr_u *)(((char *)(v33)) + 8) = v19;
        }
        v31->f0x60_64 = (uint64_t)sub_142f4d740;
        v31->f0x68_64 = (uint64_t)sub_1408d04c0;
        v31->f0x70_64 = (uint64_t)sub_140004380;
        return 0;
    }
    v34 = atomic_or8((uint64_t)&v28->f0xec9_8, 8);
    ((struct class_14670d520 *)((struct class_14670d520 *)local_1790))->ctor_2();
    *(uint32_u *)&local_1770[40] = 0;
    *(uint64_u *)&local_1770[48] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_1770[56] = 0;
    }
    *(uint32_u *)&local_1770[64] = 0;
    sub_14525fbb0(&local_1770[68]);
    *(uint64_u *)&local_1770[80] = 0;
    *(uint32_u *)&local_1770[40] = 0xaa709073;
    *(uint32_u *)&local_1770[76] = 7;
    v35 = *(uint32_u *)&local_1770[52];
    v36 = *(uint32_u *)&local_1770[40];
    v37 = *(uint64_u *)&local_1770[56];
    v38 = *(uint64_u *)&local_1770[64];
    *(uint64_u *)&local_1628[4] = *(uint64_u *)&local_1770[44];
    v39 = *(uint32_u *)&local_1770[76];
    *(uint32_u *)&local_1628[12] = v35;
    v40 = *(uint32_u *)&local_1770[72];
    *(uint32_u *)local_1628 = v36;
    *(uint64_u *)&local_1628[16] = v37;
    *(uint64_u *)&local_1628[40] = 0;
    *(uint64_u *)&local_1628[24] = v38;
    *(uint32_u *)&local_1628[36] = v39;
    *(uint32_u *)&local_1628[32] = v40;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_1790))->vf2(((struct s_14007d080_36 *)(local_1628)), (uint64_t)((uint8_t)v40));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_1790[8]) == 0) {
        return ((uint64_t)local_1790 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_1790[24] = v27;
    *(uint64_u *)&local_1790[16] = v26;
    a1->f0x2e08_64 = *(uint64_u *)&local_1790[8];
    sub_140522190(((struct class_14670d520 *)(local_1790)));
    v41 = *(uint32_u *)(((char *)(sub_1409a68c0(a1->f0x2c_32, ((void *)(a1->f0x30_64)), 0))) + 16);
    v42 = (struct s_140522a80_2 *)sub_141637000(v41);
    v43 = *(v256_u *)(((char *)((void *)v42)) + 64);
    *(v256_u *)&local_16f8[16] = *(v256_u *)(((char *)((void *)v42)) + 80);
    *(v256_u *)local_16f8 = v43;
    v44 = *(uint128_t *)(((char *)((void *)v42)) + 112);
    *(uint32_u *)&local_1158[368] = 0;
    *(ptr_u *)local_d88 = local_d58;
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
    *(uint128_u *)&local_d88[8] = 0;
    *(uint64_u *)&local_d88[24] = 0x20ffffffff;
    *(uint32_u *)&local_d88[32] = 0;
    *(uint8_t *)&local_d88[36] = 0;
    *(v256_u *)&local_d58[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[32] = 0xffffffff00000000;
    *(uint128_u *)&local_1158[376] = 0;
    *(ptr_u *)&local_1158[392] = local_fc8;
    *(uint32_u *)&local_1158[384] = 6;
    *(uint16_u *)&local_d58[40] = 0xffff;
    *(v256_u *)&local_d58[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[96] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[104] = 0xffff;
    *(v256_u *)&local_d58[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[160] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[168] = 0xffff;
    *(v256_u *)&local_d58[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[224] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[232] = 0xffff;
    *(v256_u *)&local_d58[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[288] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[296] = 0xffff;
    *(v256_u *)&local_d58[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[352] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[360] = 0xffff;
    *(v256_u *)&local_d58[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[416] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[424] = 0xffff;
    *(v256_u *)&local_d58[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[480] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[488] = 0xffff;
    *(v256_u *)&local_d58[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[544] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[552] = 0xffff;
    *(v256_u *)&local_d58[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[608] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[616] = 0xffff;
    *(v256_u *)&local_d58[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[672] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[680] = 0xffff;
    *(v256_u *)&local_d58[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[736] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[744] = 0xffff;
    *(v256_u *)&local_d58[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[800] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[808] = 0xffff;
    *(v256_u *)&local_d58[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[864] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[872] = 0xffff;
    *(v256_u *)&local_d58[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[928] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[936] = 0xffff;
    *(v256_u *)&local_d58[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[992] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1000] = 0xffff;
    *(v256_u *)&local_d58[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1064] = 0xffff;
    *(v256_u *)&local_d58[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1128] = 0xffff;
    *(v256_u *)&local_d58[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1192] = 0xffff;
    *(v256_u *)&local_d58[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1256] = 0xffff;
    *(v256_u *)&local_d58[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1320] = 0xffff;
    *(v256_u *)&local_d58[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1384] = 0xffff;
    *(v256_u *)&local_d58[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1448] = 0xffff;
    *(v256_u *)&local_d58[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1512] = 0xffff;
    *(v256_u *)&local_d58[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1576] = 0xffff;
    *(v256_u *)&local_d58[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1640] = 0xffff;
    *(v256_u *)&local_d58[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1704] = 0xffff;
    *(v256_u *)&local_d58[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1768] = 0xffff;
    *(v256_u *)&local_d58[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1832] = 0xffff;
    *(v256_u *)&local_d58[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1896] = 0xffff;
    *(v256_u *)&local_d58[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1960] = 0xffff;
    *(v256_u *)&local_d58[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[2024] = 0xffff;
    *(uint64_u *)&local_fc8[48] = 128;
    *(uint32_u *)&local_fc8[568] = 0;
    *(uint128_t *)&local_16f8[48] = v46;
    sub_1451ae520(((struct s_14010a590_0 *)(local_558)));
    if (*(uint8_t *)(*(uint64_u *)local_558 + 30) != 3) {
        memcpy(local_15f8, local_558, 1264);
    } else {
        v47 = *(uint32_u *)&local_558[36];
        *(v256_u *)local_15f8 = *(v256_u *)local_558;
        *(uint64_u *)&local_15f8[32] = 256;
        if (v47 != 0) {
            v48 = (uint64_t)v47 << 2;
            if (v47 >= 257) {
                *(uint32_u *)&local_15f8[32] = v47;
            }
            memcpy(&local_15f8[40], local_530, v48);
            *(uint32_u *)&local_15f8[36] = v47;
        }
        v49 = *(v256_u *)&local_530[1024];
        v50 = *(v256_u *)&local_530[1101];
        v51 = *(v256_u *)&local_530[1088];
        *(v256_u *)&local_1548[920] = *(v256_u *)&local_530[1056];
        v52 = *(v256_u *)&local_530[1144];
        *(v256_u *)&local_1548[965] = v50;
        *(v256_u *)&local_1548[952] = v51;
        *(v256_u *)&local_1548[888] = v49;
        v53 = *(v256_u *)&local_530[1176];
        *(v256_u *)local_1158 = v52;
        v54 = *(v256_u *)&local_530[1192];
        *(v256_u *)&local_1158[32] = v53;
        *(v256_u *)&local_1158[48] = v54;
    }
    v55 = *(uint32_u *)&local_d88[32];
    *(ptr_u *)local_15f8 = local_1158;
    *(ptr_u *)&local_1158[376] = local_d88;
    if (__builtin_expect(!!(v55 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_d88[24]);
        *(uint16_u *)&local_d88[30] = 0;
        *(uint32_u *)&local_d88[32] = 0;
        v56 = *(ptr_u *)local_d88;
        if (v56 == NULL) goto L_b63;
        memset(v56, 0, (uint32_t)*(uint16_u *)&local_d88[28] << 6);
        if (*(uint16_u *)&local_d88[28] != 0) {
            v57 = 0;
            v58 = 42;
            do {
                v57 = v57 + 1;
                v59 = *(uint64_u *)local_d88 + v58;
                *(uint64_u *)(v59 - 10) = 0xffffffff00000000;
                *(uint8_t *)v59 = 0;
                *(uint16_u *)(v59 - 2) = 0xffff;
                v58 = v58 + 64;
            } while (v57 < *(uint16_u *)&local_d88[28]);
        }
    }
    v60 = *(uint64_u *)local_d88;
    if (__builtin_expect(!!(v60 == 0), 0)) {
    L_b63:
        sub_144ec6720();
        v61 = *(uint16_u *)&local_d88[28];
        v62 = (uint32_t)v61 << 6;
        v63 = (struct s_142f4b980_49 *)sub_144f97130(v62);
        if (__builtin_expect(!!(v61 != 0 && v63 != NULL), 1)) {
            v64 = ((char *)((void *)v63)) + v62;
            v65 = v63;
            do {
                *(v256_u *)(((char *)((void *)v65)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v65 = v256(0, 0, 0, 0);
                v65->f0x20_64 = 0xffffffff00000000;
                v65->f0x28_16 = 0xffff;
                v65 = ((struct s_142f4b980_49 *)(((char *)((void *)v65)) + 64));
            } while (v65 != v64);
        }
        *(ptr_u *)local_d88 = v63;
        sub_144ec6670();
        *(uint8_t *)&local_d88[36] = 1;
        v60 = *(uint64_u *)local_d88;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_15f8)), ((void *)(v60)), *(uint16_u *)&local_d88[28], 0);
    *(ptr_u *)(*(uint64_u *)local_15f8 + 16) = local_d88;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_15f8, 0, 0, 0);
    *(uint64_u *)&local_1548[960] = 4;
    v66 = (void *)sub_144febb80(local_15f8);
    local_1718 = v_fadd32x4(v46, u128(0x80000000c0400000, 0x8000000080000000));
    local_1708 = v46;
    sub_1451ae4b0(v66, &local_1708, &local_1718);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_15f8)), 0) != 0) {
        v67 = ((struct s_140223f00_32 *)(*(ptr_u *)local_d88));
        v68 = v67->f0x20_32;
        v69 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v68 << 4);
        if (*(uint16_u *)(v69 + 8) == (uint16_t)(v68 >> 16)) {
            if (*(uint64_u *)v69 != 0) {
                *(uint32_u *)&local_16f8[56] = v67->f0x8_32;
                sub_140e2c600(((struct class_14670d520 *)(local_1790)), ((struct s_140118050_0 *)(local_16f8)));
                if (a1->f0x2cc4_32 == 0) {
                    v70 = ((struct s_140295a80_34 *)(*(ptr_u *)local_1770));
                    a1->f0x2cc4_32 = 1;
                    sub_142f4d770(((char *)((void *)a1)) + 0x2cc8, v70);
                    v71 = a1->f0x2cc4_32;
                    v72 = ((struct s_140295a80_34 *)(*(ptr_u *)&local_1770[8]));
                    a1->f0x2cc4_32 = v71 + 1;
                    sub_142f4d770(((char *)((void *)a1)) + ((uint64_t)v71 << 2) + 0x2cc8, v72);
                    v73 = a1->f0x2cc4_32;
                    v74 = ((struct s_140295a80_34 *)(*(ptr_u *)&local_1770[16]));
                    a1->f0x2cc4_32 = v73 + 1;
                    sub_142f4d770(((char *)((void *)a1)) + ((uint64_t)v73 << 2) + 0x2cc8, v74);
                    v75 = a1->f0x2cc4_32;
                    v76 = ((struct s_140295a80_34 *)(*(ptr_u *)&local_1770[24]));
                    a1->f0x2cc4_32 = v75 + 1;
                    sub_142f4d770(((char *)((void *)a1)) + ((uint64_t)v75 << 2) + 0x2cc8, v76);
                }
                sub_140522a80(((struct class_14670d520 *)(local_1790)), 0x611ca455, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1790[16])), 0, 0);
                sub_140522a80(((struct class_14670d520 *)(local_1790)), 0x2f85c120, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1790[24])), 0, 0);
                sub_140522a80(((struct class_14670d520 *)(local_1790)), 0x3be1d9dc, v19, 0, 0);
                sub_140522a80(((struct class_14670d520 *)(local_1790)), 0xe6c06d63, v42, 0, 0);
                sub_140522a80(((struct class_14670d520 *)(local_1790)), 0xd01231e9, v21, 0, 0);
                v77 = ((uint64_t)v42 & 0xffffffffffffff00) | 1;
                sub_1416e2820(((struct class_14670d520 *)(local_1790)), 0x77f5ebd8, 0x31df69a5, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                v78 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                sub_14315d550(((struct class_14670d520 *)(local_1790)), 0x27d4df81, v78, 0);
                sub_14315d550(((struct class_14670d520 *)(local_1790)), 0x341b9801, v78, 0);
                *(uint64_u *)&local_fc8[48] = 128;
                *(uint32_u *)&local_1158[388] = 0;
                v79 = *(uint64_u *)&local_1158[392];
                if (__builtin_expect(!!((uint64_t)local_fc8 != v79 && v79 != 0), 0)) {
                    sub_144d9c130(v79);
                }
                *(uint32_u *)&local_1158[384] = 6;
                *(uint64_u *)&local_1158[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_15f8)));
                sub_144e510e0(((struct class_1463708a0 *)(local_d88)));
                return v77;
            }
        }
    }
    ((struct class_14670d520 *)((struct class_14670d520 *)local_1790))->vf3();
    a1->f0x2e24_8 = 1;
    *(uint64_u *)&local_fc8[48] = 128;
    *(uint32_u *)&local_1158[388] = 0;
    v80 = *(uint64_u *)&local_1158[392];
    if ((uint64_t)local_fc8 != v80 && v80 != 0) {
        sub_144d9c130(v80);
    }
    *(uint32_u *)&local_1158[384] = 6;
    *(uint64_u *)&local_1158[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_15f8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_d88)));
    return 0;
}

void sub_142f4c870(struct class_146399600 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_142f4c870_32 *v2;
    void *v5;

    if ((uint32_t)sub_145309360(((struct s_14075c920_0 *)(((char *)((void *)a1)) + 0x2e10))) != 0) {
        v1 = a1->f0x2e04_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32)))->class_14633e180__vf79_off1();
                        a1->f0x2e04_32 = 0x1ffff;
                    }
                }
            }
        }
    }
    VCALL(a2, 3)(a2);
    a1->f0x2e24_8 = 1;
    return;
}

void sub_142f4c900(struct class_146399600 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f4c900_32 *v2;
    v256_t v6, v12, v14;
    void *v7, *v11;
    bool v8;
    int8_t v9;
    uint64_t v10, v20;
    struct s_142f4c900_33 *v13;
    struct s_142f4c900_34 *v15;
    struct s_142f4c900_35 *v16;
    struct s_142f4c900_36 *v17;
    struct s_142f4c900_37 *v18;
    float v19;
    uint8_t local_88[32];
    uint128_t local_68;
    uint8_t local_50[36];

    a1->f0x2e24_8 = 1;
    *(uint32_u *)&local_50[32] = 0;
    if ((uint8_t)sub_142f4b610(a1, ((struct s_142f4b610_1 *)(local_50)), 1, a4) != 0) {
        v1 = a1->f0x2e04_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            v5 = ~v4 & v2->f0x30_32;
            if (v5 == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v6 = *(v256_u *)local_50;
                    v7 = (void *)v2->f0x0_64;
                    v8 = v7 != NULL;
                    v9 = eq1_256(and256(v_eq64x4(v6, v256(0, 0, 0, 0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0)) & v8;
                    if (v9 == 1) {
                        v10 = v3 * v2->f0x8_32;
                        *(v256_u *)local_88 = v6;
                        v11 = ((char *)(v7)) + v10;
                        VCALL(trunc64_256(v6), 79)(trunc64_256(v6), v8, v9, v5);
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)v11))->class_14633e180__vf79_off1();
                        v12 = *(v256_u *)local_88;
                        v13 = (struct s_142f4c900_33 *)sub_1400f7490(*(uint32_u *)(extract64_256(v12, 192) + 156));
                        if (v13 != NULL) {
                            v13->f0x16_8 = v13->f0x16_8 | 0x40;
                        }
                        v14 = *(v256_u *)local_88;
                        a1->f0x2e04_32 = 0x1ffff;
                        v15 = (struct s_142f4c900_34 *)sub_144da10f0(*(uint32_u *)(extract64_256(v14, 64) + 156));
                        if (v15 != NULL) {
                            v16 = (struct s_142f4c900_35 *)sub_144eb7510(((struct class_146628a10 *)(v15->f0x650_64)), 87);
                            if (v16 != NULL) {
                                v16->f0x11f_8 = 0;
                            }
                        }
                        v17 = (struct s_142f4c900_36 *)sub_144da10f0(*(uint32_u *)(extract64_256(v12, 128) + 156));
                        if (v17 != NULL) {
                            v18 = (struct s_142f4c900_37 *)sub_144eb7510(((struct class_146628a10 *)(v17->f0x650_64)), 87);
                            if (v18 != NULL) {
                                v18->f0x11f_8 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x2e4c_8 & 8) == 0), 0)) {
        v19 = *(float_u *)&g_149e443b0;
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
        v20 = sub_1459fccc0(89, &local_68, v19 * v19);
        a1->f0x2e4c_8 = ((uint8_t)v20 << 3) | (a1->f0x2e4c_8 & 0xf7);
    }
    return;
}

void sub_142f4cae0(struct class_146399600 *a1, struct s_1406dd980_0 *a2, void *a3, uint128_t a4)
{
    void *v1, *v4, *v5, *v19, *v21, *v29, *v36, *v79, *v80;
    struct s_142f4cae0_32 *v2;
    v256_t v3, v11, v12, v13, v14, v15, v16;
    uint128_t v6, v7, v8, v17, v18, v37, v38, v39, v40, v42, v43, v44, v46, v47, v48, v50, v51, v52, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72;
    uint32_t v9, v20, v74, v77, v78;
    uint64_t v10, v22, v23, v24, v25, v27, v82;
    uint16_t v26;
    struct s_142f4cae0_36 *v28, *v30;
    float v31, v32, v33, v34, v35, v68;
    uint8_t v41, v45, v49, v53, v73, v75, v81;
    struct s_142f4cae0_35 *v76;
    uint32_t local_f3c;
    uint8_t local_f38[37];
    uint8_t local_f10[36];
    uint8_t local_ee8[32];
    uint8_t local_ec8[64];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint64_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[1272];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    *(uint32_u *)&local_f10[32] = 0;
    if ((uint8_t)sub_142f4b610(a1, ((struct s_142f4b610_1 *)(local_f10)), 0, a4) == 0) {
        *(uint8_t *)a3 = 1;
    } else {
        v1 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 0) {
            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f10[24]));
            VCALL(v2, 70)(v2, local_ee8);
            v3 = *(v256_u *)(((char *)((void *)v2)) + 64);
            v4 = ((char *)((void *)v2)) + 80;
            *(v256_u *)&local_ec8[16] = *(v256_u *)v4;
            *(v256_u *)local_ec8 = v3;
            v5 = ((char *)((void *)v2)) + 112;
            v6 = *(uint128_t *)v5;
            *(uint32_u *)&local_468[368] = 0;
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fsub32x4(*(uint128_t *)&local_ee8[16], *(uint128_u *)local_ee8);
            *(uint128_t *)&local_ec8[48] = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), u128(0x3f0000003f000000, 0x3f0000003f000000))), *(uint128_u *)&local_ec8[16], v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6));
            *(uint128_u *)&local_468[376] = 0;
            *(ptr_u *)&local_468[392] = local_2d8;
            *(uint32_u *)&local_468[384] = 6;
            *(uint64_u *)&local_2d8[48] = 128;
            *(uint32_u *)&local_2d8[568] = 0;
            sub_14010a590(((struct s_14010a590_0 *)(local_e28)));
            if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
                memcpy(local_908, local_e28, 1312);
            } else {
                v9 = *(uint32_u *)&local_e28[36];
                *(v256_u *)local_908 = *(v256_u *)local_e28;
                *(uint64_u *)&local_908[32] = 256;
                if (v9 != 0) {
                    v10 = (uint64_t)v9 << 2;
                    if (v9 >= 257) {
                        *(uint32_u *)&local_908[32] = v9;
                    }
                    memcpy(local_8e0, local_e00, v10);
                    *(uint32_u *)&local_908[36] = v9;
                }
                v11 = *(v256_u *)&local_e00[1056];
                v12 = *(v256_u *)&local_e00[1088];
                v13 = *(v256_u *)&local_e00[1024];
                *(v256_u *)&local_8e0[1101] = *(v256_u *)&local_e00[1101];
                *(v256_u *)&local_8e0[1088] = v12;
                *(v256_u *)&local_8e0[1056] = v11;
                v14 = *(v256_u *)&local_e00[1144];
                v15 = *(v256_u *)&local_e00[1176];
                *(v256_u *)&local_8e0[1024] = v13;
                *(v256_u *)local_468 = v14;
                *(v256_u *)&local_468[32] = v15;
                v16 = *(v256_u *)&local_e00[1240];
                *(v256_u *)&local_468[64] = *(v256_u *)&local_e00[1208];
                *(v256_u *)&local_468[96] = v16;
            }
            v17 = *(uint128_t *)&local_ee8[16];
            *(uint128_t *)local_f38 = 0;
            *(uint64_u *)&local_f38[16] = 0;
            *(uint64_u *)&local_f38[24] = 0x1ffffffff;
            *(uint32_u *)&local_f38[32] = 0;
            *(ptr_u *)local_908 = local_468;
            *(uint8_t *)&local_f38[36] = 0;
            v18 = v_fmul32x4(v_fsub32x4(v17, *(uint128_u *)local_ee8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = (void *)sub_144febb80(local_908);
            *(uint128_t *)local_e28 = v18;
            sub_14010a730(v19, local_ec8, local_e28);
            *(uint64_u *)&local_8e0[1096] = 2624;
            *(uint64_u *)&local_8e0[1112] = 0x40000;
            sub_1400d0320(((struct s_140095710_0 *)(local_908)), v2, 0);
            *(ptr_u *)&local_468[376] = local_f38;
            v20 = *(uint32_u *)&local_f38[32];
            if (__builtin_expect(!!(v20 == 3), 0)) {
                sub_144e71130(*(uint32_u *)&local_f38[24]);
                *(uint16_u *)&local_f38[30] = 0;
                *(uint32_u *)&local_f38[32] = 0;
                v21 = *(ptr_u *)local_f38;
                if (v21 == NULL) goto L_b43;
                memset(v21, 0, (uint32_t)*(uint16_u *)&local_f38[28] << 6);
                if (*(uint16_u *)&local_f38[28] != 0) {
                    v22 = 0;
                    v23 = 42;
                    do {
                        v22 = v22 + 1;
                        v24 = *(uint64_u *)local_f38 + v23;
                        *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v24 = 0;
                        *(uint16_u *)(v24 - 2) = 0xffff;
                        v23 = v23 + 64;
                    } while (v22 < *(uint16_u *)&local_f38[28]);
                }
            }
            v25 = *(uint64_u *)local_f38;
            if (__builtin_expect(!!(v25 == 0), 0)) {
            L_b43:
                sub_144ec6720();
                v26 = *(uint16_u *)&local_f38[28];
                v27 = (uint32_t)v26 << 6;
                v28 = (struct s_142f4cae0_36 *)sub_144f97130(v27);
                if (v26 != 0 && v28 != NULL) {
                    v29 = ((char *)((void *)v28)) + v27;
                    v30 = v28;
                    do {
                        *(v256_u *)(((char *)((void *)v30)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v30 = v256(0, 0, 0, 0);
                        v30->f0x20_64 = 0xffffffff00000000;
                        v30->f0x28_16 = 0xffff;
                        v30 = ((struct s_1400dd220_37 *)(((char *)((void *)v30)) + 64));
                    } while (v30 != v29);
                }
                *(ptr_u *)local_f38 = v28;
                sub_144ec6670();
                *(uint8_t *)&local_f38[36] = 1;
                v25 = *(uint64_u *)local_f38;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(v25)), *(uint16_u *)&local_f38[28], 0);
            *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_f38;
            sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0);
            if (*(uint16_u *)&local_f38[30] == 0) {
                local_f3c = 0xffffffff;
                if ((uint8_t)sub_142f4d4f0(((struct s_14003aff0_32 *)(local_f10)), &local_f3c) == 0) {
                    v31 = *(float_u *)&g_149e443ac;
                    v32 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_149e443b4;
                    v33 = ((float)(int64_t)(uint64_t)local_f3c - v32) / ((float)(int64_t)(uint64_t)*(uint32_u *)&g_149e443b8 - v32);
                    v34 = f32_fma(as_f32((uint32_t)(~insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32))), *(float_u *)&g_149e443a8 - v31, v31) * 1.25f;
                    v35 = v34 * v34;
                    sub_144f2b0e0(&local_e38);
                    v36 = *(ptr_u *)local_f10;
                    local_e58 = *(uint128_t *)(((char *)(v36)) + 112);
                    sub_144dc3790(&local_e58, local_e28);
                    v37 = local_e38;
                    v38 = v_fsub32x4(*(uint128_t *)local_e28, v37);
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    if (v35 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                        v41 = 0;
                        *(uint8_t *)a3 = v41;
                    } else {
                        local_e68 = *(uint128_t *)(*(uint64_u *)&local_f10[8] + 112);
                        sub_144dc3790(&local_e68, local_e28);
                        v42 = v_fsub32x4(*(uint128_t *)local_e28, v37);
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        if (v35 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
                            v45 = 0;
                            *(uint8_t *)a3 = v45;
                        } else {
                            local_e78 = *(uint128_t *)(*(uint64_u *)&local_f10[16] + 112);
                            sub_144dc3790(&local_e78, local_e28);
                            v46 = v_fsub32x4(*(uint128_t *)local_e28, v37);
                            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            if (v35 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))) {
                                v49 = 0;
                                *(uint8_t *)a3 = v49;
                            } else {
                                local_e88 = *(uint128_t *)v5;
                                sub_144dc3790(&local_e88, local_e28);
                                v50 = v_fsub32x4(*(uint128_t *)local_e28, v37);
                                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                if (v35 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) {
                                    v53 = 0;
                                    *(uint8_t *)a3 = v53;
                                } else {
                                    sub_1406dd980(a2, ((struct s_140006c10_32 *)(local_e28)));
                                    v54 = *(uint128_t *)&local_e28[16];
                                    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v56 = *(uint128_t *)v4;
                                    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                    v60 = rsqrtps(v59);
                                    v61 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v_fmul32x4(u128(0xc0f00000c0f00000, 0xc0f00000c0f00000), v56), v_fneg32x4(v37)));
                                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                    v65 = rsqrtps(v64);
                                    v66 = *(uint64_u *)&g_149e443a8;
                                    v67 = v_fmul32x4(v66, v66);
                                    v68 = (as_f32((uint32_t)v64) - as_f32((uint32_t)v67)) / (as_f32((uint32_t)v_shuffle32x4(v67, v67, 1, 1, 3, 3)) - as_f32((uint32_t)v67));
                                    v69 = v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v68 < 0.0f), 0, 32), u128(0x4016cbe44016cbe4, 0x4016cbe44016cbe4), insert128(0xbf5f66f4, as_u32(f32_fma(f32_min_x86(1.0f, v68), -0.8726647f, 2.3561945f)), 0, 32));
                                    sub_1451fccf0(&local_e48);
                                    v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_fmul32x4(v61, (uint128_t)local_e48));
                                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v71) > -1.0f)) {
                                        v72 = 0x40490fdb;
                                    } else if (!(1.0f > as_f32((uint32_t)v71))) {
                                        v72 = 0;
                                    } else {
                                        v72 = acosf(v71);
                                    }
                                    if (as_f32((uint32_t)v69) >= as_f32((uint32_t)v72)) {
                                        v73 = 0;
                                        *(uint8_t *)a3 = v73;
                                    } else {
                                        v74 = a1->f0x2e04_32;
                                        v75 = 1;
                                        if (v74 == 0x1ffff) {
                                            *(uint8_t *)a3 = v75;
                                        } else {
                                            v76 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                            v77 = v74 & 0x1ffff;
                                            v78 = *(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2));
                                            if ((~v78 & v76->f0x30_32) != 0) {
                                                *(uint8_t *)a3 = v75;
                                            } else if ((v78 & 0x7fe0000) != (v74 & 0xfffe0000)) {
                                                *(uint8_t *)a3 = v75;
                                            } else {
                                                v79 = (void *)v76->f0x0_64;
                                                if (v79 == NULL) {
                                                    *(uint8_t *)a3 = v75;
                                                } else {
                                                    v80 = ((char *)(v79)) + v77 * v76->f0x8_32;
                                                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v80))->class_14633e180__vf41_off1(0, 0, 6);
                                                    sub_14128ac60(((struct s_1400016d0_33 *)(v80)), 0, 0);
                                                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v80))->class_14633e180__vf63_off1(3);
                                                    sub_142f4d3a0(a1->f0x2a78_32, v36);
                                                    sub_140e26350(a2);
                                                    v81 = 0;
                                                    *(uint8_t *)a3 = v81;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    *(uint8_t *)a3 = 0;
                }
            } else {
                *(uint8_t *)a3 = 1;
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_f38)));
            *(uint64_u *)&local_2d8[48] = 128;
            *(uint32_u *)&local_468[388] = 0;
            v82 = *(uint64_u *)&local_468[392];
            if (__builtin_expect(!!((uint64_t)local_2d8 != v82 && v82 != 0), 1)) {
                sub_144d9c130(v82);
            }
            *(uint32_u *)&local_468[384] = 6;
            *(uint64_u *)&local_468[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_908)));
        } else {
            *(uint8_t *)a3 = 0;
        }
    }
    return;
}

void sub_142f4d3a0(uint32_t a1, void *a2)
{
    uint64_t v1, v4, v5, v6;
    struct s_1400f70b0_0 *v2;
    int32_t v3;
    uint32_t v7;
    struct s_140513990_0 *v8;
    uint128_t local_4068;
    uint8_t local_4058[16];
    uint8_t local_4048[16384];

    __chkstk();
    v1 = ((uint64_t)(sub_1451ad2b0(a1)));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4068 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_4068, local_4058);
    v3 = (uint32_t)sub_144f8d270(v2, local_4058, 30.0f, local_4048, 1024, 0);
    if (v3 < 1) {
        return;
    }
    v4 = ((uint64_t)(uint32_t)v3 << 4) + (uint64_t)local_4048 - 16;
    v5 = (uint64_t)(uint32_t)v3 + 1;
    do {
        v6 = *(uint64_u *)(*(uint64_u *)v4 - 32) & 0xfffffffffffffff0;
        if (((v6 == (uint64_t)a2) | (v6 == 0)) != 0) goto continue_b7;
        v7 = *(uint32_u *)(v6 + 156);
        if ((uint8_t)sub_1453d8230(v7) == 0) goto continue_b7;
        v8 = (struct s_140513990_0 *)sub_144e591d0(v7);
        if (v8 != NULL) {
            sub_1403f1d70(v8, 1, 5000, 0);
            sub_143ccb990(v8, 5.0f, 15.0f, 5000, 1000);
            sub_140513990(v8, 5.0f);
        }
    continue_b7:
        v5 = v5 - 1;
        v4 = v4 - 16;
    } while (v5 > 1);
    return;
}

int8_t sub_142f4d4f0(struct s_142f4d4f0_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_142f4d4f0_32 *v4;

    v1 = a1->f0x20_32;
    if (v1 < 1) {
        v2 = 0xffffffff;
    } else {
        v3 = 0;
        v2 = 0xffffffff;
        do {
            v4 = (struct s_142f4d4f0_32 *)sub_144edc640(*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3)) + 156));
            if (v4 != NULL) {
                v5 = (uint32_t)sub_144edc6b0(v4->f0x1c_32, v4->f0x20_32);
                v2 = v5 < v2 ? v5 : v2;
            }
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    v6 = *(uint32_u *)&g_149e443b4;
    *(uint32_u *)a2 = v2;
    return v2 < v6;
}

int32_t sub_142f4d560(struct s_14175ef10_0 *a1, uint32_t a2, void *a3, float a4)
{
    struct s_142f4d560_32 *v1;
    uint128_t v2, v3, v4;
    struct s_142f4d560_33 *v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a3;
    v1 = (struct s_142f4d560_32 *)sub_14175ef10(a1, &local_48, 1);
    if (v1 != NULL) {
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v2 = v_fsub32x4(local_58, *(uint128_u *)a3);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > a4)) {
            v5 = (struct s_142f4d560_33 *)sub_141460980(v1->f0x9c_32);
            if (v5 != NULL) {
                return sub_14195f600(v5->f0x14_32, a2, 0);
            }
        }
    }
    return 0;
}

void *sub_142f4d620(uint32_t a1)
{
    void *r12;
    uint64_t rbp;
    void *v1, *v4;
    uint32_t v2, v5;
    struct s_145447430_0 *v3;
    uint64_t v6, v7;
    struct s_142f4d620_32 *v8;
    struct s_142f4d620_33 *v9;
    uint8_t local_148[16];
    uint8_t local_138[256];

    v1 = (void *)sub_144f516d0(a1);
    if (v1 == NULL) {
        r12 = NULL;
        return r12;
    }
    v2 = 0;
    do {
        v3 = (struct s_145447430_0 *)sub_143d58430(v1, v2);
        if (v3 != NULL) {
            *(ptr_u *)&local_148[8] = local_138;
            *(uint64_u *)local_148 = 32;
            sub_145447430(v3, ((struct s_140003fc0_0 *)(local_148)));
            v4 = *(ptr_u *)&local_148[8];
            v5 = *(uint32_u *)&local_148[4];
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_142f4d620_32 *)(*(ptr_u *)(((char *)(v4)) + v7)));
                    if (v8 == NULL || v8->f0x30_8 != 4) goto continue_b9;
                    v9 = (struct s_142f4d620_33 *)v8->f0x20_64;
                    if (v9 != NULL && v9->f0x60_64 == 0x69a90ee1885248a2) {
                        r12 = (void *)v8;
                        rbp = 0;
                        goto L_b11;
                    }
                continue_b9:
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
        L_b11:
            *(uint32_u *)&local_148[4] = 0;
            if (__builtin_expect(!!((void *)local_138 != v4 && v4 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            if ((uint8_t)rbp == 0) {
                return r12;
            }
        }
        v2 = v2 + 1;
    } while (v2 != 8);
    r12 = NULL;
    return r12;
}

void sub_142f4d720(uint64_t a1, uint64_t a2, struct class_1462e6510 *a3)
{
    if (a3 == NULL) {
        return;
    }
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf41_off1(1, 0, 6); return;
}

struct s_142f4d740_16 *sub_142f4d740(struct s_142f4d740_0 *a1)
{
    struct s_142f4d740_16 *v1;
    uint8_t v2;

    v1 = (struct s_142f4d740_16 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = atomic_or8((uint64_t)&v1->f0xec9_8, 8);
    }
    return v1;
}

void *sub_142f4d770(void *a1, struct s_142f4d770_1 *a2)
{
    uint8_t v1;
    struct s_142f4d770_32 *v2;
    uint32_t v3;

    *(uint32_u *)a1 = 0x1ffff;
    VCALL(a2, 57)(a2, 1);
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)a1 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    return a1;
}

struct class_146399970 *class_146399970::ctor(uint32_t a2, uint64_t a3, struct class_146399600 *a4, uint64_t a5)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor(a2, a3, ((struct class_146398d60 *)(a4)), ((uint64_t)(&local_18)));
    this->vt = ((struct class_146399970_vtbl *)((void *)&g_146399970));
    return this;
}

struct class_146399970 *class_146399970::vf2()
{
    struct s_142f4d820_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146399970 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e44dc8));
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
            v10 = ((struct class_146399970 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146399970 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146399970 *class_146399970::ctor_2(struct class_146399970 *a2)
{
    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_3(((struct class_1463998b0 *)(a2)));
    this->vt = ((struct class_146399970_vtbl *)((void *)&g_146399970));
    return this;
}

void class_146399600::ctor_2()
{
    uint32_t v1, v3, v8;
    void *v2;
    struct s_141215fe0_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    uint64_t v9, v10;
    uint8_t local_28[16];

    this->vt = ((struct class_146399600_vtbl *)((void *)&g_146399600));
    this->f0x8_64 = (uint64_t)"pH";
    sub_142f4b080(this);
    if (this->f0x2c83_8 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x2e08_32, this->f0x2e0c_32);
        if (__builtin_expect(!!((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_28))) == 0), 1)) {
            if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(local_28)), 0) == 0) {
                v1 = this->f0x2a78_32;
                v2 = NULL;
                goto L_b5;
            }
        }
        v3 = this->f0x2a78_32;
        v2 = (void *)sub_1451ad2b0(v3);
        v1 = v3;
    L_b5:
        sub_142f4d3a0(v1, v2);
    }
    v4 = (struct s_141215fe0_0 *)sub_1451ad2b0(this->f0x2a78_32);
    if (v4 != NULL) {
        sub_141215fe0(v4, 10);
    }
    v5 = (struct s_1452e2b10_0 *)this->f0x2e78_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x2e70_16);
    }
    this->f0x2e78_64 = 0;
    v6 = (struct s_1452e2b10_0 *)this->f0x2e68_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x2e60_16);
    }
    this->f0x2e68_64 = 0;
    v7 = (struct s_1452e2b10_0 *)this->f0x2e58_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, this->f0x2e50_16);
    }
    this->f0x2e58_64 = 0;
    sub_142f4da40(((struct s_140005a50_0 *)(((char *)((void *)this)) + 0x2e04)));
    v8 = this->f0x2cc4_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 2;
        v10 = 0;
        do {
            sub_140d25390(*(uint32_u *)(((char *)((void *)this)) + v10 + 0x2cc8));
            v10 = v10 + 4;
        } while (v9 != v10);
    }
    this->f0x2cc0_64 = 4;
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->ctor();
    return;
}

void sub_142f4da40(struct s_142f4da40_0 *a1)
{
    uint32_t v1, v3, v5, v6;
    void *v2, *v7;
    struct s_142f4da40_32 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_20)), v1, a1->f0x8_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
            ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->vf3();
        }
    }
    v2 = ((char *)((void *)a1)) + 12;
    sub_141102d60(((struct s_14075c920_0 *)(v2)));
    v3 = a1->f0x0_32;
    if (v3 == 0x1ffff) {
        sub_141102d60(((struct s_14075c920_0 *)(v2)));
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                sub_141215fe0(((struct class_1462e68f0 *)(((char *)(v7)) + v5 * v4->f0x8_32)), 10);
            }
        }
    }
    sub_141102d60(((struct s_14075c920_0 *)(v2)));
    return;
}

int32_t sub_142f4daf0(uint32_t a1, int8_t a2)
{
    struct s_142f4daf0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return sub_142f4dc90(a1, (uint8_t)a2);
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return sub_142f4dc90(a1, (uint8_t)a2);
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return sub_142f4dc90(a1, (uint8_t)a2);
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return sub_142f4dc90(a1, (uint8_t)a2);
    }
    v5 = *(uint8_t *)(((char *)(v4)) + v2 * v1->f0x8_32 + 250);
    if (v5 > 14) {
        return sub_142f4dc90(a1, (uint8_t)a2);
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v5 & 0x1f)) & 1)) {
        return ((int32_t (*)(FD_ANYARGS))sub_142f4dc90)(a1, (uint8_t)a2, 141);
    }
    if (v5 > 11) {
        return ((int32_t (*)(FD_ANYARGS))sub_142f4dc90)(a1, (uint8_t)a2, 141);
    }
    return 0;
}

uint64_t sub_142f4db80(struct s_142f4db80_0 *a1)
{
    uint128_t v1, v9, v10, v11;
    uint32_t v2, v4, v5;
    struct s_142f4db80_32 *v3;
    void *v6, *v8;
    float v7;
    struct s_143a0d590_0 *v12;
    uint128_t local_48;
    uint128_t local_38;

    ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(a1,   &v1);
    v2 = a1->f0x3414_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = as_f32((uint32_t)v1) + 100.0f;
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    local_48 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2ad0), local_38);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14502f040(((struct s_1400016d0_33 *)(v8)), 0) != 0) {
        v12 = (struct s_143a0d590_0 *)sub_14502f2b0(((struct s_1400016d0_33 *)(v8)));
        if (v12 != NULL) {
            if ((uint8_t)sub_143a0d5e0(((struct s_143a0d5e0_0 *)(v12))) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_143a0d590(v12) != 0), 0)) {
                    return (uint64_t)v8;
                }
            }
        }
    }
    return 0;
}

int32_t sub_142f4dc90(uint32_t a1, int8_t a2)
{
    uint64_t rsi;
    struct s_142f4dc90_32 *rax;
    uint32_t v1, v2, v6, v8, v11;
    void *v3, *v4;
    uint8_t v5;
    uint64_t v7, v9, v12;
    struct s_142f4dc90_33 *v10;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        if (a1 == 0x1ffff) {
            rsi = 0;
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
        }
        rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v1 = a1 & 0x1ffff;
        v2 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v1 << 2));
        if ((~v2 & rax->f0x30_32) != 0) {
            rsi = 0;
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
        }
        if ((v2 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            rsi = 0;
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
        }
        v3 = (void *)rax->f0x0_64;
        if (v3 == NULL) {
            rsi = 0;
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
        }
        v4 = ((char *)(v3)) + v1 * rax->f0x8_32;
        v5 = *(uint8_t *)(((char *)(v4)) + 250);
        v6 = (uint64_t)v5 - 9;
        if ((uint8_t)v6 > 2) {
            v7 = sub_144dd09f0(*(uint32_u *)(((char *)(v4)) + 156));
            if ((v5 & 0xfe) != 10) {
                rsi = (rsi & 0xffffffffffffff00) | 1;
                if ((uint8_t)v7 != 0) {
                    rax = (struct s_142f4dc90_32 *)((v7 & 0xffffffffffffff00) | 1);
                    return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
                }
            }
        } else {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            rax = (struct s_142f4dc90_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
            if ((~v5 & 0xa) != 0) {
                return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
            }
        }
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v5 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v5 & 0x1f)) & 1) {
                rax = (struct s_142f4dc90_32 *)98;
                rax = (struct s_142f4dc90_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
            }
        }
        v8 = *(uint32_u *)(((char *)(v4)) + 156);
        rax = (struct s_142f4dc90_32 *)sub_140c9b460(v8);
        if ((uint8_t)(uint64_t)rax != 0) {
            rax = (struct s_142f4dc90_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
        }
        if (v5 > 14) {
            rsi = 0;
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
        }
        if (__builtin_expect(!!(!(((uint32_t)0x718d >> ((uint32_t)v5 & 0x1f)) & 1)), 1)) {
            rsi = 0;
            rax = (struct s_142f4dc90_32 *)0x718d;
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
        }
        if (v5 > 11) {
            rax = (struct s_142f4dc90_32 *)0x718d;
            rsi = 0;
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
        }
        if (v5 == 8) {
            v9 = 0;
        } else {
            v10 = ((struct s_140004850_16 *)(*(ptr_u *)(((char *)(v4)) + 32)));
            v11 = v10->f0x5c_32;
            if ((uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(v10))) != 0) {
                v9 = v11;
            } else if ((uint8_t)sub_144efb330(v8) != 0) {
                v9 = v11;
            } else if ((uint8_t)sub_1451bb770(v11) != 0) {
                v9 = v11;
            } else {
                if ((uint8_t)sub_140512e20(v11) == 0) {
                    v12 = sub_1424e2b50(v11);
                    v9 = v11;
                    rax = (struct s_142f4dc90_32 *)((v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1));
                    rsi = (v9 & 0xffffffffffffff00) | 1;
                    return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
                }
                v9 = v11;
            }
        }
        rax = NULL;
        rsi = (v9 & 0xffffffffffffff00) | 1;
        return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)rax);
    }
    return 0;
}
