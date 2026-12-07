#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/weapons/weapons_1400ea0c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/audio/audio_140450a70.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/peds/peds_140880e90.h"
#include "americas/src/sub_story/game/peds/peds_1408812a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e08a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/text/text_140b5c580.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/script/script_140c94490.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/network/network_140d65780.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18bf0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/script/script_140e672e0.h"
#include "americas/src/sub_story/game/animation/animation_140e68840.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/physics/physics_1413b8cf0.h"
#include "americas/src/sub_story/game/task/ai_1416b7c00.h"
#include "americas/src/sub_story/game/network/network_141d65350.h"
#include "americas/src/sub_story/game/audio/audio_141f876c0.h"
#include "americas/src/sub_story/game/peds/peds_142074c40.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_1425318a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142557570.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/physics/physics_142c83c00.h"
#include "americas/src/sub_story/game/physics/physics_142c84d60.h"
#include "americas/src/sub_story/game/physics/physics_142c850c0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/vfx/vfx_1432efe80.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9c170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/physics/physics_144fdddf0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_145332af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145332e70.h"
#include "americas/src/sub_story/game/peds/peds_145333170.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"
#include "americas/src/sub_story/game/peds/peds_145333d70.h"
#include "americas/src/sub_story/game/physics/physics_1453346f0.h"
#include "americas/src/sub_story/game/physics/physics_145334820.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/renderer/renderer_145334c80.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1456cca80.h"
#include "americas/src/sub_story/game/peds/peds_1456ccaa0.h"
#include "americas/src/sub_story/game/camera/camera_1456ccb00.h"
#include "americas/src/sub_story/game/camera/camera_1456ccb40.h"
#include "americas/src/sub_story/game/camera/camera_1456ccba0.h"
#include "americas/src/sub_story/game/camera/camera_1456cccc0.h"
#include "americas/src/sub_story/game/camera/camera_1456ccdd0.h"
#include "americas/src/sub_story/game/camera/camera_1456cda00.h"

void sub_1405f3a40(struct s_1405f3a40_0 *a1, struct s_1405f3a40_1 *a2)
{
    struct s_1405f3a40_32 *v1;
    struct s_1405f3a40_33 *v2;
    uint8_t v3;
    struct s_1405f3a40_36 *v4;
    uint32_t v5, v9, v10;
    uint64_t v6, v13, v16, v19, v20;
    struct s_1405f3a40_37 *v7;
    struct s_144eadd50_3 *v8;
    struct s_1451f2080_0 *v11;
    struct s_1405f3a40_34 *v12, *v14, *v17;
    struct s_1405f3a40_35 *v15;
    void *v18;
    uint64_t local_230;
    uint128_t local_228;
    uint8_t local_218[20];
    uint8_t local_1f8[48];
    uint8_t local_1c8[48];
    uint8_t local_198[232];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1405f3a40_32 *)sub_1450bd950(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || a1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_1405f3a40_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return;
    }
    sub_1405f3d80(v2);
    v3 = v2->f0x30510_8;
    *(uint128_t *)local_218 = 0;
    *(uint32_u *)&local_218[16] = 0;
    local_228 = 0;
    sub_1453d0450(((struct s_140066dc0_0 *)(local_1f8)), &local_228);
    local_228 = 0;
    sub_1453d0450(((struct s_140066dc0_0 *)(local_1c8)), &local_228);
    local_228 = 0;
    sub_1453d0450(((struct s_140066dc0_0 *)(local_198)), &local_228);
    *(uint16_u *)&local_198[198] = 255;
    *(uint64_u *)&local_198[200] = 0x1ffff00000000;
    *(uint64_u *)&local_198[224] = 0xffffffffffffffff;
    memcpy(((char *)((void *)a1)) + 208, local_218, 448);
    if (__builtin_expect(!!(a1->f0x24_32 == 0), 0)) {
        v4 = (struct s_1405f3a40_36 *)sub_1406ffce0(((struct s_1406ffce0_0 *)(v2)));
        *(uint128_u *)v4 = 0;
        v4->f0x10_64 = 0;
        if (__builtin_expect(!!((v3 & 4) == 0 || (v2->f0x3072c_8 & 1) == 0), 0)) {
            return;
        }
        v5 = v2->f0x3586c_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v9 = v7->f0x30_32;
                v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v8 = (struct s_144eadd50_3 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
            }
        } else {
            v8 = NULL;
        }
        sub_144eadd50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 240)), ((char *)((void *)v2)) + 0x306f0, 0, v8);
        sub_144eadd50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 336)), ((char *)((void *)v2)) + 0x30700, 1, v8);
        v4->f0x4_64 = a1->f0xd4_64;
        v4->f0x0_32 = v2->f0x30728_32;
        v4->f0x14_32 = 0;
    } else {
        sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_218)), a2);
        v11 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_218));
        if (__builtin_expect(!!((uint8_t)sub_1451f20e0(((struct s_140001550_33 *)(v11))) == 0), 0)) {
            return;
        }
        v12 = (struct s_1405f3a40_34 *)a1->f0x28_64;
        if (__builtin_expect(!!((v2->f0x35c16_8 & 0x58) != 64), 0)) {
            local_230 = *(uint64_u *)&local_218[8];
            v13 = 1;
            v14 = v12;
            for (;;) {
                v15 = (struct s_1405f3a40_35 *)sub_1451f1f40(v14->f0x0_64, ((void *)(v14->f0x8_64)), v11, ((void *)(local_230)));
                if (v15 == NULL) break;
                if ((v15->f0x98_32 & 3) != 1) break;
                v16 = v13 + 1;
                v17 = ((struct s_140007b80_0 *)(((char *)((void *)v14)) + 192));
                if (v13 >= a1->f0x24_32) break;
                v13 = v16;
                v14 = v17;
            }
        } else {
            v18 = *(ptr_u *)&local_218[8];
            v20 = v12->f0x8_64;
            v19 = v12->f0x0_64;
            local_230 = (uint64_t)v18;
            v15 = (struct s_1405f3a40_35 *)sub_1451f1f40(v19, ((void *)(v20)), v11, v18);
            v13 = 1;
            v14 = v12;
        }
        if (__builtin_expect(!!((uint32_t)v13 >= a1->f0x24_32), 0)) {
            v15 = (struct s_1405f3a40_35 *)sub_1451f1f40(v12->f0x0_64, ((void *)(v12->f0x8_64)), v11, ((void *)(local_230)));
            v14 = v12;
        }
        if (v15 != NULL) {
            sub_1405f5000(a1, v1, ((struct s_1405f5000_2 *)(((char *)((void *)v2)) + 0x304a0)), ((struct s_1405f5000_3 *)(v14)), ((uint64_t)(v15)));
            sub_145332af0(a1, a2, v2);
        }
    }
    return;
}

void sub_1405f3d80(struct s_1405f3d80_0 *a1)
{
    a1->f0x359e0_32 = 0xffffffff;
    sub_1405f3db0(((struct s_1405f3db0_0 *)(((char *)((void *)a1)) + 0x359e8)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x35a10) = 0;
    return;
}

void sub_1405f3db0(struct s_1405f3db0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 0xffffffff00000000;
    return;
}

uint64_t sub_1405f3dd0(struct s_1405f3dd0_0 *a1, struct s_1405f3dd0_1 *a2)
{
    struct s_1405f3dd0_32 *v1;
    struct s_1405f3dd0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1405f3dd0_32 *)sub_1450bd950(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1405f3dd0_32 *)v1->f0x2148_64;
        if (v1 != NULL) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            a1->f0x0_64 = (uint64_t)v1 + 48;
            a1->f0x8_64 = (uint64_t)v1 + 0x10f30;
            v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            a1->f0x10_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            return v3;
        }
    }
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x1ffff;
    return (uint64_t)v1;
}

uint64_t sub_1405f3e50(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_1405f3e50_32 *v1;
    uint64_t v2;
    struct s_1405f3e50_33 *v3;

    v1 = (struct s_1405f3e50_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1405f3e50_33 *)v1->f0x10a8_64;
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (v3->f0xcb2_8 >> 7);
    }
    if (a3 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (uint32_t)(((uint64_t)v3 & 0xffffffffffffff00) | ((v3->f0xcb2_8 >> 2) | (uint8_t)v2));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1405f3eb0(struct s_1405f3eb0_0 *a1, struct s_1405f3eb0_1 *a2)
{
    uint32_t v1, v10;
    struct s_1405f3eb0_32 *v2;
    uint8_t v3, v7;
    uint64_t v4, v6, v8, v9;
    struct s_145454950_0 *v5;
    uint8_t local_58[24];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1405f3eb0_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1;
    } else {
        v3 = v2->f0x1eb0_64 == 0;
    }
    v4 = ((uint64_t)(sub_1450bd950(v1)));
    v5 = (struct s_145454950_0 *)sub_144f20050(v1);
    if (v5 == NULL || a1 == NULL) {
        return;
    }
    if (v3 != 0 || v4 == 0) {
        return;
    }
    v6 = sub_144e6ea40(v1);
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x85f13c30);
    }
    v8 = sub_145384c10(a2, 0, 0);
    v9 = sub_140b5c580(a2);
    sub_145454950(v5, ((struct s_140cac2c0_32 *)(local_58)));
    if ((uint8_t)v9 != 0) {
        if ((v7 | (uint8_t)v8) != 0) {
            v10 = 1;
        } else {
            v10 = (a1->f0x24_32 != 0) | ((int32_t)(uint32_t)((*(uint64_u *)&local_58[16] - *(uint64_u *)&local_58[8]) >> 2) > 0);
        }
    } else {
        v10 = 0;
    }
    sub_1405f8a70(((struct s_1405f8a70_0 *)(v4 + 32)), a1, a2, v10);
    return;
}

void sub_1405f3fe0(struct s_1405f4500_1 *a1, struct s_1405f3fe0_1 *a2, void *a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v5, *v43, *v44;
    uint32_t v4, v42, v47;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    int32_t v7;
    v256_t v45, v46;
    uint128_t local_278;
    uint8_t local_268[12];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[12];
    uint8_t local_1e8[80];
    uint64_t local_198;

    if (a2 == NULL) {
        local_198 = (uint64_t)a1;
        a2 = (struct s_1405f3fe0_1 *)sub_142074c40(&local_198);
        if (a2 == NULL) {
            return;
        }
    }
    sub_1405f3d80(a2);
    if (a4 == 0) {
        if ((a2->f0x35c16_8 & 0x58) != 64) {
            return;
        }
    }
    v1 = ((char *)((void *)a2)) + 0x308d0;
    v2 = ((char *)((void *)a2)) + 0x31330;
    sub_144e2cca0(((struct s_140513ef0_32 *)(v1)));
    sub_14090f910(((struct s_140907750_32 *)(v2)));
    v3 = ((char *)((void *)a2)) + 0x359e8;
    if (__builtin_expect(!!((uint8_t)sub_1405f4500(((struct s_1405f3db0_0 *)(v3)), a1, ((struct s_1406ffce0_0 *)(a2))) != 0), 0)) {
        sub_1405f45e0(&local_278, a1, 0);
        local_208 = *(uint128_u *)a3;
        sub_145332e70(((uint64_t)(local_268)), &local_198, 16, ((struct s_140004ce0_1 *)(&local_208)), ((uint64_t)(a2)), ((uint64_t)(a1)));
        v4 = *(uint32_u *)&local_268[8];
        if (v4 != 0) {
            v5 = *(ptr_u *)local_268;
            *(ptr_u *)local_1f8 = v5;
            v6 = a2->f0x30650_64;
            *(uint32_u *)&local_1f8[8] = v4;
            local_258 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            local_248 = v6;
            v7 = (uint32_t)sub_1405f8020(((struct s_1405f8020_0 *)(local_1f8)), &local_248, &local_258);
            if (v7 >= 0) {
                v8 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v7 << 4) + 12);
                v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                v10 = v_fcmp_olt32x4(v9, 0);
                v11 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v9, v_select32x4(v10, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v9);
                v12 = v_fmul32x4(v11, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
                v15 = v_sitof32x4(v14);
                v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v17 = v_fmul32x4(v16, v16);
                v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v19 = v14 & u128(0x100000001, 0x100000001);
                v20 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
                v21 = v_select32x4(v_eq32x4(v19, 0), v20, v18);
                v22 = v_select32x4(v_sub32x4(0, v19), v20, v18);
                v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
                v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
                v25 = v_shuffle32x4(v23, v24, -1, 1, -1, 5);
                v26 = v_shuffle32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v23, 5, -1, -1, 3);
                v27 = v_fmuladd32x4(v26, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v25, u128(0x3f800000, 0x0)));
                v28 = v_fadd32x4(v27, v27);
                *(uint128_t *)(((char *)((void *)a2)) + 0x35a10) = v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25)));
            }
        }
        sub_1406e69e0(((struct s_1405f3db0_0 *)(v3)), &local_218);
        v29 = local_218;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v30 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v29);
            v36 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), 0x3f800000));
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v_fmul32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), v36));
        }
        sub_140f7c370(((struct s_140513ef0_32 *)(v1)));
        a2->f0x31300_8 = 0;
        v41 = local_278;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_1e8)));
        *(uint8_t *)&local_1e8[72] = 4;
        local_228 = v_fsub32x4(v41, v30);
        local_238 = v_fadd32x4(v41, v30);
        sub_144e2ccd0(((struct s_1402b1050_0 *)(local_1e8)), &local_238, &local_228, &local_278, ((uint64_t)(&local_278)));
        v42 = a2->f0x308d4_32;
        a2->f0x308d4_32 = v42 + 1;
        v43 = ((char *)((void *)a2)) + (uint64_t)v42 * 80;
        v44 = ((char *)(v43)) + 0x308e0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(v44)));
        v45 = *(v256_u *)local_1e8;
        v46 = *(v256_u *)&local_1e8[48];
        *(v256_u *)(((char *)(v43)) + 0x30900) = *(v256_u *)&local_1e8[32];
        *(v256_u *)v44 = v45;
        *(v256_u *)(((char *)(v43)) + 0x30910) = v46;
    }
    v47 = a2->f0x305bc_32;
    if (v47 == -1) {
        return;
    }
    a2->f0x359e0_32 = (uint8_t)sub_1405f46c0(a1, v47) != 0 ? v47 : 0xffffffff;
    return;
}

int8_t sub_1405f4500(struct s_1405fbfa0_0 *a1, struct s_1405f4500_1 *a2, struct s_1406ffce0_0 *a3)
{
    uint64_t v1;
    bool v2;
    uint128_t v3, v4, v5, v6;
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((uint64_t)(((char *)(sub_1406ffce0(a3))) + 20));
    v2 = !(*(float_u *)v1 > 2.0f);
    if (__builtin_expect(!!(v2), 0)) {
        sub_145384e50(&local_68, a2);
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 0x30650);
        v4 = *(uint32_u *)v1;
        v5 = v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_68);
        v6 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1411774c0(local_90, ((struct s_14002cd70_0 *)(a2->f0x38_64)));
        local_78 = v6;
        local_88 = v5;
        sub_1405fbfa0(a1, &local_88, ((struct s_140005030_32 *)(&local_78)), ((struct s_140233cc0_35 *)(local_90)));
    }
    return v2;
}

void sub_1405f45e0(void *a1, struct s_1405f45e0_1 *a2, void *a3)
{
    struct s_1405f45e0_32 *v1;
    struct s_1405f45e0_33 *v2;
    uint64_t v3, v5, v7;
    struct s_144ecd4e0_1 *v4, *v8;
    uint32_t v6;
    uint128_t local_58;
    uint8_t local_40[8];
    uint128_t local_38;

    sub_145384e50(&local_38, a2);
    *(uint128_t *)a1 = local_38;
    v1 = (struct s_1405f45e0_32 *)sub_1450bd950(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1405f45e0_33 *)v1->f0x2148_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1405f4a40(((struct s_1405f3db0_0 *)(((char *)((void *)v2)) + 0x359e8)), a2, *(uint32_u *)sub_1406ffce0(((struct s_1406ffce0_0 *)(v2))), &local_58) == 0), 1)) {
                if (a3 == NULL) {
                    return;
                }
                v3 = (uint64_t)local_40;
                v4 = (struct s_144ecd4e0_1 *)a2->f0x38_64;
                sub_1411774c0(((void *)(v3)), v4);
                v5 = *(uint64_u *)v3;
                *(uint64_u *)a3 = v5;
                return;
            }
            *(uint128_t *)a1 = local_58;
            if (a3 == NULL) {
                return;
            }
            v6 = v2->f0x35a00_32;
            if (v6 == 0) {
                return;
            }
            if ((uint8_t)sub_1411774d0(v6, v2->f0x35a04_16) != 0) {
                return;
            }
            v5 = v2->f0x35a00_64;
            *(uint64_u *)a3 = v5;
            return;
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v7 = (uint64_t)&local_58;
    v8 = (struct s_144ecd4e0_1 *)a2->f0x38_64;
    sub_1411774c0(((void *)(v7)), v8);
    v5 = *(uint64_u *)v7;
    *(uint64_u *)a3 = v5;
    return;
}

uint64_t sub_1405f46c0(struct s_1405f46c0_0 *a1, int32_t a2)
{
    uint64_t v1, v14, v16, v47;
    struct s_1405f46c0_32 *v2;
    void *v3, *v15, *v18;
    uint128_t v4, v5, v7, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50;
    float v6;
    uint32_t v8, v9, v11;
    uint8_t v10, v13;
    struct s_1405f46c0_33 *v12;
    struct s_140066dc0_0 *v17;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (uint32_t)a2;
    v2 = (struct s_1405f46c0_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x2148_64;
    if (v3 == NULL) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1406ffca0)(a1,   &v4);
    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 1, -1.0f, -1.0f, 1,   &v5);
    v6 = f32_max_x86(v2->f0x1254_f32, v2->f0x125c_f32);
    if (as_f32((uint32_t)v5) > v6) {
        ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 1, -1.0f, -1.0f, 1,   &v7);
    } else {
        v7 = (uint128_t)as_u32(v6);
    }
    if (as_f32((uint32_t)v4) > as_f32((uint32_t)v7)) {
        return 0;
    }
    v8 = v2->f0x1268_32;
    v9 = v8 & 3;
    v10 = v9 == 1;
    if (((((uint8_t)v8 & 0xc) != 0) | v10) != 0) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
    }
    v11 = a2 + 1;
    v12 = (struct s_1405f46c0_33 *)sub_1405f4f70(((struct s_14000cce0_39 *)(*(uint64_u *)v3)), ((struct s_1405b87a0_40 *)(((char *)((void *)v2)) + 4560)), v11 - ((uint32_t)(v1 + (v11 >> 31) + 1) & 0xfffffffe), 1, 2);
    if (v12 == NULL) {
        v13 = 1;
    } else {
        if (as_f32((uint32_t)v4) > f32_max_x86(as_f32((uint32_t)v7), f32_max_x86(v12->f0x84_f32, v12->f0x8c_f32))) {
            v14 = 0;
            v13 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & v13);
        }
        v15 = ((char *)((void *)v2)) + 4416;
        v16 = (int64_t)a2 << 4;
        v17 = (struct s_140066dc0_0 *)sub_140066dc0(((struct s_140066dc0_0 *)(v15)));
        v13 = 1;
        v18 = ((char *)((void *)v12)) + v16;
        v19 = v_fsub32x4(*(uint128_t *)v15, *(uint128_u *)v18);
        v20 = v_fmul32x4(v19, v19);
        if (0.10890001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
            v14 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & v13);
        }
        v21 = *(uint128_t *)(((char *)(v3)) + 0x30650);
        sub_140066dc0(((struct s_140066dc0_0 *)(v15)));
        v22 = v_fmuladd32x4(v21, u128(0x4020000040200000, 0x4020000040200000), *(uint128_u *)v15);
        sub_140066dc0(((struct s_140066dc0_0 *)(v15)));
        v23 = *(uint128_t *)(((char *)((void *)v2)) + 4624);
        v24 = v_fsub32x4(v23, v22);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & v13);
        }
        v27 = *(uint128_t *)v15;
        v28 = *(uint128_t *)(((char *)((void *)v2)) + 4640);
        v29 = v_fsub32x4(v28, v27);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & v13);
        }
        v32 = v_fsub32x4(v22, v27);
        v33 = v_fsub32x4(v28, v23);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v34 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v32);
            v40 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v34 = v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
        }
        local_98 = v33;
        local_88 = v23;
        v45 = v_shuffle32x4(v_fmul32x4(v34, v27), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        local_a8 = v_shuffle32x4(v34, v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), 0, 1, 2, 7);
        v47 = sub_1450e7a40(&local_88, &local_98, ((struct s_140004550_0 *)(&local_a8)), &local_ac, 0);
        if ((uint8_t)v47 != 0) {
            v48 = local_ac;
            v49 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33, v23), *(uint128_u *)(((char *)(v18)) + 64));
            v50 = v_fmul32x4(v49, v49);
            v14 = (v47 & 0xffffffffffffff00) | (uint8_t)(0.10890001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))));
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & v13);
        }
    }
    v14 = 0;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & v13);
}

int8_t sub_1405f4a40(struct s_1406e6310_0 *a1, struct s_1405f4c10_0 *a2, uint128_t a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[48];

    v1 = sub_1405f4c10(a2, 1, a3);
    ((void (*)(FD_ANYARGS))sub_140e18d30)(a2, (uint32_t)v1,   &v2);
    if (__builtin_expect(!!(as_f32((uint32_t)a3) >= as_f32((uint32_t)v2)), 0)) {
        sub_1406e6310(a1, local_d8);
        sub_1406e69e0(a1, &local_e8);
        v3 = local_e8;
        local_108 = v3;
        sub_1452445a0(local_c8, &local_108);
        v4 = *(uint128_t *)local_c8;
        v5 = *(uint128_t *)&local_c8[32];
        v6 = *(uint128_t *)&local_c8[16];
        v7 = *(uint128_t *)local_d8;
        v8 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v10 = *(uint32_u *)&local_d8[8];
        v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v12 = *(uint32_u *)local_d8;
        v13 = *(uint32_u *)&local_d8[4];
        v14 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v8, v9, 2, 6, 3, 7);
        local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_118, local_f8);
        v16 = *(uint32_u *)local_f8;
        v17 = *(uint32_u *)&local_f8[4];
        v18 = *(uint32_u *)&local_f8[8];
        v19 = v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v12, v12, 0, 0, 0, 0))))))));
        v20 = sub_140e68840(((struct class_1462e6510 *)(a2)));
        if (as_f32((uint32_t)v20) > as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))) {
            v21 = (uint32_t)v20;
            *(uint128_t *)a4 = v_fmuladd32x4(v3, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v7);
            return 1;
        }
    } else {
        *(uint64_u *)a4 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a4)) + 8) = 0x7f8000007f800000;
    }
    return 0;
}

int32_t sub_1405f4c10(struct s_1405f4c10_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v2, v3, v4, v8, v15, v16;
    struct s_1405f4c10_32 *v5;
    struct s_1405f4c10_33 *v6;
    uint128_t v7;
    uint64_t v9, v10, v13;
    uint8_t v11, v12;
    struct s_1405f4c10_34 *v14;
    uint8_t local_70[8];

    v1 = a2 == 3 ? 1 : a2;
    v2 = (uint32_t)((v1 & 0xfffffffd) != 1) << 1;
    v3 = v1 != 2 ? v2 : 1;
    if (a1 == NULL) {
        return v3;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1405f4c10_32 *)sub_144d9f7c0(v4);
    v6 = (struct s_1405f4c10_33 *)sub_1450bd950(v4);
    if (__builtin_expect(!!(v6 == NULL || v5 == NULL || v6->f0x2148_64 == 0), 0)) {
        return v3;
    }
    v7 = sub_140a8a680(a1->f0x5c_32, v4);
    sub_1405f4d60(((struct s_140001830_35 *)(local_70)));
    v8 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v5->f0x40_8 << 2) + 20);
    v9 = sub_145384c10(a1, 0, 0);
    if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
        v10 = sub_14522d010(a1);
        v11 = (uint8_t)v10 ^ 1;
    } else {
        v11 = 1;
    }
    v12 = (v8 == 0) & v11;
    v13 = sub_1405f4d80(a1, v1, a3);
    v14 = (struct s_1405f4c10_34 *)v5->f0x1eb0_64;
    v15 = (uint8_t)v13 == 0 ? (v1 == 2 ? (uint32_t)!(as_f32((uint32_t)a3) >= as_f32((uint32_t)v7) * *(float_u *)&local_70[4]) : v2) : 2;
    if (__builtin_expect(!!(v14 != NULL && v14->f0x4a5_8 == 1), 1)) {
        v16 = v15;
    } else {
        v16 = 0;
    }
    return v1 != 1 ? v15 : (v12 == 0 ? v15 : v16);
}

void sub_1405f4d60(struct s_1405f4d60_0 *a1)
{
    *(uint64_u *)a1 = 0x3fb333333f99999a;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3fe28f5c3fc00000;
    a1->f0x10_64 = 0x3f99999a3f8ccccd;
    return;
}

uint64_t sub_1405f4d80(struct s_1405f4d80_0 *a1, uint64_t a2, float a3)
{
    uint32_t v1;
    float v2, v4;
    uint64_t v3, v5, v6;
    uint128_t v7;

    v1 = a2 - 1;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        v2 = *(float_u *)&g_149a62878;
        v3 = v1;
    } else {
        if (__builtin_expect(!!((uint32_t)a2 != 1), 0)) {
            v4 = *(float_u *)&g_149a62878;
        } else {
            v5 = sub_1405f4ea0(a1);
            v6 = (uint8_t)sub_140d110c0(a1, 2) == 0 ? (uint64_t)&g_149a6287c : (uint64_t)&g_149a62880;
            v4 = *(float_u *)((uint8_t)v5 != 0 ? (uint64_t)&g_149a6287c : v6);
            if ((uint8_t)sub_1405f4ef0(a1->f0x9c_32) == 0) {
                if ((uint8_t)sub_1405f4e50(a1) != 1) {
                    v7 = ((float (*)(FD_ANYARGS))sub_140a8a680)(a1->f0x5c_32, a1->f0x9c_32,   &v3);
                    return (v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v7) * v4 >= a3);
                }
            }
            v4 = v4 + -0.1f;
        }
        v7 = ((float (*)(FD_ANYARGS))sub_140a8a680)(a1->f0x5c_32, a1->f0x9c_32,   &v3);
        v2 = as_f32((uint32_t)v7) * v4;
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)(v2 >= a3);
}

int8_t sub_1405f4e50(struct s_1405f4e50_0 *a1)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = sub_14527f5c0(a1, 1, 0, 1);
    v2 = (uint8_t)v1 | *(uint8_t *)&g_14ab83d32;
    v3 = ((int8_t (*)(FD_ANYARGS))sub_140611ba0)(a1->f0x9c_32, 1, 0);
    if (__builtin_expect(!!((uint8_t)v3 == 0 || v2 == 0), 1)) {
        v4 = sub_145073ad0(1, 1, 0);
    } else {
        v4 = (v3 & 0xffffffffffffff00) | 2;
    }
    return v4;
}

int32_t sub_1405f4ea0(struct s_1405f4ea0_0 *a1)
{
    struct s_140140130_0 *v1;
    struct s_1405f4ea0_32 *v2;
    uint32_t v3;

    v1 = (struct s_140140130_0 *)sub_1452c44c0(a1);
    v2 = (struct s_1405f4ea0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        if ((v2->f0x1ba_8 & 0x20) == 0) {
            return sub_143200060(v1);
        }
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    return v3;
}

int8_t sub_1405f4ef0(uint32_t a1)
{
    struct s_1405f4ef0_32 *v1;
    struct s_1405f4ef0_33 *v2;
    struct s_1405f4ef0_34 *v3;
    uint64_t v4;
    struct s_1405f4ef0_35 *v5;
    struct s_1405f4ef0_36 *v6;
    struct s_1405f4ef0_37 *v7;

    v1 = (struct s_1405f4ef0_32 *)sub_1450e1520(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1405f4ef0_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405f4ef0_34 *)sub_14553bf20(v2->f0x18_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_145050850(v3->f0x754_32, ((void *)(v3->f0x758_64)), 0x2fd10230)));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        return 1;
    }
    v5 = (struct s_1405f4ef0_35 *)v3->f0x28_64;
    if (v5 != NULL) {
        v6 = (struct s_1405f4ef0_36 *)v5->f0x28_64;
        if (v6 != NULL) {
            v7 = (struct s_1405f4ef0_37 *)v6->f0x10_64;
            return (v7->f0x35e_8 & 8) >> 3;
        }
    }
    return 0;
}

void *sub_1405f4f70(struct s_145333a50_0 *a1, struct s_1405f4f70_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a5;
    v2 = a2->f0xb0_64;
    v3 = 0;
    for (;;) {
        a2 = (struct s_1405f4f70_1 *)sub_145333a50(a1, a2, a3);
        if (a2 == NULL) break;
        v4 = a2->f0x98_32;
        if ((((v4 & a4) != 0) & ((v4 & v1) == 0)) != 0) break;
        if (v2 == a2->f0xb0_64) {
            a2 = NULL;
            break;
        }
        if ((uint32_t)v3 >= 10) {
            a2 = NULL;
            break;
        }
        v3 = (uint32_t)(v3 + 1);
    }
    return (void *)a2;
}

void sub_1405f5000(struct s_1405f5000_0 *a1, struct s_1405f5000_1 *a2, struct s_1405f5000_2 *a3, struct s_1405f5000_3 *a4, uint64_t a5)
{
    float v1, v3, v4, v7, v13, v15, v64, v65, v74, v75, v76, v79;
    struct s_1405f5000_32 *v2;
    uint8_t v5;
    uint128_t v6, v9, v10, v11, v14, v16, v21, v22, v23, v60, v61, v62, v63, v66, v67, v80, v81;
    void *v8, *v12, *v19, *v48, *v54, *v77;
    uint64_t v17, v30, v35, v41, v44, v55, v72, v73;
    uint32_t v18, v20, v26, v27, v28, v33, v34, v38, v39, v40, v42, v43, v45, v47, v51, v52, v53, v58,
        v59, v69, v70, v82;
    struct s_1405f5000_39 *v24;
    struct s_144eadd50_3 *v25;
    struct s_144eadd50_0 *v29, *v46;
    struct s_1405f5000_35 *v31;
    struct s_144eadd50_3 *v32, *v71;
    struct s_1405f5000_38 *v36;
    struct s_144eadd50_3 *v37;
    struct s_1405f5000_37 *v49;
    struct s_144eadd50_3 *v50;
    struct s_1405f5000_36 *v56;
    struct s_144eadd50_3 *v57;
    struct s_1405f5000_34 *v68;
    v256_t v78, v83, v84, v85;
    uint64_t local_2d0;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[68];
    uint8_t local_248[48];
    uint8_t local_218[48];
    uint8_t local_1e8[48];
    uint8_t local_1b8[272];

    v1 = a4->f0x34_f32;
    v2 = (struct s_1405f5000_32 *)a5;
    v3 = v2->f0x84_f32;
    v4 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32)));
    if (1.1920929e-7f > f32_fma(v4, v2->f0x8c_f32 - v3, v3)) {
        return;
    }
    if ((a4->f0x39_8 & 2) != 0) {
        return;
    }
    v5 = a3->f0x70_8;
    v6 = *(uint128_t *)(((char *)((void *)a3)) + 192);
    v7 = a3->f0xc8_f32;
    v8 = ((char *)((void *)a1)) + 384;
    v9 = *(uint32_u *)(a1->f0x8_64 + 96);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fmuladd32x4(v10, *(uint128_t *)(((char *)((void *)v2)) + 32), *(uint128_u *)v2);
    v12 = ((char *)((void *)v2)) + 16;
    local_2a8 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v10, *(uint128_t *)(((char *)((void *)v2)) + 48), *(uint128_u *)v12), v11), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v11);
    local_2b8 = *(uint128_t *)(((char *)((void *)v2)) + 160);
    memcpy(v8, v2, 272);
    v13 = a4->f0x34_f32;
    if (__builtin_expect(!!((v5 & 4) != 0), 0)) {
        v14 = local_2b8;
        *(uint128_t *)local_298 = local_2a8;
        local_2c8 = v14;
        if ((a3->f0x28c_8 & 1) != 0) {
            *(uint128_t *)local_298 = *(uint128_t *)(((char *)((void *)a3)) + 592);
            local_2c8 = *(uint128_t *)(((char *)((void *)a3)) + 608);
        }
        v15 = a3->f0x64_f32;
        v16 = *(uint128_t *)local_298;
        v17 = sub_140e18bf0(a2->f0x8_64, ((struct s_1405f3a40_33 *)(a2->f0x2148_64)));
        v18 = v2->f0x9c_32;
        v19 = ((char *)((void *)a1)) + 240;
        v20 = v18 & 0x1ffff;
        if (__builtin_expect(!!((uint8_t)v17 != 0 || (v21 = v_fsub32x4(v16, v6), v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v15 * v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))), 0)) {
            if (__builtin_expect(!!(v20 != 0x1ffff), 0)) {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) {
                    v25 = NULL;
                } else {
                    v26 = v24->f0x30_32;
                    v27 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v20 << 2));
                    v25 = (struct s_144eadd50_3 *)((((v18 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * v20 + v24->f0x0_64 : 0);
                }
            } else {
                v25 = NULL;
            }
            sub_144eadd50(((struct s_140066dc0_0 *)(v19)), local_298, 0, v25);
            v28 = v2->f0x9c_32;
            v29 = ((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 336));
            v30 = (uint64_t)v28 & 0x1ffff;
            if (v30 != 0x1ffff) {
                v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                if (v31 == NULL) {
                    v32 = NULL;
                } else {
                    v33 = v31->f0x30_32;
                    v34 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                    v32 = (struct s_144eadd50_3 *)((((v28 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64 : 0);
                }
            } else {
                v31 = NULL;
                v32 = NULL;
            }
            v35 = (uint64_t)&local_2c8;
        } else {
            if (__builtin_expect(!!(v20 != 0x1ffff), 0)) {
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v36 == NULL) {
                    v37 = NULL;
                } else {
                    v38 = v36->f0x30_32;
                    v39 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v20 << 2));
                    v37 = (struct s_144eadd50_3 *)((((v18 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v36->f0x8_32 * v20 + v36->f0x0_64 : 0);
                }
            } else {
                v37 = NULL;
            }
            sub_144eadd50(((struct s_140066dc0_0 *)(v19)), &local_2a8, 0, v37);
            v40 = v2->f0x9c_32;
            v29 = ((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 336));
            v41 = (uint64_t)v40 & 0x1ffff;
            if (__builtin_expect(!!(v41 != 0x1ffff), 0)) {
                v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
                if (v31 == NULL) {
                    v32 = NULL;
                } else {
                    v42 = v31->f0x30_32;
                    v43 = *(uint32_u *)(v31->f0x28_64 + (v41 << 2));
                    v32 = (struct s_144eadd50_3 *)((((v40 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0 ? v31->f0x8_32 * (uint32_t)v41 + v31->f0x0_64 : 0);
                }
            } else {
                v31 = NULL;
                v32 = NULL;
            }
            v35 = (uint64_t)&local_2b8;
        }
        v44 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
        sub_144eadd50(v29, ((void *)(v35)), v44, v32);
    } else {
        v45 = v2->f0x9c_32;
        v46 = ((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 240));
        v47 = v45 & 0x1ffff;
        if (__builtin_expect(!!((a3->f0x70_8 & 2) != 0), 0)) {
            v48 = ((char *)((void *)a3)) + 128;
            local_2d0 = (uint64_t)v46;
            if (__builtin_expect(!!(v47 != 0x1ffff), 0)) {
                v49 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
                if (v49 == NULL) {
                    v50 = NULL;
                } else {
                    v51 = v49->f0x30_32;
                    v52 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v47 << 2));
                    v50 = (struct s_144eadd50_3 *)((((v45 >> 22) ^ ((v52 >> 17) & 0x3ff)) | ((v52 & v51) ^ v51)) == 0 ? v49->f0x8_32 * v47 + v49->f0x0_64 : 0);
                }
            } else {
                v50 = NULL;
            }
            sub_144eadd50(((struct s_140066dc0_0 *)(local_2d0)), v48, 0, v50);
            v53 = v2->f0x9c_32;
            v54 = ((char *)((void *)a1)) + 336;
            v55 = (uint64_t)v53 & 0x1ffff;
            if (__builtin_expect(!!(v55 != 0x1ffff), 0)) {
                v56 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
                if (v56 == NULL) {
                    v57 = NULL;
                } else {
                    v58 = v56->f0x30_32;
                    v59 = *(uint32_u *)(v56->f0x28_64 + (v55 << 2));
                    v57 = (struct s_144eadd50_3 *)((((v53 >> 22) ^ ((v59 >> 17) & 0x3ff)) | ((v59 & v58) ^ v58)) == 0 ? v56->f0x8_32 * (uint32_t)v55 + v56->f0x0_64 : 0);
                }
            } else {
                v57 = NULL;
            }
            sub_144eadd50(((struct s_140066dc0_0 *)(v54)), ((char *)((void *)a3)) + 144, 1, v57);
            sub_140066dc0(((struct s_140066dc0_0 *)(local_2d0)));
            v60 = *(uint128_t *)v2;
            v61 = v_fsub32x4(*(uint128_t *)v12, v60);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
            if (!(v64 > 1.1920929e-7f)) {
                v65 = 0.0f;
            } else {
                v66 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_2d0, v60), v61), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) / v64;
            }
            v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65)));
        } else {
            if (v47 != 0x1ffff) {
                v68 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
                if (v68 != NULL) {
                    v69 = v68->f0x30_32;
                    v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v47 << 2));
                    v71 = (struct s_144eadd50_3 *)((((v45 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) == 0 ? v68->f0x8_32 * v47 + v68->f0x0_64 : 0);
                    v72 = (uint64_t)&local_2a8;
                    v73 = 0;
                    goto L_b7;
                }
                v71 = NULL;
            } else {
                v71 = NULL;
            }
            v72 = (uint64_t)&local_2a8;
            v73 = 0;
        L_b7:
            sub_144eadd50(v46, ((void *)(v72)), v73, v71);
        }
    }
    a1->f0xd0_32 = a4->f0x30_32;
    v74 = v2->f0x84_f32;
    v75 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
    a1->f0xd4_f32 = f32_fma(v75, v2->f0x8c_f32 - v74, v74);
    v76 = v2->f0x80_f32;
    a1->f0xd8_f32 = f32_fma(v75, v2->f0x88_f32 - v76, v76);
    sub_1405f5910(((struct s_1405f5910_0 *)(((char *)((void *)a1)) + 208)));
    v77 = ((char *)((void *)a1)) + 336;
    sub_140066dc0(((struct s_140066dc0_0 *)(v77)));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        sub_1453d0450(((struct s_140066dc0_0 *)(local_298)), &local_2b8);
        v78 = *(v256_u *)&local_298[16];
        *(v256_u *)v77 = *(v256_u *)local_298;
        *(v256_u *)(((char *)((void *)a1)) + 352) = v78;
    }
    if (v7 != 3.4028235e38f) {
        v79 = a4->f0x30_f32;
        if (v79 != 3.4028235e38f) {
            v80 = (uint128_t)as_u32(a1->f0xd0_f32 - v7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), (uint128_t)a1->f0xd4_64);
            a1->f0xdc_64 = v81;
            v82 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
        } else {
            v82 = a1->f0xe0_32;
        }
    } else {
        v82 = a1->f0xe0_32;
    }
    *(uint8_t *)local_298 = 255;
    sub_1407bb1c0(((struct s_1403c72a0_45 *)(&local_298[16])));
    local_2c8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(local_248)), &local_2c8);
    local_2c8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(local_218)), &local_2c8);
    local_2c8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(local_1e8)), &local_2c8);
    *(uint128_t *)&local_298[48] = *(uint128_t *)&a1->f0xd0_32;
    *(uint32_u *)&local_298[64] = v82;
    v83 = *(v256_u *)(((char *)((void *)a1)) + 240);
    *(v256_u *)&local_248[16] = *(v256_u *)(((char *)((void *)a1)) + 256);
    *(v256_u *)local_248 = v83;
    v84 = *(v256_u *)(((char *)((void *)a1)) + 304);
    *(v256_u *)local_218 = *(v256_u *)(((char *)((void *)a1)) + 288);
    *(v256_u *)&local_218[16] = v84;
    v85 = *(v256_u *)(((char *)((void *)a1)) + 352);
    *(v256_u *)local_1e8 = *(v256_u *)v77;
    *(v256_u *)&local_1e8[16] = v85;
    memcpy(local_1b8, v8, 272);
    memcpy(((char *)((void *)a2)) + 4336, local_298, 496);
    memcpy(((char *)((void *)a2)) + 4880, local_298, 496);
    memcpy(((char *)((void *)a2)) + 5424, local_298, 496);
    memcpy(((char *)((void *)a2)) + 5968, local_298, 496);
    memcpy(((char *)((void *)a2)) + 6512, local_298, 496);
    return;
}

void sub_1405f5910(struct s_1405f5910_0 *a1)
{
    void *v1, *v3;
    v256_t v2;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v21, v22;
    float v9, v10, v14;
    bool v13;
    uint32_t v15, v19, v20;
    uint64_t v16;
    struct s_144eadd50_3 *v17;
    struct s_1405f5910_32 *v18;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 32;
    v2 = *(v256_u *)v1;
    *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)(((char *)((void *)a1)) + 48);
    v3 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v3 = v2;
    sub_140066dc0(((struct s_140066dc0_0 *)(v1)));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || a1->f0x160_64 == -1) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    sub_140066dc0(((struct s_140066dc0_0 *)(v1)));
    v6 = v_fsub32x4(v5, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (!(v9 > 1.1920929e-7f)) {
        v10 = 0.0f;
    } else {
        v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v1, v4), v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) / v9;
    }
    v13 = v10 < 0.0f;
    v14 = f32_min_x86(1.0f, v10);
    if (__builtin_expect(!!(a1->f0x75_8 == 1), 0)) {
        v15 = a1->f0x70_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) {
            v17 = NULL;
        } else {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                v17 = NULL;
            } else {
                v19 = v18->f0x30_32;
                v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                v17 = (struct s_144eadd50_3 *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
            }
        }
    } else {
        v17 = NULL;
    }
    v21 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    v22 = (uint32_t)~(int32_t)-(int32_t)v13 & as_u32(v14);
    local_48 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 256), v21), v21);
    sub_144eadd50(((struct s_140066dc0_0 *)(v3)), &local_48, 0, v17);
    return;
}

void sub_1405f5ac0(struct s_1405f5ac0_0 *a1, struct s_1405f5ac0_1 *a2, struct s_1405f5ac0_2 *a3, struct s_1452c44c0_0 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1405f5ac0_32 *v1;
    uint128_t v2, v4, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26,
        v27, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v59, v62, v63, v64, v76, v104, v106, v112, v143, v147, v148;
    bool v3, v109, v144;
    float v5, v9, v10, v28, v29, v30, v31, v32, v33, v34, v58, v60, v61, v85, v86, v88, v89, v93, v94,
        v96, v97, v101, v102, v103, v105, v107, v108, v110, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v134, v135, v137, v138,
        v139, v140, v141, v142, v145, v146, v150, v151;
    int32_t v21, v65, v66, v73, v78, v79, v80, v111;
    uint64_t v22, v67, v68, v69, v70, v71, v72, v74, v75, v77, v83, v84, v90, v91, v92, v98, v99, v100,
        v130, v133, v136;
    uint8_t v81, v149;
    void *v82, *v87, *v95;
    uint128_t local_6e8;
    uint8_t local_668[736];
    uint8_t local_388[80];
    uint8_t local_338[140];
    uint8_t local_2a8[12];
    uint8_t local_298[12];
    uint8_t local_288[12];
    uint8_t local_278[12];
    uint8_t local_268[12];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[125];
    uint8_t local_148[16];
    uint8_t local_130[72];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1405f5ac0_32 *)a5;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 0x35a70);
    v3 = a7 == 0;
    if (__builtin_expect(!!(!v3), 0)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 0x30650);
    v5 = v1->f0x30724_f32;
    sub_1405f6c20(((struct s_1400044d0_16 *)(&local_258)), a4, v1);
    v6 = v1->f0x30730_64;
    v7 = local_258;
    v8 = v_fmul32x4(v6, v6);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1.1920929e-7f), 0)) {
        v9 = v1->f0x30738_f32;
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x3e99999a, as_u32(f32_fma(-f32_min_x86(1.0f, v9), 0.3f, 0.3f)), 0, 32)));
    } else {
        v10 = 0.3f;
    }
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v7);
    *(uint128_t *)local_148 = 0;
    v12 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.01f >= as_f32((uint32_t)v14)), 1)) {
        v15 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), 0x3f800000)), u128(0x4020000040200000, 0x4020000040200000));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v20 = v_fmuladd32x4(v_fneg32x4(v2), u128(0x3f0000003f000000, 0x3f0000003f000000), v11);
    } else {
        v21 = a6;
        local_248 = *(uint128_u *)a2;
        if ((uint8_t)sub_1405f6da0(a4, v1, &local_248, v21, ((uint64_t)(local_148))) != 0) {
            v22 = *(uint64_u *)&local_148[4];
            v23 = *(uint32_u *)local_148;
            v24 = v_shuffle32x4(v_shuffle32x4(insert128(v23, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7), v23, 0, 1, 2, 4);
            local_1e8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
            sub_144dc3790(&local_1e8, &local_6e8);
            v25 = v_fsub32x4(local_6e8, v24);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v30 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28)), -1.5151515f, 1.0f);
            v31 = v30 + v30;
            if (__builtin_expect(!!(!(0.5f > v30)), 0)) {
                v32 = 2.0f - v31;
                if (__builtin_expect(!!(1.1920929e-7f >= v32), 0)) {
                    v33 = 0.0f;
                } else {
                    v33 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v32, 10.0f, -10.0f))));
                }
                v34 = f32_fma(v33, -0.25f, 1.0f);
            } else {
                if (1.1920929e-7f >= v31) {
                    v35 = 0;
                } else {
                    v35 = exp2f(f32_fma(v30, 20.0f, -10.0f));
                }
                v34 = as_f32((uint32_t)v35) * 0.75f;
            }
            v36 = *(uint32_u *)&local_148[12];
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = v_fcmp_olt32x4(v37, 0);
            v39 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v37, v_select32x4(v38, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v38, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v37);
            v40 = v_fmul32x4(v39, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v41 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v42 = v_sitof32x4(v41);
            v43 = v_fmuladd32x4(v42, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v39, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
            v47 = v41 & u128(0x100000001, 0x100000001);
            v48 = v_select32x4(v_eq32x4(v47, 0), v46, v45);
            v49 = v_select32x4(v_sub32x4(0, v47), v46, v45);
            v50 = v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0);
            v51 = v_select32x4(v50, v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
            v52 = v_select32x4(v_eq32x4(v_sub32x4(v41, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
            v53 = v_shuffle32x4(v51, v52, -1, 1, -1, 5);
            v54 = v_shuffle32x4(v_shuffle32x4(v51, v52, 0, 4, 1, 5), v51, 5, -1, -1, 3);
            v55 = v_fmuladd32x4(v54, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v53, u128(0x3f800000, 0x0)));
            v56 = v_fadd32x4(v55, v55);
            v57 = v_fmul32x4(v4, v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v52, v52, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v53))));
            v58 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), 0.5f, 0.5f);
            v59 = rsqrtps(v14);
            v60 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v58 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v58) + -1.0f), 0, 32)));
            v61 = v60 * v60;
            v62 = (uint128_t)as_u32(f32_fma(-v34, 0.15f, 0.15f));
            v63 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)-(int32_t)(v61 < 1.0f) & as_u32(1.0f - v61))) * (v34 * -0.25f));
            v20 = v_fmuladd32x4(v2, v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v59, v59)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 0, 0, 0, 0)), v11);
            v7 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v4, v2), v20);
        } else {
            v64 = rsqrtps(v14);
            v7 = v_fadd32x4(v7, v2);
            v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v14, v_fmul32x4(v64, v64)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v_fmul32x4(v2, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)), v11);
        }
    }
    local_238 = v7;
    sub_1405f6a80(local_218, ((struct s_1405f6a80_1 *)(v1)), &local_238);
    *(v256_u *)&local_388[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_388 = v256(0, 0, 0, 0);
    local_228 = v7;
    sub_1405f6b30(local_388, local_218, &local_228, 0.5f, 2.5f - v10);
    v65 = a3->f0x8_32 + a2->f0x8_32;
    v66 = v65 < 64 ? v65 : 64;
    v67 = v66 * 48;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v66);
    v68 = (uint64_t)&local_6e8 - v67;
    local_1f8 = *(uint128_u *)a2;
    local_208 = *(uint128_u *)a3;
    v69 = v68 - 16;
    *(uint32_u *)v69 = v66;
    v70 = v68 - 24;
    *(uint64_u *)v70 = v68;
    v71 = v68 - 32;
    *(ptr_u *)v71 = local_388;
    sub_1453333f0(((uint64_t)(local_2a8)), v1, ((struct s_140004ce0_1 *)(&local_1f8)), ((uint64_t)(&local_208)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v72 = *(uint64_u *)local_2a8;
    v73 = *(uint32_u *)&local_2a8[8];
    *(uint64_u *)local_338 = 0;
    *(uint32_u *)&local_338[8] = 0;
    *(uint64_u *)&local_338[16] = 0;
    *(uint32_u *)&local_338[24] = 0;
    *(uint64_u *)&local_338[32] = 0;
    *(uint32_u *)&local_338[40] = 0;
    *(uint64_u *)&local_338[48] = 0;
    *(uint32_u *)&local_338[56] = 0;
    *(uint64_u *)&local_338[64] = 0;
    *(uint32_u *)&local_338[72] = 0;
    *(uint64_u *)&local_338[80] = 0;
    *(uint32_u *)&local_338[88] = 0;
    *(uint64_u *)&local_338[96] = 0;
    *(uint32_u *)&local_338[104] = 0;
    *(uint64_u *)&local_338[112] = 0;
    *(uint32_u *)&local_338[120] = 0;
    *(uint64_u *)&local_338[128] = 0;
    *(uint32_u *)&local_338[136] = 0;
    *(uint64_u *)local_298 = v72;
    *(uint32_u *)&local_298[8] = v73;
    *(ptr_u *)local_288 = local_130;
    *(v256_u *)local_130 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(v256_u *)&local_130[36] = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(uint32_u *)&local_130[32] = 0x7f7fffff;
    *(uint32_u *)&local_130[68] = 0x7f7fffff;
    *(ptr_u *)local_278 = &local_6e8;
    *(uint32_u *)&local_288[8] = 9;
    *(uint32_u *)&local_278[8] = 72;
    *(ptr_u *)local_268 = local_338;
    *(uint128_t *)local_1c8 = v2;
    *(uint32_u *)&local_268[8] = 9;
    local_1d8 = v20;
    *(ptr_u *)v70 = &local_1d8;
    *(ptr_u *)v69 = local_1c8;
    *(ptr_u *)v71 = local_298;
    sub_145333d70(v1, ((uint64_t)(local_268)), ((uint64_t)(local_278)), ((uint64_t)(local_288)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v74 = 0;
    v75 = 0;
    v76 = 0x7f7fffff;
    do {
        v77 = (uint64_t)local_668 + (v74 << 4);
        v78 = *(uint32_u *)(v77 + 824);
        if (v78 == 0) {
            v79 = 0xff7fffff;
            v80 = 0xff7fffff;
            v81 = 0;
        } else {
            v82 = *(ptr_u *)(v77 + 816);
            v83 = (uint64_t)v78 << 2;
            if (((uint8_t)v75 & 1) == 0) {
                v75 = v83 + ((uint64_t)v78 << 3);
                v84 = 0;
                v81 = 0;
                v85 = -3.4028235e38f;
                v86 = -3.4028235e38f;
                do {
                    v87 = ((char *)(v82)) + v84;
                    v88 = *(float_u *)(((char *)(v87)) + 4);
                    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x34000000, (uint128_t)as_u32(v88)) | (uint32_t)v_fcmp_olt32x4(v76, (uint128_t)as_u32(v88))) & 1) == 0) {
                        v76 = (uint128_t)as_u32(v88);
                    }
                    v89 = *(float_u *)v87;
                    if (__builtin_expect(!!(v89 >= v5), 0)) {
                        v86 = f32_max_x86(v86, v89);
                    } else {
                        v90 = (uint64_t)local_668 + (v74 << 2);
                        if (*(float_u *)(v90 + 1336) > v88) {
                            v91 = v90 + 1372;
                            v81 = *(uint8_t *)(((char *)(v87)) + 8);
                            *(float_u *)v91 = f32_min_x86(v88, *(float_u *)v91);
                            v85 = f32_max_x86(v85, v89);
                        }
                    }
                    v84 = v84 + 12;
                } while (v75 != v84);
                v79 = as_u32(v85);
                v80 = as_u32(v86);
            } else {
                v75 = v83 + ((uint64_t)v78 << 3);
                v92 = 0;
                v81 = 0;
                v93 = -3.4028235e38f;
                v94 = -3.4028235e38f;
                for (;;) {
                    v95 = ((char *)(v82)) + v92;
                    v96 = *(float_u *)v95;
                    if (__builtin_expect(!!(v96 >= v5), 0)) {
                        v94 = f32_max_x86(v94, v96);
                    } else {
                        v97 = *(float_u *)(((char *)(v95)) + 4);
                        v98 = (uint64_t)local_668 + (v74 << 2);
                        if (*(float_u *)(v98 + 1336) > v97) {
                            v99 = v98 + 1372;
                            v81 = *(uint8_t *)(((char *)(v95)) + 8);
                            *(float_u *)v99 = f32_min_x86(v97, *(float_u *)v99);
                            v93 = f32_max_x86(v93, v96);
                        }
                    }
                    v92 = v92 + 12;
                    if (__builtin_expect(!!(v75 == v92), 1)) {
                        v79 = as_u32(v93);
                        v80 = as_u32(v94);
                        break;
                    }
                }
            }
        }
        v100 = (uint64_t)local_668 + v74 * 12;
        *(uint32_u *)(v100 + 1204) = v79;
        *(uint32_u *)(v100 + 1208) = v80;
        *(uint8_t *)(v100 + 1212) = v81 & 1;
        v74 = v74 + 1;
        v75 = (v75 & 0xffffffffffffff00) | (uint8_t)(2.0f >= as_f32((uint32_t)v76));
    } while (v74 != 9);
    v101 = *(float_u *)&local_1c8[20];
    v103 = *(float_u *)&g_149250f80;
    v102 = *(float_u *)&local_1c8[24];
    if (__builtin_expect(!!(v101 > 0.0f), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)&local_1c8[28] != 0), 0)) {
            v104 = (uint128_t)as_u32(v103 * 0.5f);
        } else {
            v104 = (uint128_t)as_u32(v103);
        }
        v105 = v103 * *(float_u *)&local_130[36];
        v106 = insert128(v104, as_u32(as_f32((uint32_t)v104) * v101), 0, 32);
        v107 = as_f32((uint32_t)v104);
        v108 = v103;
    } else {
        v105 = 0.0f;
        v106 = 0;
        v107 = 0.0f;
        v108 = 0.0f;
    }
    v109 = v102 > 0.0f;
    if (v109) {
        v110 = v103 * v102;
    } else {
        v110 = 0.0f;
    }
    v111 = -(int32_t)(0.0f < v102);
    if (v109) {
        v112 = (uint128_t)as_u32(v103 * *(float_u *)local_130);
    } else {
        v112 = 0;
    }
    v113 = *(float_u *)&local_1c8[32];
    v114 = *(float_u *)&local_1c8[36];
    v115 = *(float_u *)&g_149250f84;
    if (__builtin_expect(!!(v113 > 0.0f), 0)) {
        if (*(uint8_t *)&local_1c8[40] != 0) {
            v116 = v115 * 0.5f;
        } else {
            v116 = v115;
        }
        v105 = f32_fma(v115, *(float_u *)&local_130[40], v105);
        v106 = insert128(v106, as_u32(f32_fma(v116, v113, as_f32((uint32_t)v106))), 0, 32);
        v107 = v116 + v107;
        v108 = v115 + v108;
    }
    v117 = as_f32(v111 & as_u32(v103));
    if (v114 > 0.0f) {
        v112 = insert128(v112, as_u32(f32_fma(v115, *(float_u *)&local_130[4], as_f32((uint32_t)v112))), 0, 32);
        v110 = f32_fma(v115, v114, v110);
        v117 = v115 + v117;
    }
    v118 = *(float_u *)&local_1c8[44];
    v119 = *(float_u *)&local_1c8[48];
    v120 = *(float_u *)&g_149250f88;
    if (__builtin_expect(!!(v118 > 0.0f), 0)) {
        if (*(uint8_t *)&local_1c8[52] != 0) {
            v121 = v120 * 0.5f;
        } else {
            v121 = v120;
        }
        v105 = f32_fma(v120, *(float_u *)&local_130[44], v105);
        v106 = insert128(v106, as_u32(f32_fma(v121, v118, as_f32((uint32_t)v106))), 0, 32);
        v107 = v121 + v107;
        v108 = v120 + v108;
    }
    if (v119 > 0.0f) {
        v112 = insert128(v112, as_u32(f32_fma(v120, *(float_u *)&local_130[8], as_f32((uint32_t)v112))), 0, 32);
        v110 = f32_fma(v120, v119, v110);
        v117 = v120 + v117;
    }
    v122 = *(float_u *)&local_1c8[56];
    v123 = *(float_u *)&local_1c8[60];
    v124 = *(float_u *)&g_149250f8c;
    if (__builtin_expect(!!(v122 > 0.0f), 0)) {
        if (*(uint8_t *)&local_1c8[64] != 0) {
            v125 = v124 * 0.5f;
        } else {
            v125 = v124;
        }
        v105 = f32_fma(v124, *(float_u *)&local_130[48], v105);
        v106 = insert128(v106, as_u32(f32_fma(v125, v122, as_f32((uint32_t)v106))), 0, 32);
        v107 = v125 + v107;
        v108 = v124 + v108;
    }
    if (v123 > 0.0f) {
        v112 = insert128(v112, as_u32(f32_fma(v124, *(float_u *)&local_130[12], as_f32((uint32_t)v112))), 0, 32);
        v110 = f32_fma(v124, v123, v110);
        v117 = v124 + v117;
    }
    v126 = *(float_u *)&local_1c8[68];
    v127 = *(float_u *)&local_1c8[72];
    v128 = *(float_u *)&g_149250f90;
    if (__builtin_expect(!!(v126 > 0.0f), 0)) {
        if (*(uint8_t *)&local_1c8[76] != 0) {
            v129 = v128 * 0.5f;
        } else {
            v129 = v128;
        }
        v105 = f32_fma(v128, *(float_u *)&local_130[52], v105);
        v106 = insert128(v106, as_u32(f32_fma(v129, v126, as_f32((uint32_t)v106))), 0, 32);
        v107 = v129 + v107;
        v108 = v128 + v108;
    }
    if (v127 > 0.0f) {
        v112 = insert128(v112, as_u32(f32_fma(v128, *(float_u *)&local_130[16], as_f32((uint32_t)v112))), 0, 32);
        v110 = f32_fma(v128, v127, v110);
        v117 = v128 + v117;
    }
    v130 = *(uint64_u *)&local_1c8[80];
    v131 = *(float_u *)&g_149250f94;
    if (as_f32((uint32_t)v130) > 0.0f) {
        if (*(uint8_t *)&local_1c8[88] != 0) {
            v132 = v131 * 0.5f;
        } else {
            v132 = v131;
        }
        v105 = f32_fma(v131, *(float_u *)&local_130[56], v105);
        v106 = insert128(v106, as_u32(f32_fma(v132, as_f32((uint32_t)v130), as_f32((uint32_t)v106))), 0, 32);
        v107 = v132 + v107;
        v108 = v131 + v108;
    }
    if (as_f32((uint32_t)(v130 >> 32)) > 0.0f) {
        v112 = insert128(v112, as_u32(f32_fma(v131, *(float_u *)&local_130[20], as_f32((uint32_t)v112))), 0, 32);
        v110 = f32_fma(v131, as_f32((uint32_t)(v130 >> 32)), v110);
        v117 = v131 + v117;
    }
    v133 = *(uint64_u *)&local_1c8[92];
    v134 = *(float_u *)&g_149250f98;
    if (__builtin_expect(!!(as_f32((uint32_t)v133) > 0.0f), 0)) {
        if (*(uint8_t *)&local_1c8[100] != 0) {
            v135 = v134 * 0.5f;
        } else {
            v135 = v134;
        }
        v105 = f32_fma(v134, *(float_u *)&local_130[60], v105);
        v106 = insert128(v106, as_u32(f32_fma(v135, as_f32((uint32_t)v133), as_f32((uint32_t)v106))), 0, 32);
        v107 = v135 + v107;
        v108 = v134 + v108;
    }
    if (as_f32((uint32_t)(v133 >> 32)) > 0.0f) {
        v112 = insert128(v112, as_u32(f32_fma(v134, *(float_u *)&local_130[24], as_f32((uint32_t)v112))), 0, 32);
        v110 = f32_fma(v134, as_f32((uint32_t)(v133 >> 32)), v110);
        v117 = v134 + v117;
    }
    v136 = *(uint64_u *)&local_1c8[104];
    v137 = *(float_u *)&g_149250f9c;
    if (as_f32((uint32_t)v136) > 0.0f) {
        if (__builtin_expect(!!(*(uint8_t *)&local_1c8[112] != 0), 0)) {
            v138 = v137 * 0.5f;
        } else {
            v138 = v137;
        }
        v105 = f32_fma(v137, *(float_u *)&local_130[64], v105);
        v106 = insert128(v106, as_u32(f32_fma(v138, as_f32((uint32_t)v136), as_f32((uint32_t)v106))), 0, 32);
        v107 = v138 + v107;
        v108 = v137 + v108;
    }
    if (as_f32((uint32_t)(v136 >> 32)) > 0.0f) {
        v112 = insert128(v112, as_u32(f32_fma(v137, *(float_u *)&local_130[28], as_f32((uint32_t)v112))), 0, 32);
        v110 = f32_fma(v137, as_f32((uint32_t)(v136 >> 32)), v110);
        v117 = v137 + v117;
    }
    v139 = *(float_u *)&local_1c8[116];
    v140 = *(float_u *)&local_1c8[120];
    v141 = *(float_u *)&g_149250fa0;
    if (v139 > 0.0f) {
        if (*(uint8_t *)&local_1c8[124] != 0) {
            v142 = v141 * 0.5f;
        } else {
            v142 = v141;
        }
        v108 = v141 + v108;
        v105 = f32_fma(v141, *(float_u *)&local_130[68], v105);
        v107 = v142 + v107;
        v106 = insert128(v106, as_u32(f32_fma(v142, v139, as_f32((uint32_t)v106))), 0, 32);
    }
    if (v140 > 0.0f) {
        v112 = insert128(v112, as_u32(f32_fma(v141, *(float_u *)&local_130[32], as_f32((uint32_t)v112))), 0, 32);
        v117 = v141 + v117;
        v110 = f32_fma(v141, v140, v110);
    }
    if (!v3) {
        v143 = insert128(v112, as_u32(as_f32((uint32_t)v112) / v117 + 0.33f), 0, 32);
        v144 = !(v108 > 1.1920929e-7f);
        if (__builtin_expect(!!(v144), 1)) {
            v145 = 3.4028235e38f;
        } else {
            v145 = v105 / v108;
        }
        if ((v144 | !(v117 > v108) | !(v145 > as_f32((uint32_t)v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v117), 0, 32), v143, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))))) != 1) goto L_1405f6238;
    }
    if (__builtin_expect(!!(v107 > 1.1920929e-7f), 0)) {
        v146 = as_f32((uint32_t)v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v107), 0, 32), insert128(v106, as_u32(as_f32((uint32_t)v106) / v107), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
        if (!(as_f32((uint32_t)v133) > 0.0f)) goto L_b57;
        v146 = f32_max_x86(v146, as_f32((uint32_t)v133));
        goto L_b57;
    }
L_1405f6238:
    if (v117 > 1.1920929e-7f) {
        v146 = v110 / v117;
    } else {
        v146 = 0.0f;
    }
L_b57:
    v147 = v_fmax_x86_32x4(v_fmax_x86_32x4(0, (uint128_t)v130), (uint128_t)v133);
    v148 = v_fcmp_olt32x4((uint128_t)v136, v147);
    v149 = movemask64x2(v_shuffle32x4(v148, v148, 0, 0, 5, 5));
    if ((v149 & 2) == 0) {
        v150 = as_f32((uint32_t)(v136 >> 32));
    } else {
        v150 = as_f32((uint32_t)v_shuffle32x4(v147, v147, 1, 1, 3, 3));
    }
    if ((v149 & 1) != 0) {
        v151 = as_f32((uint32_t)v147);
    } else {
        v151 = as_f32((uint32_t)v136);
    }
    if (!(v151 > 1.1920929e-7f)) {
        if (v150 > 1.1920929e-7f) {
            v151 = v150;
        } else {
            v151 = 0.0f;
        }
    }
    a1->f0x0_f32 = v146;
    a1->f0x4_f32 = v151;
    a1->f0x8_f32 = f32_max_x86(as_f32((uint32_t)v76) + -0.5f, 0.0f);
    return;
}

void sub_1405f6a80(void *a1, struct s_1405f6a80_1 *a2, void *a3)
{
    uint8_t v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x30510_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 2) != 0) {
            *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 0x30650);
            return;
        }
        if ((a2->f0x35c16_8 & 0x18) == 0) {
            *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 0x30650);
            return;
        }
    }
    if (__builtin_expect(!!((int32_t)a2->f0x308d4_32 < 1), 1)) {
        *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 0x30650);
        return;
    }
    local_38 = *(uint128_t *)a3;
    sub_143ac9ad0(&local_28, a2, &local_38);
    v2 = local_28;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 0x30650);
        return;
    }
    *(uint128_t *)a1 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_1405f6b30(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    void *v5;
    uint128_t local_68;
    uint8_t local_58[48];

    local_68 = *(uint128_t *)a2;
    sub_1452445a0(local_58, &local_68);
    v1 = *(uint128_t *)local_58;
    v2 = *(uint128_t *)&local_58[16];
    v3 = *(uint128_t *)&local_58[32];
    v4 = v_shuffle32x4(v_shuffle32x4(a4, (uint128_t)a5, 0, 4, 2, 3), 0x3f000000, 0, 1, 4, 3);
    *(uint128_t *)a1 = v1;
    *(uint128_t *)(((char *)(a1)) + 16) = v2;
    *(uint128_t *)(((char *)(a1)) + 32) = v3;
    v5 = ((char *)(a1)) + 48;
    *(uint128_t *)v5 = *(uint128_t *)a3;
    v6 = v_shuffle32x4(a4, u128(0x3f000000, 0x3e80000000000000), 0, 5, 6, 7);
    v7 = v_shuffle32x4(v6, v6, 0, 1, 6, 4);
    v8 = v_fadd32x4(v_shuffle32x4(v4, a4, 0, 1, 2, 4), v7);
    v9 = v_fmuladd32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v7));
    v10 = (uint32_t)v9;
    v11 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    *(uint128_t *)v5 = v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v5)));
    *(uint128_t *)(((char *)(a1)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v8);
    return;
}

void sub_1405f6c20(struct s_1405f6c20_0 *a1, struct s_145384e50_1 *a2, void *a3)
{
    uint8_t v1, v2, v7;
    float v3, v4;
    struct s_140066dc0_0 *v5, *v6;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[12];

    if (__builtin_expect(!!((*(uint8_t *)(((char *)(a3)) + 0x305c0) & 0x40) != 0), 0)) {
        v1 = *(uint8_t *)(((char *)(a3)) + 0x30510);
        v2 = v1;
        if ((v1 & 8) != 0) {
            *(uint128_t *)local_88 = *(uint128_t *)(((char *)(a3)) + 0x304e0);
            goto L_b3;
        }
    } else {
        v2 = *(uint8_t *)(((char *)(a3)) + 0x30510);
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, local_88);
L_b3:
    *(uint128_t *)a1 = *(uint128_t *)local_88;
    if ((v2 & 4) == 0) {
        if ((v2 & 2) != 0) {
            return;
        }
        if ((*(uint8_t *)(((char *)(a3)) + 0x35c16) & 0x18) == 0) {
            return;
        }
    }
    sub_145384e50(local_68, a2);
    v3 = *(float_u *)&local_88[8] - *(float_u *)&local_68[8];
    v4 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3);
    v5 = ((struct s_140066dc0_0 *)(((char *)(a3)) + 0x306f0));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v6 = ((struct s_140066dc0_0 *)(((char *)(a3)) + 0x35740));
        sub_140066dc0(v6);
        v7 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
        if (v7 == 7) {
            sub_140066dc0(v6);
        }
        v5 = (struct s_140066dc0_0 *)(v7 == 7 ? (uint64_t)v6 : (uint64_t)a3 + 0x30560);
    }
    *(uint128_t *)a1 = *(uint128_t *)v5;
    a1->f0x8_f32 = v4 + a1->f0x8_f32;
    return;
}

int32_t sub_1405f6da0(struct s_1452c44c0_0 *a1, struct s_1405f6da0_1 *a2, void *a3, int32_t a4, uint64_t a5)
{
    struct s_1405f6da0_32 *v1;
    void *v2;
    float v3, v4;
    uint32_t v5, v7, v12;
    uint8_t v6;
    uint128_t v8, v9, v10, v11, v14;
    uint64_t v13;
    int32_t v15;
    uint8_t local_1b0[12];
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[12];
    uint128_t local_138;

    v1 = (struct s_1405f6da0_32 *)a5;
    *(uint128_u *)v1 = 0;
    v2 = ((char *)((void *)a2)) + (int64_t)a4 * 24;
    v3 = *(float_u *)(((char *)(v2)) + 0x35a34);
    v4 = a2->f0x30724_f32;
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v3), (uint128_t)*(uint32_u *)(((char *)(v2)) + 0x35a38), (uint128_t)as_u32(v3))) >= v4) {
        return 0;
    }
    if (__builtin_expect(!!(((a2->f0x30510_8 & 6) | (a2->f0x35c16_8 & 0x18)) != 0), 0)) {
        v5 = (uint32_t)sub_143ac9d00(a1, &local_138, ((uint64_t)(local_1b0)), ((uint64_t)(local_1a0)));
        v6 = (v5 == (uint32_t)a4) & (v5 != -1);
        v7 = ((uint64_t)(uint32_t)a4 & 0xffffffffffffff00) | v6;
        if (v6 != 1) {
            return v7;
        }
        v8 = local_138;
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        local_198 = v8;
        local_188 = v9;
        if (0.43560004f >= as_f32((uint32_t)sub_143ac9e70(&local_188, (uint32_t)a4, &local_198))) {
            v1->f0x0_64 = v8;
            v1->f0x8_32 = (uint32_t)(v8 >> 64);
            v10 = *(uint128_t *)(((char *)((void *)a2)) + 0x30530);
            v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            v1->f0xc_32 = (uint32_t)as_u128(atan2f(v10, v_shuffle32x4(v11, v11, 1, 1, 7, 7)));
            return v7;
        }
    } else {
        local_158 = *(uint128_u *)a3;
        sub_145332e70(((uint64_t)(local_1b0)), &local_138, 16, ((struct s_140004ce0_1 *)(&local_158)), ((uint64_t)(a2)), ((uint64_t)(a1)));
        v12 = *(uint32_u *)&local_1b0[8];
        if (v12 != 0) {
            v13 = *(uint64_u *)local_1b0;
            *(uint64_u *)local_148 = v13;
            v14 = a2->f0x30650_64;
            *(uint32_u *)&local_148[8] = v12;
            local_178 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            local_168 = v14;
            v15 = (uint32_t)sub_1405f8020(((struct s_1405f8020_0 *)(local_148)), &local_168, &local_178);
            if (v15 >= 0) {
                *(uint128_u *)v1 = *(uint128_u *)(v13 + ((uint64_t)(uint32_t)v15 << 4));
                return (v13 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int8_t sub_1405f6f70(void *a1, uint32_t a2, void *a3, struct s_1405f6f70_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1405f6f70_32 *v1;
    uint64_t v2, v8;
    struct s_1405f6f70_33 *v3;
    uint32_t v4;
    uint128_t v5, v6;
    void *v7;
    uint8_t local_c4[4];
    uint8_t local_c0[4];
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[12];
    uint128_t local_68;

    *(ptr_u *)local_b8 = a1;
    v1 = (struct s_1405f6f70_32 *)sub_145170650(local_b8);
    if (v1 != NULL) {
        local_90 = 0xffffffffffffffff;
        local_98 = 0xffffffffffffffff;
        sub_1405f7830(a2, a4, 1.0f, 1.0f, 0, ((uint64_t)(v1)), ((uint64_t)(&local_90)), ((uint64_t)(&local_98)), ((uint64_t)(local_a0)), ((uint64_t)(local_bc)), ((uint64_t)(local_c0)), ((uint64_t)(local_c4)));
        v2 = local_98;
        if (v2 != -1) {
            v3 = (struct s_1405f6f70_33 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v1->f0x0_64)), ((void *)(v1->f0x8_64)), v2);
            if (v3 != NULL) {
                v4 = ~a2 & 1;
                sub_1405f7120(a4, a2, v1, local_b8);
                sub_1405f7120(v3, v4, v1, &local_68);
                v5 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_b8, local_68), u128(0x3f0000003f000000, 0x3f0000003f000000));
                local_88 = *(uint128_t *)(((char *)(a1)) + 112);
                sub_144dc3790(&local_88, local_78);
                v6 = *(uint32_u *)&local_78[8];
                v7 = (void *)a5;
                *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5, 4, 5, 2, 3);
                *(uint64_u *)v7 = a4->f0xb0_64;
                v8 = v3->f0xb0_64;
                *(uint64_u *)a6 = v8;
                return 1;
            }
        }
    }
    return 0;
}

float sub_1405f7120(void *a1, int32_t a2, void *a3, void *a4)
{
    uint128_t xmm1;
    void *v1;
    uint32_t local_30;
    uint8_t local_2c[4];
    uint128_t local_28;

    *(uint128_t *)a4 = *(uint128_t *)(((char *)(a1)) + ((int64_t)a2 << 4));
    v1 = (void *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)a3)), a1, (uint32_t)a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145333170(a1, v1, &local_28, &local_30, ((uint64_t)(local_2c))) != 0), 0)) {
            *(uint128_t *)a4 = local_28;
            return as_f32(local_30);
        }
        xmm1 = __clobbered_xmm1;
    }
    return (float)a2;
}

uint64_t sub_1405f71a0(struct s_1405f71a0_0 *a1, struct s_1405f71a0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1451f2080_0 *v1;
    void *v2;
    struct s_1405f74a0_2 *v3;
    struct s_1405f74a0_2 *v4;
    uint32_t v5;
    int32_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32;
    uint64_t v20;
    float v21;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1451f2080_0 *)a2->f0x0_64;
    v2 = (void *)a2->f0x8_64;
    v3 = (struct s_1405f74a0_2 *)sub_1451f1f90(v1, v2, a4);
    v4 = (struct s_1405f74a0_2 *)sub_1451f1f90(v1, v2, a3);
    if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 0)) {
        a1->f0x0_64 = 0;
    } else {
        v5 = a5;
        v6 = ~v5 & 1;
        sub_1405f73d0(a2, v5, v4, v3, ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)));
        v7 = local_98;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
            v14 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), 0x3f800000));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v8 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
        }
        v19 = v_fadd32x4(v7, local_a8);
        v20 = *(uint64_u *)atan2f;
        v21 = f32_fma((float)v6, 1.32f, -0.66f);
        v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fmul32x4(v23, v8);
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v_fmul32x4(v27, v27), v26);
        v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v27, v_fneg32x4(v27));
        v30 = v_fmul32x4(v29, v19);
        v31 = ((fn_t)v20)(v_fmuladd32x4(v_fneg32x4(v19), v29, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v30, v30, 1, 1, 3, 3), insert128(0x3fa8f5c3, as_u32(v21), 0, 32), v28);
        v4 = (struct s_1405f74a0_2 *)((fn_t)v20)(v_fmuladd32x4(v_fneg32x4(v23), v8, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v25, v25, 1, 1, 3, 3),   &v32);
        a1->f0x0_32 = v31;
        a1->f0x4_32 = v32;
    }
    return (uint64_t)v4;
}

void sub_1405f73d0(void *a1, int32_t a2, struct s_1405f74a0_2 *a3, struct s_1405f74a0_2 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v5;
    uint128_t v4, v6;
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = ~a2;
    v4 = sub_1405f7120(a3, (uint32_t)a2, a1, local_68);
    v5 = v3 & 1;
    v6 = sub_1405f7120(a4, v5, a1, local_78);
    sub_1405f74a0(v2, local_7c, a3, v4, 0x3f28f5c3, v5, ((uint64_t)(a1)));
    sub_1405f74a0(v1, local_80, a4, v6, 0x3f28f5c3, a2, ((uint64_t)(a1)));
    return;
}

void sub_1405f74a0(void *a1, void *a2, struct s_1405f74a0_2 *a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    float v1, v4, v5, v6, v8, v9, v11, v14, v17, v18, v19, v24, v25, v26, v27, v28;
    int32_t v2;
    uint32_t v3, v10, v29, v30;
    void *v7;
    struct s_1405f74a0_32 *v12;
    uint16_t v13;
    uint8_t v15;
    struct s_1405f74a0_2 *v16;
    uint128_t v20, v21, v22, v23;
    uint32_t local_148;
    uint8_t local_144[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = (uint32_t)~v2 & 1;
    *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a3)) + 160);
    *(uint32_u *)a2 = 0;
    if (v2 == 0) {
        v4 = 0.0f;
        v5 = 1.0f;
    } else {
        v4 = 1.0f;
        v5 = 0.0f;
    }
    v6 = v1 + -1.1920929e-7f;
    v7 = (void *)a7;
    *(uint32_u *)&local_144[8] = (uint32_t)128 << ((uint8_t)v2 & 0x1f);
    *(uint32_u *)&local_144[4] = shl32(128, (uint8_t)v3);
    v8 = 0.0f;
    v9 = a4;
    v10 = 4;
    for (;;) {
        v11 = f32_max_x86(v1 - v8, 0.0f);
        if (0.0f >= v11) break;
        v12 = ((struct s_140001550_33 *)(*(ptr_u *)v7));
        v13 = *(uint16_u *)(((char *)((void *)a3)) + ((int64_t)v2 << 1) + 144);
        if (!((uint8_t)sub_1451f20e0(v12) == 0 || v12->f0x4_32 <= v13)) {
            v16 = (struct s_1405f74a0_2 *)sub_1451f2080(((struct s_14000cce0_39 *)(v12)), v13);
            *(float_u *)local_144 = v4;
            local_148 = as_u32(v5);
            local_138 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            if (v16 == NULL) {
                v14 = v4;
                v15 = 1;
                v16 = NULL;
                v17 = v5;
            } else {
                sub_145333170(a3, v16, &local_138, local_144, ((uint64_t)(&local_148)));
                v18 = *(float_u *)local_144;
                v19 = as_f32(local_148);
                v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
                v8 = *(float_u *)a2;
                v15 = 0;
                v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19)));
            }
        } else {
            local_138 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v14 = v4;
            v15 = 1;
            v16 = NULL;
            v17 = v5;
        }
        v20 = *(uint128_t *)(((char *)((void *)a3)) + 160);
        v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 16), *(uint128_u *)a3);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v26 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24)) * (f32_max_x86(v9, v14) - f32_min_x86(v9, v14)), v11);
        v27 = v8 + v26;
        *(float_u *)a2 = v27;
        if (v26 != 0.0f && v27 != 0.0f) {
            v28 = v26 / v27;
            v29 = (uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28));
        } else {
            v29 = 0;
        }
        local_118 = *(uint128_t *)a1;
        local_108 = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0);
        local_128 = v20;
        sub_145180510(&local_f8, &local_108, &local_118, &local_128);
        *(uint128_t *)a1 = local_f8;
        if (v15 != 0) break;
        v30 = v16->f0x98_32;
        if ((v30 & 3) == 1 || (a3->f0x98_32 & *(uint32_u *)&local_144[8]) != 0) break;
        if ((v30 & *(uint32_u *)&local_144[4]) != 0) break;
        if (*(uint16_u *)(((char *)((void *)v16)) + ((uint64_t)v3 << 1) + 144) != a3->f0x96_16) break;
        v8 = *(float_u *)a2;
        if (v8 >= v6) break;
        if (v10 == 1) break;
        v7 = (void *)a7;
        a3 = v16;
        v9 = v17;
        v10 = v10 - 1;
    }
    return;
}

uint64_t sub_1405f7830(uint32_t a1, struct s_1405f7c90_1 *a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v2, *v3, *v4, *v8, *v17, *v18, *v19, *v37, *v47;
    struct s_1405f7830_32 *v5;
    bool v6;
    uint32_t v7, v12, v39;
    uint64_t v9, v15;
    struct s_1451f2080_0 *v10;
    struct s_1405f7830_34 *v11;
    uint8_t v13;
    float v14, v27, v28, v29, v33, v34, v35, v43, v44, v45;
    uint128_t v16, v20, v21, v22, v23, v24, v25, v26, v30, v31, v32, v36, v38, v40, v41, v42, v46;
    uint32_t local_100;
    uint8_t local_fc[4];
    uint8_t local_f8[16];

    v1 = (void *)a12;
    v2 = (void *)a11;
    v3 = (void *)a9;
    v4 = (void *)a8;
    v5 = (struct s_1405f7830_32 *)a6;
    *(uint64_u *)v4 = 0xffffffffffffffff;
    *(uint64_u *)v3 = 0xffffffffffffffff;
    v6 = a1 == 0;
    if (v6) {
        v7 = 0;
    } else {
        v7 = 0x3f800000;
    }
    *(uint32_u *)a10 = v7;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v8 = (void *)a7;
    v9 = *(uint64_u *)v8;
    if (v9 == -1) {
        v2 = (void *)sub_1405f7c90(local_f8, a2, a3, v5, a1, ((uint64_t)(v2)));
        v9 = *(uint64_u *)local_f8;
        *(uint64_u *)v8 = v9;
        if (v9 == -1) {
            return (uint64_t)v2;
        }
    }
    v10 = (struct s_1451f2080_0 *)v5->f0x0_64;
    v2 = (void *)sub_1451f1f90(v10, ((void *)(v5->f0x8_64)), v9);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v11 = (struct s_1405f7830_34 *)sub_145333a50(v10, v2, a1);
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    *(uint64_u *)v4 = v11->f0xb0_64;
    *(uint64_u *)local_f8 = 0x7f8000007f800000;
    *(uint64_u *)&local_f8[8] = 0x7f8000007f800000;
    sub_145333170(v2, v11, local_f8, &local_100, ((uint64_t)(local_fc)));
    v12 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_f8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v13 = ~(uint8_t)v12;
    if ((v13 & 7) != 0) {
        return ((uint64_t)v12 & 0xffffffffffffff00) | v13;
    }
    v14 = as_f32(local_100);
    v15 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)v6;
    if (v6) {
        v16 = (uint128_t)as_u32(v14);
    } else {
        v16 = insert128(0x3f800000, as_u32(1.0f - v14), 0, 32);
    }
    v17 = ((char *)(v2)) + 16;
    v18 = ((char *)(v2)) + 48;
    v19 = ((char *)(v2)) + 32;
    v20 = v_fsub32x4(*(uint128_t *)v18, *(uint128_u *)v19);
    v21 = v_fsub32x4(*(uint128_t *)v17, *(uint128_u *)v2);
    *(uint32_u *)v1 = 0;
    *(uint64_u *)v3 = *(uint64_u *)v8;
    if ((*(uint32_u *)(((char *)(v2)) + 152) & 3) == 1) {
        return v15;
    }
    v22 = a5;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmuladd32x4(v23, v20, v21);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    v29 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27)), as_f32((uint32_t)v16), a4);
    v30 = v_fmuladd32x4(v23, v_fsub32x4(*(uint128_t *)v18, *(uint128_u *)v19), v_fsub32x4(*(uint128_t *)v17, *(uint128_u *)v2));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v34 = as_f32(rsqrtss(as_u32(v33)));
    v35 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * v33, 0.5f), v34, v34) * v33));
    v36 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v35) & insert128(v16, as_u32(v29 / v35), 0, 32);
    if (!v6) {
        v36 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v36)), 0, 32);
    }
    v37 = (void *)a10;
    *(uint64_u *)v3 = *(uint64_u *)(((char *)(v2)) + 176);
    *(uint32_u *)v37 = ~insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v36))), 0, 32);
    v2 = (void *)sub_145333a50(((struct s_14000cce0_39 *)(v5->f0x0_64)), v2, v6);
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v38 = insert128(v16, as_u32(v29 - v35), 0, 32);
    v39 = 1;
    while ((*(uint32_u *)(((char *)(v2)) + 152) & 3) != 1) {
        if (1.1920929e-7f > as_f32((uint32_t)v38)) break;
        v40 = v_fmuladd32x4(v23, v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 48), *(uint128_u *)(((char *)(v2)) + 32)), v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 16), *(uint128_u *)v2));
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v45 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(-0.5f, v44 * v44 * v43, 0.5f), v44, v44) * v43));
        v46 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v45) & insert128(v38, as_u32(as_f32((uint32_t)v38) / v45), 0, 32);
        if (!v6) {
            v46 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v46)), 0, 32);
        }
        v47 = (void *)a10;
        *(uint64_u *)v3 = *(uint64_u *)(((char *)(v2)) + 176);
        *(uint32_u *)v47 = ~insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v46))), 0, 32);
        v2 = (void *)sub_145333a50(((struct s_14000cce0_39 *)(v5->f0x0_64)), v2, v6);
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (v39 > 6) break;
        if (v2 == NULL) break;
        v38 = insert128(v38, as_u32(as_f32((uint32_t)v38) - v45), 0, 32);
        v39 = v39 + 1;
    }
    return (uint64_t)v2;
}

uint64_t sub_1405f7c90(void *a1, struct s_1405f7c90_1 *a2, float a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v12;
    uint64_t v2, v5;
    float v4, v10, v11, v19, v20;
    struct s_145333a50_0 *v6;
    void *v7, *v13, *v14;
    uint16_t v8;
    bool v9;
    uint128_t v15, v17, v18;
    int32_t v16;
    uint8_t local_bc[12];
    uint8_t local_ac[4];
    uint128_t local_a8;

    v1 = a5;
    *(uint32_u *)a6 = 0;
    v2 = -((uint32_t)(v1 + (uint64_t)((v1 + 1) >> 31) + 1) & 0xfffffffe);
    v3 = v1 + v2 + 1;
    v4 = 0.0f;
    for (;;) {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v5 = 0xffffffffffffffff;
            break;
        }
        if (__builtin_expect(!!(!(a3 > v4)), 1)) {
            v5 = 0xffffffffffffffff;
            break;
        }
        v6 = ((struct s_14000cce0_39 *)(*(ptr_u *)a4));
        v7 = (void *)sub_145333a50(v6, a2, v3);
        v2 = ((uint64_t)(sub_145333a50(v6, a2, v1)));
        v8 = a2->f0x98_32;
        v9 = v1 == 0;
        if (__builtin_expect(!!(v9), 0)) {
            if (__builtin_expect(!!((int8_t)v8 <= -1), 0)) {
                v5 = a2->f0xb0_64;
                *(uint64_u *)a1 = v5;
                return v2;
            }
        } else if ((v8 >> 8) & 1) {
            v5 = a2->f0xb0_64;
            *(uint64_u *)a1 = v5;
            return v2;
        }
        *(uint64_u *)&local_bc[4] = v2;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v10 = 1.0f;
            v11 = 0.0f;
        } else {
            if (v9) {
                v10 = 1.0f;
            } else {
                v10 = 0.0f;
            }
            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_145333170(a2, v7, &local_a8, local_bc, ((uint64_t)(local_ac)));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v10 = *(float_u *)local_bc;
            }
            if (v9) {
                v11 = 0.0f;
            } else {
                v11 = v10;
                v10 = 1.0f;
            }
        }
        if (*(uint64_u *)&local_bc[4] == 0) goto continue_b24;
        if (v9) {
            v12 = 0;
        } else {
            v12 = 0x3f800000;
        }
        v13 = *(ptr_u *)&local_bc[4];
        local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_145333170(a2, v13, &local_a8, local_bc, ((uint64_t)(local_ac)));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v12 = *(uint32_u *)local_bc;
        }
        if (v9) {
            v11 = as_f32(v12);
        } else {
            v10 = as_f32(v12);
        }
    continue_b24:
        v14 = (void *)a6;
        v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), *(uint128_u *)a2);
        a2 = ((struct s_1405f6f70_3 *)(*(ptr_u *)&local_bc[4]));
        v16 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v16 + 1;
        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        if (v16 >= 7) {
            v5 = 0xffffffffffffffff;
            v2 = (uint32_t)v16;
            break;
        }
        v4 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19)), f32_max_x86(v10 - v11, 0.0f), v4);
        v2 = (uint32_t)v16;
    }
    *(uint64_u *)a1 = v5;
    return v2;
}

void sub_1405f7f40(void *a1, void *a2)
{
    uint8_t v1, v4;
    struct s_140066dc0_0 *v2, *v3;

    v1 = *(uint8_t *)(((char *)(a2)) + 0x30510);
    if (__builtin_expect(!!((v1 & 4) == 0), 1)) {
        if (__builtin_expect(!!((v1 & 2) != 0), 1)) {
            v2 = ((struct s_140066dc0_0 *)(((char *)(a2)) + 0x30560));
            *(uint128_t *)a1 = *(uint128_t *)v2;
            return;
        }
        if ((*(uint8_t *)(((char *)(a2)) + 0x35c16) & 0x18) == 0) {
            v2 = ((struct s_140066dc0_0 *)(((char *)(a2)) + 0x30560));
            *(uint128_t *)a1 = *(uint128_t *)v2;
            return;
        }
    }
    v2 = ((struct s_140066dc0_0 *)(((char *)(a2)) + 0x306f0));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)v2;
        return;
    }
    v3 = ((struct s_140066dc0_0 *)(((char *)(a2)) + 0x35740));
    sub_140066dc0(v3);
    v4 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
    if (v4 == 7) {
        sub_140066dc0(v3);
    }
    v2 = (struct s_140066dc0_0 *)(v4 == 7 ? (uint64_t)v3 : (uint64_t)a2 + 0x30560);
    *(uint128_t *)a1 = *(uint128_t *)v2;
    return;
}

int32_t sub_1405f8020(struct s_1405f8020_0 *a1, void *a2, void *a3)
{
    uint128_t xmm4;
    uint32_t v1, v40;
    uint128_t v2, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v29, v31, v32, v33, v34, v35, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_1405f8020_35 *v3, *v5;
    float v6, v27, v28, v30, v39;
    uint64_t v7, v8, v36, v37;
    void *v38;
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint128_t local_b8;

    *(uint128_t *)&local_118[32] = *(uint128_t *)a2;
    local_b8 = *(uint128_t *)a3;
    sub_144dc3790(&local_b8, local_e8);
    if (a1->f0x8_32 == 0) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        xmm4 = __clobbered_xmm4;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(uint128_t *)local_e8;
    v3 = (struct s_1405f8020_35 *)a1->f0x0_64;
    v4 = v_eq32x4(xmm4, xmm4);
    v5 = v3;
    v6 = 0.66f;
    v7 = 0;
    do {
        v8 = v5->f0x4_64;
        v9 = v5->f0x0_32;
        v10 = v5->f0xc_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4), v2);
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fcmp_olt32x4(v11, 0);
        v15 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v11, v_select32x4(v14, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v11);
        v16 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v15);
        v17 = v_ftosi_rtz32x4(v_fadd32x4((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v16));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v18, v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v15, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v23 = v17 & u128(0x100000001, 0x100000001);
        v24 = v_select32x4(v_eq32x4(v23, 0), v22, v21);
        v25 = v_select32x4(v_sub32x4(0, v23), v22, v21);
        v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v29 = v_select32x4(v_eq32x4(v_sub32x4(v17, v4) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = as_f32(as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27) & (uint32_t)-(int32_t)(1.1754944e-38f <= v27));
        v31 = v_shuffle32x4(v26, v29, -1, 1, -1, 5);
        v32 = v_shuffle32x4(v_shuffle32x4(v26, v29, 0, 4, 1, 5), v26, 5, -1, -1, 3);
        v33 = v_fmuladd32x4(v32, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v31, u128(0x3f800000, 0x0)));
        v34 = v_fadd32x4(v33, v33);
        if (__builtin_expect(!!(v6 >= v30 && (v35 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)), v_fmuladd32x4(v34, v_shuffle32x4(v29, v29, 1, 1, 5, 5), 0x3f80000000000000)), *(uint128_u *)&local_118[32]), 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))), 0)) {
            v36 = (uint64_t)local_118 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 64;
            *(uint32_u *)v36 = *(uint32_u *)v36 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
            v6 = v30;
        }
        v7 = v7 + 1;
        v5 = ((struct s_14045dc30_0 *)(((char *)((void *)v5)) + 16));
    } while (v1 != v7);
    v37 = 0;
    v38 = ((char *)((void *)v3)) + 12;
    v39 = 1.0f;
    v40 = 0xffffffff;
    do {
        if (__builtin_expect(!!((*(uint32_u *)(local_118 + ((uint64_t)((uint32_t)v37 >> 5) << 2) + 64) >> ((uint32_t)v37 & 0x1f)) & 1), 0)) {
            v41 = *(uint32_u *)v38;
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = v_fcmp_olt32x4(v42, 0);
            v44 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v42, v_select32x4(v43, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v43, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v42);
            v45 = v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v46 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v47 = v_sitof32x4(v46);
            v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v51 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
            v52 = v46 & u128(0x100000001, 0x100000001);
            v53 = v_select32x4(v_eq32x4(v52, 0), v51, v50);
            v54 = v_select32x4(v_sub32x4(0, v52), v51, v50);
            v55 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
            v56 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
            v57 = v_shuffle32x4(v55, v56, -1, 1, -1, 5);
            v58 = v_shuffle32x4(v_shuffle32x4(v55, v56, 0, 4, 1, 5), v55, 5, -1, -1, 3);
            v59 = v_fmuladd32x4(v58, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v57, u128(0x3f800000, 0x0)));
            v60 = v_fadd32x4(v59, v59);
            v61 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v57)), v_fmuladd32x4(v60, v_shuffle32x4(v56, v56, 1, 1, 5, 5), 0x3f80000000000000)), *(uint128_u *)&local_118[32]);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v40 = v39 > as_f32((uint32_t)v62) ? (uint32_t)v37 : v40;
            v39 = f32_min_x86(as_f32((uint32_t)v62), v39);
        }
        v37 = v37 + 1;
        v38 = ((char *)(v38)) + 16;
    } while (v1 != v37);
    return v40;
}

void sub_1405f85e0(struct s_1405f85e0_0 *a1, struct s_1405f85e0_1 *a2)
{
    uint128_t xmm13;
    uint128_t v1, v2, v3, v5, v6, v7, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29;
    int32_t v4, v8, v17, v30, v31, v37, v45;
    struct s_1405f85e0_33 *v9;
    int32_t v10;
    struct s_1405f85e0_34 *v18;
    float v26;
    struct s_1408e08a0_0 *v32, *v36, *v38, *v40, *v46;
    uint64_t v33, v34, v35, v39, v41, v42, v43;
    struct s_1405f85e0_35 *v44;
    void *v47, *v48, *v49;
    uint8_t local_318[48];
    uint128_t local_2e8;
    uint8_t local_2d8[48];

    sub_1408812a0(((struct s_140880870_0 *)(a1)), a2);
    v1 = a1->f0x60_32;
    v2 = a1->f0x64_32;
    v3 = a1->f0x68_32;
    v4 = *(uint32_u *)(a1->f0x8_64 + 152);
    local_2e8 = *(uint128_t *)(a2->f0x10_64 + 432);
    sub_1452445a0(local_2d8, &local_2e8);
    v5 = *(uint128_t *)local_2d8;
    v6 = *(uint128_t *)&local_2d8[16];
    v7 = *(uint128_t *)&local_2d8[32];
    if ((uint8_t)sub_140b5c580(((struct s_1400016d0_33 *)(a2->f0x0_64))) == 0) {
        v8 = 0;
    } else {
        v9 = ((struct s_140001550_33 *)(*(ptr_u *)a2->f0x8_64));
        if ((uint8_t)sub_1451f20e0(v9) == 0) {
            v8 = 0;
        } else {
            v10 = v9->f0x4_32;
            if (v10 < 1) {
                v8 = 0;
            } else {
                v11 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
                v12 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
                v13 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
                v14 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
                v15 = v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v16 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v14, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v1, v1, 0, 0, 0, 0)))));
                v17 = 0;
                v8 = 0;
                do {
                    v18 = (struct s_1405f85e0_34 *)sub_1451f2080(((struct s_14000cce0_39 *)(v9)), (uint16_t)v17);
                    if (v18 == NULL) goto continue_b9;
                    v19 = v18->f0x0_32;
                    v20 = v18->f0x4_32;
                    v21 = v18->f0x8_32;
                    v22 = v18->f0x18_32;
                    v23 = v18->f0x10_32;
                    v24 = v_fmuladd32x4(v15, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16)));
                    v25 = v18->f0x14_32;
                    v26 = as_f32(v4 ^ 0x80000000);
                    v27 = v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16)));
                    if (v26 > as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))) {
                        if (v26 > as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3))) goto continue_b9;
                    }
                    v28 = v_shuffle32x4(v24, v27, 0, 4, -1, -1);
                    v29 = v_fcmp_olt32x4(u128(0x40151eb840151eb8, 0x40151eb840151eb8), v_fmax_x86_32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28));
                    if ((~v_shuffle32x4(v29, v29, 0, 0, 5, 5) & v_eq32x4(xmm13, xmm13) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                        *(uint16_u *)(local_318 + ((uint64_t)v8 << 1) + 72) = v17;
                        v8 = v8 + 1;
                    }
                continue_b9:
                    v30 = v17 + 1;
                    v17 = v30;
                } while ((uint32_t)v10 != v17);
            }
        }
    }
    v31 = a1->f0x24_32;
    if (v31 != 0) {
        v32 = (struct s_1408e08a0_0 *)a1->f0x28_64;
        v33 = ((uint64_t)v31 << 6) + ((uint64_t)v31 << 7);
        v34 = 0;
        do {
            *(uint64_u *)(((char *)((void *)v32)) + v34 + 128) = 5;
            v34 = v34 + 192;
        } while (v33 != v34);
    }
    a1->f0x24_32 = 0;
    v35 = v8;
    if (a1->f0x20_32 < v8) {
        v36 = (struct s_1408e08a0_0 *)sub_144d9c140(16, (v35 << 6) + (v35 << 7));
        v37 = a1->f0x24_32;
        v38 = (struct s_1408e08a0_0 *)a1->f0x28_64;
        if (v37 != 0) {
            *(ptr_u *)&local_318[40] = a2;
            *(ptr_u *)&local_318[32] = v36;
            v39 = ((uint64_t)v37 << 6) + ((uint64_t)v37 << 7);
            v40 = v38;
            v41 = v39;
            do {
                if (v36 != NULL) {
                    sub_1408e08a0(v36, v40);
                }
                v36 = ((struct s_1408e08a0_0 *)(((char *)((void *)v36)) + 192));
                v40 = ((struct s_1408e08a0_0 *)(((char *)((void *)v40)) + 192));
                v41 = v41 - 192;
            } while (v41 != 0);
            v42 = 0;
            do {
                *(uint64_u *)(((char *)((void *)v38)) + v42 + 128) = 5;
                v42 = v42 + 192;
            } while (v39 != v42);
            v38 = (struct s_1408e08a0_0 *)a1->f0x28_64;
            v36 = ((struct s_1408e08a0_0 *)(*(ptr_u *)&local_318[32]));
            a2 = ((struct s_1405f85e0_1 *)(*(ptr_u *)&local_318[40]));
        }
        if (v38 != NULL) {
            sub_144d9c130(((uint64_t)(v38)));
        }
        a1->f0x28_64 = (uint64_t)v36;
        a1->f0x20_32 = v8;
    }
    if (v8 == 0) {
        return;
    }
    v43 = 0;
    do {
        v44 = (struct s_1405f85e0_35 *)sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)a2->f0x8_64)), *(uint16_u *)(local_318 + (v43 << 1) + 72));
        if (v44 == NULL) break;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)v44)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)v44)) + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
        v45 = a1->f0x24_32;
        v46 = (struct s_1408e08a0_0 *)a1->f0x28_64;
        a1->f0x24_32 = v45 + 1;
        v47 = ((char *)((void *)v46)) + (uint64_t)v45 * 192;
        if (v46 != NULL) {
            *(uint64_u *)v47 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v47)) + 8) = 0;
            *(uint32_u *)(((char *)(v47)) + 80) = 0;
            *(uint64_u *)(((char *)(v47)) + 84) = 0xc2c80000;
            *(uint64_u *)(((char *)(v47)) + 96) = 0xffffffffffffffff;
            *(uint32_u *)(((char *)(v47)) + 104) = 1;
            *(uint64_u *)(((char *)(v47)) + 108) = 0x42c80000;
            *(uint64_u *)(((char *)(v47)) + 120) = 0xffffffffffffffff;
            *(v256_u *)(((char *)(v47)) + 132) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v47)) + 144) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v47)) + 128) = 5;
            *(uint32_u *)(((char *)(v47)) + 176) = 0xffffffff;
            *(uint64_u *)(((char *)(v47)) + 16) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v47)) + 24) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v47)) + 32) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v47)) + 40) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v47)) + 48) = 0x7f7fffff;
            *(uint16_u *)(((char *)(v47)) + 56) = 0;
            v48 = ((char *)(v47)) + 60;
            *(uint8_t *)v48 = *(uint8_t *)v48 | 3;
            v49 = ((char *)(v47)) + 64;
            *(uint8_t *)v49 = *(uint8_t *)v49 & 0xf0;
            *(uint32_u *)(((char *)(v47)) + 68) = 0;
        }
        sub_140880e90(((struct s_140880ea0_0 *)(v47)));
        v43 = v43 + 1;
        *(uint32_u *)(((char *)(v47)) + 176) = v44->f0x96_16;
        *(uint64_u *)v47 = v44->f0xb0_64;
    } while (v35 != v43);
    return;
}

void sub_1405f8a70(struct s_1405f8a70_0 *a1, struct s_1405ffcf0_1 *a2, struct s_1405f8a70_2 *a3, uint32_t a4)
{
    uint32_t v1, v7, v23, v25, v26;
    struct s_1405f8a70_2 *v2, *v28;
    void *v3, *v4, *v5, *v10, *v11, *v27;
    uint64_t v6, v8, v9, v12, v17, v18, v19, v31;
    uint128_t v13, v14, v15, v16;
    struct s_1405f8a70_32 *v20;
    uint8_t v21;
    struct s_1405f8a70_33 *v22;
    struct s_1405f8a70_34 *v24;
    struct s_1405f8a70_35 *v29;
    struct s_1405f8a70_36 *v30;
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
    uint128_t local_68;

    a1->f0x0_64 = (uint64_t)a3;
    v1 = a3->f0x9c_32;
    if (sub_1450bd950(v1) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x1f5_8 == 0), 0)) {
            sub_1405f9020(((struct s_1405f9020_0 *)(a1)));
            sub_1456ccb40(a1);
            v2 = (struct s_1405f8a70_2 *)a1->f0x0_64;
        } else {
            v2 = a3;
        }
        local_f8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_108 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_1405fe9b0(v2, &local_f8, &local_108);
        v3 = ((char *)((void *)a1)) + 240;
        local_e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_1405fc3f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), &local_f8, &local_108, v3, ((uint64_t)(&local_e8)));
        *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x7f8000007f800000;
        *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
        a1->f0x120_8 = 1;
        *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x7f8000007f800000;
        if (__builtin_expect(!!(a1->f0x13c_32 != 0), 0)) {
            v4 = (void *)a1->f0x140_64;
            v5 = ((char *)(v4)) + 4;
            v6 = 0;
            do {
                *(uint32_u *)v5 = 0;
                v6 = v6 + 1;
                v7 = a1->f0x13c_32;
                v5 = ((char *)(v5)) + 16;
            } while (v6 < v7);
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 4;
                v9 = 0;
                for (;;) {
                    v10 = ((char *)(v4)) + v9;
                    *(uint32_u *)(((char *)(v10)) + 4) = 0;
                    v11 = ((char *)(v10)) + 8;
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    *(uint32_u *)v10 = 0;
                    *(uint64_u *)v11 = 0;
                    v9 = v9 + 16;
                    if (v8 == v9) break;
                }
            }
        }
        a1->f0x13c_32 = 0;
        a1->f0x12c_32 = 0;
        a1->f0x14c_32 = 0;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_f8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            sub_1405f9310(a1, __noarg, __noarg, __noarg);
        } else {
            v13 = v_fcmp_olt32x4(local_108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
            if ((~(uint8_t)movemask32x4(v13) & 7) != 0) {
                sub_1405f9310(a1, __noarg, __noarg, __noarg);
            } else if ((~v_fcmp_olt32x4(local_e8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v13, v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                sub_1405f9310(a1, __noarg, __noarg, __noarg);
            } else {
                v14 = local_f8;
                local_88 = local_108;
                local_98 = v14;
                sub_1405fcbf0(a1, a2, &local_98, &local_88, ((uint64_t)(v3)));
                sub_1405fcfc0(a1);
                sub_1405fc5f0(a1);
                if ((uint8_t)sub_1405f8fe0(((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1405f9290(a3->f0x9c_32) != 0), 0)) {
                        a1->f0x48_32 = 0;
                        sub_1416b8890(a1);
                    } else {
                        sub_1405f9020(((struct s_1405f9020_0 *)(a1)));
                        v15 = local_f8;
                        local_a8 = local_108;
                        local_b8 = v15;
                        sub_1405f9c60(a1, &local_b8, &local_a8);
                        v16 = local_f8;
                        local_c8 = local_108;
                        local_d8 = v16;
                        sub_1405fa0a0(a1, &local_d8, &local_c8);
                        sub_1405f9110(a1);
                    }
                    v17 = sub_144e6ea40(a3->f0x9c_32);
                    if (v17 != 0) {
                        v18 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v17))))), 0x85f13c30);
                        v19 = sub_145384c10(a3, 0, 0);
                        if (__builtin_expect(!!((uint8_t)v18 != 0 || (uint8_t)v19 != 0), 0)) {
                            sub_1456ccb40(a1);
                            sub_142c83c00(a1);
                            sub_142c84070(a1);
                        } else {
                            sub_1405f92c0(((struct s_1405f92c0_0 *)(a1)));
                        }
                    }
                    sub_1405fadb0(a1);
                    sub_1405fac90(a1);
                }
            }
        }
    } else {
        v20 = (struct s_1405f8a70_32 *)sub_1450e1520(v1);
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v22 = (struct s_1405f8a70_33 *)v20->f0x90_64;
            if (v22 == NULL) {
                v21 = 0;
            } else {
                v23 = v22->f0x18_32;
                if (v23 == 0x1ffff) {
                    v21 = 0;
                } else {
                    v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v25 = v23 & 0x1ffff;
                    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                    if ((~v26 & v24->f0x30_32) != 0) {
                        v21 = 0;
                    } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                        v21 = 0;
                    } else {
                        v27 = (void *)v24->f0x0_64;
                        if (v27 == NULL) {
                            v21 = 0;
                        } else {
                            v21 = sub_144eaa5a0(*(uint32_u *)(((char *)(v27)) + v25 * v24->f0x8_32 + 156)) != 0;
                        }
                    }
                }
            }
        }
        if (a1->f0x1f5_8 == 1) {
            if (v21 == 0) {
                sub_1416b8890(a1);
            }
            sub_1405f92c0(((struct s_1405f92c0_0 *)(a1)));
            v28 = (struct s_1405f8a70_2 *)a1->f0x0_64;
        } else {
            v28 = a3;
        }
        sub_1405f8f90(((struct class_1462e6510 *)(v28)));
        v29 = (struct s_1405f8a70_35 *)sub_144d9f7c0(a3->f0x9c_32);
        if (v29 != NULL) {
            v30 = (struct s_1405f8a70_36 *)v29->f0x1eb0_64;
            if (v30 != NULL) {
                v30->f0x410_64 = 0xbf800000bf800000;
                *(uint128_t *)(((char *)((void *)v30)) + 576) = 0;
            }
        }
        sub_1405f9310(a1, __noarg, __noarg, __noarg);
        if (v21 != 0) {
            local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1405faeb0(((struct s_1400016d0_33 *)(a1->f0x0_64)), &local_68, &local_78);
            sub_1405f9020(((struct s_1405f9020_0 *)(a1)));
            sub_1405f9c60(a1, &local_68, &local_78);
            sub_1405fa0a0(a1, &local_68, &local_78);
            sub_1405f9110(a1);
            a1->f0x1f5_8 = 1;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1405f9090)(a1,   &v31);
    if ((uint8_t)v31 != 0) {
        sub_1405f93c0(((struct s_1405f93c0_0 *)(a1)));
    }
    sub_1405f91f0(a1);
    a1->f0x1f5_8 = a4;
    return;
}

void sub_1405f8f90(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1405f8f90_32 *v3;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v2 != 255) {
            v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
            if (v3 != NULL) {
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x1e726b04); return;
            }
        }
    }
    return;
}

int8_t sub_1405f8fe0(struct s_1405f8fe0_0 *a1)
{
    struct s_1405f8fe0_32 *v1;
    struct s_1405f8fe0_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1405f8fe0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1405f8fe0_33 *)v1->f0x1eb0_64;
            if (v2 != NULL) {
                return v2->f0x380_64 != 0;
            }
        }
    }
    return 0;
}

void sub_1405f9020(struct s_1405f9020_0 *a1)
{
    struct class_146344f50 *v1;
    struct class_146344f50 *v2;

    if (a1->f0x8_64 == 0) {
        v1 = (struct class_146344f50 *)sub_144f97130(2480);
        if (v1 != NULL) {
            ((struct class_146344f50 *)(v1))->ctor();
        }
        a1->f0x8_64 = (uint64_t)v1;
    }
    if (a1->f0x10_64 == 0) {
        v2 = (struct class_146344f50 *)sub_144f97130(2480);
        if (v2 != NULL) {
            ((struct class_146344f50 *)(v2))->ctor();
        }
        a1->f0x10_64 = (uint64_t)v2;
    }
    return;
}

void sub_1405f9090(struct s_1405f9090_0 *a1)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x160_f32;
    if (!(f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) > 0.01f) && (v2 = a1->f0x190_f32, !(f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) > 0.01f)) && (v3 = a1->f0x178_f32, !(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) > 0.01f))) {
        v4 = a1->f0x1a8_f32;
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4) > 0.01f)) {
            return;
        }
    }
    return;
}

uint64_t sub_1405f9110(struct s_1405f9110_0 *a1)
{
    float v1;
    struct s_1405f9110_32 *v2;
    struct s_1405f9110_33 *v3;

    if (!(a1->f0x29_8 != 0 || (a1->f0x28_8 & 1) != 0)) {
        v1 = f32_max_x86(a1->f0x34_f32, a1->f0x38_f32);
    } else {
        v1 = f32_max_x86(a1->f0x2c_f32, a1->f0x30_f32);
    }
    a1->f0x48_32 = as_u32(v1);
    v2 = (struct s_1405f9110_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_1405f9190(v2) != 0), 0)) {
        a1->f0x48_32 = 0;
    }
    v3 = (struct s_1405f9110_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v3 = (struct s_1405f9110_33 *)v3->f0x1eb0_64;
        if (v3 != NULL) {
            *(uint32_u *)(((char *)((void *)v3)) + 1012) = a1->f0x48_32;
        }
    }
    return (uint64_t)v3;
}

int32_t sub_1405f9190(struct s_140fbaa50_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    uint8_t local_20[5];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = sub_145073ad0(1, 1, 0);
    *(uint8_t *)&local_20[4] = 0;
    *(uint32_u *)local_20 = 0;
    sub_140fbaa50(a1, ((struct s_140fbaa50_1 *)(local_20)));
    if ((uint8_t)v2 == 0 && *(uint8_t *)&local_20[3] == 0 && *(uint8_t *)&local_20[1] == 0) {
        v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)local_20;
    }
    return v1;
}

void sub_1405f91f0(struct s_1405f91f0_0 *a1)
{
    uint64_t v1, v7;
    uint32_t v2, v4;
    struct s_1405f91f0_33 *v3;
    void *v5;
    uint128_t v6;
    struct s_14017c310_0 *v8;
    uint32_t local_1c;

    v1 = a1->f0x0_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1405f91f0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (void *)v3->f0x1eb0_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            v6 = *(uint128_u *)(((char *)((void *)a1)) + 448);
            *(uint128_u *)(((char *)(v5)) + 996) = v_shuffle32x4(v6, v6, 1, 0, 2, 3);
            v4 = *(uint32_u *)v1;
        }
    }
    v7 = sub_144e6ea40(v4);
    if (v7 != 0) {
        v8 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v7)));
        local_1c = (uint128_t)a1->f0x1f8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_14017c310(v8, 0xbc47bc5e, &local_1c, 2);
    }
    return;
}

int8_t sub_1405f9290(uint32_t a1)
{
    struct s_1405f9290_32 *v1;
    struct s_1405f9290_33 *v2;

    v1 = (struct s_1405f9290_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1405f9290_33 *)v1->f0x1eb0_64;
        if (v2 != NULL) {
            return v2->f0x4a5_8;
        }
    }
    return 0;
}

void sub_1405f92c0(struct s_1405f92c0_0 *a1)
{
    struct class_146344f50 *v1;
    struct class_146344f50 *v2;

    v1 = (struct class_146344f50 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf5(v1);
        a1->f0x20_64 = 0;
    }
    v2 = (struct class_146344f50 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->vt->vf5(v2);
        a1->f0x18_64 = 0;
    }
    return;
}

uint64_t sub_1405f9310(struct s_1405f9310_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    a1->f0x1c0_32 = (uint32_t)sub_1405fa330(a1, 0, 0.0, (a4 & 0xffffffffffffff00) | 1);
    a1->f0x1c4_32 = (uint32_t)sub_1405f9800(a1, 0, 0.0);
    a1->f0x1c8_32 = (uint32_t)sub_1405f99e0(a1, 0.0);
    a1->f0x1cc_32 = (uint32_t)sub_1405f9550(a1, 0, 0.0);
    a1->f0x1f4_8 = 1;
    a1->f0x28_16 = 0;
    a1->f0x48_32 = 0;
    a1->f0x3c_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
    a1->f0x40_64 = 0x1ffff0001ffff;
    a1->f0x1ec_64 = 0x10101013f800000;
    a1->f0x210_32 = 0xffffffff;
    return 0x1ffff0001ffff;
}

void sub_1405f93c0(struct s_1405f93c0_0 *a1)
{
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    a1->f0x160_64 = 0;
    a1->f0x170_32 = 0;
    sub_1405f9520(0, &local_3c, &local_40);
    a1->f0x16c_f32 = f32_max_x86(0.0f, as_f32(local_3c));
    a1->f0x168_32 = local_40;
    a1->f0x178_64 = 0;
    a1->f0x188_32 = 0;
    sub_1405f9500(3, &local_44, &local_48);
    a1->f0x184_f32 = f32_max_x86(0.0f, as_f32(local_44));
    a1->f0x180_32 = local_48;
    a1->f0x190_64 = 0;
    a1->f0x1a0_32 = 0;
    sub_1405f94f0(&local_4c, &local_50);
    a1->f0x19c_f32 = f32_max_x86(0.0f, as_f32(local_4c));
    a1->f0x198_32 = local_50;
    a1->f0x1a8_64 = 0;
    a1->f0x1b8_32 = 0;
    sub_1405f9500(3, &local_54, &local_58);
    a1->f0x1b4_f32 = f32_max_x86(0.0f, as_f32(local_54));
    a1->f0x1b0_32 = local_58;
    return;
}

void sub_1405f94f0(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x3f800000;
    *(uint32_u *)a2 = 0x41700000;
    return;
}

void sub_1405f9500(uint32_t a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = 0x3f800000;
    *(uint32_u *)a3 = *(uint32_u *)(g_1461671c8 + ((uint64_t)(a1 == 5) << 2));
    return;
}

void sub_1405f9520(uint32_t a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = 0x3f800000;
    *(uint32_u *)a3 = *(uint32_u *)(g_1461671c0 + ((uint64_t)((a1 & 0xfffffffd) == 0) << 2));
    return;
}

float sub_1405f9550(struct s_1405f9550_0 *a1, uint8_t a2, uint128_t a3)
{
    bool v1;
    uint128_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a2 != 0;
    if (v1) {
        a1->f0x1a8_32 = a3;
        a1->f0x1ac_32 = 0;
    }
    a1->f0x1b8_32 = a3;
    sub_1405f9730(&local_5c, &local_60);
    a1->f0x1b4_f32 = f32_max_x86(0.0f, as_f32(local_5c));
    a1->f0x1b0_32 = local_60;
    v2 = sub_1405fa980(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v3 = a1->f0x1a8_f32;
    v4 = a1->f0x1b8_f32;
    v5 = v3 - v4;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) || (v6 = a1->f0x1ac_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)))), 0)) {
        v7 = a1->f0x1b0_f32;
        if (!(1e-6f > v7)) {
            v8 = f32_fma(as_f32((uint32_t)v2) * (v7 + v7), a1->f0x1b4_f32, 1.0f);
            v9 = v7 * v7 * as_f32((uint32_t)v2);
            v10 = v9 * as_f32((uint32_t)v2);
            v12 = a1->f0x1ac_f32;
            v11 = 1.0f / (v8 + v10);
            a1->f0x1a8_f32 = f32_fma(v3, v8, f32_fma(v12, as_f32((uint32_t)v2), v10 * v4)) * v11;
            a1->f0x1ac_f32 = v11 * f32_fma(v9, v4 - v3, v12);
        } else {
            a1->f0x1a8_f32 = v4;
            a1->f0x1ac_32 = 0;
        }
    } else {
        a1->f0x1a8_f32 = v4;
    }
    v13 = as_f32((uint32_t)sub_1405f9740(a1));
    a1->f0x1e8_f32 = v13;
    if (!v1) {
        a3 = a1->f0x1a8_32;
    }
    return as_f32((uint32_t)a3) * v13;
}

void sub_1405f9730(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x3f800000;
    *(uint32_u *)a2 = 0x40a00000;
    return;
}

uint128_t sub_1405f9740(struct s_1405f9740_0 *a1)
{
    float v1, v4, v6, v8, v9;
    uint128_t v2, v5, v7;
    struct s_1405f9740_32 *v3;

    v1 = a1->f0x1e8_f32;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x3f147ae13f147ae1, 0x3f147ae13f147ae1));
    v3 = (struct s_1405f9740_32 *)sub_1405fa9a0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v3 != NULL) {
        v4 = v3->f0x10_f32;
        if (v4 > 0.0f) {
            v2 = (uint128_t)as_u32(v4);
        }
    }
    v5 = sub_1405fa980(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v6 = a1->f0x1e8_f32;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > v6)), 0)) {
        if (!(v6 > as_f32((uint32_t)v2))) {
            v7 = (uint128_t)as_u32(v6);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), v7, v2);
        }
        v8 = f32_fma(as_f32((uint32_t)v5), -0.4f, v6);
        if (!(as_f32((uint32_t)v2) > v8)) {
            v7 = (uint128_t)as_u32(v8);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), v7, v2);
        }
    } else {
        v9 = f32_fma(as_f32((uint32_t)v5), 0.4f, v6);
        if (!(v9 > as_f32((uint32_t)v2))) {
            v7 = (uint128_t)as_u32(v9);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), v7, v2);
        }
    }
    v7 = v2;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), v7, v2);
}

float sub_1405f9800(struct s_1405f9800_0 *a1, uint8_t a2, uint128_t a3)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    bool v2;
    uint128_t v3;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32)));
    v2 = a2 != 0;
    if (v2) {
        a1->f0x190_f32 = v1;
        a1->f0x194_32 = 0;
    }
    a1->f0x1a0_f32 = v1;
    sub_1405f94f0(&local_5c, &local_60);
    a1->f0x19c_f32 = f32_max_x86(0.0f, as_f32(local_5c));
    a1->f0x198_32 = local_60;
    v3 = sub_1405fa980(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v4 = a1->f0x190_f32;
    v5 = a1->f0x1a0_f32;
    v6 = v4 - v5;
    if (__builtin_expect(!!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)), f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)), 1)) {
        v7 = a1->f0x194_f32;
        if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)), 1)) {
            a1->f0x190_f32 = v5;
            goto L_b4;
        }
    }
    v8 = a1->f0x198_f32;
    if (__builtin_expect(!!(!(1e-6f > v8)), 0)) {
        v9 = f32_fma(as_f32((uint32_t)v3) * (v8 + v8), a1->f0x19c_f32, 1.0f);
        v10 = v8 * v8 * as_f32((uint32_t)v3);
        v11 = v10 * as_f32((uint32_t)v3);
        v12 = 1.0f / (v9 + v11);
        v13 = a1->f0x194_f32;
        a1->f0x190_f32 = f32_fma(v4, v9, f32_fma(v13, as_f32((uint32_t)v3), v11 * v5)) * v12;
        a1->f0x194_f32 = v12 * f32_fma(v10, v5 - v4, v13);
    } else {
        a1->f0x190_f32 = v5;
        a1->f0x194_32 = 0;
    }
L_b4:
    v14 = as_f32((uint32_t)sub_1405fa7f0(a1));
    a1->f0x1e0_f32 = v14;
    if (!v2) {
        v1 = a1->f0x190_f32;
    }
    return v1 * v14;
}

float sub_1405f99e0(struct s_1405f99e0_0 *a1, float a2)
{
    float v1, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1405f99e0_32 *v2;
    void *v3, *v6, *v8;
    uint32_t v4, v7, v9, v12, v13;
    struct s_1405f99e0_33 *v5;
    uint64_t v10, v11;
    uint128_t v14;
    uint32_t local_64;
    uint8_t local_60[16];

    v1 = a2 - a1->f0x178_f32;
    a1->f0x188_f32 = a2;
    v2 = (struct s_1405f99e0_32 *)a1->f0x0_64;
    v3 = (void *)sub_144f3a1d0(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 4;
    } else {
        v5 = (struct s_1405f99e0_33 *)sub_144f3a100(v3, 0, 0);
        if (v5 == NULL) {
            v4 = 4;
        } else {
            v6 = (void *)v5->f0x28_64;
            if (v6 == NULL || *(uint32_u *)(((char *)(v6)) + 4) != 8) {
                v4 = 4;
            } else {
                v7 = *(uint32_u *)&g_149fefaf8;
                local_64 = 0xa4ca1326;
                if (v7 == 0) {
                    v4 = 4;
                } else {
                    v8 = *(ptr_u *)&g_149fefb00;
                    v9 = v7 - 1;
                    v10 = v9 & 0xa4ca1326;
                    for (;;) {
                        v11 = v10 << 3;
                        v12 = *(uint32_u *)(((char *)(v8)) + v11);
                        if (__builtin_expect(!!(v12 == 0xa4ca1326), 1)) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
                            v13 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
                            if ((int32_t)v13 < 0) {
                                v4 = 4;
                                break;
                            }
                            v4 = (uint32_t)((*(uint32_u *)(((char *)(v6)) + ((uint64_t)(v13 >> 5) << 2) + 24) >> (v13 & 0x1f)) & 1) + 4;
                            break;
                        }
                        if (v12 == 0) {
                            v4 = 4;
                            break;
                        }
                        v10 = (uint32_t)((v11 + 8) >> 3) & v9;
                    }
                }
            }
        }
    }
    sub_1405f9500(!(v1 > -0.001f) ? v4 : 3, local_60, &local_64);
    a1->f0x184_f32 = f32_max_x86(0.0f, *(float_u *)local_60);
    a1->f0x180_32 = local_64;
    v14 = sub_1405fa980(v2);
    v15 = a1->f0x178_f32;
    v16 = a1->f0x188_f32;
    v17 = v15 - v16;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)), f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) || (v18 = a1->f0x17c_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)))) {
        v19 = a1->f0x180_f32;
        if (!(1e-6f > v19)) {
            v20 = f32_fma(as_f32((uint32_t)v14) * (v19 + v19), a1->f0x184_f32, 1.0f);
            v21 = v19 * v19 * as_f32((uint32_t)v14);
            v22 = v21 * as_f32((uint32_t)v14);
            v23 = 1.0f / (v20 + v22);
            v24 = a1->f0x17c_f32;
            a1->f0x178_f32 = f32_fma(v15, v20, f32_fma(v24, as_f32((uint32_t)v14), v22 * v16)) * v23;
            a1->f0x17c_f32 = v23 * f32_fma(v21, v16 - v15, v24);
        } else {
            a1->f0x178_f32 = v16;
            a1->f0x17c_32 = 0;
        }
    } else {
        a1->f0x178_f32 = v16;
    }
    v25 = as_f32((uint32_t)sub_1409cb8f0(a1));
    a1->f0x1e4_f32 = v25;
    return v25 * a1->f0x178_f32;
}

void sub_1405f9c60(struct s_1405f9c60_0 *a1, void *a2, void *a3)
{
    struct s_1405f9c60_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_144f65500_0 *v33;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = (struct s_1405f9c60_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 2) {
        v3 = v2;
    } else {
        local_98 = *(uint128_t *)a3;
        sub_1405fb9b0(a1, &local_98);
        v1 = (struct s_1405f9c60_32 *)a1->f0x8_64;
        v3 = v1->f0xc_32;
    }
    if (v3 != 1) {
        if (sub_1450bd950(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
            v4 = ((char *)((void *)v1)) + 48;
            sub_144f7ac60(&local_a8);
            v6 = *(uint128_t *)a3;
            v5 = local_a8;
            v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v9 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v7));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            local_d8 = v14;
            v15 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v8));
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
            local_c8 = v20;
            sub_1405f9f30(a1, &local_b8, &local_d8, &local_c8);
            v21 = *(uint32_u *)&g_149099a8c;
            v22 = v_fmul32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
            v23 = *(uint32_u *)&g_149099a88;
            v24 = v_fmul32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0));
            v25 = v_fadd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v22, v24), *(uint128_u *)a2), local_b8);
            *(uint128_t *)local_88 = v25;
            *(uint128_t *)&local_88[16] = v_fadd32x4(v25, v24);
            v26 = *(uint128_t *)a3;
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            local_e8 = *(uint128_t *)a3;
            v31 = (uint32_t)sub_1405f9fb0(*(uint32_u *)(a1->f0x0_64 + 156), &local_e8);
            v32 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)a3);
            sub_1405f9ef0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1405f9ef0_1 *)(v4)));
            v33 = (struct s_144f65500_0 *)sub_144febb80(v4);
            local_108 = v22;
            local_f8 = v32;
            sub_14086bb70(v33, local_88, &local_f8, &local_108);
            sub_144f65500(v33, ((void *)(a1->f0x8_64 + 1504)), 15, 0);
            ((int32_t (*)(FD_ANYARGS))sub_1453346f0)(*(uint64_u *)&g_147ed0448, a1->f0x8_64, 15);
        }
    }
    return;
}

void sub_1405f9ef0(struct s_144f998c0_1 *a1, struct s_1405f9ef0_1 *a2)
{
    a2->f0x478_64 = 0x200000;
    a2->f0x470_64 = 0x2007f33fd6;
    a2->f0x480_64 = 0x880c0000;
    sub_144f998c0(((struct s_14153c040_0 *)(((char *)((void *)a2)) + 32)), a1, 224); return;
}

void sub_1405f9f30(struct s_1405f9f30_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1405f9f30_32 *v1;
    uint128_t v2, v3, v4;

    v1 = (struct s_1405f9f30_32 *)a1->f0x0_64;
    v2 = (uint32_t)sub_140a8a680(v1->f0x5c_32, v1->f0x9c_32);
    v3 = (uint128_t)as_u32(a1->f0x1d4_f32 * -0.8f);
    v4 = (uint128_t)as_u32(a1->f0x1d8_f32 * 0.5f);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a4, v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3)), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    return;
}

float sub_1405f9fb0(uint32_t a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_28;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1))), &local_28);
    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, local_28), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) * 0.11f, 0.0f) + 0.2f;
}

int32_t sub_1405fa040(struct s_1405fa040_0 *a1)
{
    uint16_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    v1 = a1->f0x708_16;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    a1->f0x708_16 = v2;
    v3 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 600);
    v4 = ((char *)((void *)a1)) + ((uint64_t)v3 << 1);
    v5 = (uint32_t)*(uint16_u *)v4 + 1;
    *(uint16_u *)v4 = v5;
    return (v5 << 16) | v3;
}

void class_146344f50::vf2()
{
    struct class_146344f50 *self = this;
    uint32_t v1;

    ((struct class_14651d140 *)((struct class_14651d140 *)self))->vf2();
    v1 = atomic_add32((uint64_t)&self->f0x9a0_32, 1);
    return;
}

void sub_1405fa0a0(struct s_1405fa0a0_0 *a1, void *a2, void *a3)
{
    struct s_1405fa0a0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_144f65500_0 *v33;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = (struct s_1405fa0a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 2) {
        v3 = v2;
    } else {
        local_98 = *(uint128_t *)a3;
        sub_1405fb520(a1, &local_98);
        v1 = (struct s_1405fa0a0_32 *)a1->f0x10_64;
        v3 = v1->f0xc_32;
    }
    if (v3 != 1) {
        if (sub_1450bd950(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
            v4 = ((char *)((void *)v1)) + 48;
            sub_144f7ac60(&local_a8);
            v6 = *(uint128_t *)a3;
            v5 = local_a8;
            v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v9 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v7));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            local_d8 = v14;
            v15 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v8));
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
            local_c8 = v20;
            sub_1405f9f30(a1, &local_b8, &local_d8, &local_c8);
            v21 = *(uint32_u *)&g_149099a9c;
            v22 = v_fmul32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
            v23 = *(uint32_u *)&g_149099a98;
            v24 = v_fmul32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0));
            v25 = v_fadd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v22, v24), *(uint128_u *)a2), local_b8);
            *(uint128_t *)local_88 = v25;
            *(uint128_t *)&local_88[16] = v_fadd32x4(v25, v24);
            v26 = *(uint128_t *)a3;
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            local_e8 = *(uint128_t *)a3;
            v31 = (uint32_t)sub_1405f9fb0(*(uint32_u *)(a1->f0x0_64 + 156), &local_e8);
            v32 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)a3);
            sub_1405f9ef0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1405f9ef0_1 *)(v4)));
            v33 = (struct s_144f65500_0 *)sub_144febb80(v4);
            local_108 = v22;
            local_f8 = v32;
            sub_14086bb70(v33, local_88, &local_f8, &local_108);
            sub_144f65500(v33, ((void *)(a1->f0x10_64 + 1504)), 15, 0);
            ((int32_t (*)(FD_ANYARGS))sub_1453346f0)(*(uint64_u *)&g_147ed0448, a1->f0x10_64, 15);
        }
    }
    return;
}

float sub_1405fa330(struct s_1405fa330_0 *a1, uint8_t a2, uint128_t a3, uint32_t a4)
{
    struct s_1405fa330_32 *v1;
    struct s_1405fa330_33 *v2;
    float v3, v6, v9, v10, v11, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29;
    uint128_t v4, v8, v17, v28;
    struct s_1405fa330_34 *v5;
    bool v7, v12;
    struct s_1405fa330_35 *v15;
    uint32_t v16;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (struct s_1405fa330_32 *)a1->f0x0_64;
    v2 = (struct s_1405fa330_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 1.0f;
        a1->f0x1d0_32 = 0x7f7fffff;
        v4 = 0x7f7fffff;
    } else {
        v5 = (struct s_1405fa330_34 *)v2->f0x1eb0_64;
        if (v5 == NULL) {
            v3 = 1.0f;
            a1->f0x1d0_32 = 0x7f7fffff;
            v4 = 0x7f7fffff;
        } else if ((uint8_t)a4 == 0) {
            v3 = 1.0f;
            a1->f0x1d0_32 = 0x7f7fffff;
            v4 = 0x7f7fffff;
        } else {
            v3 = f32_min_x86(v5->f0x434_f32, v5->f0x424_f32);
            if (__builtin_expect(!!(v5->f0x49a_8 != 0 || v5->f0x49b_8 == 1), 0)) {
                v6 = a1->f0x1d0_f32;
                v7 = f32_unordered(v6, 3.4028235e38f);
                if (f32_lessgreater(v6, 3.4028235e38f) || v7) {
                    v4 = (uint128_t)as_u32(v6);
                } else {
                    a1->f0x1d0_32 = 0;
                    v4 = 0;
                }
            } else {
                a1->f0x1d0_32 = 0x7f7fffff;
                v4 = 0x7f7fffff;
            }
        }
    }
    v8 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) != 3.4028235e38f), 0, 32), v4, a3);
    sub_1405fab40(a1);
    v9 = as_f32((uint32_t)v8) * v3 * a1->f0x1ec_f32;
    v10 = v9 * as_f32((uint32_t)sub_1405fa660(a1, 1));
    v11 = as_f32((uint32_t)(~insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
    v12 = a2 != 0;
    if (__builtin_expect(!!(v12), 0)) {
        a1->f0x160_f32 = v11;
        a1->f0x164_32 = 0;
        v13 = v11;
    } else {
        v13 = a1->f0x160_f32;
    }
    a1->f0x170_f32 = v11;
    v14 = v11 - v13;
    v15 = (struct s_1405fa330_35 *)sub_1450bd950(v1->f0x9c_32);
    if (v15 == NULL || (int8_t)v15->f0x2154_8 >= 0) {
        v16 = 1;
    } else {
        v16 = 2;
    }
    sub_1405f9520(!(v14 > -0.001f) ? v16 : 0, &local_6c, &local_70);
    a1->f0x16c_f32 = f32_max_x86(0.0f, as_f32(local_6c));
    a1->f0x168_32 = local_70;
    v17 = sub_1405fa980(v1);
    v18 = a1->f0x160_f32;
    v19 = a1->f0x170_f32;
    v20 = v18 - v19;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)), f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)) {
        v21 = a1->f0x164_f32;
        if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21)), 0)) {
            a1->f0x160_f32 = v19;
            goto L_b13;
        }
    }
    v22 = a1->f0x168_f32;
    if (__builtin_expect(!!(!(1e-6f > v22)), 0)) {
        v23 = f32_fma(as_f32((uint32_t)v17) * (v22 + v22), a1->f0x16c_f32, 1.0f);
        v24 = v22 * v22 * as_f32((uint32_t)v17);
        v25 = v24 * as_f32((uint32_t)v17);
        v26 = 1.0f / (v23 + v25);
        v27 = a1->f0x164_f32;
        a1->f0x160_f32 = f32_fma(v18, v23, f32_fma(v27, as_f32((uint32_t)v17), v25 * v19)) * v26;
        a1->f0x164_f32 = v26 * f32_fma(v24, v19 - v18, v27);
    } else {
        a1->f0x164_32 = 0;
        a1->f0x160_f32 = v19;
    }
L_b13:
    v28 = sub_1405fa890(a1);
    a1->f0x1dc_32 = v28;
    a1->f0x1f8_f32 = v11;
    if (v12) {
        v29 = v11;
    } else {
        v29 = a1->f0x160_f32;
    }
    if (a1->f0x120_8 != 0) {
        v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return as_f32((uint32_t)v28) * v29;
}

float sub_1405fa660(struct s_1405fa660_0 *a1, uint32_t a2)
{
    struct s_1405fa660_32 *v1;
    struct s_1405fa660_33 *v2;
    uint128_t v3, v4, v7, v10;
    float v5, v6, v9;
    uint32_t v8;

    v1 = (struct s_1405fa660_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (struct s_1405fa660_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x1eb0_64 == 0) {
        return 1.0f;
    }
    v3 = sub_1405fa7f0(a1);
    v4 = sub_1405fa890(a1);
    v5 = a1->f0x1c0_f32;
    v6 = a1->f0x1c4_f32 / f32_max_x86(as_f32((uint32_t)v3), 1.1920929e-7f);
    if (__builtin_expect(!!(v6 > 0.3f), 0)) {
        if (__builtin_expect(!!(!(0.6f > v6)), 0)) {
            v7 = 0;
        } else {
            v7 = sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), 10, insert128(0xc0555555, as_u32(f32_fma(v6, -3.3333333f, 2.0f)), 0, 32));
        }
    } else {
        v7 = 0x3f800000;
    }
    if (__builtin_expect(!!(a2 == 1), 0)) {
        v8 = as_u32(f32_max_x86(as_f32((uint32_t)v7), 0.2f));
    } else {
        v9 = as_f32((uint32_t)((uint128_t)as_u32(v5 / f32_max_x86(as_f32((uint32_t)v4), 1.1920929e-7f)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (__builtin_expect(!!(v9 > 0.3f), 0)) {
            if (!(0.6f > v9)) {
                v10 = 0;
            } else {
                v10 = sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), 10, insert128(0xc0555555, as_u32(f32_fma(v9, -3.3333333f, 2.0f)), 0, 32));
            }
        } else {
            v10 = 0x3f800000;
        }
        v8 = as_u32(f32_max_x86(f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v7)), 0.2f));
    }
    return as_f32(v8);
}

uint128_t sub_1405fa7f0(struct s_1405fa7f0_0 *a1)
{
    struct s_1405fa7f0_32 *v1;
    float v2, v5, v7, v8;
    uint128_t v3, v4, v6;

    v1 = (struct s_1405fa7f0_32 *)sub_1405fa9a0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        v2 = a1->f0x1e0_f32;
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), u128(0x3e8f5c293e8f5c29, 0x3e8f5c293e8f5c29));
    } else {
        v3 = v1->f0x8_32;
    }
    v4 = sub_1405fa980(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v5 = a1->f0x1e0_f32;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > v5)), 0)) {
        if (!(v5 > as_f32((uint32_t)v3))) {
            v6 = (uint128_t)as_u32(v5);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v6, v3);
        }
        v7 = f32_fma(as_f32((uint32_t)v4), -0.4f, v5);
        if (!(as_f32((uint32_t)v3) > v7)) {
            v6 = (uint128_t)as_u32(v7);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v6, v3);
        }
    } else {
        v8 = f32_fma(as_f32((uint32_t)v4), 0.4f, v5);
        if (!(v8 > as_f32((uint32_t)v3))) {
            v6 = (uint128_t)as_u32(v8);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v6, v3);
        }
    }
    v6 = v3;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v6, v3);
}

uint128_t sub_1405fa890(struct s_1405fa890_0 *a1)
{
    struct s_1405fa890_33 *v1;
    uint128_t v2, v4, v9;
    float v3, v5, v6, v7, v8;

    v1 = (struct s_1405fa890_33 *)sub_1405fa9a0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x0_32;
        if (v1->f0x4_f32 >= 0.0f) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156))))))), 0x85f13c30) != 0) {
                v2 = v1->f0x4_32;
            }
        }
    } else {
        v3 = a1->f0x1dc_f32;
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3), u128(0x3e9eb8523e9eb852, 0x3e9eb8523e9eb852));
    }
    v4 = sub_1405fa980(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v5 = a1->f0x1dc_f32;
    if (!(as_f32((uint32_t)v2) > v5)) {
        if (!(v5 > as_f32((uint32_t)v2))) {
            v9 = (uint128_t)as_u32(v5);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v9)), v9, v2);
        }
        v6 = f32_fma(as_f32((uint32_t)v4), -0.4f, v5);
        v7 = as_f32((uint32_t)v2);
        v8 = v6;
    } else {
        v6 = f32_fma(as_f32((uint32_t)v4), 0.4f, v5);
        v7 = v6;
        v8 = as_f32((uint32_t)v2);
    }
    if (!(v7 > v8)) {
        v9 = (uint128_t)as_u32(v6);
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v9)), v9, v2);
    }
    v9 = v2;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v9)), v9, v2);
}

float sub_1405fa980(struct s_14504fc60_0 *a1)
{
    uint128_t v1;

    v1 = sub_14504fc60(a1);
    return as_f32((uint32_t)v1) * *(float_u *)&g_14abbef4c;
}

void *sub_1405fa9a0(struct s_1405fa9a0_0 *a1)
{
    void *v1, *v3;
    struct s_1405fa9a0_32 *v2;
    struct s_1405fa9a0_33 *v4;
    struct s_1405fa9a0_34 *v5;
    uint8_t local_38[56];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = (struct s_1405fa9a0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v3 = (void *)v2->f0x1eb0_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                *(uint128_u *)&local_38[20] = 0;
                *(uint128_u *)&local_38[8] = 0;
                *(ptr_u *)local_38 = (void *)&g_1466a69c0;
                *(uint128_u *)&local_38[40] = 0;
                if (__builtin_expect(!!((uint8_t)sub_1405faa30(((struct s_1405faa30_0 *)(((char *)(v3)) + 896)), ((struct class_1466a69c0 *)(local_38))) != 0), 0)) {
                    v4 = (struct s_1405fa9a0_33 *)class_1466a69c0__vf1((struct class_1466a69c0 *)local_38);
                    if (v4 == NULL) {
                        v1 = NULL;
                    } else {
                        v5 = (struct s_1405fa9a0_34 *)v4->f0x10_64;
                        if (__builtin_expect(!!(v5 == NULL), 0)) {
                            v5 = (struct s_1405fa9a0_34 *)v4->f0x18_64;
                            if (__builtin_expect(!!(v5 == NULL), 1)) {
                                return NULL;
                            }
                        }
                        v1 = (void *)v5->f0x68_64;
                    }
                } else {
                    v1 = NULL;
                }
            }
        }
    }
    return v1;
}

int32_t sub_1405faa30(struct s_1405faa30_0 *a1, struct class_1466a69c0 *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint32_t v4;
    struct s_1405faa30_32 *v5;
    struct s_1405faa30_33 *v6, *v7;
    uint8_t local_28[8];

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1, 0x372a5da6)   == 0), 1)) {
        return 0;
    }
    v2 = *(uint128_u *)(((char *)(v1)) + 8);
    v3 = *(uint128_u *)(((char *)(v1)) + 20);
    *(uint128_u *)&a2->f0x14_64 = v3;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = v2;
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    *(uint128_u *)(((char *)((void *)a2)) + 40) = *(uint128_u *)(((char *)(v1)) + 40);
    if (a1->f0x8_64 == 0) {
        return v4;
    }
    v5 = (struct s_1405faa30_32 *)a2->vt->vf1(a2, v3);
    if (v5 != NULL) {
        if (v5->f0x10_64 != 0) {
            v6 = (struct s_1405faa30_33 *)a1->f0x8_64;
            if (sub_1404a94d0(v6->f0xc_32, v6->f0x10_32) != 0) {
                a2->f0xc_64 = v6->f0xc_64;
                v6 = (struct s_1405faa30_33 *)a1->f0x8_64;
            }
            if (sub_1404a94c0(v6->f0x14_32, v6->f0x18_32) != 0) {
                a2->f0x14_64 = v6->f0x14_64;
                v6 = (struct s_1405faa30_33 *)a1->f0x8_64;
            }
            if (__builtin_expect(!!(sub_1404a94f0(v6->f0x1c_32, v6->f0x20_32) != 0), 0)) {
                a2->f0x1c_64 = v6->f0x1c_64;
            }
        }
    }
    v7 = (struct s_1405faa30_33 *)a1->f0x8_64;
    VCALL(v7, 2)(v7, local_28);
    if (sub_144fdddf0(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]) == 0) {
        return v4;
    }
    a2->vt->vf3(a2, local_28);
    return v4;
}

void sub_1405fab40(struct s_1405fab40_0 *a1)
{
    struct s_1405fab40_32 *v1;
    uint32_t v2, v12;
    struct s_1405fab40_33 *v3;
    uint64_t v4;
    struct s_140066b50_0 *v5;
    float v6, v7, v8, v9;
    uint128_t v10, v11;

    v1 = (struct s_1405fab40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1405fab40_33 *)sub_144d9f7c0(v2);
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
    if (v3 == NULL) {
        return;
    }
    v6 = a1->f0x1ec_f32;
    if (1.0f > v6) {
        v7 = *(float_u *)sub_144edcaf0(v3);
        v8 = *(float_u *)&g_1499aac18;
        v9 = v6 + as_f32((uint32_t)v_select32x4(insert128(0x3f4ccccd, (uint32_t)-(int32_t)(0.8f < v7), 0, 32), insert128(0x3eb6db6e, as_u32(f32_fma(v7, 0.35714287f, -0.2857143f)), 0, 32), u128(0x8000000080000000, 0x8000000080000000)));
        v10 = (uint128_t)as_u32(v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!f32_lessgreater(v8, 0.0f), (uint128_t)as_u32(v9), insert128(v10, as_u32(f32_fma(as_f32((uint32_t)v10), 0.1923077f, v9)), 0, 32));
        a1->f0x1ec_32 = ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v11))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_140066b50(v5, 0x85f13c30) == 0), 0)) {
        v12 = 0x3f800000;
    } else {
        if ((v3->f0x1bc_8 & 0xf) == 0) {
            return;
        }
        if (!(a1->f0x1ec_f32 >= 1.0f)) {
            return;
        }
        v12 = 0;
    }
    a1->f0x1ec_32 = v12;
    return;
}

uint64_t sub_1405fac90(struct s_1405fac90_0 *a1)
{
    uint32_t v1;
    struct s_1405fac90_33 *v2;
    float v3;
    bool v4;
    uint128_t v5, v6, v7, v8;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1405fac90_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1405fac90_33 *)v2->f0x1eb0_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(float_u *)(((char *)((void *)v2)) + 1016);
    v4 = f32_lessgreater(v3, 3.4028235e38f);
    if (v4 || f32_unordered(v3, 3.4028235e38f)) {
        if ((uint8_t)sub_1405fad80(v1) != 0) {
            v5 = (uint128_t)as_u32(v3);
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    v6 = sub_1405f9740(a1);
    a1->f0x1e8_32 = v6;
    v7 = ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v5))), 0, 32);
    v8 = ((float (*)(FD_ANYARGS))sub_1405f9550)(a1, a1->f0x1f4_8, insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) != 0.0f), 0, 32) & insert128(v7, as_u32(as_f32((uint32_t)v7) / as_f32((uint32_t)v6)), 0, 32),   &v2);
    a1->f0x1cc_32 = v8;
    if (v4 || f32_unordered(v3, 3.4028235e38f)) {
        a1->f0x1f4_8 = 0;
    }
    return (uint64_t)v2;
}

int8_t sub_1405fad80(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140a2f550(a1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1450aa5d0(a1, 1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_1405fadb0(struct s_1405fadb0_0 *a1)
{
    struct s_1405fadb0_32 *v1;
    struct s_1405fadb0_33 *v2;
    struct s_1405fadb0_34 *v3;
    float v4;
    bool v5;
    uint128_t v6, v7, v8;

    v1 = (struct s_1405fadb0_32 *)a1->f0x0_64;
    v2 = (struct s_1405fadb0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1405fadb0_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x3f4_f32;
    v5 = f32_lessgreater(v4, 3.4028235e38f);
    if (v5 || f32_unordered(v4, 3.4028235e38f)) {
        if ((uint8_t)sub_1405fbe40(v1) != 0) {
            v6 = (uint128_t)as_u32(v4);
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    v7 = sub_1409cb8f0(a1);
    v8 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v6))), 0, 32);
    a1->f0x1c8_32 = (uint32_t)sub_1405f99e0(a1, (uint128_t)(uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v7)) & insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)sub_1405fa660(a1, 2)) / as_f32((uint32_t)v7)), 0, 32));
    if (v5 || f32_unordered(v4, 3.4028235e38f)) {
        if (a1->f0x1f3_8 == 0) {
            a1->f0x1f2_8 = 0;
        }
    }
    return;
}

void sub_1405faeb0(struct s_1405faeb0_0 *a1, void *a2, void *a3)
{
    struct s_1405faeb0_32 *v1;
    uint32_t v2, v9;
    struct s_1405faeb0_33 *v3;
    void *v4;
    uint64_t v5, v7;
    uint128_t v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_140047dc0_0 *v8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (struct s_1405faeb0_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    v2 = a1->f0x9c_32;
    v3 = (struct s_1405faeb0_33 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL || v1 == NULL), 0)) {
        return;
    }
    v4 = (void *)v3->f0x1f30_64;
    if (v4 == NULL) {
        return;
    }
    local_d0 = 0xffffffff;
    v5 = ((uint64_t)(sub_144f3a1d0(v2)));
    ((__regs_t (*)(FD_ANYARGS))sub_1405fb170)(v2,   &v6);
    if (v5 == 0) {
        v7 = 0;
    } else {
        v7 = sub_144edcff0(((struct s_140407090_0 *)(v5 + 5136)), 0);
    }
    sub_1405fb2e0(&local_cc, 0, (uint32_t)v7);
    v8 = (struct s_140047dc0_0 *)v1->f0x18_64;
    v9 = local_cc;
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((uint8_t)sub_140047dc0(v8, v9, &local_d0) == 0), 0)) {
        v10 = 0;
    } else {
        sub_144ec0a70(v1, local_d0, local_b8);
        v10 = *(uint128_t *)&local_b8[48];
    }
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v12 = (uint32_t)v10;
    v13 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v13, *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v11)));
    v16 = v_shuffle32x4(v15, v11, 0, 1, 2, 7);
    v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v16));
    v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    v19 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11), 0, 1, 2, 7);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v19);
    VCALL(v4, 14)(v4, &local_c8, v13, v11);
    v22 = local_c8;
    *(uint128_t *)a2 = v21;
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v22), v21);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = (uint32_t)v6;
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v24));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
    v36 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_149099a94, 0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v33)) & as_u32(as_f32((uint32_t)v35) * as_f32((uint32_t)v33)))));
    *(uint128_t *)a3 = v_fmul32x4(v_fmul32x4(v35, v30), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
    return;
}

__regs_t sub_1405fb170(uint32_t a1)
{
    void *v1, *v2;
    uint128_t v3, v8, v9, v10;
    struct s_1405fb170_32 *v4;
    uint64_t v5, v6, v7;
    float v11, v12;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   0);
    }
    v2 = ((char *)(v1)) + 5136;
    v1 = (void *)sub_145097680(((struct s_140407090_0 *)(v2)), 0);
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1405fb170_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v1, 0);
        if (!(v4 == NULL)) {
            v5 = sub_144edcff0(((struct s_140407090_0 *)(v2)), 0);
            v6 = sub_14125b720(v4, 0xffffffff);
            sub_1405fb2e0(&local_10c, 0, (uint32_t)v5);
            v7 = sub_1405fb4b0(((void *)(v4->f0x340_64)), local_10c);
            if ((int32_t)v6 < 0) {
                v3 = 0;
                v1 = (void *)v7;
            } else {
                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                sub_1405fb340(((struct s_1405f8a70_0 *)(v1)), (uint32_t)v6, local_88, local_108);
                ((void (*)(FD_ANYARGS))sub_1405fb340)(v1, (uint32_t)v7, local_88, local_c8,   &v1);
                v8 = v_fsub32x4(*(uint128_t *)&local_108[48], *(uint128_u *)&local_c8[48]);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
            }
        } else {
            v3 = 0;
            v1 = (void *)v4;
        }
    }
    return __regs(  (uint64_t)v1,   v3);
}

void sub_1405fb2e0(void *a1, uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 > 5), 0)) {
        v1 = a3 == 0;
        v2 = 0x3363e579;
        v3 = 0x295d8f8;
        *(uint32_u *)a1 = v1 ? v3 : v2;
        return;
    }
    switch ((uint64_t)a2) {
    case 0: case 5:
        break;
    case 1:
        v1 = a3 == 0;
        v2 = 0x52ea8fa;
        v3 = 0xb409b89d;
        *(uint32_u *)a1 = v1 ? v3 : v2;
        return;
    case 2:
        v1 = a3 == 0;
        v2 = 0xa49bbd43;
        v3 = 0xb35aba83;
        *(uint32_u *)a1 = v1 ? v3 : v2;
        return;
    case 3: case 4:
        v1 = a3 == 0;
        v2 = 0x83c1537c;
        v3 = 0x7d177861;
        *(uint32_u *)a1 = v1 ? v3 : v2;
        return;
    default:
        __unreachable();
    }
    v1 = a3 == 0;
    v2 = 0x3363e579;
    v3 = 0x295d8f8;
    *(uint32_u *)a1 = v1 ? v3 : v2;
    return;
}

void sub_1405fb340(struct s_1405fb340_0 *a1, int32_t a2, void *a3, void *a4)
{
    struct s_1401d89d0_1 *v1;
    void *v2, *v8;
    struct s_1405fb340_32 *v3;
    struct s_1405fb340_33 *v4;
    struct s_1405fb340_34 *v5;
    struct s_1405fb340_35 *v6;
    uint64_t v7;
    v256_t v9;
    struct s_1405fb340_38 *v10;
    uint128_t v11;
    uint32_t v12, v13;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1401d89d0_1 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 128;
    if (sub_1401d89d0(((struct s_1401eb240_34 *)(v2)), v1) == 0) {
        return;
    }
    v3 = (struct s_1405fb340_32 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v4 = (struct s_1405fb340_33 *)sub_144eaa5a0(v3->f0x9c_32);
    v5 = (struct s_1405fb340_34 *)class_1462e6510__vf21((struct class_1462e6510 *)v3);
    if (__builtin_expect(!!(v4 == NULL || v5 == NULL), 0)) {
        return;
    }
    v6 = (struct s_1405fb340_35 *)v5->f0x18_64;
    v7 = sub_1405fb4b0(((void *)(v4->f0x340_64)), a1->f0xb4_32);
    if ((uint32_t)v7 != -1) {
        sub_144ec0a70(v5, (uint32_t)v7, a3);
    }
    if (a2 >= 0) {
        sub_144ec0a70(v5, (uint32_t)a2, a4); return;
    }
    v8 = (void *)v6->f0x38_64;
    v9 = *(v256_u *)v8;
    *(v256_u *)(((char *)(a4)) + 32) = *(v256_u *)(((char *)(v8)) + 32);
    *(v256_u *)a4 = v9;
    v10 = ((struct s_1405fb340_38 *)(*(ptr_u *)(*(uint64_u *)(v4->f0x28_64 + 40) + 16)));
    if (__builtin_expect(!!((v10->f0x352_8 & 0x20) != 0), 0)) {
        v11 = u128(0xbf59999abccccccd, 0xbf59999a);
    } else {
        v12 = v10->f0x348_32 & 0x410;
        if (__builtin_expect(!!(v12 != 1040), 1)) {
            if (v12 == 16) {
                v11 = u128(0xbecccccdbccccccd, 0xbecccccd);
                *(uint128_t *)(((char *)(a4)) + 48) = v11;
                return;
            }
        } else {
            v13 = v10->f0x2c_32;
            if (__builtin_expect(!!(v13 == 0x39d5c192), 1)) {
                v11 = u128(0xbe8f5c29bccccccd, 0xbe8f5c29);
                *(uint128_t *)(((char *)(a4)) + 48) = v11;
                return;
            }
            if (v13 == 0x33431399) {
                v11 = u128(0xbecf5c29bccccccd, 0xbecf5c29);
                *(uint128_t *)(((char *)(a4)) + 48) = v11;
                return;
            }
        }
        v11 = u128(0xbe99999abccccccd, 0xbe99999a);
    }
    *(uint128_t *)(((char *)(a4)) + 48) = v11;
    return;
}

int32_t sub_1405fb4b0(void *a1, uint32_t a2)
{
    struct s_1400746e0_0 *v1;
    struct s_140047dc0_0 *v2;
    uint32_t local_14;

    if (a2 == 0xa9ceace2) {
        return 0;
    }
    local_14 = 0xffffffff;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return local_14;
    }
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        v2 = (struct s_140047dc0_0 *)VCALL(a1, 82)(a1);
        if (v2 != NULL) {
            sub_140047dc0(v2, a2, &local_14);
        }
    } else {
        sub_1400746e0(v1, a2, &local_14);
    }
    return local_14;
}

void sub_1405fb520(struct s_1405fb520_0 *a1, void *a2)
{
    struct s_1405fb520_32 *v1;
    int16_t v2, v38, v52;
    void *v3, *v12, *v13, *v33, *v47;
    uint32_t v4, v11, v35, v49, v54;
    uint8_t v5, v9;
    float v6, v18, v21, v22, v23, v29, v30, v31, v40, v44, v45;
    struct s_1405fb520_33 *v7;
    uint64_t v8, v10, v14, v32, v36, v46, v50;
    uint128_t v15, v16, v17, v24, v25, v26, v27, v28, v41, v43;
    bool v19, v20, v42;
    struct s_1405fb520_39 *v34, *v39;
    struct s_1405fb520_42 *v37;
    struct s_1405fb520_35 *v48;
    struct s_1405fb520_37 *v51;
    struct s_1405fb520_40 *v53;
    uint32_t local_dc;

    v1 = (struct s_1405fb520_32 *)sub_144febb80(((void *)(a1->f0x10_64 + 48)));
    v2 = v1->f0x1a_16;
    v3 = (void *)v1->f0x0_64;
    a1->f0x38_32 = 0;
    a1->f0x30_32 = 0;
    a1->f0x29_8 = 0;
    a1->f0x3d_8 = 0;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v4 = 0x1ffff;
        v5 = 0;
        v6 = 0.0f;
    } else {
        v7 = ((struct s_1405fb520_33 *)(((char *)(v3)) + 32));
        v6 = 0.0f;
        v8 = v2;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v7->f0x0_32;
            if (v11 == 0) goto continue_b3;
            v12 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v13 = ((char *)(v12)) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v11 >> 16) || *(uint64_u *)v13 == 0) goto continue_b3;
            v14 = v7->f0x14_64;
            v15 = v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)v14);
            v16 = v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 1, 1, 3, 3);
            v17 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 7, 7));
            v19 = !(v18 > as_f32((uint32_t)v17));
            v20 = ((uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)v14, 0x3f000000) & (uint32_t)v_fcmp_ole32x4(0x3f000000, v16)) & 1) != 0;
            if (v20) {
                v21 = as_f32((uint32_t)v16) - as_f32((uint32_t)v14);
                v22 = v7->f0xc_f32;
                local_dc = as_u32(v21);
                v23 = (v7->f0x10_f32 - v22) * as_f32((uint32_t)v15) / v21 + v22;
            } else {
                v23 = *(float_u *)(((char *)((void *)v7)) + ((uint64_t)v19 << 2) + 12);
            }
            v24 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < v18), 0, 32), (uint128_t)v14, v16);
            v25 = *(uint128_t *)a2;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = as_f32(rsqrtss((uint32_t)v28));
            v30 = f32_fma(-0.5f, as_f32((uint32_t)v24), 0.25f);
            v31 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32))) * (1.0f - v23), 0.0f);
            if (__builtin_expect(!!(v20), 0)) {
                if (!(v31 > v6)) goto continue_b3;
                v32 = v7->f0x0_64;
                v33 = ((char *)(v12)) + ((uint32_t)(uint16_t)v32 << 4);
                if (*(uint16_u *)(((char *)(v33)) + 8) != (uint16_t)(v32 >> 16)) {
                    v9 = 0;
                    v10 = 0;
                } else {
                    v34 = ((struct s_1405fb520_39 *)(*(ptr_u *)v33));
                    if (v34 == NULL) {
                        v9 = 0;
                        v10 = 0;
                    } else {
                        v35 = v34->f0xf8_64;
                        if (__builtin_expect(!!((v35 & 0xa00) != 0), 0)) {
                            v36 = v32 >> 32;
                            if ((uint16_t)(v32 >> 32) == 0xfffe) {
                                v10 = VCALL(v34, 6)(v34);
                                v9 = 1;
                            } else {
                                v37 = ((struct s_14012c050_35 *)(*(ptr_u *)(v34->f0x8_64 + 32)));
                                if (v37->f0x10_8 != 6) {
                                    v10 = VCALL(v34, 6)(v34);
                                    v9 = 1;
                                } else if (v37->f0x88_64 == 0) {
                                    v10 = VCALL(v34, 6)(v34);
                                    v9 = 1;
                                } else {
                                    v38 = (uint16_t)sub_1403dc2f0(v34, v36);
                                    if (v38 == 0xffff || (v35 & *(uint32_u *)(v37->f0x88_64 + ((uint32_t)v38 << 4)) & 0xa00) == 0) {
                                        v9 = 0;
                                        v10 = 0;
                                    } else {
                                        v39 = ((struct s_1405fb520_39 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v7->f0x0_16 << 4))));
                                        v10 = VCALL(v39, 6)(v39);
                                        v9 = 1;
                                    }
                                }
                            }
                        } else {
                            v9 = 0;
                            v10 = 0;
                        }
                    }
                }
                a1->f0x29_8 = 1;
                a1->f0x30_f32 = v31;
            } else {
                v40 = v30 * *(float_u *)&g_149099a98;
                v41 = insert128(v24, as_u32(v40), 0, 32);
                v42 = f32_unordered(v40, 0.0f);
                if (f32_lessgreater(v40, 0.0f) || v42) goto continue_b3;
                v43 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v44 = as_f32((uint32_t)v43) * -8388608.0f;
                v45 = v31 * as_f32((uint32_t)(~insert128(v43, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32)));
                if (!(v45 > v6)) goto continue_b3;
                v46 = v7->f0x0_64;
                v47 = ((char *)(v12)) + ((uint32_t)(uint16_t)v46 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v47)) + 8) != (uint16_t)(v46 >> 16)), 0)) {
                    v9 = 0;
                    v10 = 0;
                    v6 = v45;
                } else {
                    v48 = ((struct s_1405fb520_35 *)(*(ptr_u *)v47));
                    if (__builtin_expect(!!(v48 == NULL), 0)) {
                        v9 = 0;
                        v10 = 0;
                        v6 = v45;
                    } else {
                        v49 = v48->f0xf8_64;
                        if (__builtin_expect(!!((v49 & 0xa00) == 0), 0)) {
                            v9 = 0;
                            v10 = 0;
                            v6 = v45;
                        } else {
                            v50 = v46 >> 32;
                            if ((uint16_t)(v46 >> 32) != 0xfffe) {
                                v51 = ((struct s_14012c050_35 *)(*(ptr_u *)(v48->f0x8_64 + 32)));
                                if (v51->f0x10_8 == 6) {
                                    if (v51->f0x88_64 != 0) {
                                        v52 = (uint16_t)sub_1403dc2f0(v48, v50);
                                        if (v52 == 0xffff) {
                                            v9 = 0;
                                            v10 = 0;
                                            v6 = v45;
                                            goto continue_b3;
                                        }
                                        if ((v49 & *(uint32_u *)(v51->f0x88_64 + ((uint32_t)v52 << 4)) & 0xa00) == 0) {
                                            v9 = 0;
                                            v10 = 0;
                                            v6 = v45;
                                            goto continue_b3;
                                        }
                                        v48 = ((struct s_1405fb520_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v7->f0x0_16 << 4))));
                                    }
                                }
                            }
                            v10 = VCALL(v48, 6)(v48);
                            v9 = 1;
                            v6 = v45;
                        }
                    }
                }
            }
        continue_b3:
            v7 = ((struct s_1405fb520_33 *)(((char *)((void *)v7)) + 64));
            v8 = v8 - 1;
        } while (v8 != 0);
        v5 = v9 & 1;
        if (v10 != 0) {
            v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v54 = (uint32_t)((v10 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
        } else {
            v4 = 0x1ffff;
        }
    }
    a1->f0x44_32 = v4;
    a1->f0x3d_8 = v5;
    a1->f0x38_f32 = v6;
    a1->f0x1f3_8 = 0;
    return;
}

void sub_1405fb9b0(struct s_1405fb9b0_0 *a1, void *a2)
{
    struct s_1405fb9b0_32 *v1;
    int16_t v2, v38, v52;
    void *v3, *v12, *v13, *v33, *v47;
    uint32_t v4, v11, v35, v49, v54;
    uint8_t v5, v9;
    float v6, v18, v21, v22, v23, v29, v30, v31, v40, v44, v45;
    struct s_1405fb9b0_33 *v7;
    uint64_t v8, v10, v14, v32, v36, v46, v50;
    uint128_t v15, v16, v17, v24, v25, v26, v27, v28, v41, v43;
    bool v19, v20, v42;
    struct s_1405fb9b0_39 *v34, *v39;
    struct s_1405fb9b0_42 *v37;
    struct s_1405fb9b0_35 *v48;
    struct s_1405fb9b0_37 *v51;
    struct s_1405fb9b0_40 *v53;
    uint32_t local_dc;

    v1 = (struct s_1405fb9b0_32 *)sub_144febb80(((void *)(a1->f0x8_64 + 48)));
    v2 = v1->f0x1a_16;
    v3 = (void *)v1->f0x0_64;
    a1->f0x28_8 = 0;
    a1->f0x34_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x3c_8 = 0;
    a1->f0x40_32 = 0x1ffff;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v4 = 0x1ffff;
        v5 = 0;
        v6 = 0.0f;
    } else {
        v7 = ((struct s_1405fb520_33 *)(((char *)(v3)) + 32));
        v6 = 0.0f;
        v8 = v2;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v7->f0x0_32;
            if (v11 == 0) goto continue_b3;
            v12 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v13 = ((char *)(v12)) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v11 >> 16) || *(uint64_u *)v13 == 0) goto continue_b3;
            v14 = v7->f0x14_64;
            v15 = v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)v14);
            v16 = v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 1, 1, 3, 3);
            v17 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 7, 7));
            v19 = !(v18 > as_f32((uint32_t)v17));
            v20 = ((uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)v14, 0x3f000000) & (uint32_t)v_fcmp_ole32x4(0x3f000000, v16)) & 1) != 0;
            if (v20) {
                v21 = as_f32((uint32_t)v16) - as_f32((uint32_t)v14);
                v22 = v7->f0xc_f32;
                local_dc = as_u32(v21);
                v23 = (v7->f0x10_f32 - v22) * as_f32((uint32_t)v15) / v21 + v22;
            } else {
                v23 = *(float_u *)(((char *)((void *)v7)) + ((uint64_t)v19 << 2) + 12);
            }
            v24 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < v18), 0, 32), (uint128_t)v14, v16);
            v25 = *(uint128_t *)a2;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = as_f32(rsqrtss((uint32_t)v28));
            v30 = f32_fma(-0.5f, as_f32((uint32_t)v24), 0.25f);
            v31 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32))) * (1.0f - v23), 0.0f);
            if (__builtin_expect(!!(v20), 0)) {
                if (!(v31 > v6)) goto continue_b3;
                v32 = v7->f0x0_64;
                v33 = ((char *)(v12)) + ((uint32_t)(uint16_t)v32 << 4);
                if (*(uint16_u *)(((char *)(v33)) + 8) != (uint16_t)(v32 >> 16)) {
                    v9 = 0;
                    v10 = 0;
                } else {
                    v34 = ((struct s_1405fb9b0_39 *)(*(ptr_u *)v33));
                    if (v34 == NULL) {
                        v9 = 0;
                        v10 = 0;
                    } else {
                        v35 = v34->f0xf8_64;
                        if (__builtin_expect(!!((v35 & 0xa00) != 0), 0)) {
                            v36 = v32 >> 32;
                            if ((uint16_t)(v32 >> 32) == 0xfffe) {
                                v10 = VCALL(v34, 6)(v34);
                                v9 = 1;
                            } else {
                                v37 = ((struct s_14012c050_35 *)(*(ptr_u *)(v34->f0x8_64 + 32)));
                                if (v37->f0x10_8 != 6) {
                                    v10 = VCALL(v34, 6)(v34);
                                    v9 = 1;
                                } else if (v37->f0x88_64 == 0) {
                                    v10 = VCALL(v34, 6)(v34);
                                    v9 = 1;
                                } else {
                                    v38 = (uint16_t)sub_1403dc2f0(v34, v36);
                                    if (v38 == 0xffff || (v35 & *(uint32_u *)(v37->f0x88_64 + ((uint32_t)v38 << 4)) & 0xa00) == 0) {
                                        v9 = 0;
                                        v10 = 0;
                                    } else {
                                        v39 = ((struct s_1405fb9b0_39 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v7->f0x0_16 << 4))));
                                        v10 = VCALL(v39, 6)(v39);
                                        v9 = 1;
                                    }
                                }
                            }
                        } else {
                            v9 = 0;
                            v10 = 0;
                        }
                    }
                }
                a1->f0x28_8 = 1;
                a1->f0x2c_f32 = v31;
            } else {
                v40 = v30 * *(float_u *)&g_149099a88;
                v41 = insert128(v24, as_u32(v40), 0, 32);
                v42 = f32_unordered(v40, 0.0f);
                if (f32_lessgreater(v40, 0.0f) || v42) goto continue_b3;
                v43 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v44 = as_f32((uint32_t)v43) * -8388608.0f;
                v45 = v31 * as_f32((uint32_t)(~insert128(v43, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32)));
                if (!(v45 > v6)) goto continue_b3;
                v46 = v7->f0x0_64;
                v47 = ((char *)(v12)) + ((uint32_t)(uint16_t)v46 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v47)) + 8) != (uint16_t)(v46 >> 16)), 0)) {
                    v9 = 0;
                    v10 = 0;
                    v6 = v45;
                } else {
                    v48 = ((struct s_1405fb9b0_35 *)(*(ptr_u *)v47));
                    if (__builtin_expect(!!(v48 == NULL), 0)) {
                        v9 = 0;
                        v10 = 0;
                        v6 = v45;
                    } else {
                        v49 = v48->f0xf8_64;
                        if (__builtin_expect(!!((v49 & 0xa00) == 0), 0)) {
                            v9 = 0;
                            v10 = 0;
                            v6 = v45;
                        } else {
                            v50 = v46 >> 32;
                            if ((uint16_t)(v46 >> 32) != 0xfffe) {
                                v51 = ((struct s_14012c050_35 *)(*(ptr_u *)(v48->f0x8_64 + 32)));
                                if (v51->f0x10_8 == 6) {
                                    if (v51->f0x88_64 != 0) {
                                        v52 = (uint16_t)sub_1403dc2f0(v48, v50);
                                        if (v52 == 0xffff) {
                                            v9 = 0;
                                            v10 = 0;
                                            v6 = v45;
                                            goto continue_b3;
                                        }
                                        if ((v49 & *(uint32_u *)(v51->f0x88_64 + ((uint32_t)v52 << 4)) & 0xa00) == 0) {
                                            v9 = 0;
                                            v10 = 0;
                                            v6 = v45;
                                            goto continue_b3;
                                        }
                                        v48 = ((struct s_1405fb9b0_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v7->f0x0_16 << 4))));
                                    }
                                }
                            }
                            v10 = VCALL(v48, 6)(v48);
                            v9 = 1;
                            v6 = v45;
                        }
                    }
                }
            }
        continue_b3:
            v7 = ((struct s_1405fb520_33 *)(((char *)((void *)v7)) + 64));
            v8 = v8 - 1;
        } while (v8 != 0);
        v5 = v9 & 1;
        if (v10 != 0) {
            v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v54 = (uint32_t)((v10 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
        } else {
            v4 = 0x1ffff;
        }
    }
    a1->f0x40_32 = v4;
    a1->f0x3c_8 = v5;
    a1->f0x34_f32 = v6;
    a1->f0x1f3_8 = 0;
    return;
}

int32_t sub_1405fbe40(struct s_1405fbe40_0 *a1)
{
    uint32_t v1, v6, v7, v11, v13, v16, v17;
    struct s_1405fbe40_32 *v2;
    uint64_t v3, v14, v15;
    struct s_140066b50_0 *v4;
    struct s_1405fbe40_33 *v5;
    void *v8, *v10, *v12;
    struct s_1405fbe40_34 *v9;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405fbe40_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1405f9190(a1) != 0) {
        return 0;
    }
    sub_140066b50(v4, 0x85f13c30);
    v5 = (struct s_1405fbe40_33 *)v2->f0x1eb0_64;
    if (v5 != NULL && v5->f0x4a5_8 != 0) {
        return 0;
    }
    v6 = a1->f0x9c_32;
    if ((uint8_t)sub_1406274b0(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140e1c4e0(a1) != 0) {
        return 0;
    }
    v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1450aa5d0(v6, 1) != 0) {
        return 0;
    }
    v8 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v8 == NULL) {
        return v7;
    }
    v9 = (struct s_1405fbe40_34 *)sub_144f3a100(v8, 0, 0);
    if (v9 == NULL) {
        return v7;
    }
    v10 = (void *)v9->f0x28_64;
    if (v10 == NULL) {
        return v7;
    }
    if (*(uint32_u *)(((char *)(v10)) + 4) != 8) {
        return v7;
    }
    v11 = *(uint32_u *)&g_149fefaf8;
    local_34 = 0xa4ca1326;
    if (v11 == 0) {
        return v7;
    }
    v12 = *(ptr_u *)&g_149fefb00;
    v13 = v11 - 1;
    v14 = v13 & 0xa4ca1326;
    for (;;) {
        v15 = v14 << 3;
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        if (v16 == 0xa4ca1326) break;
        if (v16 == 0) {
            return v7;
        }
        v14 = (uint32_t)((v15 + 8) >> 3) & v13;
    }
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    v17 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
    if ((int32_t)v17 < 0) {
        return v7;
    }
    if (!((*(uint32_u *)(((char *)(v10)) + ((uint64_t)(v17 >> 5) << 2) + 24) >> (v17 & 0x1f)) & 1)) {
        return v7;
    }
    return 0;
}

void sub_1405fbfa0(struct s_1405fbfa0_0 *a1, void *a2, struct s_1405fbfa0_2 *a3, struct s_1405fbfa0_3 *a4)
{
    uint128_t v1, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    uint32_t v2;
    uint64_t v3, v12, v33;
    struct s_1405fbfa0_33 *v4;
    struct s_1405fbfa0_35 *v5;
    uint16_t v10, v11;

    a1->f0x18_64 = 0xffffffff00000000;
    v1 = *(uint128_t *)a2;
    a1->f0x0_64 = v1;
    a1->f0x8_32 = (uint32_t)(v1 >> 64);
    a1->f0xc_32 = (uint32_t)as_u128(atan2f((uint128_t)a3->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x4_32));
    a1->f0x10_64 = 0;
    v2 = a4->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v4 = ((struct s_1405fbfa0_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    v5 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x10_8 != 6) {
        v6 = 0x3f800000;
        v7 = 0;
        v8 = u128(0x3f800000, 0x0);
        v9 = 0x3f80000000000000;
    } else {
        v10 = a4->f0x4_16;
        if (v10 == 0xfffe) {
            v6 = 0x3f800000;
            v7 = 0;
            v8 = u128(0x3f800000, 0x0);
            v9 = 0x3f80000000000000;
        } else {
            v11 = (uint16_t)sub_1403dc2f0(v4, v10);
            if (v11 == 0xffff || v11 >= v5->f0x9a_16) {
                return;
            }
            v12 = v5->f0x78_64 + ((uint32_t)v11 << 6);
            v6 = *(uint128_t *)v12;
            v7 = *(uint128_t *)(v12 + 48);
            v8 = *(uint128_t *)(v12 + 32);
            v9 = *(uint128_t *)(v12 + 16);
        }
    }
    v13 = *(uint128_t *)(((char *)((void *)v4)) + 80);
    v14 = *(uint128_t *)(((char *)((void *)v4)) + 128);
    v15 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v20 = rcpps(v19);
    v21 = v_select32x4(v_fcmp_oeq32x4(0, v19), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
    v22 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), 4, 5, 6, 3);
    v23 = v_fmul32x4(v21, v8);
    v24 = v_fmul32x4(v21, v9);
    v25 = v_fmul32x4(v21, v6);
    v26 = (uint32_t)v23;
    v27 = (uint32_t)v24;
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v14);
    v32 = v_fround_rtz32x4(v_fmul32x4(v31, v29));
    v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v34 = ((uint128_t)v33 << 64) | v33;
    v35 = (uint32_t)v25;
    v36 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v34, 0, 1, 2, 4);
    v37 = (uint32_t)v7;
    v38 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 112), 4, 5, 6, 3);
    v39 = v_fmuladd32x4(v38, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36)));
    v40 = v_fmuladd32x4(v38, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    v41 = v_fmuladd32x4(v38, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v42 = v_shuffle32x4(v39, v34, 0, 1, 2, 4);
    v43 = v_fround_rtz32x4(v_fmul32x4(v42, v29));
    v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    v45 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v36, v_shuffle32x4(v44, v44, 0, 0, 0, 0)), 0, 1, 2, 7);
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v47 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v46, v46, 1, 3)), 0x4200000042000000, v_fneg32x4(v45)), *(uint128_u *)a2);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v40), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v40, 0, 2, 4, 6), v_shuffle32x4(v48, v40, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   v_fadd32x4(v_shuffle32x4(v49, v40, 0, 2, 4, 6), v_shuffle32x4(v49, v40, 1, 3, 5, 7)),   &v50);
    a1->f0x10_16 = v50;
    v51 = v_shuffle32x4(v_fmul32x4(v47, v41), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v40, 0, 2, 4, 6), v_shuffle32x4(v51, v40, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   v_fadd32x4(v_shuffle32x4(v52, v40, 0, 2, 4, 6), v_shuffle32x4(v52, v40, 1, 3, 5, 7)),   &v53);
    a1->f0x12_16 = v53;
    v54 = v_shuffle32x4(v_fmul32x4(v47, v_fmuladd32x4(v38, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v26, v26, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v40, 0, 2, 4, 6), v_shuffle32x4(v54, v40, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   v_fadd32x4(v_shuffle32x4(v55, v40, 0, 2, 4, 6), v_shuffle32x4(v55, v40, 1, 3, 5, 7)),   &v56);
    a1->f0x14_16 = v56;
    v57 = *(uint128_t *)a3;
    v58 = v_shuffle32x4(v_fmul32x4(v57, v40), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v57, v41), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   atan2f(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))),   &v62);
    a1->f0x16_16 = v62;
    a1->f0x18_64 = a4->f0x0_64;
    return;
}

void sub_1405fc3f0(struct s_1405fc3f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1405fc3f0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1405fc3f0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1f30_64;
        if (v2 != NULL) {
            VCALL(v2, 7)(v2, &local_88, 1);
            VCALL(v2, 8)(v2, &local_98, 1, 1);
            VCALL(v2, 8)(v2, &local_a8, 1, 0);
            v3 = local_88;
            v4 = local_98;
            v5 = v_fsub32x4(v4, v3);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
            v11 = *(uint128_t *)a3;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v10), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_shuffle32x4(v_fmul32x4(v16, v_fadd32x4(v_fsub32x4(v11, v3), *(uint128_u *)a2)), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = rcpps(v20);
            v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v10), v3);
            v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v23), v16), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            *(uint128_t *)a5 = v_shuffle32x4(v23, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0, 1, 2, 7);
            sub_1405fd480(a1, &local_b8, local_c8, 0);
            *(uint128_t *)(((char *)(a4)) + 16) = local_98;
            *(uint128_t *)a4 = local_b8;
            *(uint128_t *)(((char *)(a4)) + 32) = local_a8;
        }
    }
    return;
}

void sub_1405fc5f0(struct s_1405fc5f0_0 *a1)
{
    uint64_t rbx;
    int32_t v1, v6, v7;
    int32_t v2, v3, v5, v13, v26, v29, v34, v36;
    uint128_t v4, v19, v30, v38;
    float v8, v10, v15, v16, v17, v18, v20, v21, v24, v31, v32, v39;
    uint64_t v9, v23, v33, v37;
    void *v11, *v12, *v14, *v22, *v25, *v27, *v28;
    uint8_t v35;
    uint32_t local_14c;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[56];

    v1 = a1->f0x13c_32;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint128_u *)&local_108[36] = 0;
    *(uint32_u *)&local_108[52] = 0;
    sub_1405fc9b0(((struct s_14005bce0_43 *)(local_108)));
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = *(uint32_u *)&local_108[36];
        *(ptr_u *)&local_148[24] = ((char *)((void *)a1)) + 96;
        v3 = 0;
        v4 = 0;
        v5 = 0xffffffff;
        for (;;) {
            *(uint128_t *)local_148 = 0;
            *(uint128_t *)local_128 = 0;
            sub_1456ccb00(a1, v3, ((struct s_140008a30_3 *)(local_108)), ((uint64_t)(local_148)), ((uint64_t)(local_128)));
            v6 = *(uint32_u *)&local_148[4];
            v7 = *(uint32_u *)&local_128[4];
            if (__builtin_expect(!!(v6 > 0), 0)) {
                v8 = a1->f0xb4_f32;
                *(uint64_u *)&local_128[24] = *(uint64_u *)&local_148[8];
                v9 = 0;
                v10 = as_f32((uint32_t)v4);
                for (;;) {
                    v11 = *(ptr_u *)&local_128[24];
                    local_14c = v7;
                    v12 = (void *)a1->f0x130_64;
                    v13 = *(uint32_u *)(((char *)(v11)) + (v9 << 2));
                    *(uint64_u *)&local_128[16] = v13;
                    v14 = ((char *)(v12)) + ((uint64_t)v13 << 6);
                    v15 = *(float_u *)v14;
                    v16 = *(float_u *)(((char *)(v14)) + 32);
                    v17 = (v8 - v15) / (*(float_u *)(((char *)(v14)) + 4) - v15);
                    v18 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17))), *(float_u *)(((char *)(v14)) + 36) - v16, v16);
                    v19 = sub_1456ccdd0(((struct s_140600aa0_0 *)(*(uint64_u *)&local_148[24])), ((struct s_1456ccdd0_1 *)(local_108)), ((struct s_1405fcfc0_37 *)(v14)), 0, v18, 0, v13);
                    v8 = a1->f0xb4_f32;
                    v20 = as_f32((uint32_t)v19) * as_f32((uint32_t)sub_1456cccc0(v2, a1->f0xb0_32, v18));
                    v7 = local_14c;
                    v21 = f32_max_x86(v20, v10);
                    v5 = v20 > v10 ? *(uint32_u *)&local_128[16] : v5;
                    v9 = v9 + 1;
                    if ((uint32_t)v6 == v9) {
                        v4 = insert128(v19, as_u32(v21), 0, 32);
                        break;
                    }
                    v10 = v21;
                }
            }
            v22 = *(ptr_u *)&local_128[8];
            if (v7 < 1) {
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            } else {
                v23 = 0;
                v24 = as_f32((uint32_t)v4);
                for (;;) {
                    v25 = ((char *)(v22)) + (v23 << 2);
                    v26 = *(uint32_u *)v25;
                    v27 = (void *)a1->f0x130_64;
                    v28 = ((char *)(v27)) + ((uint64_t)v26 << 6);
                    v29 = *(uint32_u *)(((char *)(v28)) + 36);
                    v30 = sub_1456ccdd0(((struct s_140600aa0_0 *)(*(uint64_u *)&local_148[24])), ((struct s_1456ccdd0_1 *)(local_108)), ((struct s_1405fcfc0_37 *)(v28)), ((struct s_1405fcfc0_37 *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v25)) + 4) << 6))), v29, 1, v26);
                    v31 = as_f32((uint32_t)v30) * as_f32((uint32_t)sub_1456cccc0(v2, a1->f0xb0_32, v29));
                    v32 = f32_max_x86(v31, v24);
                    v5 = v31 > v24 ? v26 : v5;
                    v23 = v23 + 2;
                    if (__builtin_expect(!!(v7 > (int32_t)v23), 1)) {
                        v7 = v7;
                        v24 = v32;
                    } else {
                        v4 = insert128(v30, as_u32(v32), 0, 32);
                        break;
                    }
                }
                sub_144d9c130(((uint64_t)(v22)));
            }
            v33 = *(uint64_u *)&local_148[8];
            if (__builtin_expect(!!(v33 != 0), 0)) {
                sub_144d9c130(v33);
            }
            v34 = v3 + 1;
            if (v34 == (uint32_t)v1) {
                rbx = v34;
                break;
            }
            v3 = v34;
        }
    } else {
        v5 = 0xffffffff;
        v4 = 0;
    }
    v35 = a1->f0x1f1_8;
    v36 = (rbx & 0xffffffffffffff00) | v35;
    if (v35 != 0) {
        if ((uint8_t)sub_1405f8fe0(((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
            a1->f0x1f1_8 = 0;
        }
    }
    a1->f0x210_32 = v5;
    v37 = ((uint64_t)v36 & 0xffffffffffffff00) | (v35 ^ 1);
    if ((uint8_t)sub_1405fc9e0(a1) != 0) {
        v38 = v4;
    } else {
        v38 = 0;
    }
    a1->f0x1c0_32 = (uint32_t)sub_1405fa330(a1, v35, v38, v37);
    v39 = as_f32((uint32_t)sub_1405fa890(a1));
    if (a1->f0x120_8 != 0) {
        v39 = as_f32(as_u32(v39) ^ 0x80000000);
    }
    a1->f0x1d4_f32 = as_f32((uint32_t)v4) * v39;
    return;
}

void sub_1405fc9b0(struct s_1405fc9b0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461671e0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3e19999a;
    a1->f0x30_64 = 0x3f8000003f333333;
    return;
}

int8_t sub_1405fc9e0(struct s_1405fc9e0_0 *a1)
{
    struct s_1405fc9e0_32 *v1;
    uint32_t v2, v5;
    struct s_1405fc9e0_33 *v3;
    struct s_1405fc9e0_34 *v4;
    struct s_1405fc9e0_35 *v6;
    struct s_1405fc9e0_36 *v7;
    struct s_1452cd380_0 *v8;
    int32_t v9;
    uint128_t v10, v11, v12;
    float v13, v14;
    struct s_1405fc9e0_37 *v15;
    struct s_1405fc9e0_38 *v16;
    uint64_t v17;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1405fc9e0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1405fcb80(v1) != 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140a2f550(v2) != 0) {
        return 0;
    }
    v3 = (struct s_1405fc9e0_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = (struct s_1405fc9e0_34 *)v3->f0x1eb0_64;
        if (v4 != NULL && v4->f0x4a6_8 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140e1c4e0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450aa5d0(v2, 1) != 0) {
        return 0;
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_1405fc9e0_35 *)sub_144da6540(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_1405fc9e0_36 *)v6->f0x10b0_64;
        if (v7 != NULL) {
            v8 = (struct s_1452cd380_0 *)v7->f0x4e0_64;
            if (((sub_1452cd380(v8) == 0) | (v8 == NULL)) == 0) {
                local_38 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                sub_144dc3790(&local_38, &local_48);
                v9 = a1->f0x210_32;
                if (v9 >= 1) {
                    v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 128), local_48);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                    v14 = as_f32(rsqrtss(as_u32(v13)));
                    if (*(float_u *)(a1->f0x130_64 + ((int64_t)v9 << 6) + 28) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)))) {
                        return 0;
                    }
                }
            }
        }
    }
    v15 = (struct s_1405fc9e0_37 *)sub_144da6540(v5);
    if (v15 != NULL) {
        v16 = (struct s_1405fc9e0_38 *)v15->f0x10c8_64;
        if (v16 != NULL) {
            if ((uint8_t)sub_14501bbd0(v16->f0xfc0_32, v16->f0x1010_8) != 0) {
                return 0;
            }
        }
    }
    v17 = sub_1405f9190(v1);
    return (uint8_t)v17 ^ 1;
}

int8_t sub_1405fcb80(struct s_1405fcb80_0 *a1)
{
    struct s_1405fcb80_32 *v1;
    uint8_t v2, v3;
    float v4;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_1405fcb80_32 *)sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        v3 = 0;
        *(uint8_t *)&g_1492dd340 = v2;
        return v3;
    }
    if (*(uint8_t *)&g_1492dd340 != 0) {
        v4 = 0.8f;
    } else {
        v4 = 0.7f;
    }
    if (v4 > v1->f0x6ee8_f32) {
        v2 = 1;
        v3 = 1;
        *(uint8_t *)&g_1492dd340 = v2;
        return v3;
    }
    v2 = 0;
    v3 = 0;
    *(uint8_t *)&g_1492dd340 = v2;
    return v3;
}

void sub_1405fcbf0(struct s_1405fcbf0_0 *a1, struct s_1405ffcf0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v5, v7, v8, v16, v17, v26, v30, v31, v34, v36, v39, v42;
    void *v2, *v6, *v10, *v13, *v15, *v20, *v22, *v23, *v27, *v32, *v38, *v41, *v43, *v45;
    struct s_1405fcbf0_33 *v3;
    uint8_t v4;
    uint64_t v9, v11, v12, v14, v18, v21, v24, v28, v29, v33, v37, v40, v44, v46, v47;
    int32_t v19;
    struct s_1405fcbf0_34 *v25;
    struct s_1405fcbf0_35 *v35;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if (sub_1450bd950(v1) == 0) {
        return;
    }
    v2 = (void *)a5;
    v3 = (struct s_1405fcbf0_33 *)sub_144eda820(v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 1;
    } else {
        v4 = (v3->f0x10_8 & 0x40) == 0;
    }
    a1->f0x120_8 = v4;
    local_58 = *(uint128_t *)a4;
    local_68 = *(uint128_t *)a3;
    sub_1405fee40(a1, &local_68, &local_58, v2);
    sub_1405ffcf0(a1, a2);
    v5 = a1->f0x12c_32;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = (void *)a1->f0x130_64;
    sub_1406011f0(v6, ((char *)(v6)) + ((uint64_t)v5 << 6), v5);
    v7 = a1->f0x12c_32;
    if (v7 < 2) {
        v8 = v7;
    } else {
        v9 = 1;
        v8 = v7;
        do {
            v10 = (void *)a1->f0x130_64;
            v11 = (uint32_t)v9;
            v12 = (uint32_t)(v9 - 1);
            v13 = ((char *)(v10)) + (v11 << 6);
            ((void (*)(FD_ANYARGS))sub_1456ccba0)(v13, ((char *)(v10)) + (v12 << 6),   &v14);
            if ((uint8_t)v14 != 0) {
                v15 = ((char *)(v13)) + 64;
                memmove(v13, v15, ((uint64_t)(((char *)(v10)) + ((uint64_t)v8 << 6) - (uint64_t)v15)));
                v16 = a1->f0x12c_32 - 1;
                a1->f0x12c_32 = v16;
                v11 = v12;
                v8 = v16;
            }
            v17 = (uint32_t)v11 + 1;
            v9 = v17;
        } while (v17 < v8);
    }
    if (__builtin_expect(!!((int32_t)v8 >= 1), 0)) {
        local_b0 = 0;
        local_90 = v8;
        local_98 = (uint64_t)a1 + 312;
        local_a0 = (uint64_t)&a1->f0x148_32;
        v18 = 0;
        do {
            v19 = a1->f0x13c_32;
            if (v19 >= 1) {
                v20 = (void *)a1->f0x130_64;
                v21 = a1->f0x140_64;
                v22 = (void *)a1->f0x150_64;
                local_a8 = v18;
                local_ac = v19;
                local_88 = (uint64_t)v20;
                v23 = ((char *)(v20)) + (v18 << 6);
                v24 = 0;
                do {
                    v25 = (struct s_1405fcbf0_34 *)sub_1456cca80(((void *)(v21)), v22, v24);
                    v26 = v25->f0x4_32;
                    v27 = (void *)v25->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_140600b40)(((uint64_t)*(uint32_u *)(((char *)(v27)) + ((uint64_t)(v26 - 1) << 2)) << 6) + local_88, v23,   &v28);
                    if ((uint32_t)v28 == 0) goto continue_1405fceda;
                    if (v26 != v25->f0x0_32) {
                        v29 = v26;
                    } else {
                        v30 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                        v27 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                        v31 = v25->f0x4_32;
                        if (v31 != 0) {
                            v32 = (void *)v25->f0x8_64;
                            if (v31 != 1) {
                                memcpy(v27, v32, (uint64_t)v31 << 2);
                            } else {
                                *(uint32_u *)v27 = *(uint32_u *)v32;
                            }
                        }
                        v33 = v25->f0x8_64;
                        if (v33 != 0) {
                            sub_144d9c130(v33);
                        }
                        v25->f0x8_64 = (uint64_t)v27;
                        v25->f0x0_32 = v30;
                        v29 = v25->f0x4_32;
                    }
                    v25->f0x4_32 = v29 + 1;
                    v18 = local_a8;
                    *(uint32_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v29 << 2)) = v18;
                    goto continue_b20;
                continue_1405fceda:
                    v34 = (uint32_t)v24 + 1;
                    v24 = v34;
                } while (local_ac != v34);
                v18 = local_a8;
            }
            v35 = (struct s_1405fcbf0_35 *)sub_141d65350(((struct s_141d65350_0 *)(local_98)));
            v36 = v35->f0x4_32;
            if (v36 != v35->f0x0_32) {
                v37 = v36;
            } else {
                sub_140054850(v35, (v36 < 2 ? 1 : v36 >> 1) + v36);
                v37 = v35->f0x4_32;
            }
            v38 = (void *)v35->f0x8_64;
            v35->f0x4_32 = v37 + 1;
            *(uint32_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 2)) = v18;
            v39 = a1->f0x14c_32;
            if (__builtin_expect(!!(v39 == a1->f0x148_32), 0)) {
                sub_140054850(((struct s_140054850_0 *)(local_a0)), (v39 > 1 ? v39 >> 1 : 1) + v39);
                v40 = a1->f0x14c_32;
            } else {
                v40 = v39;
            }
            v41 = (void *)a1->f0x150_64;
            v42 = local_b0;
            a1->f0x14c_32 = v40 + 1;
            *(uint32_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 2)) = v42;
            local_b0 = v42 + 1;
        continue_b20:
            v18 = v18 + 1;
        } while (v18 != local_90);
        v8 = a1->f0x12c_32;
    }
    local_80 = (uint64_t)a1;
    *(uint128_u *)local_78 = 0;
    if (v8 != 0) {
        v43 = (void *)a1->f0x130_64;
        v44 = (uint64_t)v8 << 6;
        sub_1456ccaa0(((struct s_140058f30_0 *)(local_78)), v8);
        memcpy(((void *)(*(uint64_u *)&local_78[8])), v43, v44);
        *(uint32_u *)&local_78[4] = v8;
    }
    v45 = (void *)a1->f0x150_64;
    v46 = a1->f0x14c_32;
    sub_140601d20(v45, ((char *)(v45)) + (v46 << 2), v46, ((struct s_142c84d60_0 *)(&local_80)));
    *(uint32_u *)&local_78[4] = 0;
    v47 = *(uint64_u *)&local_78[8];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    return;
}

void sub_1405fcfc0(struct s_1405fcfc0_0 *a1)
{
    struct s_1405fcfc0_32 *v1;
    uint128_t v2, v6, v8, v13, v21, v22, v27, v31, v32, v33, v34;
    uint32_t v3, v10, v12, v26;
    struct s_1405fcfc0_33 *v4;
    struct s_1405fcfc0_34 *v5;
    struct s_1405fcfc0_35 *v7;
    float v9, v15, v16, v17, v18, v19, v20, v23, v24, v25, v30;
    void *v11;
    struct s_1405fcfc0_37 *v14;
    uint64_t v28;
    struct s_1405fcfc0_36 *v29;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[48];

    v1 = (struct s_1405fcfc0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1405fcfc0_33 *)sub_144d9f7c0(v3);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (struct s_1405fcfc0_34 *)v4->f0x1eb0_64;
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v6 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v6 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        v6 = 0;
                    }
                }
                v7 = (struct s_1405fcfc0_35 *)sub_144e63d10(v3);
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v9 = v7->f0x648_f32;
                    if (v9 != -1000000.0f) {
                        v8 = *(uint128_t *)(((char *)((void *)v7)) + 1600);
                    } else {
                        v8 = 0;
                    }
                }
                v10 = a1->f0x13c_32;
                if (__builtin_expect(!!(v10 != 0), 0)) {
                    v11 = ((char *)((void *)a1)) + 96;
                    v12 = 0;
                    v13 = 0;
                    for (;;) {
                        v14 = (struct s_1405fcfc0_37 *)sub_140600aa0(((struct s_140600aa0_0 *)(v11)), v12, v6);
                        if (__builtin_expect(!!(v14 != NULL), 0)) {
                            v15 = v14->f0x20_f32;
                            v16 = (as_f32((uint32_t)v6) - v15) / (v14->f0x24_f32 - v15);
                            v17 = v14->f0x0_f32;
                            v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
                            v19 = v14->f0x18_f32;
                            v20 = v14->f0x8_f32;
                            v21 = v_shuffle32x4(v_shuffle32x4(v13, (uint128_t)as_u32(f32_fma(v18, v14->f0x4_f32 - v17, v17)), 4, 5, 2, 3), (uint128_t)as_u32(f32_fma(v18, v14->f0x1c_f32 - v19, v19)), 0, 4, 2, 3);
                            v22 = (uint128_t)as_u32(f32_fma(v18, v14->f0xc_f32 - v20, v20));
                            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_b8 = 0x3f800000;
                            *(uint32_u *)&local_b8[20] = 0x3f800000;
                            *(uint32_u *)&local_b8[40] = 0x3f800000;
                            v13 = v_shuffle32x4(v21, v22, 0, 1, 4, 3);
                            sub_1406010d0(((struct s_140600aa0_0 *)(v11)), local_c8, local_b8);
                            sub_1456cda00(((struct s_140600aa0_0 *)(v11)), v14, v6, &local_b8[16], ((uint64_t)(local_b8)), ((uint64_t)(&local_b8[32])), ((uint64_t)(local_c8)), ((uint64_t)(local_d8)));
                            v23 = *(float_u *)&local_d8[12];
                            if (v23 > 0.0f) {
                                v24 = *(float_u *)&local_d8[8];
                                v25 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
                                if (v23 + v24 > v25) {
                                    if (!(v25 > v24)) break;
                                    *(float_u *)&local_d8[8] = v25;
                                    break;
                                }
                            }
                        }
                        v26 = v12 + 1;
                        if (v26 >= v10) break;
                        v12 = v26;
                    }
                } else {
                    v13 = 0;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
                    v27 = *(uint128_t *)local_d8;
                    v5->f0x410_32 = (uint32_t)(v27 >> 96);
                    v5->f0x414_f32 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)) - a1->f0xc0_f32;
                    *(uint128_t *)(((char *)((void *)v5)) + 576) = v27;
                    v28 = sub_144e6ea40(v1->f0x9c_32);
                    if (v28 != 0) {
                        sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v28))))), 0x3beeb976, ((char *)((void *)v5)) + 1040, 2);
                    }
                } else {
                    v5->f0x410_64 = 0xbf800000bf800000;
                    *(uint128_t *)(((char *)((void *)v5)) + 576) = 0;
                }
                v2 = sub_1405ff5b0(a1);
            }
        }
    }
    v29 = (struct s_1405fcfc0_36 *)sub_14531ddb0(v1->f0x9c_32);
    if (v29 != NULL) {
        if (as_f32((uint32_t)v2) > 0.0f) {
            v30 = as_f32((uint32_t)sub_1400e2fa0(((struct s_1400776a0_33 *)(v29->f0xd0_64)), v29->f0x5f0_32, 0));
            v31 = v_select32x4(insert128(0x3cf5c28f, (uint32_t)-(int32_t)(0.03f < v30), 0, 32), u128(0xbcf5c28fbcf5c28f, 0xbcf5c28fbcf5c28f), insert128(0x3cf5c28f, as_u32(f32_min_x86(0.03f, as_f32(as_u32(v30) ^ 0x80000000))), 0, 32));
        } else {
            v31 = 0;
        }
        sub_140a17830(((struct s_140a17830_0 *)(v29)), v31);
    }
    v32 = sub_1405fa7f0(a1);
    v33 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v2))), 0, 32);
    if ((uint8_t)sub_1405fd400(((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
        v34 = v33;
    } else {
        v34 = 0;
    }
    a1->f0x1c4_32 = (uint32_t)sub_1405f9800(a1, a1->f0x1f0_8, (uint128_t)(uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v32)) & insert128(v34, as_u32(as_f32((uint32_t)v34) / as_f32((uint32_t)v32)), 0, 32));
    a1->f0x1d8_f32 = as_f32((uint32_t)v33) * as_f32((uint32_t)v32);
    if ((uint8_t)sub_1405f8fe0(((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
        a1->f0x1f0_8 = 0;
    }
    return;
}

int8_t sub_1405fd400(struct s_1405fd400_0 *a1)
{
    uint32_t v1;
    struct s_1405fd400_32 *v2;
    struct s_1405fd400_33 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140a2f550(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1413b9020(a1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e1c4e0(a1) != 0), 0)) {
        v2 = (struct s_1405fd400_32 *)sub_144d9f7c0(v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1405fd400_33 *)v2->f0x1eb0_64;
        if (v3 == NULL || v3->f0x4a5_8 != 1) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1450aa5d0(v1, 1) == 0), 0)) {
        v4 = sub_1405f9190(a1);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}

void sub_1405fd480(struct s_1405fd480_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v22, v24, v26;
    struct s_1405fd480_32 *v2;
    void *v3, *v13;
    uint128_t v4, v5, v6, v7, v8, v9, v15, v16, v19, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42;
    struct s_1405fd480_33 *v10, *v17;
    struct s_1405fd480_34 *v11, *v20;
    uint32_t v12, v25;
    struct s_1405fda70_1 *v14;
    float v18;
    struct s_1405fd480_36 *v21;
    uint8_t v23;
    struct s_14011c7b0_0 *v27;
    struct s_144fa06b0_0 *v28;
    uint8_t local_d8[36];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[24];

    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1405fd480_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
    }
    v3 = ((char *)((void *)a1)) + 112;
    local_98 = *(uint128_t *)v3;
    sub_144dc3790(&local_98, local_d8);
    *(uint128_t *)a2 = *(uint128_t *)local_d8;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)a2);
    } else {
        if ((uint8_t)sub_1405fd910(a1) != 0) {
            if ((uint8_t)sub_14252f8f0(v2, a2, a3) != 0) {
                return;
            }
        }
        v10 = (struct s_1405fd480_33 *)v2->f0x28_64;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct s_1405fd480_34 *)v10->f0x28_64;
        }
        v12 = v2->f0x14_32;
        v13 = (void *)v2->f0x348_64;
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_1405fda70_1 *)VCALL(v13, 11)(v13);
        }
        v15 = sub_1405fda70(v11, v14, v12);
        sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_80)), 0xd3fa20dc);
        *(uint64_u *)&local_d8[8] = 0xe4df46d58451f94f;
        *(uint8_t *)&local_d8[16] = 0;
        *(ptr_u *)local_d8 = (void *)&g_1466ceab0;
        *(uint32_u *)&local_d8[32] = 0;
        if (__builtin_expect(!!((uint8_t)sub_145334830(v2, ((struct s_140001550_33 *)(local_80)), ((struct s_145334830_2 *)(local_d8))) != 0), 0)) {
            v16 = *(uint32_u *)&local_d8[32];
        } else {
            v16 = 0x3f800000;
        }
        v17 = (struct s_1405fd480_33 *)v2->f0x28_64;
        v18 = as_f32((uint32_t)v16) * as_f32((uint32_t)v15);
        v19 = insert128(v16, as_u32(v18), 0, 32);
        v20 = (struct s_1405fd480_34 *)v17->f0x28_64;
        if (*(int8_t *)(v20->f0x10_64 + 849) < 0) {
            v19 = insert128(v16, as_u32(f32_max_x86(v18, 10.0f)), 0, 32);
        } else {
            if (v20->f0x118_16 != 0) {
                v21 = ((struct s_1405fd480_36 *)(*(ptr_u *)v20->f0x110_64));
                if (v21 != NULL && (*(uint32_u *)(v21->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    v19 = insert128(v16, as_u32(f32_max_x86(v18, 10.0f)), 0, 32);
                    goto L_b16;
                }
            }
            if ((uint8_t)sub_1450e1330(v17, 88) != 0) {
                v19 = insert128(v16, as_u32(f32_max_x86(v18, 10.0f)), 0, 32);
            }
        }
    L_b16:
        if (__builtin_expect(!!((uint8_t)sub_1405fdcf0(a1, (uint8_t)a4) != 0), 1)) {
            v22 = sub_1405fe6a0(a1, v19, a2, a3);
            v23 = v22;
        } else {
            v24 = sub_1405fdec0(a1, v19, a2, a3);
            v23 = 1;
            if ((uint8_t)v24 == 0) {
                v25 = a1->f0x9c_32;
                if ((uint8_t)sub_1405fddd0(v25) == 0) {
                    v23 = 0;
                } else if ((uint8_t)sub_144da28f0(v25) != 0) {
                    v26 = sub_1405fe5c0(v19, a2, a3, ((struct class_1466ceab0 *)(local_d8)));
                    v23 = v26;
                } else if ((uint8_t)sub_144e238f0(v25) != 0) {
                    v23 = 0;
                } else {
                    v27 = (struct s_14011c7b0_0 *)sub_144f99170(v25);
                    if (v27 != NULL) {
                        v28 = (struct s_144fa06b0_0 *)sub_14011c7b0(v27);
                        if (v28 != NULL) {
                            if ((uint8_t)sub_145311e80(v28) != 0) {
                                sub_144fa06a0(v28, local_d8);
                                *(uint128_t *)a3 = *(uint128_t *)local_d8;
                                goto L_b18;
                            }
                        }
                    }
                    v29 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                    v30 = (uint32_t)v19;
                    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v29), *(uint128_u *)a2);
                }
            }
        }
    L_b18:
        v35 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) == 0) {
            local_a8 = *(uint128_t *)v3;
            sub_144dc3790(&local_a8, local_d8);
            *(uint128_t *)a2 = *(uint128_t *)local_d8;
            v35 = *(uint128_t *)a2;
        }
        v36 = *(uint128_t *)a3;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, v36)) & 7) != 0), 1)) {
            if (__builtin_expect(!!((v23 & ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0)) != 0), 1)) {
                return;
            }
        }
        v37 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v38 = (uint32_t)v19;
        v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v9 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v37), v35);
    }
    *(uint128_t *)a3 = v9;
    return;
}

struct s_1405fd8f0_0 *sub_1405fd8f0(struct s_1405fd8f0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 0xe4df46d5;
    a1->f0x4_32 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 255;
    return a1;
}

int8_t sub_1405fd910(struct s_1405fd910_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 109) & 0x20) != 0), 0)) {
            return 1;
        }
        return (*(uint8_t *)(v2 + 249) & 0x20) >> 5;
    }
    return 0;
}

int8_t sub_1405fd960(struct s_1405fd960_0 *a1, uint32_t a2)
{
    struct s_1405fd960_32 *v1;
    void *v2;
    uint8_t v3, v4;
    bool v5;

    if (a1->f0x8_32 == a2) {
        return 1;
    }
    v1 = (struct s_1405fd960_32 *)VCALL(a1, 8)(a1);
    v2 = *(ptr_u *)&g_146a52a18;
    v3 = v1 == NULL;
    v4 = v3;
    if (((v1 == v2) | v3) == 0) {
        do {
            v1 = (struct s_1405fd960_32 *)v1->f0x8_64;
            v5 = v1 == NULL;
            v4 = v5;
        } while (!v5 && v1 != v2);
    }
    return v4 ^ 1;
}

int32_t sub_1405fd9b0(struct s_1405fd9b0_0 *a1, struct s_1405fd9b0_1 *a2, struct s_145334c80_0 *a3)
{
    uint64_t v1;
    uint32_t local_24;

    sub_1405fda20(&local_24);
    v1 = VCALL(a2, 0)(a2, local_24);
    if ((uint8_t)v1 != 0) {
        if ((uint32_t)sub_145334c80(a3, a1->f0x10_8, 1) != 4) {
            VCALL(a1, 14)(a1, ((char *)((void *)a2)) + 32, a2->f0x18_64);
        }
    }
    return v1;
}

void sub_1405fda20(void *a1)
{
    *(uint32_u *)a1 = 0x6f7bc71;
    return;
}

uint64_t sub_1405fda30(struct s_1405fda30_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1->f0x10_8;
    v2 = VCALL(a1, 13)(a1, a3,   &v3);
    if (__builtin_expect(!!(v1 == 2), 1)) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + *(float_u *)a2), 0, 32);
    } else if (v1 == 1) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)a2), 0, 32);
    }
    *(uint32_u *)a2 = v3;
    return v2;
}

float sub_1405fda70(struct s_1405fda70_0 *a1, struct s_1405fda70_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1405fda70_34 *v3, *v6, *v11, *v13, *v14;
    struct s_1405fda70_32 *v4;
    struct s_1405fda70_35 *v5;
    uint32_t v7, v8, v17, v19;
    struct s_1405fda70_36 *v9;
    uint16_t v10;
    struct s_1405fda70_41 *v12;
    struct s_1405fda70_40 *v15;
    struct s_1405fda70_37 *v16;
    struct s_1405fda70_38 *v18;
    uint128_t v20;

    v1 = a3;
    v2 = (a1->f0x118_16 > a3) & (a3 != -1);
    if (v2 != 1) {
        v3 = NULL;
    } else {
        v4 = ((struct s_1405fda70_32 *)(*(ptr_u *)(a1->f0x110_64 + (v1 << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = ((struct s_1405fda70_34 *)(*(ptr_u *)(v4->f0x10_64 + 232)));
        }
    }
    v5 = (struct s_1405fda70_35 *)a1->f0x10_64;
    v6 = ((struct s_1405fda70_34 *)(((char *)((void *)v5)) + 404));
    v7 = *(uint32_u *)((v3 == NULL ? (uint64_t)v6 : (uint64_t)v3) + 16);
    if (a2 == NULL) {
        return as_f32(v7);
    }
    v8 = a2->f0x9c_32;
    v9 = (struct s_1405fda70_36 *)sub_144dd7540(v8);
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        v10 = v9->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v10 & 0x20) != 0 && v9->f0x898_64 != 0) || ((v10 >> 11) & 1 && v9->f0x8e8_64 != 0)), 0)) {
            if (v2 == 0) {
                v11 = NULL;
                v7 = *(uint32_u *)((v11 != NULL ? (uint64_t)v11 : (uint64_t)v6) + 28);
            } else {
                v12 = ((struct s_1405fda70_41 *)(*(ptr_u *)(a1->f0x110_64 + (v1 << 3))));
                if (v12 == NULL) {
                    v13 = NULL;
                    v7 = *(uint32_u *)((v13 != NULL ? (uint64_t)v13 : (uint64_t)v6) + 28);
                } else {
                    v14 = ((struct s_1405fda70_34 *)(*(ptr_u *)(v12->f0x10_64 + 232)));
                    v7 = *(uint32_u *)((v14 != NULL ? (uint64_t)v14 : (uint64_t)v6) + 28);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52860(v8) != 0), 0)) {
        v15 = (struct s_1405fda70_40 *)sub_144f3a1d0(v8);
        if (v15 != NULL) {
            if ((uint8_t)sub_1405fdc00(((struct s_1400016d0_33 *)(v15->f0x1420_64))) != 0) {
                v7 = as_u32(as_f32(v7) + *(float_u *)&g_14a9ae054);
            }
        }
    }
    v16 = (struct s_1405fda70_37 *)sub_144eda820(v8);
    if (v16 == NULL) {
        return as_f32(v7);
    }
    if (v2 == 0) {
        v17 = v5->f0x28_32;
    } else {
        v18 = ((struct s_1405fda70_38 *)(*(ptr_u *)(a1->f0x110_64 + (v1 << 3))));
        if (v18 == NULL) {
            v17 = v5->f0x28_32;
        } else {
            v19 = *(uint32_u *)(v18->f0x10_64 + 224);
            if (v19 != 0) {
                v17 = v19;
            } else {
                v17 = v5->f0x28_32;
            }
        }
    }
    if (__builtin_expect(!!(v17 == 3), 0)) {
        v20 = sub_1405fe590(((void *)(v16->f0x2c8_64)), v16->f0x2d0_32, a1->f0x20_32);
        v7 = as_u32(as_f32((uint32_t)v20) + as_f32(v7));
    }
    return as_f32(v7);
}

int32_t sub_1405fdc00(struct s_1405fdc70_0 *a1)
{
    return sub_1405fdc10(a1);
}

int32_t sub_1405fdc10(struct s_1405fdc70_0 *a1)
{
    struct s_1432efe80_0 *v1;
    struct s_1432efe80_0 *v2;
    uint32_t v3;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    local_28 = 0;
    sub_1405fdc70(a1, &local_20, &local_28);
    v1 = (struct s_1432efe80_0 *)local_20;
    v2 = (struct s_1432efe80_0 *)local_28;
    if (__builtin_expect(!!(((v2 != NULL) & (v1 != NULL)) == 1), 0)) {
        v3 = (uint32_t)sub_1425318a0(v1, v2);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_1405fdc70(struct s_1405fdc70_0 *a1, void *a2, void *a3)
{
    struct s_1405fdc70_32 *v1;
    struct s_1405fdc70_33 *v2;
    struct s_1405fdc70_34 *v3;
    uint64_t v4, v7;
    struct s_1405fdc70_35 *v5;
    struct s_1405fdc70_36 *v6;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return;
    }
    v1 = (struct s_1405fdc70_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)a2 == 0), 1)) {
        v2 = (struct s_1405fdc70_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = (struct s_1405fdc70_34 *)v2->f0x20_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = v3->f0x28_64;
                goto L_b7;
            }
        }
        v4 = 0;
    L_b7:
        *(uint64_u *)a2 = v4;
    }
    if (*(uint64_u *)a3 != 0) {
        return;
    }
    v5 = (struct s_1405fdc70_35 *)v1->f0xb0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_1405fdc70_36 *)v5->f0x20_64;
        if (v6 != NULL) {
            v7 = v6->f0x28_64;
            *(uint64_u *)a3 = v7;
            return;
        }
    }
    v7 = 0;
    *(uint64_u *)a3 = v7;
    return;
}

int32_t sub_1405fdcf0(struct s_1405fdcf0_0 *a1, uint8_t a2)
{
    struct s_140ba41f0_0 *rdi;
    uint32_t v1;
    struct s_1405fdcf0_32 *v2;
    struct s_1405fdcf0_33 *v3;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_1405fdcf0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405fdcf0_33 *)v2->f0x1080_64;
    if (v3 == NULL || v3->f0xc4_32 != 0) {
        return 0;
    }
    if (a2 != 0) {
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    v4 = *(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7784);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v4)) + 80))) & 7) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f47580(v1, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f474e0(v1, 0) != 0) {
        return 0;
    }
    rdi = (struct s_140ba41f0_0 *)sub_145073c10();
    v5 = ((uint64_t)(sub_1406becf0()));
    if (__builtin_expect(!!((uint8_t)sub_140ba41f0(rdi) == 0), 1)) {
        if (v5 == 0) {
            return 0;
        }
        if ((uint8_t)sub_14510c600() != 0) {
            return 0;
        }
    }
    return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
}

int8_t sub_1405fddd0(uint32_t a1)
{
    struct s_1405fddd0_32 *v1;
    struct s_1405fddd0_33 *v2;

    v1 = (struct s_1405fddd0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1405fddd0_33 *)v1->f0x1eb0_64;
        if (v2 != NULL) {
            return v2->f0x527_8;
        }
    }
    return 0;
}

int32_t sub_1405fde00(struct s_1405fde00_0 *a1, struct s_1405fde00_1 *a2, struct s_145334c80_0 *a3)
{
    uint64_t v1;
    uint32_t local_24;

    sub_1405fde70(&local_24);
    v1 = VCALL(a2, 0)(a2, local_24);
    if ((uint8_t)v1 != 0) {
        if ((uint32_t)sub_145334c80(a3, a1->f0x10_8, 1) != 4) {
            VCALL(a1, 14)(a1, ((char *)((void *)a2)) + 32, a2->f0x18_64);
        }
    }
    return v1;
}

void sub_1405fde70(void *a1)
{
    *(uint32_u *)a1 = 0xb5a27023;
    return;
}

uint64_t sub_1405fde80(struct s_1405fde80_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x10_8;
    v2 = VCALL(a1, 13)(a1, a3);
    if (__builtin_expect(!!(v1 == 2), 1)) {
        v2 = (uint32_t)v2 + *(uint32_u *)a2;
    } else if (v1 == 1) {
        v2 = (uint32_t)v2 * *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

int32_t sub_1405fdec0(struct s_1405fdec0_0 *a1, float a2, void *a3, void *a4)
{
    uint32_t v1, v45, v46, v48, v49;
    uint64_t v2, v3, v8, v34, v37, v39, v43, v51;
    struct s_1405fdec0_32 *v4;
    struct s_1405fdec0_33 *v5;
    struct s_1405fdec0_38 *v6;
    void *v7, *v21, *v23, *v24, *v25, *v50, *v52;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v26, v28, v29, v30, v31,
        v32, v33, v38;
    struct s_1405fdec0_40 *v27;
    struct s_144f3ea40_0 *v35;
    struct s_1405fdec0_35 *v36;
    struct s_142c5d670_0 *v40;
    struct s_142c407e0_0 *v41;
    struct s_1405fdec0_36 *v42;
    struct s_1405fdec0_37 *v44;
    struct s_1405fdec0_39 *v47;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144da28f0(v1);
    v3 = (uint32_t)v2;
    v4 = (struct s_1405fdec0_32 *)sub_144da10f0(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v5 = (struct s_1405fdec0_33 *)sub_140c95010(((struct class_146628a10 *)(v4->f0x650_64)));
        if (v5 != NULL) {
            v6 = (struct s_1405fdec0_38 *)v5->f0x948_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_58, &local_e8);
                *(uint128_t *)a3 = local_e8;
                v7 = ((char *)((void *)v6)) + 112;
                local_68 = *(uint128_t *)v7;
                sub_144dc3790(&local_68, &local_e8);
                v3 = (v3 & 0xffffffffffffff00) | 1;
                *(uint128_t *)a4 = local_e8;
                if (v6->f0x30_8 != 3) {
                    return v3;
                }
                v8 = sub_144fa1020(v6->f0x9c_32);
                v9 = *(uint128_t *)(((char *)((void *)v6)) + 80);
                v10 = *(uint128_t *)(((char *)((void *)v6)) + 96);
                v11 = *(uint128_t *)v7;
                v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(v8 + 144));
                v13 = (uint32_t)v12;
                v14 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 64), v11)));
                v15 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
                v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v17 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
                v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11), 0, 1, 2, 7);
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
                return v3;
            }
            v21 = ((char *)((void *)v5)) + 2384;
            v22 = *(uint128_t *)v21;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v22, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 0) {
                local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_78, &local_e8);
                *(uint128_t *)a3 = local_e8;
                *(uint128_t *)a4 = *(uint128_t *)v21;
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v23 = *(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7784);
    if (v23 != NULL) {
        v24 = ((char *)(v23)) + 80;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v24)) & 7) != 0), 1)) {
            *(uint128_t *)a3 = *(uint128_t *)(((char *)(v23)) + 64);
            v25 = (void *)sub_140074070(a1, 0);
            if (__builtin_expect(!!(v25 == NULL), 0)) {
                v26 = *(uint128_t *)v24;
                *(uint128_t *)a4 = v26;
                return (v3 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!((uint8_t)sub_1450e1330(v25, 107) != 0 && (uint8_t)v2 != 0), 0)) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                v27 = (struct s_1405fdec0_40 *)((void * (*)(FD_ANYARGS))sub_144f4a070)(1, 107);
                if (__builtin_expect(!!(v27 != NULL), 0)) {
                    v28 = *(uint128_t *)(((v27->f0x29c_8 & 2) != 0 ? (uint64_t)v27 + 208 : (uint64_t)v27 + 32) + 16);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = (uint128_t)as_u32(a2);
                    *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)a3);
                    return v3;
                }
            }
            v26 = *(uint128_t *)v24;
            *(uint128_t *)a4 = v26;
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    v34 = sub_144f3ea40(((struct class_146628a10 *)(v4->f0x668_64)), 306);
    if (v34 == 0) {
        v35 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        v36 = (struct s_1405fdec0_35 *)sub_1405fe450(v35);
        if (__builtin_expect(!!(v36 != NULL), 0)) {
            v37 = ((uint64_t)(sub_144f3a220(v36->f0x1d0_32)));
            if (v37 == 0) {
                return 0;
            }
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_88, &local_e8);
            *(uint128_t *)a3 = local_e8;
            v38 = *(uint128_t *)(v37 + 112);
            v39 = (uint64_t)local_98;
        } else {
            v40 = (struct s_142c5d670_0 *)sub_14031fd00(a1);
            if (__builtin_expect(!!(v40 != NULL), 0)) {
                sub_142c5d670(v40, a3, a4, 0);
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v41 = (struct s_142c407e0_0 *)sub_1405fe460(a1);
            if (__builtin_expect(!!(v41 != NULL), 0)) {
                sub_142c407e0(v41, a3, a4, 1.0f, 0, 0);
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v42 = (struct s_1405fdec0_36 *)sub_1452f0240(v35);
            if (v42 != NULL) {
                v43 = ((uint64_t)(sub_1413a8340(v42->f0x220_32, v42->f0x270_8)));
                if (__builtin_expect(!!(v43 != 0), 0)) {
                    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_a8, &local_e8);
                    *(uint128_t *)a3 = local_e8;
                    v38 = *(uint128_t *)(v43 + 112);
                    v39 = (uint64_t)local_b8;
                    goto L_b30;
                }
            }
            v44 = (struct s_1405fdec0_37 *)sub_1452dd690(v35);
            if (v44 == NULL) {
                return 0;
            }
            v45 = v44->f0x1a0_32;
            if ((uint8_t)sub_14501bbd0(v45, v44->f0x1f0_8) == 0) {
                return 0;
            }
            v46 = v45 & 0x1ffff;
            if (v46 == 0x1ffff) {
                return 0;
            }
            v47 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
            if (v47 == NULL) {
                return 0;
            }
            v48 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v46 << 2));
            if (((v48 >> 17) & 0x3ff) != v45 >> 22 || (v49 = v47->f0x30_32, (v48 & v49) != v49)) {
                return 0;
            }
            v50 = (void *)v47->f0x0_64;
            if (v50 == NULL) {
                return 0;
            }
            v51 = v46 * v47->f0x8_32;
            local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_c8, &local_e8);
            *(uint128_t *)a3 = local_e8;
            v38 = *(uint128_t *)(((char *)(v50)) + v51 + 112);
            v39 = (uint64_t)local_d8;
            v3 = 0;
        }
    L_b30:
        *(uint128_t *)v39 = v38;
        sub_144dc3790(((void *)(v39)), &local_e8);
        v26 = local_e8;
        *(uint128_t *)a4 = v26;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v52 = (void *)(v34 + 944);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v52))) != 0) {
        sub_144fa06b0(((struct s_1401013c0_1 *)(v52)), ((uint64_t)(a4)));
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

uint64_t sub_1405fe450(struct s_144f3ea40_0 *a1)
{
    return sub_144f3ea40(a1, 366);
}

void *sub_1405fe460(struct s_1405fe460_0 *a1)
{
    struct s_1405fe460_32 *v1;
    void *v2;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_1405fe460_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 445);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                return v2;
            }
        }
    }
    return NULL;
}

int32_t class_1463975c0::vf9(struct s_140214ba0_0 *a2, struct s_14000e2a0_37 *a3)
{
    uint64_t v1;
    uint32_t local_24;

    sub_1405fe510(&local_24);
    v1 = VCALL(a2, 0)(a2, local_24);
    if ((uint8_t)v1 != 0) {
        if ((uint32_t)sub_145334c80(a3, this->f0x10_8, 1) != 4) {
            this->vt->vf14(this, ((char *)((void *)a2)) + 32, a2->f0x18_64);
        }
    }
    return v1;
}

void sub_1405fe510(void *a1)
{
    *(uint32_u *)a1 = 0x5820aedb;
    return;
}

uint64_t class_1463975c0::vf14(void *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->f0x10_8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = this->vt->vf13(this, &local_38);
        v3 = v_fadd32x4(*(uint128_t *)a2, local_38);
    } else {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            v2 = this->vt->vf13(this, &local_48);
            *(uint128_t *)a2 = local_48;
            return v2;
        }
        v2 = this->vt->vf13(this, &local_28);
        v3 = v_fmul32x4(*(uint128_t *)a2, local_28);
    }
    *(uint128_t *)a2 = v3;
    return v2;
}

float sub_1405fe590(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1405fe590_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0.0f;
    }
    v1 = ((struct s_1405fe590_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (;;) {
        if (v1 == NULL) {
            v2 = 0;
            break;
        }
        if (v1->f0x0_32 == a3) {
            v2 = v1->f0x4_32;
            break;
        }
        v1 = (struct s_1405fe590_32 *)v1->f0x8_64;
    }
    return as_f32(v2);
}

int8_t sub_1405fe5c0(float a1, void *a2, void *a3, struct class_1466ceab0 *a4)
{
    struct s_1405fe5c0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (struct s_1405fe5c0_32 *)sub_144f4a070(1);
    if (v1 != NULL) {
        v2 = (v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208;
        v3 = *(uint128_t *)(v2 + 48);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        *(uint128_t *)a2 = v5;
        v6 = *(uint128_t *)(v2 + 16);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = (uint128_t)as_u32(a1);
        v12 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        *(uint128_t *)a3 = v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5);
        *(uint128_t *)a4 = v12;
    }
    return v1 != NULL;
}

int32_t sub_1405fe6a0(struct s_1405fe6a0_0 *a1, float a2, void *a3, void *a4)
{
    uint64_t v1, v3, v12;
    uint32_t v2;
    struct s_1405fe6a0_32 *v4;
    struct s_1405fe6a0_33 *v5;
    struct s_1405fe6a0_34 *v6;
    struct s_1405fe6a0_35 *v7;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((uint64_t)(sub_1453aaf60(1)));
    v2 = a1->f0x9c_32;
    v3 = sub_144e52860(v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_1405fe6a0_32 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_1405fe6a0_33 *)v4->f0x10b8_64;
    }
    v6 = (struct s_1405fe6a0_34 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = NULL;
    } else {
        v7 = (struct s_1405fe6a0_35 *)v6->f0x10c8_64;
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    if ((uint8_t)sub_140e18330(a1, ((struct s_140005a50_0 *)(&local_88))) != 0) {
        v9 = local_88;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
        v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        v8 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
    }
    if (__builtin_expect(!!((uint8_t)sub_1405fe8c0(a1) != 0), 0)) {
        local_78 = v8;
        sub_142557570(&local_98, &local_78);
    } else {
        v13 = *(uint128_t *)(v1 + 48);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_98 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    }
    *(uint128_t *)a3 = local_98;
    if (__builtin_expect(!!(v5 != NULL && v7 != NULL && (v5->f0x14_8 & 1) != 0), 0)) {
        if ((uint8_t)sub_14501bbd0(v7->f0xfc0_32, v7->f0x1010_8) != 0) {
            sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)v7)) + 3936)), ((struct s_140005a50_0 *)(&local_98)));
            *(uint128_t *)a4 = local_98;
            return v3;
        }
    }
    v15 = *(uint128_t *)(v1 + 16);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = (uint128_t)as_u32(a2);
    *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)a3);
    return v3;
}

int32_t sub_1405fe8c0(struct s_1405fe8c0_0 *a1)
{
    void *v1;
    int8_t v2, v3, v10;
    uint64_t v4, v5, v8, v9, v12, v13, v14;
    uint32_t v6, v15;
    struct s_1405fe8c0_32 *v7;
    struct s_140066b50_0 *v11;

    v1 = (void *)sub_144f4a070(0);
    v2 = 1;
    if (v1 == NULL) {
        v3 = 1;
    } else {
        v4 = VCALL(v1, 1)(v1, 0x1f13c983);
        v3 = (uint8_t)v4 ^ 1;
    }
    v5 = sub_1405fcb80(a1);
    v6 = a1->f0x9c_32;
    v7 = (struct s_1405fe8c0_32 *)sub_144d9f7c0(v6);
    if (v7 != NULL) {
        v2 = (v7->f0x1bc_8 & 0xf) == 0;
    }
    v8 = sub_144e6ea40(v6);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v8)));
        v12 = sub_140066b50(v11, 0x85f13c30);
        if (__builtin_expect(!!((uint8_t)sub_140066b50(v11, 0x1ee336fc) != 0), 0)) {
            v13 = sub_145384c10(a1, 1, 0);
        } else {
            v13 = 0;
        }
        v9 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (uint8_t)v13);
        v14 = sub_140066b50(v11, 0xc5ed8095);
        v10 = (uint8_t)v14 ^ 1;
    }
    if (__builtin_expect(!!((v3 | (uint8_t)v5 | v2) == 0), 0)) {
        v15 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & v10);
    } else {
        v15 = 0;
    }
    return v15;
}

void sub_1405fe9b0(struct s_1405fe9b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    struct s_1405fe9b0_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65;
    uint64_t v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x9c_32;
    if (sub_1450bd950(v1) == 0) {
        return;
    }
    v2 = (struct s_1405fe9b0_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (void *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_t *)(((char *)(v3)) + 560);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        v5 = *(uint128_t *)(((char *)(v3)) + 544);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            local_a8 = 0;
            if ((uint8_t)sub_140e18330(a1, ((struct s_140005a50_0 *)(&local_a8))) != 0) {
                v6 = local_a8;
                v7 = *(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32) + 40);
                v8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                v9 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v10 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                v11 = v_fadd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
                v12 = v_shuffle32x4(v6, v11, 0, 1, 6, 3);
                v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
                v15 = v_fround_rtz32x4(v_fmul32x4(v14, v12));
                v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
                v17 = ((uint128_t)v16 << 64) | v16;
                v18 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v17, 0, 1, 2, 4);
                v19 = (uint32_t)v4;
                v20 = v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18)));
                v21 = v_shuffle32x4(v20, v17, 0, 1, 2, 4);
                v22 = v_fround_rtz32x4(v_fmul32x4(v21, v14));
                v23 = (uint32_t)v5;
                v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
                v25 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0)), 0, 1, 2, 7);
                v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v27 = v_shuffle32x4(v_fmuladd32x4(v10, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v18))), v17, 0, 1, 2, 4);
                v28 = v_fmul32x4(v27, v14);
                v29 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
            } else {
                v30 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                v31 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v32 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v33 = (uint32_t)v4;
                v34 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                v35 = v_fmuladd32x4(v34, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31)));
                v36 = v_shuffle32x4(v35, v31, 0, 1, 2, 7);
                v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v38 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37);
                v39 = v_fround_rtz32x4(v_fmul32x4(v38, v36));
                v40 = (uint32_t)v5;
                v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                v42 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v31), 0, 1, 2, 7);
                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v27 = v_shuffle32x4(v_fmuladd32x4(v34, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v31))), v31, 0, 1, 2, 7);
                v28 = v_fmul32x4(v38, v27);
                v29 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
            }
            v44 = v_fround_rtz32x4(v28);
            *(uint128_t *)a2 = v29;
            v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v46 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v44, u128(0xc2000000c2000000, 0xc2000000c2000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v48 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46), v29);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
            v54 = rcpps(v53);
            v55 = (uint128_t)as_u32(*(float_u *)&g_149099a94 * 0.5f);
            v56 = v_fmul32x4(v_fmul32x4(v_fadd32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v48), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
            *(uint128_t *)a3 = v56;
            return;
        }
    }
    v57 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57);
    local_a8 = 0;
    if ((uint8_t)sub_140e18330(a1, ((struct s_140005a50_0 *)(&local_a8))) != 0) {
        v59 = local_a8;
        v60 = *(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32) + 40);
        local_a8 = v_shuffle32x4(v59, v_fadd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v59), 0, 1, 6, 3);
        *(uint128_t *)a2 = local_a8;
    }
    sub_1404f7250(a1, &local_88, &local_98, 1, 0);
    v61 = v_fsub32x4(local_98, local_88);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
    *(uint128_t *)a3 = v56;
    return;
}

void sub_1405fee40(struct s_1405fee40_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v49, v51, v52, v53, v54, v55, v56;
    void *v2, *v22, *v29, *v48, *v50;
    float v21;
    uint8_t local_2a8[48];
    uint128_t local_278;
    uint8_t local_268[48];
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
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a4;
    v2 = ((char *)(a4)) + 16;
    v3 = v_fsub32x4(*(uint128_t *)v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = v_fmul32x4(v8, v3);
    v10 = v_fsub32x4(v1, v9);
    v11 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), v10), v9), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = rsqrtps(v16);
    v19 = v_fmuladd32x4(v9, v_fadd32x4(v17, u128(0x4040000040400000, 0x4040000040400000)), v10);
    v20 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v21 = as_f32((uint32_t)as_u128(tanf(0.17453292f))) * 5.0f;
    v22 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v10;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fadd32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v23 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = v23;
    v24 = v_fmul32x4(v20, v23);
    v25 = v_fsub32x4(v19, v24);
    v26 = v_fadd32x4(v19, v24);
    *(uint128_t *)&local_2a8[32] = v25;
    *(uint128_t *)&local_2a8[16] = v26;
    v27 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v25, v10), v9), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0x4000000040000000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0x4000000040000000;
    *(uint128_t *)v22 = v25;
    v29 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v29 = v26;
    local_168 = v17;
    sub_1405ff490(v22, &local_168, &local_238, local_2a8);
    v30 = v_fmuladd32x4(v_fneg32x4(v3), v8, u128(0x8000000080000000, 0x8000000080000000));
    local_e8 = 0;
    v31 = *(uint128_t *)a2;
    local_f8 = v20;
    v32 = v_fadd32x4(v31, *(uint128_u *)a3);
    *(uint128_t *)&local_268[16] = v32;
    local_188 = v32;
    local_178 = v31;
    local_198 = v30;
    sub_1405ff380(local_268, &local_178, &local_188, &local_238, ((uint64_t)(&local_198)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)));
    local_108 = 0;
    local_118 = v20;
    v33 = *(uint128_t *)a4;
    v34 = *(uint128_t *)v2;
    local_1b8 = v34;
    local_1a8 = v33;
    local_1c8 = v30;
    sub_1405ff380(&local_278, &local_1a8, &local_1b8, &local_238, ((uint64_t)(&local_1c8)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)));
    if (__builtin_expect(!!(a1->f0x120_8 == 0), 0)) {
        v35 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_fmul32x4(v35, *(uint128_u *)&local_268[32]);
        local_138 = *(uint128_t *)local_2a8;
        local_128 = v35;
        *(uint128_t *)&local_2a8[32] = v_fsub32x4(v19, v36);
        v37 = *(uint128_t *)&local_268[16];
        *(uint128_t *)&local_2a8[16] = v_fadd32x4(v19, v36);
        local_1e8 = v37;
        local_1d8 = v31;
        local_1f8 = v30;
        sub_1405ff380(local_268, &local_1d8, &local_1e8, &local_138, ((uint64_t)(&local_1f8)), ((uint64_t)(&local_128)), ((uint64_t)(&local_e8)));
        v38 = *(uint128_t *)local_2a8;
        local_148 = v35;
        local_158 = v38;
        local_218 = v34;
        local_228 = v30;
        local_208 = v33;
        sub_1405ff380(&local_278, &local_208, &local_218, &local_158, ((uint64_t)(&local_228)), ((uint64_t)(&local_148)), ((uint64_t)(&local_108)));
    }
    v39 = v_fsub32x4(*(uint128_t *)local_2a8, local_238);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
    v45 = *(uint128_t *)local_268;
    v46 = rcpps(v44);
    v47 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
    v48 = ((char *)((void *)a1)) + 176;
    v49 = *(uint128_t *)v48;
    v50 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v50 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v47, v45), *(uint128_u *)v50, 0, 1, 6, 7), v45, 0, 5, 2, 3), v17, 0, 1, 6, 3);
    v51 = local_278;
    v52 = *(uint128_t *)&local_2a8[32];
    v53 = v_shuffle32x4(v_shuffle32x4(v49, v_fmul32x4(v47, v51), 4, 5, 2, 3), v51, 0, 5, 2, 3);
    *(uint128_t *)v48 = v53;
    v54 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v2, v10), v9), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = *(uint128_t *)&local_2a8[16];
    *(uint128_t *)v48 = v_shuffle32x4(v53, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), 0, 1, 6, 3);
    *(uint128_t *)v22 = v52;
    *(uint128_t *)v29 = v56;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v19;
    return;
}

void sub_1405ff380(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        v5 = *(uint128_t *)a2;
        v6 = *(uint128_t *)v1;
        v7 = v_fsub32x4(*(uint128_t *)a3, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v5), v6), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fmul32x4(v12, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), v5);
        *(uint128_t *)v3 = v4;
    }
    v19 = v_fsub32x4(v4, *(uint128_u *)a4);
    v20 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), *(uint128_u *)a1, 0, 1, 6, 7), v19, 0, 6, 2, 3);
    return;
}

void sub_1405ff490(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v2;

    v1 = *(uint128_t *)(((char *)(a1)) + 112);
    v2 = ((char *)(a1)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = rcpps(v1);
    v5 = v_fsub32x4(*(uint128_t *)a1, v3);
    v6 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 16), v3);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), *(uint128_u *)a2);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = rsqrtps(v12);
    v15 = rsqrtps(v13);
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v18 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v16));
    v19 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v17));
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v7, v5), v16), v3);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v6, v7), v17), *(uint128_u *)v2);
    return;
}

float sub_1405ff5b0(struct s_1405ff5b0_0 *a1)
{
    struct s_1405ff5b0_32 *v1;
    uint32_t v2, v11, v25, v43, v46, v48, v51, v52, v65;
    struct s_1405ff5b0_33 *v3;
    struct s_1405ff5b0_34 *v4;
    uint64_t v5, v12, v26, v49, v50, v53;
    struct s_140066b50_0 *v6;
    void *v7, *v20, *v45, *v47;
    struct s_1405ff5b0_35 *v8;
    float v9, v16, v18, v21, v27, v42, v58, v63, v78, v81, v82;
    uint128_t v10, v13, v14, v17, v19, v22, v23, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v44, v54, v55, v56, v57, v59, v60, v61, v62, v64, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v79, v80, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95;
    struct s_1405ff5b0_36 *v15;
    struct s_1405ff5b0_38 *v24;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_11c[20];
    uint8_t local_108[16];

    v1 = (struct s_1405ff5b0_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1405ff5b0_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_1405ff5b0_34 *)v3->f0x1eb0_64;
    v5 = sub_144e6ea40(v2);
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v5)));
    }
    v7 = (void *)sub_144f3a1d0(v2);
    if (v7 == NULL) {
        return 0.0f;
    }
    v8 = (struct s_1405ff5b0_35 *)sub_144f3a100(v7, 0, 0);
    if (__builtin_expect(!!(v4 == NULL || v6 == NULL || v8 == NULL), 0)) {
        return 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405fd400(((struct s_1400016d0_33 *)(a1->f0x0_64))) == 0), 1)) {
        return 0.0f;
    }
    v9 = v4->f0x410_f32;
    v10 = *(uint128_t *)(((char *)((void *)v4)) + 576);
    v11 = v3->f0x18_32;
    v12 = sub_140066b50(v6, 0x698c211);
    local_124 = v11;
    sub_140d65780(local_11c, v1, v7, ((struct s_14018d010_32 *)(v4)), 0, v11, (uint8_t)v12);
    v13 = sub_140a8a680(v1->f0x5c_32, v1->f0x9c_32);
    v14 = sub_1405fa7f0(a1);
    v15 = (struct s_1405ff5b0_36 *)sub_140e67cb0(*(uint32_u *)local_11c);
    if (v15 == NULL) {
        v16 = -1.0f;
    } else {
        v16 = f32_max_x86(as_f32((uint32_t)v13) * v15->f0x4_f32, 0.0f);
    }
    v17 = sub_140e67d20(v1);
    if (sub_144fca250(((struct class_1465b6020 *)(sub_145073c10()))) == 0) {
        v18 = v9;
    } else {
        v18 = *(float_u *)(sub_140450a70() + 180) - as_f32((uint32_t)v17);
    }
    v19 = v_shuffle64x2(v10, v10, 1, 2);
    v20 = (void *)v3->f0x1f30_64;
    v21 = as_f32((uint32_t)v19) - as_f32((uint32_t)v17);
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        v22 = 0;
        v23 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v24 = (struct s_1405ff5b0_38 *)sub_144eda820(v1->f0x9c_32);
        if (v24 == NULL) {
            v25 = 1;
        } else {
            v25 = (v24->f0x10_8 & 0x40) == 0;
        }
        v26 = v25;
        VCALL(v20, 8)(v20, local_108, v26, 1);
        v23 = *(uint128_t *)local_108;
        VCALL(v20, 7)(v20, local_108, v26);
        v22 = *(uint128_t *)local_108;
    }
    v27 = v21 + v9;
    if (!(v18 >= 0.0f)) {
        v28 = 0;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
        v29 = v_fsub32x4(v10, v22);
        v30 = v_fsub32x4(v23, v22);
        v31 = v_fmul32x4(v29, v29);
        v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = rsqrtps(v33);
        v35 = v_fmul32x4(v30, v30);
        v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = rsqrtps(v37);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37);
        v40 = rcpps(v39);
        v41 = (uint32_t)v17;
        v28 = v_fmuladd32x4(v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33), v_shuffle32x4(v30, v30, 2, 2, 6, 6)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v_fsub32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
    } else {
        v28 = 0;
    }
    v42 = v4->f0x3fc_f32;
    if (!(v27 > 0.0f)) {
        if (v42 > 0.0f) {
            v43 = as_u32(v42);
        } else {
            v43 = 0;
        }
        return as_f32(v43);
    }
    if (!(v16 + (as_f32((uint32_t)v14) + 0.25f) > v27)) {
        if (v42 > 0.0f) {
            v43 = as_u32(v42);
        } else {
            v43 = 0;
        }
        return as_f32(v43);
    }
    v44 = sub_1401ff510(v6, 0xde470b5e);
    v45 = (void *)v8->f0x28_64;
    v46 = *(uint32_u *)&g_149fefaf8;
    local_120 = 0x5c66421b;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_149fefb00;
        v48 = v46 - 1;
        v49 = v48 & 0x5c66421b;
        for (;;) {
            v50 = v49 << 3;
            v51 = *(uint32_u *)(((char *)(v47)) + v50);
            if (v51 == 0) break;
            if (v51 != 0x5c66421b) goto continue_1405ff9db;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_108)), &local_120);
            v52 = *(uint32_u *)(*(uint64_u *)local_108 + ((uint64_t)*(uint32_u *)&local_108[12] << 3) + 4);
            if ((int32_t)v52 < 0) break;
            if (!((*(uint32_u *)(((char *)(v45)) + ((uint64_t)(v52 >> 5) << 2) + 24) >> (v52 & 0x1f)) & 1)) break;
            v53 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            goto L_b35;
        continue_1405ff9db:
            v49 = (uint32_t)((v50 + 8) >> 3) & v48;
        }
    }
    v53 = (uint32_t)sub_144edd2a0(v1->f0x9c_32);
L_b35:
    v54 = v4->f0x230_32;
    v55 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v56 = v4->f0x234_32;
    v57 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v55));
    v58 = v27 + 0.2f - as_f32((uint32_t)v44);
    v59 = ~insert128(v19, (uint32_t)-(int32_t)(v58 < 0.0f), 0, 32) & insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), v58)), 0, 32);
    v60 = insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v59))), 0, 32);
    v61 = insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < 0.0f), 0, 32);
    v62 = v4->f0x238_32;
    if ((uint8_t)v53 != 0) {
        v63 = 0.17453292f;
    } else {
        v63 = 0.5235988f;
    }
    v64 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v57);
    v65 = local_124;
    v66 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
    *(uint128_t *)&local_11c[4] = ~v61 & v60;
    v67 = (uint128_t)as_u32(v63 * 0.63661975f);
    v68 = v_fround_rne32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0));
    v69 = v_fmuladd32x4(v68, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0));
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmul32x4(v_fmuladd32x4(v70, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69);
    v72 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = v_eq32x4(v_ftosi_rtz32x4(v68) & u128(0x100000001, 0x100000001), 0);
    v74 = v_select32x4(v73, v72, v71);
    v75 = rcpps(v74);
    v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v_select32x4(v73, v71, v72 ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (__builtin_expect(!!((uint8_t)sub_141f876c0(v1, v65, v53) != 0 && v18 > v27), 0)) {
        if (!(as_f32((uint32_t)v28) > v18)) {
            if (as_f32((uint32_t)v28) > v27) {
                v77 = 0;
                v78 = v4->f0x414_f32;
                v79 = rcpps(v76);
                v80 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v79, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), v_fmin_x86_32x4(v_fmax_x86_32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0), v76)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                if (!(v78 >= 0.0f)) {
                    v81 = 1.0f;
                } else {
                    v82 = f32_fma(v78, 0.22222222f, -0.22222222f);
                    v81 = as_f32((uint32_t)v_select32x4(insert128(0x3e638e39, (uint32_t)-(int32_t)(v82 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v82)), 0, 32)));
                }
                return f32_fma(v81, as_f32((uint32_t)v80) * *(float_u *)&local_11c[4], v42);
            }
        } else {
            v66 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
        }
    }
    v83 = v_shuffle32x4(v64, v55, 0, 1, 2, 7);
    v84 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v85 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v84, v84), v83));
    v86 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
    v87 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v83), 4, 5, 2, 3), v_add16x8(v55, v_shuffle32x4(v86, v86, 0, 0, 0, 0)), 0, 1, 2, 7);
    v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v89 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v88, v88, 1, 3), 0x4200000042000000, v87), v10);
    v90 = v_fmul32x4(v89, v89);
    v91 = (uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    v93 = rsqrtps(v92);
    v94 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
    v95 = rcpps(v94);
    v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v95, v_fneg32x4(v95)), v_fsub32x4(v66, v28));
    v78 = v4->f0x414_f32;
    v79 = rcpps(v76);
    v80 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v79, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), v_fmin_x86_32x4(v_fmax_x86_32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0), v76)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (!(v78 >= 0.0f)) {
        v81 = 1.0f;
    } else {
        v82 = f32_fma(v78, 0.22222222f, -0.22222222f);
        v81 = as_f32((uint32_t)v_select32x4(insert128(0x3e638e39, (uint32_t)-(int32_t)(v82 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v82)), 0, 32)));
    }
    return f32_fma(v81, as_f32((uint32_t)v80) * *(float_u *)&local_11c[4], v42);
}

void sub_1405ffcf0(struct s_1405ffcf0_0 *a1, struct s_1405ffcf0_1 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v195;
    uint8_t v4, v199, v200, v215, v216;
    struct s_1405f3dd0_1 *v23;
    uint32_t v24, v39, v107, v196, v197, v198, v203, v204, v205, v206, v207, v208, v209, v210, v213, v214;
    void *v25, *v40, *v211, *v217;
    uint64_t v26, v38, v212, v218;
    struct s_1405ffcf0_32 *v41;
    float v177, v178, v179, v191, v192, v193, v194, v201, v202;
    uint32_t local_24c;
    uint8_t local_248[16];
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint32_t local_1de;
    uint16_t local_1da;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[16];

    if (__builtin_expect(!!(a2->f0x24_32 == 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = a1->f0x120_8;
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 144), v1);
    v6 = v_fsub32x4(v3, v2);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
    v12 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v17 = v_fmul32x4(v16, v6);
    local_178 = v17;
    if (v4 != 1) {
        v18 = v11;
        v19 = v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7));
    } else {
        v18 = v17;
        v19 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7));
        v17 = v11;
    }
    v20 = a1->f0xc0_32;
    v21 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    local_128 = sub_145334cc0(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3), v1, v21);
    local_118 = v21;
    v22 = sub_145334cc0(v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3), v1, v21);
    v23 = (struct s_1405f3dd0_1 *)a1->f0x0_64;
    local_138 = v22;
    sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_100)), v23);
    v24 = a2->f0x24_32;
    if (v24 == 0) {
        a1->f0x12c_32 = 0;
    } else {
        v25 = (void *)a2->f0x28_64;
        v26 = ((uint64_t)v24 << 6) + ((uint64_t)v24 << 7);
        v27 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v16));
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v19);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        local_198 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        v34 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v2, v1)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        local_1d8 = v36;
        v37 = v_fmul32x4(v11, v36);
        local_1a8 = v37;
        local_1b8 = v_fadd32x4(v1, v37);
        local_188 = v28;
        local_1f8 = u128(0x8000000080000000, 0x8000000080000000);
        local_1c8 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_24c = 0;
        local_148 = v2;
        local_238 = v1;
        local_158 = v11;
        local_168 = v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v1);
        v38 = 0;
        v39 = 0;
        v40 = NULL;
        do {
            v41 = (struct s_1405ffcf0_32 *)sub_1451f1f90(((struct s_14000cce0_39 *)(*(uint64_u *)local_100)), ((void *)(*(uint64_u *)&local_100[8])), *(uint64_u *)(((char *)(v25)) + v38));
            if (v41 == NULL || v41->f0xb0_64 == -1 || v41->f0x94_8 == 4) goto continue_b15;
            v42 = v41->f0x84_32;
            v43 = *(uint128_t *)(((char *)((void *)v41)) + 64);
            v44 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v41)) + 96));
            *(uint128_t *)local_228 = v44;
            *(uint128_t *)local_208 = v43;
            v45 = v_fadd32x4(v44, v43);
            v46 = local_118;
            v47 = sub_145334cc0(v45, v_shuffle32x4(v45, v45, 1, 1, 3, 3), v1, v46);
            v48 = v41->f0x8c_32;
            v49 = *(uint128_t *)(((char *)((void *)v41)) + 80);
            v50 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v41)) + 112));
            *(uint128_t *)local_248 = v49;
            *(uint128_t *)local_218 = v50;
            v51 = v_fadd32x4(v50, v49);
            v52 = sub_145334cc0(v51, v_shuffle32x4(v51, v51, 1, 1, 3, 3), v1, v46);
            v53 = local_128;
            v54 = local_138;
            v55 = v_fsub32x4(v_shuffle32x4(v54, v52, 0, 4, 2, 3), v_shuffle32x4(v47, v53, 0, 4, 2, 3));
            v56 = v_select32x4(v_fcmp_ole32x4(0, v55), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v57 = v_fadd32x4(v56, v55);
            v58 = fmodf(v57, 6.2831855f);
            v59 = v_fsub32x4(v_shuffle32x4(v58, as_u128(fmodf(v_shuffle32x4(v57, v57, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v56);
            v60 = v_select32x4(v_fcmp_ole32x4(v59, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v59);
            v61 = v_fsub32x4(v_shuffle32x4(v47, v54, 0, 4, 2, 3), v_shuffle32x4(v53, v52, 0, 4, 2, 3));
            v62 = v_select32x4(v_fcmp_ole32x4(0, v61), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v63 = v_fadd32x4(v62, v61);
            v64 = fmodf(v63, 6.2831855f);
            v65 = v_fsub32x4(v_shuffle32x4(v64, as_u128(fmodf(v_shuffle32x4(v63, v63, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v62);
            v66 = v_select32x4(v_fcmp_ole32x4(v65, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v65);
            if (!(as_f32((uint32_t)v66) > 0.0f) || !(as_f32((uint32_t)v60) > 0.0f)) {
                if (as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) > 0.0f) {
                    if (as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3)) > 0.0f) goto L_1406001a5;
                }
                v67 = v_fcmp_olt32x4(v66, 0);
                if ((~v_shuffle32x4(v67, v67, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                    v68 = v_fcmp_olt32x4(v60, 0);
                    if ((~v_shuffle32x4(v68, v68, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                        v1 = local_238;
                        goto continue_b15;
                    }
                }
            }
        L_1406001a5:
            v69 = *(uint128_t *)local_208;
            v70 = local_158;
            v71 = local_168;
            v72 = v_fsub32x4(*(uint128_t *)v41, v69);
            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rsqrtps(v75);
            v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v77 = *(uint128_t *)(((char *)((void *)v41)) + 32);
            }
            v78 = *(uint128_t *)local_248;
            v79 = local_148;
            v1 = local_238;
            v80 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v41)) + 16), v78);
            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = rsqrtps(v83);
            v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v85 = *(uint128_t *)(((char *)((void *)v41)) + 48);
            }
            v86 = v_fmuladd32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), v77, v69);
            v87 = v_fadd32x4(v86, *(uint128_u *)local_228);
            v88 = v_fmuladd32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), v85, v78);
            v89 = v_fadd32x4(v88, *(uint128_u *)local_218);
            v90 = v_shuffle32x4(v_fmul32x4(v70, v_fsub32x4(v87, v71)), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = v_shuffle32x4(v_fmul32x4(v70, v_fsub32x4(v89, v71)), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v92) >= 0.0f) && !(as_f32((uint32_t)v95) >= 0.0f)) goto continue_b15;
            *(uint128_t *)local_208 = v_shuffle64x2(v86, v86, 1, 2);
            *(uint128_t *)local_248 = v_shuffle64x2(v88, v88, 1, 2);
            if (0.0f > as_f32((uint32_t)v92)) {
                v96 = v_fsub32x4(v87, v89);
                v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = rsqrtps(v99);
                v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96);
                v102 = v_shuffle32x4(v_fmul32x4(v70, v101), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = rcpps(v104);
                v87 = v_fmuladd32x4(v101, v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v105, v104, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105))), v89);
                v106 = local_1d8;
                v107 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            } else {
                v106 = local_1d8;
                if (0.0f > as_f32((uint32_t)v95)) {
                    v108 = v_fsub32x4(v89, v87);
                    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    v112 = rsqrtps(v111);
                    v113 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v108);
                    v114 = v_shuffle32x4(v_fmul32x4(v70, v113), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v117 = rcpps(v116);
                    v89 = v_fmuladd32x4(v113, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v117, v116, u128(0xbf800000bf800000, 0xbf800000bf800000)), v117, v_fneg32x4(v117)), v92), v87);
                    v107 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                } else {
                    v107 = 0;
                }
            }
            v118 = v_fsub32x4(v87, v1);
            v119 = v_fsub32x4(v89, v1);
            v120 = v_fsub32x4(v86, v1);
            v121 = v_fsub32x4(v88, v1);
            *(uint128_t *)local_228 = v118;
            v122 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = rsqrtps(v124);
            v126 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v118);
            v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v130 = rsqrtps(v129);
            v131 = v_shuffle32x4(v_fmul32x4(v70, v128), 0, 0, 1, 2, 7);
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v119);
            v134 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v135 = rcpps(v134);
            v136 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v135, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135), v_fmul32x4(v106, v128), v1);
            v137 = v_shuffle32x4(v_fmul32x4(v70, v133), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = rcpps(v139);
            v141 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
            v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v143 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140), v_fmul32x4(v106, v133), v1);
            v144 = local_178;
            v145 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v146 = rsqrtps(v145);
            v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v120);
            v148 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
            v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            v151 = rsqrtps(v150);
            v152 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v121);
            v153 = rcpps(local_188);
            v154 = v_shuffle32x4(v_fmul32x4(v70, v147), 0, 0, 1, 2, 7);
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v157 = rcpps(v156);
            v158 = v_shuffle32x4(v_fmul32x4(v152, v70), 0, 0, 1, 2, 7);
            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = v_fmuladd32x4(v_fmuladd32x4(v153, local_1c8, u128(0x3f8000003f800000, 0x3f8000003f800000)), v153, v153);
            v162 = rcpps(v160);
            v163 = v_shuffle32x4(v_fmul32x4(v144, v_fsub32x4(v136, v79)), 0, 0, 1, 2, 7);
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            *(uint128_t *)local_218 = v_fmul32x4(v161, v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)));
            v165 = local_1b8;
            v166 = local_198;
            v167 = v_shuffle32x4(v_fmul32x4(v144, v_fsub32x4(v143, v79)), 0, 0, 1, 2, 7);
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)local_228), 0, 0, 1, 2, 7);
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = v_fmul32x4(v161, v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)));
            v172 = v_shuffle32x4(v_fmul32x4(v166, v_fsub32x4(v136, v165)), 0, 0, 1, 2, 7);
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v174 = v_fneg32x4(local_1a8);
            v175 = v_shuffle32x4(v_fmul32x4(v166, v_fsub32x4(v143, v165)), 0, 0, 1, 2, 7);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)));
            v178 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)));
            v179 = v178 - v177;
            v180 = *(uint128_t *)(((char *)((void *)v41)) + 160);
            v181 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v157, v156, u128(0xbf800000bf800000, 0xbf800000bf800000)), v157, v_fneg32x4(v157))), v_fmul32x4(v106, v147), v174), v166), 0, 0, 1, 2, 7);
            v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v185 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v162, v160, u128(0xbf800000bf800000, 0xbf800000bf800000)), v162, v_fneg32x4(v162))), v_fmul32x4(v152, v106), v174), v166), 0, 0, 1, 2, 7);
            v186 = v_shuffle32x4(v_fmul32x4(v119, v70), 0, 0, 1, 2, 7);
            v187 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
            v188 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
            v189 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
            if (0.001f > f32_max_x86(as_f32(as_u32(v179) ^ (uint32_t)local_1f8), v179) && (v191 = as_f32((uint32_t)*(uint128_t *)local_248) - *(float_u *)local_208, 0.001f > f32_max_x86(as_f32(as_u32(v191) ^ (uint32_t)local_1f8), v191)) && (v192 = as_f32((uint32_t)v189) - as_f32((uint32_t)v183), 0.001f > f32_max_x86(as_f32(as_u32(v192) ^ (uint32_t)local_1f8), v192)) && (v193 = as_f32((uint32_t)v190) - as_f32((uint32_t)v184), 0.001f > f32_max_x86(as_f32(as_u32(v193) ^ (uint32_t)local_1f8), v193))) {
                v194 = as_f32((uint32_t)v171) - *(float_u *)local_218;
                if (0.001f > f32_max_x86(as_f32(as_u32(v194) ^ (uint32_t)local_1f8), v194)) {
                    v1 = local_238;
                    goto continue_b15;
                }
                v195 = local_1d8;
                v196 = v_fcmp_olt32x4(v184, v195);
                v197 = v_fcmp_olt32x4(v190, v195);
            } else {
                v196 = v_fcmp_olt32x4(v184, v106);
                v197 = v_fcmp_olt32x4(v190, v106);
            }
            v198 = v196 | v197;
            if (((uint8_t)v198 & 1) == 0) {
                v1 = local_238;
            } else {
                v199 = a1->f0x120_8;
                v200 = v199;
                v201 = as_f32((uint32_t)*(uint128_t *)local_218);
                if (!(v201 > as_f32((uint32_t)v171))) {
                    v202 = v201;
                    v200 = v199 ^ 1;
                    v203 = *(uint128_t *)local_248;
                    v204 = v183;
                    v205 = v189;
                    v206 = v184;
                    v207 = v190;
                    v201 = as_f32((uint32_t)v171);
                    v208 = as_u32(v177);
                    v177 = v178;
                    v178 = as_f32(v208);
                } else {
                    v209 = *(uint128_t *)local_208;
                    *(uint128_t *)local_208 = *(uint128_t *)local_248;
                    v202 = as_f32((uint32_t)v171);
                    v203 = v209;
                    v204 = v189;
                    v205 = v183;
                    v206 = v190;
                    v207 = v184;
                }
                if (v201 >= 0.0f || v202 >= 0.0f) {
                    if (1.0f >= v201 || 1.0f >= v202) {
                        *(uint8_t *)local_248 = v200;
                        *(uint32_u *)local_228 = v107;
                        *(uint32_u *)local_218 = v39;
                        v210 = local_24c;
                        if (v39 != v210) {
                            v211 = v40;
                            v212 = v210;
                        } else {
                            v212 = (v210 < 2 ? 1 : v210 >> 1) + v210;
                            v211 = (void *)sub_144d9c140(16, v212 << 6);
                            if (v210 != 0) {
                                memcpy(v211, v40, (uint64_t)v210 << 6);
                            }
                            if (v40 != NULL) {
                                sub_144d9c130(((uint64_t)(v40)));
                            }
                        }
                        v213 = *(uint128_t *)local_208;
                        v214 = *(uint32_u *)local_218;
                        v215 = *(uint32_u *)local_228;
                        v216 = *(uint8_t *)local_248;
                        local_24c = v212;
                        v217 = ((char *)(v211)) + ((uint64_t)v214 << 6);
                        *(float_u *)v217 = v178;
                        *(float_u *)(((char *)(v217)) + 4) = v177;
                        *(uint32_u *)(((char *)(v217)) + 8) = v213;
                        *(uint32_u *)(((char *)(v217)) + 12) = v203;
                        *(uint32_u *)(((char *)(v217)) + 16) = v204;
                        *(uint32_u *)(((char *)(v217)) + 20) = v205;
                        *(uint32_u *)(((char *)(v217)) + 24) = v206;
                        *(uint32_u *)(((char *)(v217)) + 28) = v207;
                        *(float_u *)(((char *)(v217)) + 32) = v202;
                        *(float_u *)(((char *)(v217)) + 36) = v201;
                        *(uint8_t *)(((char *)(v217)) + 40) = v216;
                        *(uint8_t *)(((char *)(v217)) + 41) = v215;
                        *(uint32_u *)(((char *)(v217)) + 42) = local_1de;
                        *(uint16_u *)(((char *)(v217)) + 46) = local_1da;
                        *(uint128_t *)(((char *)(v217)) + 48) = v180;
                        v39 = v214 + 1;
                        v1 = local_238;
                        v40 = v211;
                    } else {
                        v1 = local_238;
                    }
                } else {
                    v1 = local_238;
                }
            }
        continue_b15:
            v38 = v38 + 192;
        } while (v26 != v38);
        a1->f0x12c_32 = 0;
        if (v39 != 0) {
            v218 = (uint64_t)v39 << 6;
            sub_1456ccaa0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 296)), v39);
            memcpy(((void *)(a1->f0x130_64)), v40, v218);
            a1->f0x12c_32 = v39;
        }
        if (v40 != NULL) {
            sub_144d9c130(((uint64_t)(v40))); return;
        }
    }
    return;
}

void *sub_140600aa0(struct s_140600aa0_0 *a1, uint32_t a2, float a3)
{
    struct s_140600aa0_32 *v1;
    int32_t v2;
    void *v3, *v4, *v5;
    uint64_t v6;

    if ((int32_t)a2 < 0) {
        return NULL;
    }
    if (a1->f0xdc_32 <= a2) {
        return NULL;
    }
    v1 = (struct s_140600aa0_32 *)sub_140600b30(((void *)(a1->f0xe0_64)), ((void *)(a1->f0xf0_64)), a2);
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        v3 = NULL;
    } else {
        v5 = (void *)a1->f0xd0_64;
        v4 = (void *)v1->f0x8_64;
        v6 = 0;
        for (;;) {
            v3 = ((char *)(v5)) + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (v6 << 2)) << 6);
            if (!(a3 >= *(float_u *)(((char *)(v3)) + 32))) goto continue_b6;
            if (*(float_u *)(((char *)(v3)) + 36) > a3) break;
        continue_b6:
            v6 = v6 + 1;
            if ((uint64_t)v2 == v6) {
                v3 = NULL;
                break;
            }
        }
    }
    return v3;
}

void *sub_140600b30(void *a1, void *a2, uint32_t a3)
{
    return ((char *)(a1)) + ((uint64_t)*(uint32_u *)(((char *)(a2)) + ((uint64_t)a3 << 2)) << 4);
}

void sub_140600b40(struct s_140600b40_0 *a1, struct s_140600b40_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a2->f0x4_f32 - a1->f0x0_f32;
    if (0.001f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) && (v2 = a2->f0xc_f32 - a1->f0x8_f32, 0.001f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) && (v3 = a2->f0x14_f32 - a1->f0x10_f32, 0.001f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) && (v4 = a2->f0x1c_f32 - a1->f0x18_f32, 0.001f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        v5 = a2->f0x24_f32 - a1->f0x20_f32;
        if (0.001f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
            return;
        }
    }
    v6 = a2->f0x0_f32 - a1->f0x4_f32;
    if (0.001f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) && (v7 = a2->f0x8_f32 - a1->f0xc_f32, 0.001f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) && (v8 = a2->f0x10_f32 - a1->f0x14_f32, 0.001f > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) && (v9 = a2->f0x18_f32 - a1->f0x1c_f32, 0.001f > f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9))) {
        v10 = a2->f0x20_f32 - a1->f0x24_f32;
        if (0.001f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
            return;
        }
    }
    return;
}

struct class_146344f50 *class_146344f50::ctor()
{
    this->vt = ((struct class_146344f50_vtbl *)((void *)&g_14651d140));
    this->f0x8_64 = 0xffffffff;
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    this->vt = ((struct class_146344f50_vtbl *)((void *)&g_146344f50));
    sub_14086ba80(((struct s_140095710_0 *)(((char *)((void *)this)) + 48)));
    *(v256_u *)(((char *)((void *)this)) + 1520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1504) = v256(0, 0, 0, 0);
    this->f0x600_64 = 0xffffffff00000000;
    this->f0x608_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1584) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    this->f0x640_64 = 0xffffffff00000000;
    this->f0x648_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1632) = v256(0, 0, 0, 0);
    this->f0x680_64 = 0xffffffff00000000;
    this->f0x688_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1696) = v256(0, 0, 0, 0);
    this->f0x6c0_64 = 0xffffffff00000000;
    this->f0x6c8_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1760) = v256(0, 0, 0, 0);
    this->f0x700_64 = 0xffffffff00000000;
    this->f0x708_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1824) = v256(0, 0, 0, 0);
    this->f0x740_64 = 0xffffffff00000000;
    this->f0x748_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1888) = v256(0, 0, 0, 0);
    this->f0x780_64 = 0xffffffff00000000;
    this->f0x788_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1952) = v256(0, 0, 0, 0);
    this->f0x7c0_64 = 0xffffffff00000000;
    this->f0x7c8_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 2032) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2016) = v256(0, 0, 0, 0);
    this->f0x800_64 = 0xffffffff00000000;
    this->f0x808_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 2096) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2080) = v256(0, 0, 0, 0);
    this->f0x840_64 = 0xffffffff00000000;
    this->f0x848_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 2160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2144) = v256(0, 0, 0, 0);
    this->f0x880_64 = 0xffffffff00000000;
    this->f0x888_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 2224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2208) = v256(0, 0, 0, 0);
    this->f0x8c0_64 = 0xffffffff00000000;
    this->f0x8c8_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 2288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2272) = v256(0, 0, 0, 0);
    this->f0x900_64 = 0xffffffff00000000;
    this->f0x908_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2336) = v256(0, 0, 0, 0);
    this->f0x940_64 = 0xffffffff00000000;
    this->f0x948_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 2416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2400) = v256(0, 0, 0, 0);
    this->f0x980_64 = 0xffffffff00000000;
    this->f0x988_16 = 0xffff;
    this->f0x9a0_32 = 1;
    this->f0x9a0_32 = 0;
    return this;
}

void sub_140600ec0(struct s_140600ec0_0 *a1, uint32_t a2, struct s_140600ec0_2 *a3, uint64_t a4)
{
    struct s_140600ec0_32 *v1;
    int32_t v2;
    uint64_t v3, v15;
    uint32_t v4, v14;
    float v5, v6, v10, v11, v12;
    uint128_t v7, v8, v9;
    struct s_140600ec0_33 *v13;
    struct s_140600ec0_35 *v16;
    void *v17;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];

    local_f0 = a4;
    if ((int32_t)a2 < 0 || a1->f0xdc_32 <= a2) {
        return;
    }
    sub_1406010d0(((struct s_140600aa0_0 *)(a1)), local_98, local_c8);
    v1 = (struct s_140600ec0_32 *)sub_140600b30(((void *)(a1->f0xe0_64)), ((void *)(a1->f0xf0_64)), a2);
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v1->f0x8_64 + (v3 << 2));
        sub_140601c30(((struct s_140600aa0_0 *)(a1)), ((struct s_1405fcfc0_37 *)(((uint64_t)v4 << 6) + a1->f0xd0_64)), local_b8, local_c8, ((uint64_t)(local_a8)), ((uint64_t)(local_98)), ((uint64_t)(local_d8)), ((uint64_t)(local_e8)));
        v5 = *(float_u *)&local_e8[12];
        v6 = *(float_u *)&local_d8[12];
        v7 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)local_d8);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (!((v6 - v5) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10)) >= a3->f0x0_f32)) goto continue_b5;
        v12 = v5 - v6;
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12) > a3->f0x4_f32)) goto continue_b5;
        v13 = (struct s_140600ec0_33 *)local_f0;
        v14 = v13->f0x4_32;
        if (v14 != v13->f0x0_32) {
            v15 = v14;
        } else {
            sub_140054850(((struct s_140054850_0 *)(local_f0)), (v14 > 1 ? v14 >> 1 : 1) + v14);
            v15 = *(uint32_u *)(local_f0 + 4);
        }
        v16 = (struct s_140600ec0_35 *)local_f0;
        v17 = (void *)v16->f0x8_64;
        v16->f0x4_32 = v15 + 1;
        *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v15 << 2)) = v4;
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return;
}

void sub_1406010d0(struct s_1406010d0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    v7 = v_fmul32x4(v6, v1);
    v8 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v6));
    *(uint128_t *)a2 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(uint128_t *)a3 = v7;
    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)(((char *)((void *)a1)) + 32));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    *(uint128_t *)(((char *)(a3)) + 16) = v14;
    if (__builtin_expect(!!(a1->f0xc0_8 != 1), 0)) {
        v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7));
        v16 = v14;
        v14 = v7;
        v7 = v16;
    } else {
        v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7));
    }
    v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v15);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    return;
}

uint64_t sub_1406011f0(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v11, *v17, *v19, *v22, *v23, *v25, *v26, *v27, *v28, *v37, *v39, *v40, *v42,
        *v45, *v46, *v48, *v49, *v50, *v52, *v53, *v54;
    int64_t v5, v7, v8, v10, v15, v16, v35, v43;
    int64_t v6, v9, v13, v14, v21, v31, v32, v33, v34, v36, v44;
    float v12, v29, v51;
    v256_t v18, v20, v24, v30, v38, v41, v47;
    uint8_t local_88[28];
    uint8_t local_68[32];

    v1 = ((char *)(a2)) - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2048), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142c850c0(((struct s_140095400_0 *)(local_68)), a1, a2);
                v3 = *(ptr_u *)local_68;
                v4 = *(ptr_u *)&local_68[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1406011f0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1406011f0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = ((char *)(v2)) - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        v5 = ((uint64_t)v1 >> 6) - 1;
        v7 = (v5 << 6) + (uint64_t)a1;
        v6 = v5 >> 1;
        v9 = (uint64_t)v1 >> 7;
        v8 = (v6 << 6) + (uint64_t)a1;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)(a1)) + (v10 << 6);
            *(v256_u *)local_68 = *(v256_u *)v11;
            v12 = *(float_u *)(((char *)(v11)) + 32);
            *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(v11)) + 48);
            *(uint128_t *)local_88 = *(uint128_u *)(((char *)(v11)) + 36);
            if (v9 > v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v13 = v15 + 1;
                    v16 = v15 + 2;
                    if (!(*(float_u *)(((char *)(a1)) + (v13 << 6) + 32) > *(float_u *)(((char *)(a1)) + (v16 << 6) + 32))) {
                        v13 = v16;
                    }
                    v17 = ((char *)(a1)) + (v13 << 6);
                    v18 = *(v256_u *)v17;
                    v19 = ((char *)(a1)) + (v14 << 6);
                    *(v256_u *)(((char *)(v19)) + 32) = *(v256_u *)(((char *)(v17)) + 32);
                    *(v256_u *)v19 = v18;
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)(uint64_t)v1 & 0x40) == 0 && v13 == v6) {
                v20 = *(v256_u *)v7;
                *(v256_u *)(v8 + 32) = *(v256_u *)(v7 + 32);
                *(v256_u *)v8 = v20;
                v13 = v5;
            }
            if (v13 >= v9) {
                for (;;) {
                    v21 = (v13 - 1) >> 1;
                    v22 = ((char *)(a1)) + (v21 << 6);
                    v23 = ((char *)(v22)) + 32;
                    if (!(v12 > *(float_u *)v23)) break;
                    v24 = *(v256_u *)v22;
                    v25 = ((char *)(a1)) + (v13 << 6);
                    *(v256_u *)(((char *)(v25)) + 32) = *(v256_u *)v23;
                    *(v256_u *)v25 = v24;
                    if (v21 < v9) {
                        v13 = v21;
                        break;
                    }
                    v13 = v21;
                }
            }
            v26 = ((char *)(a1)) + (v13 << 6);
            *(v256_u *)v26 = *(v256_u *)local_68;
            *(float_u *)(((char *)(v26)) + 32) = v12;
            *(uint128_u *)(((char *)(v26)) + 36) = *(uint128_t *)local_88;
            *(uint128_u *)(((char *)(v26)) + 48) = *(uint128_u *)&local_88[12];
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v1 = ((char *)(a2)) - (uint64_t)a1;
        if ((int64_t)v1 < 65) {
            return (uint64_t)v1;
        }
        for (;;) {
            v27 = ((char *)(a2)) - 64;
            *(v256_u *)local_68 = *(v256_u *)v27;
            v28 = ((char *)(a2)) - 32;
            v29 = *(float_u *)v28;
            *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(a2)) - 16);
            *(uint128_t *)local_88 = *(uint128_u *)(((char *)(a2)) - 28);
            v30 = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v27 = *(v256_u *)a1;
            *(v256_u *)v28 = v30;
            v1 = ((char *)(v27)) - (uint64_t)a1;
            v31 = ((int64_t)v1 >> 6) - 1;
            v32 = v31 >> 1;
            if (v32 < 1) {
                v33 = 0;
            } else {
                v34 = 0;
                do {
                    v35 = v34 << 1;
                    v33 = v35 + 1;
                    v36 = v35 + 2;
                    if (!(*(float_u *)(((char *)(a1)) + (v33 << 6) + 32) > *(float_u *)(((char *)(a1)) + (v36 << 6) + 32))) {
                        v33 = v36;
                    }
                    v37 = ((char *)(a1)) + (v33 << 6);
                    v38 = *(v256_u *)v37;
                    v39 = ((char *)(a1)) + (v34 << 6);
                    *(v256_u *)(((char *)(v39)) + 32) = *(v256_u *)(((char *)(v37)) + 32);
                    *(v256_u *)v39 = v38;
                    v34 = v33;
                } while (v34 < v32);
            }
            if (((uint8_t)(uint64_t)v1 & 0x40) == 0 && v33 == v32) {
                v40 = ((char *)(a1)) + (v31 << 6);
                v41 = *(v256_u *)v40;
                v42 = ((char *)(a1)) + (v32 << 6);
                *(v256_u *)(((char *)(v42)) + 32) = *(v256_u *)(((char *)(v40)) + 32);
                *(v256_u *)v42 = v41;
                v33 = v31;
            }
            if (v33 < 1) goto continue_b47;
            for (;;) {
                v43 = v33 - 1;
                v44 = v43 >> 1;
                v45 = ((char *)(a1)) + (v44 << 6);
                v46 = ((char *)(v45)) + 32;
                if (!(v29 > *(float_u *)v46)) break;
                v47 = *(v256_u *)v45;
                v48 = ((char *)(a1)) + (v33 << 6);
                *(v256_u *)(((char *)(v48)) + 32) = *(v256_u *)v46;
                *(v256_u *)v48 = v47;
                if (v43 <= 1) {
                    v33 = 0;
                    break;
                }
                v33 = v44;
            }
        continue_b47:
            v49 = ((char *)(a1)) + (v33 << 6);
            *(v256_u *)v49 = *(v256_u *)local_68;
            *(float_u *)(((char *)(v49)) + 32) = v29;
            *(uint128_u *)(((char *)(v49)) + 36) = *(uint128_t *)local_88;
            *(uint128_u *)(((char *)(v49)) + 48) = *(uint128_u *)&local_88[12];
            if ((int64_t)v1 <= 64) {
                return (uint64_t)v1;
            }
            a2 = v27;
        }
    }
L_b1:
    if (a1 == a2) {
        return (uint64_t)v1;
    }
    v1 = ((char *)(a1)) + 64;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    v50 = a1;
    do {
        *(v256_u *)local_68 = *(v256_u *)v1;
        v51 = *(float_u *)(((char *)(v50)) + 96);
        *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(v50)) + 112);
        *(uint128_t *)local_88 = *(uint128_u *)(((char *)(v50)) + 100);
        if (!(*(float_u *)(((char *)(a1)) + 32) > v51)) {
            if (!(*(float_u *)(((char *)(v1)) - 32) > v51)) {
                v52 = v1;
            } else {
                v53 = v1;
                for (;;) {
                    *(v256_u *)(((char *)(v53)) + 32) = *(v256_u *)(((char *)(v53)) - 32);
                    v52 = ((char *)(v53)) - 64;
                    *(v256_u *)v53 = *(v256_u *)v52;
                    if (*(float_u *)(((char *)(v53)) - 96) > v51) {
                        v53 = v52;
                    } else {
                        break;
                    }
                }
            }
            *(v256_u *)v52 = *(v256_u *)local_68;
        } else {
            sub_140301860(a1, v1, ((char *)(v50)) + 128);
            *(v256_u *)a1 = *(v256_u *)local_68;
            v52 = a1;
        }
        *(float_u *)(((char *)(v52)) + 32) = v51;
        *(uint128_u *)(((char *)(v52)) + 36) = *(uint128_t *)local_88;
        *(uint128_u *)(((char *)(v52)) + 48) = *(uint128_u *)&local_88[12];
        v54 = ((char *)(v1)) + 64;
        v50 = v1;
        v1 = v54;
    } while (v1 != a2);
    return (uint64_t)v54;
}

void sub_140601670(struct s_140601670_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_140601670_32 *v1;
    int32_t v2;
    uint64_t v3, v7, v9, v10, v11, v44, v48;
    struct s_140601670_33 *v4;
    void *v5, *v6, *v8, *v12, *v13, *v46, *v49;
    uint128_t v14, v15, v16, v17, v18, v19, v23, v28, v32, v33, v34, v35, v38, v40;
    bool v20;
    float v21, v22, v24, v25, v26, v27, v29, v31, v36, v37, v39, v41;
    struct s_140601670_34 *v30;
    struct s_140601670_36 *v42;
    uint32_t v43, v45, v47;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    local_1a8 = a4;
    local_198 = (uint64_t)a3;
    if ((int32_t)a2 < 0 || a1->f0xdc_32 <= a2) {
        return;
    }
    sub_1406010d0(a1, local_f8, local_168);
    v1 = (struct s_140601670_32 *)sub_140600b30(((void *)(a1->f0xe0_64)), ((void *)(a1->f0xf0_64)), a2);
    v2 = v1->f0x4_32;
    local_178 = (uint64_t)v1;
    if (v2 < 1) {
        return;
    }
    local_180 = v2;
    local_188 = -(int64_t)v2;
    v3 = 1;
    do {
        v4 = (struct s_140601670_33 *)local_178;
        local_1b0 = v3;
        v5 = (void *)v4->f0x8_64;
        v6 = (void *)a1->f0xd0_64;
        v7 = *(uint32_u *)(((char *)(v5)) + (v3 << 2) - 4);
        local_170 = (uint64_t)v6;
        v8 = ((char *)(v6)) + (v7 << 6);
        sub_140601c30(a1, ((struct s_1405fcfc0_37 *)(v8)), local_158, local_168, ((uint64_t)(local_148)), ((uint64_t)(local_f8)), ((uint64_t)(&local_108)), ((uint64_t)(local_138)));
        v9 = local_1b0;
        v10 = local_180;
        local_1a0 = v7;
        if (v9 >= v10) {
            if (!(1.0f > *(float_u *)(((char *)(v8)) + 36))) goto continue_b16;
        } else {
            v11 = *(uint32_u *)(((char *)(v5)) + (v9 << 2));
            v12 = (void *)local_170;
            local_190 = v11;
            v13 = ((char *)(v12)) + (v11 << 6);
            sub_140601c30(a1, ((struct s_1405fcfc0_37 *)(v13)), local_158, local_168, ((uint64_t)(local_148)), ((uint64_t)(local_f8)), ((uint64_t)(&local_118)), ((uint64_t)(&local_128)));
            v14 = v_fsub32x4(*(uint128_t *)local_138, local_108);
            v15 = v_fsub32x4(local_128, local_118);
            v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)(((char *)((void *)a1)) + 32));
            v17 = sub_144f7b090(v14, v_shuffle32x4(v14, v14, 1, 1, 3, 3));
            v18 = sub_144f7b090(v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3));
            v19 = sub_144f7b090(v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3));
            v20 = *(uint8_t *)(((char *)(v13)) + 40) == 0;
            if (__builtin_expect(!!(v20 && a1->f0xc0_8 != 0), 0)) {
                v21 = as_f32((uint32_t)v18) - as_f32((uint32_t)v17);
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v23 = fmodf(v22 + v21, 6.2831855f);
                v24 = as_f32((uint32_t)v23) - v22;
                v25 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32)));
            } else {
                v26 = as_f32((uint32_t)v18) - as_f32((uint32_t)v17);
                v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
                v28 = fmodf(v27 + v26, 6.2831855f);
                v29 = as_f32((uint32_t)v28) - v27;
                v25 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0xc0490fdb, insert128(v28, as_u32(v29), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
            v30 = (struct s_140601670_34 *)local_198;
            if (__builtin_expect(!!(!(3.1415927f > v25)), 0)) {
                v7 = 0xffffffff;
                v9 = local_1b0;
            } else {
                v31 = v30->f0xc_f32;
                if (__builtin_expect(!!(!(v25 >= v31)), 1)) {
                    v7 = 0xffffffff;
                    v9 = local_1b0;
                } else {
                    v32 = v_fmul32x4(v15, v15);
                    v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v35 = rsqrtps(v34);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34))) > v30->f0x10_f32)), 1)) {
                        v7 = 0xffffffff;
                        v9 = local_1b0;
                    } else {
                        v36 = as_f32((uint32_t)v18) - as_f32((uint32_t)v19);
                        v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v38 = fmodf(v37 + v36, 6.2831855f);
                        v39 = as_f32((uint32_t)v38) - v37;
                        v40 = insert128(v38, as_u32(v39), 0, 32);
                        if (a1->f0xc0_8 == 0) {
                            v41 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v40 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        } else {
                            v41 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v40));
                        }
                        v9 = local_1b0;
                        if (v20) {
                            if (!(v41 > v31 + -1.5707964f)) {
                                v7 = 0xffffffff;
                                v9 = local_1b0;
                            } else {
                                v9 = local_1b0;
                                if (!(1.5707964f > v41)) {
                                    v7 = 0xffffffff;
                                } else {
                                    v7 = (uint32_t)local_190;
                                }
                            }
                        } else if (-1.5707964f - v31 > v41) {
                            v7 = 0xffffffff;
                        } else {
                            v7 = 0xffffffff;
                        }
                    }
                }
            }
        }
        if ((uint32_t)v7 == -1) goto continue_b16;
        if (!(*(float_u *)&local_138[12] > *(float_u *)(local_198 + 8))) goto continue_b16;
        v42 = (struct s_140601670_36 *)local_1a8;
        v43 = v42->f0x4_32;
        if (v43 != v42->f0x0_32) {
            v44 = v43;
        } else {
            sub_140054850(v42, (v43 < 2 ? 1 : v43 >> 1) + v43);
            v42 = (struct s_140601670_36 *)local_1a8;
            v44 = v42->f0x4_32;
        }
        v45 = local_1a0;
        v46 = (void *)v42->f0x8_64;
        v42->f0x4_32 = v44 + 1;
        *(uint32_u *)(((char *)(v46)) + ((uint64_t)(uint32_t)v44 << 2)) = v45;
        v47 = v42->f0x4_32;
        if (v47 != v42->f0x0_32) {
            v48 = v47;
        } else {
            sub_140054850(v42, (v47 < 2 ? 1 : v47 >> 1) + v47);
            v42 = (struct s_140601670_36 *)local_1a8;
            v48 = v42->f0x4_32;
        }
        v49 = (void *)v42->f0x8_64;
        v42->f0x4_32 = v48 + 1;
        *(uint32_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 2)) = v7;
        v9 = local_1b0;
    continue_b16:
        v3 = v9 + 1;
    } while (local_188 + v9 != 0);
    return;
}

void sub_140601c30(struct s_140601c30_0 *a1, struct s_140601c30_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140601c30_33 *v1;
    struct s_140601c30_32 *v2;
    void *v3, *v4, *v8;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19;
    float v7, v15;

    v1 = (struct s_140601c30_33 *)a8;
    v2 = (struct s_140601c30_32 *)a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = a2->f0x18_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = as_f32((uint32_t)v6) / a1->f0x70_f32;
    v8 = ((char *)((void *)a1)) + 32;
    v9 = (uint128_t)as_u32((-0.5f + a2->f0x20_f32) * v7);
    v10 = *(uint128_t *)a2;
    v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) * v7);
    v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v3, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(*(uint128_t *)v4, *(uint128_u *)a4), v_fmuladd32x4(v6, *(uint128_t *)a3, *(uint128_u *)v8)));
    *(uint128_t *)v2 = v_shuffle32x4(v12, *(uint128_u *)v2, 0, 1, 2, 7);
    v2->f0x8_32 = (uint32_t)(v10 >> 64);
    v2->f0xc_32 = (uint32_t)(v_fsub32x4(v12, v10) >> 64);
    v13 = a2->f0x1c_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = as_f32((uint32_t)v14) / a1->f0x70_f32;
    v16 = (uint128_t)as_u32((-0.5f + a2->f0x24_f32) * v15);
    v17 = *(uint128_u *)(((char *)((void *)a2)) + 4);
    v18 = (uint128_t)as_u32(as_f32((uint32_t)v17) * v15);
    v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v3, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(*(uint128_t *)v4, *(uint128_u *)a4), v_fmuladd32x4(v14, *(uint128_t *)a3, *(uint128_u *)v8)));
    *(uint128_t *)v1 = v_shuffle32x4(v19, *(uint128_u *)v1, 0, 1, 2, 7);
    v1->f0x8_32 = (uint32_t)(v17 >> 64);
    v1->f0xc_32 = (uint32_t)(v_fsub32x4(v19, v17) >> 64);
    return;
}

void sub_140601d20(void *a1, void *a2, uint64_t a3, struct s_142c84d60_0 *a4)
{
    uint64_t v1, v4, v5, v7, v8, v9, v15, v21, v33, v35, v36, v39, v41, v42, v47, v54, v58, v61, v62;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v37, *v43, *v50, *v52, *v55, *v63, *v72, *v75, *v78, *v79,
        *v83, *v86, *v90, *v95, *v96, *v98, *v99, *v101;
    int64_t v3, v11, v14, v16, v17, v18, v19, v22, v26;
    uint32_t v6, v12, v13, v23, v27, v28, v29, v30, v32, v34, v38, v40, v44, v45, v46, v48, v49, v51,
        v53, v56, v57, v59, v60, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v76, v77, v80, v81,
        v82, v84, v85, v87, v88, v89, v91, v92, v93, v94, v97, v100;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    local_88 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 1)) {
        v2 = a2;
        do {
            local_80 = (uint64_t)a1;
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    v7 = v3 - 1;
                    if (v3 > (int64_t)v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 3);
                            if ((uint8_t)sub_142c84d60(a4, *(uint32_u *)(((char *)(v10)) + 8), *(uint32_u *)(((char *)(v10)) + 4)) != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if ((int64_t)v8 >= v3) {
                        for (;;) {
                            v11 = (int64_t)(v8 - 1) >> 1;
                            v12 = *(uint32_u *)(((char *)(a1)) + (v11 << 2));
                            if ((uint8_t)sub_142c84d60(a4, v12, v6) == 0) break;
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v6;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    v2 = ((char *)(v2)) - 4;
                    v13 = *(uint32_u *)v2;
                    v14 = (uint64_t)v2 - (uint64_t)a1;
                    v15 = v14 >> 2;
                    *(uint32_u *)v2 = *(uint32_u *)a1;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = ((char *)(a1)) + (v19 << 3);
                            if ((uint8_t)sub_142c84d60(a4, *(uint32_u *)(((char *)(v20)) + 8), *(uint32_u *)(((char *)(v20)) + 4)) != 0) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v19 << 2)) = *(uint32_u *)(((char *)(a1)) + (v18 << 2));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 4) == 0 && v18 == v17) {
                        *(uint32_u *)(((char *)(a1)) + (v17 << 2)) = *(uint32_u *)(((char *)(a1)) + (v15 << 2) - 4);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b113;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint32_u *)(((char *)(a1)) + (v22 << 2));
                        if ((uint8_t)sub_142c84d60(a4, v23, v13) == 0) break;
                        *(uint32_u *)(((char *)(a1)) + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b113:
                    *(uint32_u *)(((char *)(a1)) + (v18 << 2)) = v13;
                    if (v14 <= 4) {
                        return;
                    }
                }
            }
            local_60 = (uint64_t)a2;
            local_58 = a3;
            local_68 = v3;
            v24 = ((char *)(a1)) + (v3 << 2);
            v25 = ((char *)(v2)) - 4;
            v26 = (int64_t)((uint64_t)v25 - (uint64_t)a1) >> 2;
            if (v26 < 41) {
                v28 = *(uint32_u *)a1;
                v27 = *(uint32_u *)v24;
                if ((uint8_t)sub_142c84d60(a4, v27, v28) == 0) {
                    v29 = v27;
                } else {
                    *(uint32_u *)v24 = v28;
                    *(uint32_u *)a1 = v27;
                    v29 = *(uint32_u *)v24;
                }
                v30 = *(uint32_u *)v25;
                if ((uint8_t)sub_142c84d60(a4, v30, v29) == 0) {
                    v31 = v24;
                } else {
                    *(uint32_u *)v25 = v29;
                    *(uint32_u *)v24 = v30;
                    v32 = *(uint32_u *)a1;
                    if ((uint8_t)sub_142c84d60(a4, v30, v32) == 0) {
                        v31 = v24;
                    } else {
                        *(uint32_u *)v24 = v32;
                        *(uint32_u *)a1 = v30;
                        v31 = v24;
                    }
                }
            } else {
                v33 = v26 + 1;
                v34 = *(uint32_u *)a1;
                v35 = v33 >> 3;
                v36 = v35 << 2;
                v37 = ((char *)(a1)) + v36;
                v38 = *(uint32_u *)v37;
                v39 = sub_142c84d60(a4, v38, v34);
                local_48 = (uint64_t)v25;
                if ((uint8_t)v39 == 0) {
                    v40 = v38;
                } else {
                    *(uint32_u *)v37 = v34;
                    *(uint32_u *)a1 = v38;
                    v40 = *(uint32_u *)v37;
                }
                v41 = v35 << 1;
                v42 = v33 & 0xfffffffffffffff8;
                v43 = ((char *)(a1)) + v42;
                v44 = *(uint32_u *)v43;
                if ((uint8_t)sub_142c84d60(a4, v44, v40) != 0) {
                    *(uint32_u *)v43 = v40;
                    *(uint32_u *)v37 = v44;
                    v45 = *(uint32_u *)a1;
                    if ((uint8_t)sub_142c84d60(a4, v44, v45) != 0) {
                        *(uint32_u *)v37 = v45;
                        *(uint32_u *)a1 = v44;
                    }
                }
                v46 = *(uint32_u *)v24;
                v47 = -v35;
                v48 = *(uint32_u *)(((char *)(v24)) - v36);
                if ((uint8_t)sub_142c84d60(a4, v46, v48) == 0) {
                    v49 = v46;
                } else {
                    *(uint32_u *)v24 = v48;
                    *(uint32_u *)(((char *)(v24)) + (v47 << 2)) = v46;
                    v49 = *(uint32_u *)v24;
                }
                v50 = ((char *)(v24)) + v36;
                v51 = *(uint32_u *)v50;
                if ((uint8_t)sub_142c84d60(a4, v51, v49) != 0) {
                    *(uint32_u *)v50 = v49;
                    *(uint32_u *)v24 = v51;
                    v52 = ((char *)(v24)) + (v47 << 2);
                    v53 = *(uint32_u *)v52;
                    if ((uint8_t)sub_142c84d60(a4, v51, v53) != 0) {
                        *(uint32_u *)v24 = v53;
                        *(uint32_u *)v52 = v51;
                    }
                }
                v54 = -v41;
                v55 = ((char *)(v25)) + (v47 << 2);
                v56 = *(uint32_u *)v55;
                v57 = *(uint32_u *)(((char *)(v25)) - v42);
                local_4c = v57;
                v58 = sub_142c84d60(a4, v56, v57);
                local_78 = v47;
                *(uint64_u *)local_70 = v54;
                if ((uint8_t)v58 == 0) {
                    v59 = v56;
                } else {
                    *(uint32_u *)v55 = v57;
                    *(uint32_u *)(((char *)(v25)) + (v54 << 2)) = v56;
                    v59 = *(uint32_u *)v55;
                }
                v60 = *(uint32_u *)v25;
                v61 = sub_142c84d60(a4, v60, v59);
                v62 = *(uint64_u *)local_70;
                if ((uint8_t)v61 != 0) {
                    *(uint32_u *)v25 = v59;
                    *(uint32_u *)v55 = v60;
                    v63 = ((char *)(v25)) + (v62 << 2);
                    v64 = *(uint32_u *)v63;
                    if ((uint8_t)sub_142c84d60(a4, v60, v64) != 0) {
                        *(uint32_u *)v55 = v64;
                        *(uint32_u *)v63 = v60;
                    }
                }
                v65 = *(uint32_u *)v24;
                v66 = *(uint32_u *)v37;
                if ((uint8_t)sub_142c84d60(a4, v65, v66) == 0) {
                    v67 = v65;
                } else {
                    *(uint32_u *)v24 = v66;
                    *(uint32_u *)v37 = v65;
                    v67 = *(uint32_u *)v24;
                }
                v68 = *(uint32_u *)v55;
                *(uint32_u *)local_70 = v68;
                if ((uint8_t)sub_142c84d60(a4, v68, v67) == 0) {
                    v31 = v24;
                } else {
                    v69 = *(uint32_u *)local_70;
                    *(uint32_u *)v55 = v67;
                    *(uint32_u *)v24 = v69;
                    v70 = *(uint32_u *)v37;
                    if ((uint8_t)sub_142c84d60(a4, v69, v70) == 0) {
                        v31 = v24;
                    } else {
                        v71 = *(uint32_u *)local_70;
                        *(uint32_u *)v24 = v70;
                        *(uint32_u *)v37 = v71;
                        v31 = v24;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v72 = ((char *)(v31)) - 4;
                v73 = *(uint32_u *)v72;
                v74 = *(uint32_u *)v31;
                if ((uint8_t)sub_142c84d60(a4, v73, v74) != 0) break;
                if ((uint8_t)sub_142c84d60(a4, v74, v73) != 0) break;
                v31 = v72;
            }
            v75 = ((char *)(v24)) + 4;
            while ((uint64_t)v75 < (uint64_t)v2) {
                v76 = *(uint32_u *)v75;
                v77 = *(uint32_u *)v31;
                if ((uint8_t)sub_142c84d60(a4, v76, v77) != 0) break;
                if ((uint8_t)sub_142c84d60(a4, v77, v76) != 0) break;
                v75 = ((char *)(v75)) + 4;
            }
            v78 = v75;
            v79 = v31;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v75 < (uint64_t)v2), 1)) {
                    v80 = *(uint32_u *)v31;
                    v81 = *(uint32_u *)v75;
                    if ((uint8_t)sub_142c84d60(a4, v80, v81) == 0) {
                        if ((uint8_t)sub_142c84d60(a4, v81, v80) != 0) goto L_b44;
                        if (v75 != v78) {
                            *(uint32_u *)v78 = v81;
                            v82 = *(uint32_u *)v78;
                            *(uint32_u *)v75 = v82;
                        }
                        v78 = ((char *)(v78)) + 4;
                    }
                    v75 = ((char *)(v75)) + 4;
                    continue;
                }
            L_b44:
                if ((uint64_t)v79 <= (uint64_t)a1) {
                    v83 = v79;
                } else {
                    do {
                        v84 = *(uint32_u *)v31;
                        v83 = ((char *)(v79)) - 4;
                        v85 = *(uint32_u *)v83;
                        if ((uint8_t)sub_142c84d60(a4, v85, v84) == 0) {
                            if ((uint8_t)sub_142c84d60(a4, v84, v85) != 0) {
                                v83 = v79;
                                goto L_b54;
                            }
                            v86 = ((char *)(v31)) - 4;
                            if (v79 == v31) {
                                v31 = v86;
                            } else {
                                v87 = *(uint32_u *)v86;
                                *(uint32_u *)v86 = v85;
                                *(uint32_u *)v83 = v87;
                                v31 = v86;
                            }
                        }
                        v79 = v83;
                    } while ((uint64_t)v79 > (uint64_t)a1);
                }
            L_b54:
                if (v75 == v2 && v83 == a1) break;
                if (v83 == a1) {
                    v88 = *(uint32_u *)v31;
                    if (v78 == v75) {
                        v89 = v88;
                    } else {
                        *(uint32_u *)v31 = *(uint32_u *)v78;
                        *(uint32_u *)v78 = v88;
                        v89 = *(uint32_u *)v31;
                    }
                    *(uint32_u *)v31 = *(uint32_u *)v75;
                    *(uint32_u *)v75 = v89;
                    v75 = ((char *)(v75)) + 4;
                    v31 = ((char *)(v31)) + 4;
                    v78 = ((char *)(v78)) + 4;
                    v79 = v83;
                } else {
                    v79 = ((char *)(v83)) - 4;
                    if (v75 == v2) {
                        v90 = ((char *)(v31)) - 4;
                        v91 = *(uint32_u *)v90;
                        if (v83 == v31) {
                            v92 = v91;
                        } else {
                            v93 = *(uint32_u *)v79;
                            *(uint32_u *)v79 = v91;
                            *(uint32_u *)v90 = v93;
                            v92 = v93;
                        }
                        v78 = ((char *)(v78)) - 4;
                        *(uint32_u *)v90 = *(uint32_u *)v78;
                        *(uint32_u *)v78 = v92;
                        v31 = v90;
                    } else {
                        v94 = *(uint32_u *)v75;
                        *(uint32_u *)v75 = *(uint32_u *)v79;
                        *(uint32_u *)v79 = v94;
                        v75 = ((char *)(v75)) + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v78)) {
                sub_140601d20(v78, v2, a3, a4);
                local_88 = (uint64_t)v31;
                a2 = v31;
                v78 = a1;
                v2 = v31;
            } else {
                sub_140601d20(a1, v31, a3, a4);
                a2 = v2;
                a1 = v78;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v78;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v95 = ((char *)(a1)) + 4;
    if (v95 == a2) {
        return;
    }
    v96 = a1;
    do {
        v97 = *(uint32_u *)(((char *)(v96)) + 4);
        if (__builtin_expect(!!((uint8_t)sub_142c84d60(a4, v97, *(uint32_u *)a1) == 0), 0)) {
            v98 = v95;
            for (;;) {
                v99 = ((char *)(v98)) - 4;
                v100 = *(uint32_u *)v99;
                if ((uint8_t)sub_142c84d60(a4, v97, v100) == 0) break;
                *(uint32_u *)v98 = v100;
                v98 = v99;
            }
        } else {
            sub_140301860(a1, v95, ((char *)(v96)) + 8);
            v98 = a1;
        }
        v101 = ((char *)(v95)) + 4;
        *(uint32_u *)v98 = v97;
        v96 = v95;
        v95 = v101;
    } while (v95 != a2);
    return;
}
